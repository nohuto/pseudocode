/*
 * XREFs of sub_180346A64 @ 0x180346A64
 * Callers:
 *     sub_180343AAC @ 0x180343AAC (sub_180343AAC.c)
 * Callees:
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

void __fastcall sub_180346A64(__int64 a1)
{
  DirectUI::DUIXmlParser *v2; // rax
  struct DirectUI::Element *v3; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 568) )
  {
    v3 = 0LL;
    v2 = (DirectUI::DUIXmlParser *)sub_1800580E8();
    if ( (int)DirectUI::DUIXmlParser::CreateElement(v2, L"MultiTileRearrangeAdornment", 0LL, 0LL, 0LL, &v3) >= 0 )
    {
      GsDriverEntry_0(a1 + 560, v3);
      *(float *)(a1 + 452) = (float)(int)DirectUI::Element::GetWidth(*(DirectUI::Element **)(a1 + 568));
    }
  }
}
