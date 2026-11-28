/*
 * XREFs of sub_1802F1BF4 @ 0x1802F1BF4
 * Callers:
 *     sub_1802F1E74 @ 0x1802F1E74 (sub_1802F1E74.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F2334 @ 0x1802F2334 (sub_1802F2334.c)
 */

__int64 __fastcall sub_1802F1BF4(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v8; // ebx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  pv = 0LL;
  CoTaskMemFree(0LL);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 2147647488LL, &pv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64))(*(_QWORD *)a2 + 24LL))(a2, pv, a3);
    if ( v8 >= 0 )
      sub_1802F2334(a1, a3, a4);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v8;
}
