/*
 * XREFs of sub_180457D90 @ 0x180457D90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045CE54 @ 0x18045CE54 (sub_18045CE54.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180457D90(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 632) )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v2 = sub_18045CE54(a1 - 128, &pv);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 632) + 32LL))(*(_QWORD *)(a1 + 632), pv);
      if ( v2 >= 0 )
      {
        LOBYTE(v3) = 1;
        v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 632) + 24LL))(
               *(_QWORD *)(a1 + 632),
               v3,
               3LL);
        if ( v2 >= 0 )
          *(_BYTE *)(a1 + 1003) = 1;
      }
    }
    CoTaskMemFree(pv);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v2;
}
