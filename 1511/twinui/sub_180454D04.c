/*
 * XREFs of sub_180454D04 @ 0x180454D04
 * Callers:
 *     sub_18044FE68 @ 0x18044FE68 (sub_18044FE68.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180431100 @ 0x180431100 (sub_180431100.c)
 *     sub_180454C68 @ 0x180454C68 (sub_180454C68.c)
 */

__int64 __fastcall sub_180454D04(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r9

  result = sub_180454C68(a1, a2, a3);
  if ( (int)result < 0 )
  {
    if ( sub_180095C50(a2, dword_180623288) || sub_180095C50(v5, dword_1806CA3B8) )
    {
      *v6 = v7;
      return 0LL;
    }
    else
    {
      return sub_180431100(v7 + 8, a2);
    }
  }
  return result;
}
