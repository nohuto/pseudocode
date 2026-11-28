/*
 * XREFs of ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z @ 0x180221BE8
 * Callers:
 *     _lambda_a9cd941188133f5ea4cdedb69d2710b8_::operator() @ 0x18020C954 (_lambda_a9cd941188133f5ea4cdedb69d2710b8_--operator().c)
 *     _lambda_f149574e8ea0e4b0968cbdc68bdb80c2_::operator() @ 0x18020DA38 (_lambda_f149574e8ea0e4b0968cbdc68bdb80c2_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180221568 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1802243EC (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180224540 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AEAAJPEBG_KW4VIEWMODE@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180224804 (-_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AEAAJPEBG_KW4VIEWMODE@@PEAPEAUIJson.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180225024 (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1802251F8 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeAppBarClick(
        CJsonSerializer *this,
        const wchar_t *pszTelemetryId,
        const wchar_t *pszCommandId,
        unsigned __int64 ullTimestamp,
        VIEWMODE viewMode,
        wchar_t *pszScenario,
        wchar_t **ppszJsonPayload)
{
  int BasePropertiesWithNameTSAndViewmode; // ebx
  CJsonSerializer *v12; // rcx
  CJsonSerializer *v13; // rcx
  unsigned __int64 v14; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spEventObject; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spPropertiesObject; // [rsp+38h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v18; // [rsp+40h] [rbp-38h] BYREF

  spEventObject.ptr_ = 0LL;
  v18.hstr_ = 0LL;
  *ppszJsonPayload = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v18,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  BasePropertiesWithNameTSAndViewmode = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                                          v18.hstr_,
                                          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spEventObject);
  if ( BasePropertiesWithNameTSAndViewmode >= 0 )
  {
    BasePropertiesWithNameTSAndViewmode = CJsonSerializer::_CreateAndSetStringValue(
                                            this,
                                            L"T",
                                            L"CI.AppEvent",
                                            spEventObject.ptr_);
    if ( BasePropertiesWithNameTSAndViewmode >= 0 )
    {
      BasePropertiesWithNameTSAndViewmode = CJsonSerializer::_SetTelemetryId(this, pszTelemetryId, spEventObject.ptr_);
      if ( BasePropertiesWithNameTSAndViewmode >= 0 )
      {
        spPropertiesObject.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropertiesObject);
        BasePropertiesWithNameTSAndViewmode = CJsonSerializer::_CreateBasePropertiesWithNameTSAndViewmode(
                                                this,
                                                pszCommandId,
                                                ullTimestamp,
                                                viewMode,
                                                &spPropertiesObject.ptr_);
        if ( BasePropertiesWithNameTSAndViewmode >= 0 )
        {
          BasePropertiesWithNameTSAndViewmode = CJsonSerializer::_CreateAndSetStringValue(
                                                  this,
                                                  L"Scenario",
                                                  pszScenario,
                                                  spPropertiesObject.ptr_);
          if ( BasePropertiesWithNameTSAndViewmode >= 0 )
          {
            BasePropertiesWithNameTSAndViewmode = CJsonSerializer::_CreateAndSetObjectValue(
                                                    v12,
                                                    L"Properties",
                                                    spPropertiesObject.ptr_,
                                                    spEventObject.ptr_);
            if ( BasePropertiesWithNameTSAndViewmode >= 0 )
            {
              BasePropertiesWithNameTSAndViewmode = CJsonSerializer::_StringifyObject(
                                                      v13,
                                                      spEventObject.ptr_,
                                                      ppszJsonPayload);
              if ( BasePropertiesWithNameTSAndViewmode >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                Template_z(v14, &ConnectedSearch_LogAppBarClickJSONPayload, *ppszJsonPayload);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropertiesObject);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEventObject);
  return (unsigned int)BasePropertiesWithNameTSAndViewmode;
}
