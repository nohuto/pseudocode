/*
 * XREFs of sub_1802CC538 @ 0x1802CC538
 * Callers:
 *     sub_1800E7620 @ 0x1800E7620 (sub_1800E7620.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180095D90 @ 0x180095D90 (sub_180095D90.c)
 *     sub_180096B10 @ 0x180096B10 (sub_180096B10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DE8B4 @ 0x1801DE8B4 (sub_1801DE8B4.c)
 */

__int64 __fastcall sub_1802CC538(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v6; // r8
  int *v7; // rdx
  int v8; // esi
  _QWORD *v9; // r8
  _QWORD *v10; // r8

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    v8 = sub_1801DE8B4(a1, a2, v6);
    if ( v8 >= 0 )
      goto LABEL_6;
    v8 = sub_180096B10(a1 + 8, v7, v9);
    if ( v8 < 0 )
      v8 = sub_180095D90(a1 + 16, a2, v10);
    if ( v8 >= 0 )
LABEL_6:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v8;
  }
}
