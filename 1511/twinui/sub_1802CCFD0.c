/*
 * XREFs of sub_1802CCFD0 @ 0x1802CCFD0
 * Callers:
 *     sub_180302AC4 @ 0x180302AC4 (sub_180302AC4.c)
 *     sub_180428690 @ 0x180428690 (sub_180428690.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802CCFD0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // esi
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 0LL;
  v6 = -2147467262;
  if ( a1 && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, a2, &v8) >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v8)(v8, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
