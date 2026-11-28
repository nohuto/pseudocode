/*
 * XREFs of sub_180326084 @ 0x180326084
 * Callers:
 *     sub_180321E98 @ 0x180321E98 (sub_180321E98.c)
 * Callees:
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_1802AD7D0 @ 0x1802AD7D0 (sub_1802AD7D0.c)
 *     sub_1803269F8 @ 0x1803269F8 (sub_1803269F8.c)
 *     sub_180327C2C @ 0x180327C2C (sub_180327C2C.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_180326084(__int64 a1, struct DirectUI::IElementListener *a2)
{
  DirectUI::DUIXmlParser *v4; // rax
  int v5; // ebx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rsi
  __int64 v9; // r8
  struct DirectUI::Element *v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = 0LL;
  v4 = (DirectUI::DUIXmlParser *)sub_1800580E8();
  v5 = DirectUI::DUIXmlParser::CreateElement(v4, L"LauncherGridScrollBarHost", 0LL, 0LL, 0LL, &v11);
  if ( v5 >= 0 )
  {
    GsDriverEntry_0(a1 + 224, v11);
    v6 = StrToID(L"SemanticZoomButton");
    Descendent = DirectUI::Element::FindDescendent(v11, v6);
    v8 = (DirectUI::Element *)sub_1802AD7D0((__int64)Descendent);
    sub_1801489A4(a1 + 240);
    if ( v8 )
    {
      *(_QWORD *)(a1 + 248) = v8;
      if ( (int)DirectUI::Element::AddListener(v8, (struct DirectUI::IElementListener *)(a1 + 240)) < 0 )
        *(_QWORD *)(a1 + 248) = 0LL;
      v5 = DirectUI::Element::AddListener(*(DirectUI::Element **)(a1 + 248), a2);
      if ( v5 >= 0 )
      {
        v5 = DirectUI::TouchScrollViewer::SetScrollControlHost(
               *(DirectUI::TouchScrollViewer **)(a1 + 104),
               *(struct DirectUI::Element **)(a1 + 232));
        if ( v5 >= 0 )
        {
          *(_DWORD *)(a1 + 256) |= 1u;
          LOBYTE(v9) = 1;
          v5 = sub_1803269F8(a1, *(unsigned int *)(a1 + 256), v9);
          if ( v5 >= 0 )
            sub_180327C2C(a1);
        }
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v5;
}
