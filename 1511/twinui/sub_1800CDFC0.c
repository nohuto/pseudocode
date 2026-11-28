/*
 * XREFs of sub_1800CDFC0 @ 0x1800CDFC0
 * Callers:
 *     sub_1800CDC50 @ 0x1800CDC50 (sub_1800CDC50.c)
 *     sub_1800CDCDC @ 0x1800CDCDC (sub_1800CDCDC.c)
 *     sub_18016F890 @ 0x18016F890 (sub_18016F890.c)
 *     sub_18016F8A0 @ 0x18016F8A0 (sub_18016F8A0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CDFC0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  __int64 v5; // r9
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
    v6 = sub_180117F00(a1, v5);
    if ( v6 >= 0 || (v6 = sub_180117E80(a1 + 16), v6 >= 0) )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
