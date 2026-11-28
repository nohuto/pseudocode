/*
 * XREFs of ?_AddDUIUSBElement@CMetadataExtractorWorkItem@@AEAAXPEBGPEAVDUIXmlParser@DirectUI@@@Z @ 0x1804235FC
 * Callers:
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18001CF30 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x18001C4AC (-_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CMetadataExtractorWorkItem::_AddDUIUSBElement(
        DirectUI::Element **this,
        const unsigned __int16 *a2,
        struct DirectUI::DUIXmlParser *a3)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // [rsp+30h] [rbp-28h] BYREF

  v6 = StrToID(a2);
  if ( !DirectUI::Element::FindDescendent(this[18], v6) )
  {
    v7 = 0LL;
    if ( (int)DirectUI::DUIXmlParser::CreateElement(a3, a2, 0LL, this[18], 0LL, &v7) >= 0 )
    {
      CMetadataExtractorWorkItem::_AddSpacer(this, a3);
      DirectUI::Element::Add(this[18], v7);
    }
  }
}
