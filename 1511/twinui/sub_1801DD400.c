/*
 * XREFs of sub_1801DD400 @ 0x1801DD400
 * Callers:
 *     sub_180162420 @ 0x180162420 (sub_180162420.c)
 *     sub_180162430 @ 0x180162430 (sub_180162430.c)
 *     sub_180162440 @ 0x180162440 (sub_180162440.c)
 *     sub_180162450 @ 0x180162450 (sub_180162450.c)
 *     sub_180162460 @ 0x180162460 (sub_180162460.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DD48C @ 0x1801DD48C (sub_1801DD48C.c)
 */

__int64 __fastcall sub_1801DD400(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  int v5; // esi
  _QWORD *v6; // r8

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    v5 = sub_1801DD48C(a1);
    if ( v5 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  }
  return (unsigned int)v5;
}
