/*
 * XREFs of FsLibUninitializeRangeLock @ 0x1C000A158
 * Callers:
 *     NtfsDeleteScb @ 0x1C00C43C0 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall FsLibUninitializeRangeLock(_QWORD **a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rdi
  _QWORD *v4; // rdi
  void *v5; // rdx
  void *v6; // rdx

  v1 = *a1;
  if ( *a1 )
  {
    v3 = (_QWORD *)v1[2];
    while ( v3 )
    {
      v5 = v3;
      v3 = (_QWORD *)*v3;
      ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v5);
    }
    v1[2] = 0LL;
    v4 = (_QWORD *)v1[1];
    while ( v4 )
    {
      v6 = v4;
      v4 = (_QWORD *)*v4;
      ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v6);
    }
    v1[1] = 0LL;
    ExFreeToNPagedLookasideList(&FsLibRangeLockLookasideList, v1);
    *a1 = 0LL;
  }
}
