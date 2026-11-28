/*
 * XREFs of sub_180117070 @ 0x180117070
 * Callers:
 *     sub_1801661B0 @ 0x1801661B0 (sub_1801661B0.c)
 *     sub_1801661C0 @ 0x1801661C0 (sub_1801661C0.c)
 *     sub_1801661D0 @ 0x1801661D0 (sub_1801661D0.c)
 *     sub_1801661E0 @ 0x1801661E0 (sub_1801661E0.c)
 *     sub_1801661F0 @ 0x1801661F0 (sub_1801661F0.c)
 *     sub_180166200 @ 0x180166200 (sub_180166200.c)
 *     sub_180166210 @ 0x180166210 (sub_180166210.c)
 *     sub_180166220 @ 0x180166220 (sub_180166220.c)
 *     sub_180166230 @ 0x180166230 (sub_180166230.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1801171A4 @ 0x1801171A4 (sub_1801171A4.c)
 *     sub_180121310 @ 0x180121310 (sub_180121310.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180117070(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r11
  int v10; // esi
  __int64 v11; // r11

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v4, &stru_1805EED80) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( sub_180095C50(v7, v6) )
  {
    *v8 = a1;
    v10 = 0;
LABEL_7:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v10;
  }
  v10 = sub_180121310(a1 + 8, v9);
  if ( v10 < 0 )
    v10 = sub_1801171A4(a1 + 88, v11);
  if ( v10 >= 0 )
    goto LABEL_7;
  return (unsigned int)v10;
}
