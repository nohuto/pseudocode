/*
 * XREFs of sub_1801F306C @ 0x1801F306C
 * Callers:
 *     sub_1801F29E0 @ 0x1801F29E0 (sub_1801F29E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F3158 @ 0x1801F3158 (sub_1801F3158.c)
 */

__int64 __fastcall sub_1801F306C(__int64 a1, __int64 a2)
{
  int v4; // ebx
  struct DirectUI::Element *v6; // [rsp+50h] [rbp+18h] BYREF
  struct DirectUI::DUIXmlParser *v7; // [rsp+58h] [rbp+20h] BYREF

  v4 = DirectUI::DUIXmlParser::Create(&v7, 0LL, 0LL, 0LL, 0LL);
  if ( v4 >= 0 )
  {
    v4 = DirectUI::DUIXmlParser::SetXMLFromResource(v7, 0x2A31u, (HINSTANCE)&_ImageBase, (HINSTANCE)&_ImageBase);
    if ( v4 >= 0 )
    {
      v4 = DirectUI::DUIXmlParser::CreateElement(v7, L"AppCrusherPopup", 0LL, 0LL, 0LL, &v6);
      if ( v4 >= 0 )
      {
        v4 = sub_1801F3158(a1, v6);
        if ( v4 < 0
          || (v4 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element *))(*(_QWORD *)a2 + 344LL))(a2, v6),
              v4 < 0) )
        {
          DirectUI::Element::Destroy(v6, 0);
        }
      }
    }
    DirectUI::DUIXmlParser::Destroy(v7);
  }
  return (unsigned int)v4;
}
