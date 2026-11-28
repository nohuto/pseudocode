/*
 * XREFs of sub_180040440 @ 0x180040440
 * Callers:
 *     sub_18003FCE4 @ 0x18003FCE4 (sub_18003FCE4.c)
 *     sub_18016F130 @ 0x18016F130 (sub_18016F130.c)
 *     sub_18016F140 @ 0x18016F140 (sub_18016F140.c)
 *     sub_18016F150 @ 0x18016F150 (sub_18016F150.c)
 *     sub_18016F160 @ 0x18016F160 (sub_18016F160.c)
 * Callees:
 *     sub_1800404C0 @ 0x1800404C0 (sub_1800404C0.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180040440(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  __int64 v5; // r9
  int v6; // esi
  _QWORD *v7; // r8

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    v6 = sub_180117F00(a1, v5);
    if ( v6 >= 0 || (v6 = sub_1800404C0(a1 + 16), v6 >= 0) )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
