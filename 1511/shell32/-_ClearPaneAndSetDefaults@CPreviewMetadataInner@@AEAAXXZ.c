/*
 * XREFs of ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x180405540
 * Callers:
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804043C0 (-OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ClearPane@CPreviewMetadataInner@@CAXPEAUGMA_ACTIONINFO@@@Z @ 0x180405520 (-_ClearPane@CPreviewMetadataInner@@CAXPEAUGMA_ACTIONINFO@@@Z.c)
 * Callees:
 *     ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ @ 0x180069D20 (-_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800CFB10 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ @ 0x180151900 (-_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x1804073F4 (-s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z.c)
 */

void __fastcall CPreviewMetadataInner::_ClearPaneAndSetDefaults(
        CPreviewMetadataInner *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  struct DirectUI::DUIXmlParser *v5; // [rsp+30h] [rbp-28h] BYREF
  struct DirectUI::Element *v6; // [rsp+38h] [rbp-20h] BYREF

  if ( (int)DUI_CreateParserFromResource(g_hinst, 8u, (enum DEVICE_SCALE_FACTOR)1, a4, &v5) >= 0 )
  {
    if ( (int)CPreviewMetadataInner::_ClearPreviewPane(this) >= 0 )
    {
      if ( !*((_DWORD *)this + 90) )
        s_FillPreviewPaneCount(this, *((_DWORD *)this + 69), *((_DWORD *)this + 68), v5);
      if ( *((_DWORD *)this + 64) == 1 )
      {
        v6 = 0LL;
        if ( (int)DirectUI::DUIXmlParser::CreateElement(v5, L"PreviewForceLoadMetadataContainer", 0LL, this, 0LL, &v6) >= 0 )
          DirectUI::Element::Add(this, v6);
      }
    }
    DirectUI::DUIXmlParser::Destroy(v5);
  }
  CPreviewMetadataInner::_StopTimedClearPane(this);
}
