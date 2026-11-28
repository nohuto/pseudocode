/*
 * XREFs of sub_1804732E4 @ 0x1804732E4
 * Callers:
 *     sub_180472F20 @ 0x180472F20 (sub_180472F20.c)
 *     ?_Mtx_delete@threads@stdext@@YAXPEAX@Z @ 0x180473120 (-_Mtx_delete@threads@stdext@@YAXPEAX@Z.c)
 * Callees:
 *     sub_180548D64 @ 0x180548D64 (sub_180548D64.c)
 */

__int64 __fastcall sub_1804732E4(DirectUI::Element *a1)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v3; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+28h] [rbp-20h]

  if ( (int)sub_180548D64(&stru_18075D910, 0LL, a1) >= 0 )
  {
    v6 = off_18075D958;
    DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v5, 0, 0);
  }
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  InvalidateGadget(DisplayNode);
  v3 = DirectUI::Element::GetDisplayNode(a1);
  return InvalidateLayeredDescendants(v3);
}
