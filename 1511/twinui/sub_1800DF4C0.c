/*
 * XREFs of sub_1800DF4C0 @ 0x1800DF4C0
 * Callers:
 *     sub_180043EBC @ 0x180043EBC (sub_180043EBC.c)
 *     sub_180043EE0 @ 0x180043EE0 (sub_180043EE0.c)
 *     sub_180043FCC @ 0x180043FCC (sub_180043FCC.c)
 *     sub_1800484A0 @ 0x1800484A0 (sub_1800484A0.c)
 *     sub_1800DC520 @ 0x1800DC520 (sub_1800DC520.c)
 *     sub_1800DEA10 @ 0x1800DEA10 (sub_1800DEA10.c)
 *     sub_1800DEDA0 @ 0x1800DEDA0 (sub_1800DEDA0.c)
 *     sub_1800E3B78 @ 0x1800E3B78 (sub_1800E3B78.c)
 *     sub_18012DDAC @ 0x18012DDAC (sub_18012DDAC.c)
 *     sub_18015B550 @ 0x18015B550 (sub_18015B550.c)
 *     sub_1801E44F8 @ 0x1801E44F8 (sub_1801E44F8.c)
 * Callees:
 *     sub_180043F20 @ 0x180043F20 (sub_180043F20.c)
 *     sub_1801246E0 @ 0x1801246E0 (sub_1801246E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DF4C0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  _DWORD *(__fastcall *v3)(volatile signed __int32 *, char); // rsi

  v1 = _InterlockedDecrement(a1 + 17);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(_DWORD *(__fastcall **)(volatile signed __int32 *, char))(*(_QWORD *)a1 + 56LL);
      if ( (char *)v3 == (char *)sub_1801246E0 )
      {
        sub_1801246E0(a1, 1LL);
      }
      else if ( (char *)v3 == (char *)sub_180043F20 )
      {
        sub_180043F20(a1, 1);
      }
      else
      {
        v3(a1, 1);
      }
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
