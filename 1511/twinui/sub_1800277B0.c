/*
 * XREFs of sub_1800277B0 @ 0x1800277B0
 * Callers:
 *     sub_180027550 @ 0x180027550 (sub_180027550.c)
 *     sub_1800278E0 @ 0x1800278E0 (sub_1800278E0.c)
 *     sub_18016E390 @ 0x18016E390 (sub_18016E390.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800277B0(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  _DWORD *v5; // r9
  int v6; // esi

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( *v5 == 414587171 && v5[1] == 1206598605 && v5[2] == -1496313186 && v5[3] == 445800960 )
  {
    *v4 = a1;
    v6 = 0;
  }
  else
  {
    v6 = sub_180096AA0(a1 + 8, v5);
    if ( v6 < 0 )
      return (unsigned int)v6;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
  return (unsigned int)v6;
}
