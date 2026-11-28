/*
 * XREFs of sub_180133530 @ 0x180133530
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180107440 @ 0x180107440 (sub_180107440.c)
 *     sub_1801335BC @ 0x1801335BC (sub_1801335BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180133530(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 (__fastcall *v7)(__int64, _DWORD *, _QWORD *); // rdi
  int v8; // eax
  volatile signed __int32 *v10; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v10 = 0LL;
    v6 = sub_1801335BC(&v10);
    if ( v6 >= 0 )
    {
      v7 = **(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v10;
      if ( v7 == sub_180107440 )
        v8 = sub_180107440((__int64)v10, a3, a4);
      else
        v8 = v7((__int64)v10, a3, a4);
      v6 = v8;
    }
    sub_1800B27BC(&v10);
  }
  return (unsigned int)v6;
}
