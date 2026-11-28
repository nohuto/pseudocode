/*
 * XREFs of sub_1801DDB20 @ 0x1801DDB20
 * Callers:
 *     sub_180161050 @ 0x180161050 (sub_180161050.c)
 *     sub_180161060 @ 0x180161060 (sub_180161060.c)
 *     sub_180161070 @ 0x180161070 (sub_180161070.c)
 *     sub_180161080 @ 0x180161080 (sub_180161080.c)
 *     sub_180161090 @ 0x180161090 (sub_180161090.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18010B490 @ 0x18010B490 (sub_18010B490.c)
 *     sub_18010B4C0 @ 0x18010B4C0 (sub_18010B4C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801DDB20(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  __int64 *v5; // r8
  _DWORD *v6; // rcx
  _DWORD *v7; // rcx
  __int64 *v8; // r8
  int v9; // esi
  _DWORD *v10; // r9
  __int64 (__fastcall *v11)(__int64); // rdi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v4, &stru_1805EED80) )
  {
    *v5 = a1;
    v11 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
    if ( v11 == sub_18010B490 )
      sub_18010B490(a1);
    else
      v11(a1);
    return 0;
  }
  else
  {
    if ( sub_180095C50(v6, &xmmword_18060B318) || (a1 += 8LL, sub_180095C50(v7, &dword_1805EF1E0)) )
    {
      *v8 = a1;
      v9 = 0;
LABEL_7:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*v8 + 8LL))(*v8);
      return (unsigned int)v9;
    }
    v9 = sub_18010B4C0(a1 + 8, v10);
    if ( v9 >= 0 )
      goto LABEL_7;
  }
  return (unsigned int)v9;
}
