/*
 * XREFs of sub_18044FE68 @ 0x18044FE68
 * Callers:
 *     sub_180450D98 @ 0x180450D98 (sub_180450D98.c)
 *     sub_180458D70 @ 0x180458D70 (sub_180458D70.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180454D04 @ 0x180454D04 (sub_180454D04.c)
 */

__int64 __fastcall sub_18044FE68(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  char v7; // r9
  __int64 v8; // r10
  int v9; // esi
  int v10; // eax

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v4, dword_180623298) )
    {
      *v6 = a1;
      v9 = 0;
    }
    else
    {
      v10 = sub_180454D04(a1 + 16, v8);
      v7 = 0;
      v9 = v10;
    }
    if ( v9 >= 0 && !v7 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)v9;
  }
}
