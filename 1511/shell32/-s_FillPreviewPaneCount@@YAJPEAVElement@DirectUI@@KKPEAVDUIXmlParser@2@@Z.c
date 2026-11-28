/*
 * XREFs of ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x1804073F4
 * Callers:
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z @ 0x180404FD4 (-_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPE.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x180405540 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x180407930 (-Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x1804084B0 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAV.c)
 * Callees:
 *     AddCommas64 @ 0x180013998 (AddCommas64.c)
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x1800DD310 (-HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall s_FillPreviewPaneCount(
        struct DirectUI::Element *a1,
        unsigned int a2,
        unsigned int a3,
        struct DirectUI::DUIXmlParser *a4)
{
  int String; // ebx
  UINT v8; // ebx
  unsigned __int16 v9; // ax
  HINSTANCE v10; // rcx
  DirectUI::Element *Descendent; // rdi
  HINSTANCE v13; // rcx
  struct DirectUI::Element *v14; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v15; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v16[126]; // [rsp+42h] [rbp-BEh] BYREF
  unsigned __int16 v17[64]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v18[64]; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int16 v19[128]; // [rsp+1C0h] [rbp+C0h] BYREF

  v14 = 0LL;
  String = DirectUI::DUIXmlParser::CreateElement(a4, L"PreviewItemCountTitle", 0LL, a1, 0LL, &v14);
  if ( String >= 0 )
  {
    if ( a3 )
      v8 = 38195 - (a2 != 1);
    else
      v8 = 38193 - (a2 != 1);
    v9 = StrToID(L"ItemCountLabel");
    Descendent = DirectUI::Element::FindDescendent(v14, v9);
    if ( !Descendent )
    {
      String = -2147467259;
LABEL_7:
      DirectUI::Element::Destroy(v14, 1);
      return (unsigned int)String;
    }
    String = HrLoadString(v10, v8, v18);
    if ( String < 0 )
      goto LABEL_7;
    if ( a3 )
      a2 = a3;
    AddCommas64(a2, v17, 0x40u);
    String = StringCchPrintfW(v19, 128LL, v18, v17);
    if ( String < 0 )
      goto LABEL_7;
    String = DirectUI::Element::SetContentString(Descendent, v19);
    if ( String < 0 )
      goto LABEL_7;
    if ( (int)DirectUI::Element::SetAccValue(Descendent, v19) >= 0 )
    {
      v15 = 0;
      memset_0(v16, 0, sizeof(v16));
      if ( (int)HrLoadString(v13, 0x9534u, &v15) >= 0 && (int)DirectUI::Element::SetAccName(Descendent, &v15) >= 0 )
      {
        DirectUI::Element::SetAccRole(Descendent, 42);
        if ( (int)DirectUI::Element::SetAccState(Descendent, 64) >= 0 )
          DirectUI::Element::SetAccessible(Descendent, 1);
      }
    }
    DirectUI::Element::Add(a1, v14);
  }
  return (unsigned int)String;
}
