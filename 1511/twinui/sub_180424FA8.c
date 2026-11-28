/*
 * XREFs of sub_180424FA8 @ 0x180424FA8
 * Callers:
 *     sub_180425334 @ 0x180425334 (sub_180425334.c)
 *     sub_180426040 @ 0x180426040 (sub_180426040.c)
 *     sub_180427930 @ 0x180427930 (sub_180427930.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096B10 @ 0x180096B10 (sub_180096B10.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DE8B4 @ 0x1801DE8B4 (sub_1801DE8B4.c)
 */

__int64 __fastcall sub_180424FA8(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v5; // r8
  int *v6; // rdx
  int v7; // esi
  _QWORD *v8; // r8

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    v7 = sub_180117F00(a1, a2, v5);
    if ( v7 >= 0 )
      goto LABEL_6;
    v7 = sub_180096B10(a1 + 16, v6, v8);
    if ( v7 < 0 )
      v7 = sub_1801DE8B4(a1 + 24, a2, v8);
    if ( v7 >= 0 )
LABEL_6:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v7;
  }
}
