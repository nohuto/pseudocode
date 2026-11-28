/*
 * XREFs of sub_1800BC6A0 @ 0x1800BC6A0
 * Callers:
 *     sub_180046040 @ 0x180046040 (sub_180046040.c)
 *     sub_180046170 @ 0x180046170 (sub_180046170.c)
 *     sub_1801672F0 @ 0x1801672F0 (sub_1801672F0.c)
 *     sub_180167300 @ 0x180167300 (sub_180167300.c)
 * Callees:
 *     sub_1800BC75C @ 0x1800BC75C (sub_1800BC75C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BC6A0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  int v3; // esi

  v3 = 0;
  *a3 = 0LL;
  if ( !*(_QWORD *)a2 && a2[2] == 192 && a2[3] == 1174405120 )
  {
    *a3 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    if ( *a2 == -151727873 && a2[1] == 1089469670 && a2[2] == 942098342 && a2[3] == 660355012 )
      *a3 = a1;
    else
      v3 = sub_1800BC75C(a1 + 64, a2, a3);
    if ( v3 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  return (unsigned int)v3;
}
