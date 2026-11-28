/*
 * XREFs of sub_180567F24 @ 0x180567F24
 * Callers:
 *     sub_180568EA8 @ 0x180568EA8 (sub_180568EA8.c)
 * Callees:
 *     sub_18057AE68 @ 0x18057AE68 (sub_18057AE68.c)
 *     sub_18057B1F0 @ 0x18057B1F0 (sub_18057B1F0.c)
 */

__int64 __fastcall sub_180567F24(__int64 a1, __int64 a2, int a3, int a4)
{
  *(_DWORD *)(a1 + 552) = a3;
  *(_DWORD *)(a1 + 556) = a4;
  if ( a3 == 1042 && !(unsigned int)sub_18057B1F0(&qword_180760E98, a2, L"Hang") )
    sub_18057AE68(&qword_180760EA8, a2, a1 + 536);
  return sub_18004C07C((_WORD *)(a1 + 12), 260LL, a2);
}
