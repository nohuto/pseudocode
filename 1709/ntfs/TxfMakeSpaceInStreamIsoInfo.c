/*
 * XREFs of TxfMakeSpaceInStreamIsoInfo @ 0x1C01F80C4
 * Callers:
 *     TxfInitializeStreamIsoInfo @ 0x1C01F7C68 (TxfInitializeStreamIsoInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 */

void __fastcall TxfMakeSpaceInStreamIsoInfo(
        const void *a1,
        const void **a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned int *a5)
{
  __int64 v6; // rsi
  unsigned int v9; // eax
  __int64 v10; // rbx
  PVOID PoolWithTag; // rbp

  v6 = a3;
  v9 = *a5;
  if ( *a4 == *a5 )
  {
    v10 = 2 * v9;
    if ( v9 >= 0x64 )
      v10 = v9 + 100;
    if ( (unsigned int)v10 > 0x6666666 || (unsigned int)v10 < v9 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2654214LL);
      ExRaiseStatus(-1073741670);
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 40 * v10, 0x78667854u);
    memmove(PoolWithTag, *a2, 40LL * *a5);
    if ( *a2 != a1 )
      ExFreePoolWithTag((PVOID)*a2, 0);
    *a2 = PoolWithTag;
    *a5 = v10;
  }
  if ( (_DWORD)v6 == -1 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2654249LL);
    ExRaiseStatus(-1073741670);
  }
  if ( (unsigned int)v6 < *a4 )
    memmove((char *)*a2 + 40 * v6 + 40, (char *)*a2 + 40 * v6, 40LL * (unsigned int)(*a4 - v6));
  ++*a4;
}
