/*
 * XREFs of sub_1802DD800 @ 0x1802DD800
 * Callers:
 *     sub_180163340 @ 0x180163340 (sub_180163340.c)
 *     sub_180163350 @ 0x180163350 (sub_180163350.c)
 *     sub_180163360 @ 0x180163360 (sub_180163360.c)
 *     sub_180163370 @ 0x180163370 (sub_180163370.c)
 *     sub_180163380 @ 0x180163380 (sub_180163380.c)
 *     sub_180163390 @ 0x180163390 (sub_180163390.c)
 *     sub_1801633A0 @ 0x1801633A0 (sub_1801633A0.c)
 *     sub_1801633B0 @ 0x1801633B0 (sub_1801633B0.c)
 *     sub_1801633C0 @ 0x1801633C0 (sub_1801633C0.c)
 *     sub_1801633D0 @ 0x1801633D0 (sub_1801633D0.c)
 *     sub_1801633E0 @ 0x1801633E0 (sub_1801633E0.c)
 *     sub_1801633F0 @ 0x1801633F0 (sub_1801633F0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802DC6EC @ 0x1802DC6EC (sub_1802DC6EC.c)
 */

__int64 __fastcall sub_1802DD800(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v6 = sub_1802DC6EC(a1, v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
