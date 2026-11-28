/*
 * XREFs of sub_1805B7AF0 @ 0x1805B7AF0
 * Callers:
 *     sub_180170E30 @ 0x180170E30 (sub_180170E30.c)
 *     sub_180170E40 @ 0x180170E40 (sub_180170E40.c)
 *     sub_180170E50 @ 0x180170E50 (sub_180170E50.c)
 *     sub_180170E60 @ 0x180170E60 (sub_180170E60.c)
 *     sub_180170E70 @ 0x180170E70 (sub_180170E70.c)
 *     sub_180170E80 @ 0x180170E80 (sub_180170E80.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B300C @ 0x1805B300C (sub_1805B300C.c)
 */

__int64 __fastcall sub_1805B7AF0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r9
  int v6; // esi
  _QWORD *v7; // r8

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    v6 = sub_1805B300C(a1, v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
