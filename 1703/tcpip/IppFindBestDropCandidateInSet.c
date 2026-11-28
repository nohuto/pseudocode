/*
 * XREFs of IppFindBestDropCandidateInSet @ 0x1C0175790
 * Callers:
 *     IppCheckReassemblyQuota @ 0x1C017533C (IppCheckReassemblyQuota.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppFindBestDropCandidateInSet(PKSPIN_LOCK SpinLock, __int64 a2, KIRQL a3)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rsi
  unsigned int v7; // r13d
  unsigned int v8; // r12d
  ULONG_PTR v9; // rbx
  __int64 v10; // r14
  KIRQL v11; // al
  __int64 v12; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v13; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // r8
  int Flink_high; // eax
  unsigned int Blink; // r9d
  unsigned int v17; // r10d
  unsigned int v18; // eax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF
  KIRQL NewIrql; // [rsp+70h] [rbp+8h]

  memset(&Context, 0, sizeof(Context));
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = *(_QWORD *)(a2 + 16);
  v10 = MEMORY[0xFFFFF78000000014] / 100000LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), a3);
  v11 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v12 = 6LL;
  NewIrql = v11;
  if ( *(_DWORD *)(a2 + 64) == 1 )
    v12 = 1LL;
  *(_OWORD *)&Context.ChainHead = 0LL;
  v13 = (_RTL_DYNAMIC_HASH_TABLE *)&SpinLock[v12];
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&SpinLock[v12], v9, &Context);
  if ( !NextEntryHashTable )
    goto LABEL_27;
  do
  {
    if ( !HIDWORD(NextEntryHashTable[2].Signature) )
    {
      Flink_high = HIDWORD(NextEntryHashTable[3].Linkage.Flink);
      Blink = (unsigned int)NextEntryHashTable[3].Linkage.Blink;
      if ( (_DWORD)v10 == Flink_high )
        v17 = (unsigned int)NextEntryHashTable[3].Linkage.Blink;
      else
        v17 = Blink / ((int)v10 - Flink_high);
      v18 = Blink / (LODWORD(NextEntryHashTable[3].Linkage.Flink) - Blink);
      if ( v17 < 0x32 && (!v6 || v7 > v17) )
      {
        v6 = NextEntryHashTable;
        v7 = v17;
      }
      if ( v18 < 6 && (!v5 || v18 < v8) )
      {
        v5 = NextEntryHashTable;
        v8 = Blink / (LODWORD(NextEntryHashTable[3].Linkage.Flink) - Blink);
      }
    }
    NextEntryHashTable = RtlGetNextEntryHashTable(v13, &Context);
  }
  while ( NextEntryHashTable );
  if ( !v6 )
  {
LABEL_27:
    v6 = v5;
    if ( !v5 )
      goto LABEL_23;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v6[2]);
  if ( HIDWORD(v6[2].Signature) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v6[2]);
    v6 = 0LL;
  }
  if ( v6 )
    KeReleaseSpinLockFromDpcLevel(SpinLock);
  else
LABEL_23:
    KeReleaseSpinLock(SpinLock, NewIrql);
  return v6;
}
