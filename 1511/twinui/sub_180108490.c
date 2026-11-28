/*
 * XREFs of sub_180108490 @ 0x180108490
 * Callers:
 *     sub_1801036B0 @ 0x1801036B0 (sub_1801036B0.c)
 *     sub_1801044E0 @ 0x1801044E0 (sub_1801044E0.c)
 *     sub_180165C60 @ 0x180165C60 (sub_180165C60.c)
 *     sub_180165C70 @ 0x180165C70 (sub_180165C70.c)
 *     sub_180165C80 @ 0x180165C80 (sub_180165C80.c)
 *     sub_180165C90 @ 0x180165C90 (sub_180165C90.c)
 *     sub_180165CA0 @ 0x180165CA0 (sub_180165CA0.c)
 *     sub_180165CB0 @ 0x180165CB0 (sub_180165CB0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180108578 @ 0x180108578 (sub_180108578.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180108490(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  _QWORD *v7; // r8
  _DWORD *v8; // r9
  __int64 v9; // rcx
  int v10; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( sub_180095C50(v5, &dword_1805EED60) )
  {
    *v7 = a1;
    v10 = 0;
LABEL_7:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v10;
  }
  if ( *v8 == 3 && !v8[1] && v8[2] == 192 && v8[3] == 1174405120 )
  {
    *v7 = a1;
    v10 = 0;
  }
  else
  {
    v10 = sub_180117F00(a1 + 24, v8);
    if ( v10 < 0 )
      v10 = sub_180108578(v9 + 32);
  }
  if ( v10 >= 0 )
    goto LABEL_7;
  return (unsigned int)v10;
}
