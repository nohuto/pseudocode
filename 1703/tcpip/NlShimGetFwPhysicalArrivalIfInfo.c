/*
 * XREFs of NlShimGetFwPhysicalArrivalIfInfo @ 0x1C013FF9C
 * Callers:
 *     NlShimFillFwEdgeInfo @ 0x1C013FC84 (NlShimFillFwEdgeInfo.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 */

__int64 __fastcall NlShimGetFwPhysicalArrivalIfInfo(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  int v4; // edi
  __int64 *v8; // rcx
  __int64 *v9; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(_DWORD *)(a1 + 272);
  if ( !v4 )
    return 3221226021LL;
  if ( v4 == *(_DWORD *)(a2 + 8) )
  {
    *a3 = *(_QWORD *)(a2 + 16);
    *a4 = *(_DWORD *)(a2 + 48);
  }
  else
  {
    RtlAcquireReadLock((volatile signed __int32 *)&qword_1C01D6560, &NewIrql);
    v8 = (__int64 *)qword_1C01D6570;
    v9 = 0LL;
    while ( v8 != &qword_1C01D6570 )
    {
      if ( v4 == *((_DWORD *)v8 - 36) )
      {
        v9 = v8 - 19;
        _InterlockedIncrement((volatile signed __int32 *)v8 - 2);
        break;
      }
      v8 = (__int64 *)*v8;
    }
    _InterlockedDecrement(&dword_1C01D6568);
    KeLowerIrql(NewIrql);
    if ( !v9 )
      return 3221226021LL;
    *a3 = v9[2];
    *a4 = *((_DWORD *)v9 + 12);
    IppDereferenceInterface(v9);
  }
  return 0LL;
}
