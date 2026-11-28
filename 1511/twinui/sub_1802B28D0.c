/*
 * XREFs of sub_1802B28D0 @ 0x1802B28D0
 * Callers:
 *     sub_1802B1FA0 @ 0x1802B1FA0 (sub_1802B1FA0.c)
 *     sub_180593AB4 @ 0x180593AB4 (sub_180593AB4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802B28D0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // esi
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &v8);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v8)(v8, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
