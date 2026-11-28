/*
 * XREFs of sub_180316F10 @ 0x180316F10
 * Callers:
 *     sub_18030D390 @ 0x18030D390 (sub_18030D390.c)
 *     sub_180312310 @ 0x180312310 (sub_180312310.c)
 *     sub_1803146B0 @ 0x1803146B0 (sub_1803146B0.c)
 * Callees:
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

int __fastcall sub_180316F10(__int64 a1)
{
  int result; // eax
  DirectUI::DUIXmlParser *v3; // rax
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v5; // rax
  __int64 v6; // rax
  struct DirectUI::Element *v7; // [rsp+40h] [rbp+8h] BYREF
  struct DirectUI::Element *v8; // [rsp+48h] [rbp+10h] BYREF

  result = 0;
  if ( !*(_QWORD *)(a1 + 552) )
  {
    v3 = (DirectUI::DUIXmlParser *)sub_1800580E8();
    result = DirectUI::DUIXmlParser::CreateElement(v3, L"NewGroupIndicator", 0LL, 0LL, 0LL, &v7);
    if ( result >= 0 )
    {
      result = GsDriverEntry_0(a1 + 544, v7);
      if ( result >= 0 )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 552));
        SetGadgetFlags(DisplayNode, 256LL, 256LL);
        if ( sub_18030546C(a1) )
        {
          v8 = *(struct DirectUI::Element **)(a1 + 552);
          v5 = (DirectUI::Element *)sub_18030546C(a1);
          *((_BYTE *)v5 + 240) = 0;
          result = DirectUI::Element::Add(v5, &v8, 1u);
        }
        else
        {
          result = -2147024882;
        }
        if ( result >= 0 )
        {
          v6 = sub_180140BA4(0xDCu);
          return DirectUI::Element::SetBackgroundColor(
                   *(DirectUI::Element **)(a1 + 552),
                   (unsigned __int8)v6 | (BYTE1(v6) << 8) | ((BYTE2(v6) | 0x3300) << 16));
        }
      }
    }
  }
  return result;
}
