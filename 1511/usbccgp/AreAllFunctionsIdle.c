/*
 * XREFs of AreAllFunctionsIdle @ 0x1C00082B0
 * Callers:
 *     ResumeIdleTimer @ 0x1C0008278 (ResumeIdleTimer.c)
 * Callees:
 *     <none>
 */

char __fastcall AreAllFunctionsIdle(__int64 a1, char a2)
{
  KIRQL v2; // al
  char v5; // bl
  _DWORD *v6; // r10
  __int64 v7; // r8

  v2 = 0;
  v5 = 1;
  if ( a2 )
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v6 = *(_DWORD **)(a1 + 128);
  v7 = 0LL;
  if ( *v6 )
  {
    while ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v6[2 * v7 + 2] + 64LL) + 304LL) & 0x17) != 0 )
    {
      v7 = (unsigned int)(v7 + 1);
      if ( (unsigned int)v7 >= *v6 )
        goto LABEL_6;
    }
    v5 = 0;
  }
LABEL_6:
  if ( a2 )
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v2);
  return v5;
}
