/*
 * XREFs of sub_1804A5EA0 @ 0x1804A5EA0
 * Callers:
 *     sub_1804A6AF0 @ 0x1804A6AF0 (sub_1804A6AF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_1804A4DE0 @ 0x1804A4DE0 (sub_1804A4DE0.c)
 */

__int64 __fastcall sub_1804A5EA0(__int64 a1)
{
  int v2; // ebx
  DirectUI::Element *Parent; // rax
  struct HGADGET__ *DisplayNode; // rax
  struct DirectUI::Element *v6; // [rsp+48h] [rbp+10h] BYREF
  struct DirectUI::DUIXmlParser *v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = DirectUI::DUIXmlParser::Create(&v7, 0LL, 0LL, 0LL, 0LL);
  if ( v2 >= 0 )
  {
    v2 = DirectUI::DUIXmlParser::SetXMLFromResource(v7, 0xF3Du, (HINSTANCE)&_ImageBase, (HINSTANCE)&_ImageBase);
    if ( v2 >= 0 )
    {
      v2 = DirectUI::DUIXmlParser::CreateElement(v7, L"LauncherPersonalizeFlyout", 0LL, 0LL, 0LL, &v6);
      if ( v2 >= 0 )
      {
        v2 = GsDriverEntry_0(a1 + 232, v6);
        if ( v2 >= 0 )
        {
          v2 = sub_1804A4DE0(a1, v7);
          if ( v2 >= 0 )
          {
            v2 = DirectUI::Element::AddListener(
                   *(DirectUI::Element **)(a1 + 240),
                   (struct DirectUI::IElementListener *)a1);
            if ( v2 >= 0 )
            {
              v2 = (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element *))(**(_QWORD **)(a1 + 152) + 344LL))(
                     *(_QWORD *)(a1 + 152),
                     v6);
              if ( v2 >= 0 )
              {
                Parent = DirectUI::Element::GetParent(v6);
                DisplayNode = DirectUI::Element::GetDisplayNode(Parent);
                if ( (unsigned int)SetGadgetFlags(DisplayNode, 1LL, 1LL) )
                {
                  v2 = 0;
                  goto LABEL_13;
                }
                v2 = -2147467259;
              }
              DirectUI::Element::RemoveListener(
                *(DirectUI::Element **)(a1 + 240),
                (struct DirectUI::IElementListener *)a1);
              if ( v2 >= 0 )
                goto LABEL_13;
            }
          }
        }
      }
      DirectUI::Element::Destroy(v6, 0);
    }
LABEL_13:
    DirectUI::DUIXmlParser::Destroy(v7);
  }
  return (unsigned int)v2;
}
