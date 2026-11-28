/*
 * XREFs of ?SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z @ 0x1802224A8
 * Callers:
 *     _lambda_692f8b66749d46832e71c274674bb50b_::operator() @ 0x18020C6BC (_lambda_692f8b66749d46832e71c274674bb50b_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180221568 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1802243EC (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180224494 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180224540 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AEAAJPEBG_KW4VIEWMODE@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180224804 (-_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AEAAJPEBG_KW4VIEWMODE@@PEAPEAUIJson.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1802251F8 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeDetailsViewVisibilityChange(
        CJsonSerializer *this,
        unsigned __int64 ullTimestamp,
        bool fIsVisible,
        VIEWMODE viewMode,
        __int64 ullDuration,
        wchar_t **ppszJsonPayload)
{
  int BasePropertiesWithNameTSAndViewmode; // ebx
  const wchar_t *v11; // r8
  double v12; // xmm2_8
  const wchar_t *v13; // rdx
  CJsonSerializer *v14; // rcx
  CJsonSerializer *v15; // rcx
  unsigned __int64 v16; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spPropertiesObject; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spEventObject; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v20; // [rsp+40h] [rbp-30h] BYREF

  spEventObject.ptr_ = 0LL;
  v20.hstr_ = 0LL;
  *ppszJsonPayload = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v20,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  BasePropertiesWithNameTSAndViewmode = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                                          v20.hstr_,
                                          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spEventObject);
  if ( BasePropertiesWithNameTSAndViewmode >= 0 )
  {
    v11 = L"CI.Show";
    if ( !fIsVisible )
      v11 = L"CI.Hide";
    BasePropertiesWithNameTSAndViewmode = CJsonSerializer::_CreateAndSetStringValue(this, L"T", v11, spEventObject.ptr_);
    if ( BasePropertiesWithNameTSAndViewmode >= 0 )
    {
      spPropertiesObject.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropertiesObject);
      BasePropertiesWithNameTSAndViewmode = CJsonSerializer::_CreateBasePropertiesWithNameTSAndViewmode(
                                              this,
                                              L"ImageOverlay",
                                              ullTimestamp,
                                              viewMode,
                                              &spPropertiesObject.ptr_);
      if ( BasePropertiesWithNameTSAndViewmode >= 0 )
      {
        v12 = (double)(int)ullDuration;
        if ( ullDuration < 0 )
          v12 = v12 + 1.844674407370955e19;
        v13 = L"TimeToRender";
        if ( !fIsVisible )
          v13 = L"Lifetime";
        BasePropertiesWithNameTSAndViewmode = CJsonSerializer::_CreateAndSetNumberValue(
                                                this,
                                                v13,
                                                v12,
                                                spPropertiesObject.ptr_);
        if ( BasePropertiesWithNameTSAndViewmode >= 0 )
        {
          BasePropertiesWithNameTSAndViewmode = CJsonSerializer::_CreateAndSetObjectValue(
                                                  v14,
                                                  L"Properties",
                                                  spPropertiesObject.ptr_,
                                                  spEventObject.ptr_);
          if ( BasePropertiesWithNameTSAndViewmode >= 0 )
          {
            BasePropertiesWithNameTSAndViewmode = CJsonSerializer::_StringifyObject(
                                                    v15,
                                                    spEventObject.ptr_,
                                                    ppszJsonPayload);
            if ( BasePropertiesWithNameTSAndViewmode >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
              Template_z(v16, &ConnectedSearch_LogDetailsVisbilityJSONPayload, *ppszJsonPayload);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropertiesObject);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEventObject);
  return (unsigned int)BasePropertiesWithNameTSAndViewmode;
}
