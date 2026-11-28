/*
 * XREFs of sub_18054BDC8 @ 0x18054BDC8
 * Callers:
 *     sub_180460D9C @ 0x180460D9C (sub_180460D9C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054BCA8 @ 0x18054BCA8 (sub_18054BCA8.c)
 */

__int64 __fastcall sub_18054BDC8(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // esi
  __int64 v6; // [rsp+50h] [rbp+18h]

  *a3 = 0LL;
  v4 = sub_18054BCA8(a1, a2, (__int64)a3);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v6 + 40LL))(v6, 2147844096LL, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
