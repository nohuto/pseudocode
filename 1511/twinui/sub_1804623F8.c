/*
 * XREFs of sub_1804623F8 @ 0x1804623F8
 * Callers:
 *     sub_180464478 @ 0x180464478 (sub_180464478.c)
 *     sub_180466690 @ 0x180466690 (sub_180466690.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180464F0C @ 0x180464F0C (sub_180464F0C.c)
 */

__int64 __fastcall sub_1804623F8(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  int v7; // esi
  _QWORD *v8; // r8
  __int64 v10; // rdi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v4, &stru_1805EED80) )
  {
    v10 = a1 + 16;
    *v5 = v10;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    return 0LL;
  }
  else
  {
    v7 = sub_180464F0C(a1, v6);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v7;
  }
}
