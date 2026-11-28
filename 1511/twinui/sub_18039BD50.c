/*
 * XREFs of sub_18039BD50 @ 0x18039BD50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A5F40 @ 0x1805A5F40 (sub_1805A5F40.c)
 */

__int64 __fastcall sub_18039BD50(__int64 a1)
{
  struct HGADGET__ *DisplayNode; // rax
  __int64 result; // rax

  DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)(a1 - 512));
  SetGadgetFlags(DisplayNode, 0LL, 1LL);
  result = sub_1805A5F40(a1 + 488);
  *(_BYTE *)(a1 - 18) = 1;
  return result;
}
