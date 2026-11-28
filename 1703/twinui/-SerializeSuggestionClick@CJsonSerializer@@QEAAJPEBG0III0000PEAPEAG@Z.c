/*
 * XREFs of ?SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z @ 0x180223484
 * Callers:
 *     _lambda_e5896bf91e23663033835a459129a2ad_::operator() @ 0x18020D180 (_lambda_e5896bf91e23663033835a459129a2ad_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180221568 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1802243EC (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180224494 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180224540 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1802251F8 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeSuggestionClick(
        CJsonSerializer *this,
        const wchar_t *pszQSCode,
        const wchar_t *pszPartialQuery,
        int uClickedItemPosition,
        unsigned int uNumSuggestions,
        unsigned int uMaxQueryLengthWithSuggestion,
        wchar_t *pszSKParam,
        wchar_t *pszSQMMachineID,
        wchar_t *pszSQMUserID,
        wchar_t *pszConversationId,
        wchar_t **ppszJsonPayload)
{
  int v15; // ebx
  CJsonSerializer *v16; // rcx
  CJsonSerializer *v17; // rcx
  unsigned __int64 v18; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spPropertiesObject; // [rsp+20h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spEventObject; // [rsp+28h] [rbp-50h] BYREF
  wchar_t *v22; // [rsp+30h] [rbp-48h]
  wchar_t *v23; // [rsp+38h] [rbp-40h]
  wchar_t *v24; // [rsp+40h] [rbp-38h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSCData; // [rsp+48h] [rbp-30h] BYREF
  HSTRING__ *activatableClassId; // [rsp+60h] [rbp-18h]

  v22 = pszSQMMachineID;
  v23 = pszSQMUserID;
  v24 = pszConversationId;
  *ppszJsonPayload = 0LL;
  spEventObject.ptr_ = 0LL;
  activatableClassId = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&spszSCData,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  v15 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          activatableClassId,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spEventObject);
  if ( v15 >= 0 )
  {
    v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"RequestType", L"ResultType", spEventObject.ptr_);
    if ( v15 >= 0 )
    {
      spPropertiesObject.ptr_ = 0LL;
      activatableClassId = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        (Microsoft::WRL::Wrappers::HStringReference *)&spszSCData,
        RuntimeClass_Windows_Data_Json_JsonObject,
        0x1Du,
        0x1Cu);
      v15 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
              activatableClassId,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spPropertiesObject);
      if ( v15 >= 0 )
      {
        v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"QS", pszQSCode, spPropertiesObject.ptr_);
        if ( v15 >= 0 )
        {
          v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"PQ", pszPartialQuery, spPropertiesObject.ptr_);
          if ( v15 >= 0 )
          {
            memset(&spszSCData, 0, sizeof(spszSCData));
            v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                    &spszSCData,
                    L"%d-%d",
                    uNumSuggestions,
                    uMaxQueryLengthWithSuggestion);
            if ( v15 >= 0 )
            {
              v15 = CJsonSerializer::_CreateAndSetStringValue(
                      this,
                      L"SC",
                      spszSCData._pszStringData,
                      spPropertiesObject.ptr_);
              if ( v15 >= 0 )
              {
                v15 = CJsonSerializer::_CreateAndSetNumberValue(
                        this,
                        L"SP",
                        (double)uClickedItemPosition,
                        spPropertiesObject.ptr_);
                if ( v15 >= 0 )
                {
                  v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"SK", pszSKParam, spPropertiesObject.ptr_);
                  if ( v15 >= 0 )
                  {
                    v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"SQMM", v22, spPropertiesObject.ptr_);
                    if ( v15 >= 0 )
                    {
                      v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"SQMU", v23, spPropertiesObject.ptr_);
                      if ( v15 >= 0 )
                      {
                        v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"CVID", v24, spPropertiesObject.ptr_);
                        if ( v15 >= 0 )
                        {
                          v15 = CJsonSerializer::_CreateAndSetObjectValue(
                                  v16,
                                  L"RequestProperties",
                                  spPropertiesObject.ptr_,
                                  spEventObject.ptr_);
                          if ( v15 >= 0 )
                          {
                            v15 = CJsonSerializer::_StringifyObject(v17, spEventObject.ptr_, ppszJsonPayload);
                            if ( v15 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                              Template_z(v18, &ConnectedSearch_LogLocalSuggestionJSONPayload, *ppszJsonPayload);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSCData);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropertiesObject);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEventObject);
  return (unsigned int)v15;
}
