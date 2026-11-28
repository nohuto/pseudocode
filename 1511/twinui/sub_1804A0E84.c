/*
 * XREFs of sub_1804A0E84 @ 0x1804A0E84
 * Callers:
 *     sub_1804A1448 @ 0x1804A1448 (sub_1804A1448.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_1804A0B28 @ 0x1804A0B28 (sub_1804A0B28.c)
 *     sub_1804ABD1C @ 0x1804ABD1C (sub_1804ABD1C.c)
 *     sub_1804AC7FC @ 0x1804AC7FC (sub_1804AC7FC.c)
 *     sub_1804AF39C @ 0x1804AF39C (sub_1804AF39C.c)
 *     sub_1804AFD38 @ 0x1804AFD38 (sub_1804AFD38.c)
 */

__int64 __fastcall sub_1804A0E84(__int64 a1)
{
  int v2; // ebx
  struct DirectUI::Element *v4; // [rsp+48h] [rbp+10h] BYREF
  struct DirectUI::DUIXmlParser *v5; // [rsp+50h] [rbp+18h] BYREF

  v2 = DirectUI::DUIXmlParser::Create(&v5, 0LL, 0LL, 0LL, 0LL);
  if ( v2 >= 0 )
  {
    v2 = sub_1804ABD1C();
    if ( v2 >= 0 )
    {
      v2 = sub_1804AC7FC();
      if ( v2 >= 0 )
      {
        v2 = sub_1804AF39C();
        if ( v2 >= 0 )
          v2 = sub_1804AFD38();
      }
    }
    if ( v2 < 0 )
      goto LABEL_15;
    v2 = DirectUI::DUIXmlParser::SetXMLFromResource(v5, 0xF3Du, (HINSTANCE)&_ImageBase, (HINSTANCE)&_ImageBase);
    if ( v2 < 0 )
      goto LABEL_15;
    v2 = DirectUI::DUIXmlParser::CreateElement(v5, L"main", 0LL, 0LL, 0LL, &v4);
    if ( v2 >= 0 )
    {
      v2 = GsDriverEntry_0(a1 + 48, v4);
      if ( v2 >= 0 )
      {
        v2 = sub_1804A0B28(a1);
        if ( v2 >= 0 )
        {
          v2 = DirectUI::Element::AddListener(*(DirectUI::Element **)(a1 + 56), (struct DirectUI::IElementListener *)a1);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element *))(**(_QWORD **)(a1 + 72) + 344LL))(
                   *(_QWORD *)(a1 + 72),
                   v4);
            if ( v2 >= 0 )
            {
LABEL_15:
              DirectUI::DUIXmlParser::Destroy(v5);
              return (unsigned int)v2;
            }
            DirectUI::Element::RemoveListener(*(DirectUI::Element **)(a1 + 56), (struct DirectUI::IElementListener *)a1);
          }
        }
      }
    }
    DirectUI::Element::Destroy(v4, 0);
    goto LABEL_15;
  }
  return (unsigned int)v2;
}
