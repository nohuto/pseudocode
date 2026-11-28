/*
 * XREFs of sub_180548884 @ 0x180548884
 * Callers:
 *     sub_180219F9C @ 0x180219F9C (sub_180219F9C.c)
 *     sub_1803957C0 @ 0x1803957C0 (sub_1803957C0.c)
 *     sub_1803970B4 @ 0x1803970B4 (sub_1803970B4.c)
 *     sub_1804ABEA8 @ 0x1804ABEA8 (sub_1804ABEA8.c)
 *     sub_1804AC29C @ 0x1804AC29C (sub_1804AC29C.c)
 *     sub_1804B01DC @ 0x1804B01DC (sub_1804B01DC.c)
 *     sub_1804D9C20 @ 0x1804D9C20 (sub_1804D9C20.c)
 *     sub_1804D9FAC @ 0x1804D9FAC (sub_1804D9FAC.c)
 *     sub_1804DA190 @ 0x1804DA190 (sub_1804DA190.c)
 *     sub_1804DA2F4 @ 0x1804DA2F4 (sub_1804DA2F4.c)
 *     sub_1804DF500 @ 0x1804DF500 (sub_1804DF500.c)
 *     sub_1804DFA18 @ 0x1804DFA18 (sub_1804DFA18.c)
 * Callees:
 *     sub_180548A58 @ 0x180548A58 (sub_180548A58.c)
 */

__int64 __fastcall sub_180548884(DirectUI::Element *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax

  v7 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v7);
  if ( Descendent )
    return sub_180548A58(Descendent, DirectUI::Element::ContentProp, a3, a4);
  else
    return 2147500037LL;
}
