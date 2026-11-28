/*
 * XREFs of sub_18010AC50 @ 0x18010AC50
 * Callers:
 *     sub_18009C250 @ 0x18009C250 (sub_18009C250.c)
 *     sub_180122A30 @ 0x180122A30 (sub_180122A30.c)
 *     sub_180136B48 @ 0x180136B48 (sub_180136B48.c)
 *     sub_1801610A0 @ 0x1801610A0 (sub_1801610A0.c)
 *     sub_1801610B0 @ 0x1801610B0 (sub_1801610B0.c)
 *     sub_1801610C0 @ 0x1801610C0 (sub_1801610C0.c)
 *     sub_1801610D0 @ 0x1801610D0 (sub_1801610D0.c)
 *     sub_1801610E0 @ 0x1801610E0 (sub_1801610E0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18010B490 @ 0x18010B490 (sub_18010B490.c)
 *     sub_18010B4C0 @ 0x18010B4C0 (sub_18010B4C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010AC50(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  int v10; // ebx
  void (__fastcall *v11)(_QWORD); // rsi
  void (__fastcall *v12)(__int64); // rdi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v4, &stru_1805EED80) )
  {
    *v5 = a1;
    v12 = *(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
    if ( (char *)v12 == (char *)sub_18010B490 )
      sub_18010B490(a1);
    else
      v12(a1);
    return 0;
  }
  else
  {
    if ( sub_180095C50(v6, &xmmword_18060B318) || (a1 += 8LL, sub_180095C50(v7, &dword_1805EF1E0)) )
    {
      *v8 = a1;
      v10 = 0;
    }
    else
    {
      v10 = sub_18010B4C0(a1 + 8, v9);
      if ( v10 < 0 )
        return (unsigned int)v10;
    }
    v11 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL);
    if ( (char *)v11 == (char *)sub_18010B490 )
      sub_18010B490(*v8);
    else
      v11(*v8);
  }
  return (unsigned int)v10;
}
