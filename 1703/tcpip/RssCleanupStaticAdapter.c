/*
 * XREFs of RssCleanupStaticAdapter @ 0x1C022D008
 * Callers:
 *     RssUpdateAdapter @ 0x1C022D180 (RssUpdateAdapter.c)
 *     RssRemoveAdapter @ 0x1C022DE34 (RssRemoveAdapter.c)
 * Callees:
 *     <none>
 */

void __fastcall RssCleanupStaticAdapter(__int64 a1, char a2)
{
  __int64 v4; // r8
  _DWORD *v5; // r10
  char *v6; // r11
  unsigned __int64 v7; // r9
  __int64 v8; // rax
  unsigned __int64 v9; // rdx

  if ( !a2 )
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  KeAcquireSpinLockAtDpcLevel(&RssStaticCommitLock);
  v4 = 0LL;
  if ( *(_BYTE *)(a1 + 162) )
  {
    v5 = RssNumaStaticCommit;
    v6 = (char *)RssProcessors;
    do
    {
      v7 = *(unsigned __int8 *)(v4 + a1 + 24);
      v8 = *(_QWORD *)(a1 + 104);
      if ( _bittest64(&v8, v7) )
      {
        v9 = ((unsigned __int8)v7
            + (unsigned __int64)(unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)(a1 + 158)]) << 6;
        *(_DWORD *)&v6[v9 + 32] -= *(unsigned __int8 *)(a1 + 163);
        v5[*(unsigned __int16 *)&v6[v9 + 36]] -= *(unsigned __int8 *)(a1 + 163);
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < *(unsigned __int8 *)(a1 + 162) );
  }
  KeReleaseSpinLockFromDpcLevel(&RssStaticCommitLock);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_BYTE *)(a1 + 160) = 0;
  if ( !a2 )
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
}
