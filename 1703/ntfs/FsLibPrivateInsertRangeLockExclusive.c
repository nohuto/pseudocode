/*
 * XREFs of FsLibPrivateInsertRangeLockExclusive @ 0x1C001D270
 * Callers:
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C0001920 (FsLibPrivateCheckWaitingRangeLocks.c)
 *     FsLibLockRangeExclusive @ 0x1C001D158 (FsLibLockRangeExclusive.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 */

__int64 __fastcall FsLibPrivateInsertRangeLockExclusive(__int64 a1, _OWORD *a2, _QWORD *a3)
{
  _QWORD *v3; // r9
  _QWORD *v6; // rdi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  _QWORD *v10; // rax
  unsigned __int64 v11; // rdx

  v3 = *(_QWORD **)(a1 + 16);
  do
  {
    v6 = v3;
    if ( v3[1] != -1LL )
    {
      v7 = ~v3[1];
      *a3 = v3;
      _BitScanForward64(&v8, v7);
      a3[1] = 1LL << v8;
      v3[1] |= 1LL << v8;
      *(_OWORD *)&v3[2 * (unsigned int)v8 + 2] = *a2;
      return 0LL;
    }
    v3 = (_QWORD *)*v3;
  }
  while ( v3 );
  v10 = ExAllocateFromNPagedLookasideList(&FsLibRangeLockIntLookasideList);
  *v6 = v10;
  if ( v10 )
  {
    v10[1] = 0LL;
    *v10 = 0LL;
    _BitScanForward64(&v11, 0xFFFFFFFFFFFFFFFFuLL);
    *a3 = v10;
    a3[1] = 1LL << v11;
    v10[1] |= 1LL << v11;
    *(_OWORD *)&v10[2 * (unsigned int)v11 + 2] = *a2;
    return 0LL;
  }
  return 3221225626LL;
}
