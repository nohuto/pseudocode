/*
 * XREFs of sub_1803BA180 @ 0x1803BA180
 * Callers:
 *     <none>
 * Callees:
 *     sub_180363730 @ 0x180363730 (sub_180363730.c)
 *     sub_1803BA2F4 @ 0x1803BA2F4 (sub_1803BA2F4.c)
 */

__int64 __fastcall sub_1803BA180(__int64 a1, __int64 a2, struct DirectUI::Element **a3)
{
  __int64 v6; // rcx
  int v7; // eax
  const unsigned __int16 *v8; // r8
  int v9; // eax
  __int64 v10; // rcx
  int Element; // edi

  DirectUI::DUIXmlParser::SetDynamicScaling(*(_QWORD *)(a1 + 24), 0LL);
  v7 = sub_1803BA2F4(v6, a2);
  DirectUI::DUIXmlParser::SetOverrideScaleFactor(*(DirectUI::DUIXmlParser **)(a1 + 24), (float)v7 / 100.0);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v8 = L"TILETEMPLATE_LOCKSCREEN";
  if ( (*(_BYTE *)(a2 + 8) & 4) == 0 )
    v8 = L"TILETEMPLATE";
  v9 = DirectUI::DUIXmlParser::SetXMLFromResource(
         *(DirectUI::DUIXmlParser **)(a1 + 24),
         *(const unsigned __int16 **)(a2 + 16),
         v8,
         (HINSTANCE)&_ImageBase,
         (HINSTANCE)&_ImageBase);
  *(_QWORD *)(a1 + 16) = 0LL;
  Element = v9;
  if ( v9 < 0
    || (Element = DirectUI::DUIXmlParser::CreateElement(
                    *(DirectUI::DUIXmlParser **)(a1 + 24),
                    *(const unsigned __int16 **)(a2 + 16),
                    0LL,
                    0LL,
                    0LL,
                    a3),
        Element < 0) )
  {
    if ( (qword_18075F640 & 0x400) != 0 )
      sub_180363730(v10, &stru_18065B160, *(const wchar_t **)a2, *(_DWORD *)(a2 + 12), *(const wchar_t **)(a2 + 16));
  }
  return (unsigned int)Element;
}
