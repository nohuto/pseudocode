/*
 * XREFs of sub_1802D76D0 @ 0x1802D76D0
 * Callers:
 *     sub_180162FE0 @ 0x180162FE0 (sub_180162FE0.c)
 *     sub_180162FF0 @ 0x180162FF0 (sub_180162FF0.c)
 *     sub_180163000 @ 0x180163000 (sub_180163000.c)
 *     sub_180163010 @ 0x180163010 (sub_180163010.c)
 *     sub_180163020 @ 0x180163020 (sub_180163020.c)
 *     sub_180163030 @ 0x180163030 (sub_180163030.c)
 *     sub_180163040 @ 0x180163040 (sub_180163040.c)
 *     sub_180163050 @ 0x180163050 (sub_180163050.c)
 *     sub_180163060 @ 0x180163060 (sub_180163060.c)
 *     sub_180163070 @ 0x180163070 (sub_180163070.c)
 *     sub_180163080 @ 0x180163080 (sub_180163080.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D6658 @ 0x1802D6658 (sub_1802D6658.c)
 */

__int64 __fastcall sub_1802D76D0(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v6 = sub_1802D6658(a1, v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
