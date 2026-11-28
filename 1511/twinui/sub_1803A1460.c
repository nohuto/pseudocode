/*
 * XREFs of sub_1803A1460 @ 0x1803A1460
 * Callers:
 *     sub_18039BDA0 @ 0x18039BDA0 (sub_18039BDA0.c)
 * Callees:
 *     sub_18039A1D0 @ 0x18039A1D0 (sub_18039A1D0.c)
 *     sub_1803A0C7C @ 0x1803A0C7C (sub_1803A0C7C.c)
 */

DirectUI::Element *__fastcall sub_1803A1460(_QWORD *a1)
{
  DirectUI::Element *v2; // rsi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rax
  struct DirectUI::Element *v7; // rbx
  struct DirectUI::Element *v8; // rbp
  unsigned __int16 v9; // ax
  DirectUI::Element *result; // rax
  struct HGADGET__ *DisplayNode; // rax

  v2 = (DirectUI::Element *)(a1 - 46);
  v3 = StrToID(L"AppSpace");
  Descendent = DirectUI::Element::FindDescendent(v2, v3);
  a1[7] = sub_18039A1D0((__int64)Descendent);
  v5 = StrToID(L"Branding");
  v6 = DirectUI::Element::FindDescendent(v2, v5);
  v7 = 0LL;
  v8 = v6;
  if ( v6 && (unsigned int)sub_1803A0C7C((__int64)v6) )
    v7 = v8;
  a1[8] = v7;
  v9 = StrToID(L"TileContentElement");
  result = DirectUI::Element::FindDescendent(v2, v9);
  a1[9] = result;
  if ( result )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(result);
    return (DirectUI::Element *)SetGadgetFlags(DisplayNode, 520LL, 520LL);
  }
  else
  {
    a1[9] = v2;
  }
  return result;
}
