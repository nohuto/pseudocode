/*
 * XREFs of sub_1803040CC @ 0x1803040CC
 * Callers:
 *     sub_1803045EC @ 0x1803045EC (sub_1803045EC.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     floorf @ 0x18015A7E6 (floorf.c)
 *     sub_1802187D4 @ 0x1802187D4 (sub_1802187D4.c)
 *     sub_180302C78 @ 0x180302C78 (sub_180302C78.c)
 *     sub_1803038CC @ 0x1803038CC (sub_1803038CC.c)
 *     sub_1803042CC @ 0x1803042CC (sub_1803042CC.c)
 *     sub_1803043C0 @ 0x1803043C0 (sub_1803043C0.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_1803040CC(__int64 a1)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // rax
  DirectUI::BaseScrollViewer *v8; // rax
  __int64 v9; // rcx
  DirectUI::Element *v10; // rbx
  int v11; // eax
  float v12; // xmm0_4
  struct DirectUI::Element *v14; // [rsp+48h] [rbp+10h] BYREF
  struct DirectUI::DUIXmlParser *v15; // [rsp+50h] [rbp+18h] BYREF

  v2 = DirectUI::DUIXmlParser::Create(&v15, 0LL, 0LL, 0LL, 0LL);
  if ( v2 >= 0 )
  {
    v2 = DirectUI::DUIXmlParser::SetXMLFromResource(v15, 0xFD2u, (HINSTANCE)&_ImageBase, (HINSTANCE)&_ImageBase);
    if ( v2 < 0 )
      goto LABEL_17;
    v2 = DirectUI::DUIXmlParser::CreateElement(v15, L"UninstallFlyout", 0LL, 0LL, 0LL, &v14);
    if ( v2 < 0 )
      goto LABEL_17;
    v2 = GsDriverEntry_0(a1 + 152, v14);
    if ( v2 < 0 )
      goto LABEL_17;
    v2 = sub_1803038CC(a1);
    if ( v2 < 0 )
      goto LABEL_17;
    v2 = sub_1803042CC(a1);
    if ( v2 < 0 )
      goto LABEL_17;
    v3 = StrToID(L"UninstallFlyout.ItemList");
    Descendent = DirectUI::Element::FindDescendent(v14, v3);
    v5 = sub_180302C78((__int64)Descendent);
    if ( v5 )
    {
      v2 = sub_1803043C0(a1, v5);
      if ( v2 < 0 )
      {
LABEL_17:
        DirectUI::DUIXmlParser::Destroy(v15);
        return (unsigned int)v2;
      }
      v6 = StrToID(L"UninstallFlyout.TSV");
      v7 = DirectUI::Element::FindDescendent(v14, v6);
      v8 = (DirectUI::BaseScrollViewer *)sub_1802187D4((__int64)v7);
      v10 = v8;
      if ( v8 )
      {
        if ( *(_QWORD *)(a1 + 112) > 2uLL )
        {
          v11 = sub_18004C034(v9, 0);
          v12 = floorf((float)((float)((float)v11 / 100.0) * 160.0) + 0.5);
          DirectUI::Element::SetHeight(v10, (int)v12);
        }
        else
        {
          DirectUI::BaseScrollViewer::SetYScrollable(v8, 0);
        }
        v2 = DirectUI::Element::AddListener(v14, (struct DirectUI::IElementListener *)a1);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element *))(**(_QWORD **)(a1 + 56) + 344LL))(
                 *(_QWORD *)(a1 + 56),
                 v14);
          if ( v2 < 0 )
          {
            DirectUI::Element::RemoveListener(
              *(DirectUI::Element **)(a1 + 160),
              (struct DirectUI::IElementListener *)a1);
            DirectUI::Element::Destroy(v14, 0);
          }
        }
        goto LABEL_17;
      }
    }
    v2 = -2147467259;
    goto LABEL_17;
  }
  return (unsigned int)v2;
}
