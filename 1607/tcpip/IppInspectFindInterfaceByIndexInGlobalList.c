/*
 * XREFs of IppInspectFindInterfaceByIndexInGlobalList @ 0x1C01591E8
 * Callers:
 *     NlShimFillFwEdgeInfo @ 0x1C0140FF4 (NlShimFillFwEdgeInfo.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 */

__int64 *__fastcall IppInspectFindInterfaceByIndexInGlobalList(int a1, int a2)
{
  __int64 *v3; // rcx
  __int64 *v4; // rbx
  int NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = a1;
  RtlAcquireReadLock((volatile signed __int32 *)&qword_1C01C1548, (KIRQL *)&NewIrql);
  v3 = (__int64 *)qword_1C01C1558;
  v4 = 0LL;
  while ( v3 != &qword_1C01C1558 )
  {
    if ( a2 == *((_DWORD *)v3 - 36) )
    {
      v4 = v3 - 19;
      _InterlockedIncrement((volatile signed __int32 *)v3 - 2);
      break;
    }
    v3 = (__int64 *)*v3;
  }
  _InterlockedDecrement(&dword_1C01C1550);
  KeLowerIrql(NewIrql);
  return v4;
}
