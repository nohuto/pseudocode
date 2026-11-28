/*
 * XREFs of sub_1804395B4 @ 0x1804395B4
 * Callers:
 *     sub_1804375CC @ 0x1804375CC (sub_1804375CC.c)
 *     sub_180439658 @ 0x180439658 (sub_180439658.c)
 *     sub_18043CA00 @ 0x18043CA00 (sub_18043CA00.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043A78C @ 0x18043A78C (sub_18043A78C.c)
 */

__int64 __fastcall sub_1804395B4(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  int v7; // esi
  _QWORD *v8; // r8

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v4, &stru_1805EED80) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    v7 = sub_18043A78C(a1, v6);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v7;
  }
}
