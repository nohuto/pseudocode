/*
 * XREFs of ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180224D38
 * Callers:
 *     ?_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180224AF0 (-_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180221568 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180221654 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x180223E44 (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1802243EC (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180224540 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SerializeAndAddItemLayoutTemplateToArray@CJsonSerializer@@AEAAJPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180224C24 (-_SerializeAndAddItemLayoutTemplateToArray@CJsonSerializer@@AEAAJPEAUISuggestionLayoutItem@@PEAU.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180225024 (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?GetAppDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z @ 0x180225CC0 (-GetAppDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z.c)
 *     ?GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z @ 0x18022678C (-GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x18022695C (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 */

__int64 __fastcall CJsonSerializer::_SerializeAndAddItemLayoutUrlToArray(
        CJsonSerializer *this,
        const wchar_t *pszUILanguage,
        ISuggestionLayoutItem *pLayoutItem,
        Windows::Data::Json::IJsonArray *pJsonArray)
{
  int TelemetryIdFromSuggestionItem; // ebx
  int SettingDataFromSuggestionItem; // eax
  CJsonSerializer *v10; // rcx
  CJsonSerializer *v11; // rcx
  CJsonSerializer *v12; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spUrlObject; // [rsp+20h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray> spTemplateArray; // [rsp+28h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IItem> spItem; // [rsp+30h] [rbp-49h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFriendlyName; // [rsp+38h] [rbp-41h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+50h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTelemetryId; // [rsp+68h] [rbp-11h] BYREF
  HSTRING__ *activatableClassId; // [rsp+80h] [rbp+7h]

  spUrlObject.ptr_ = 0LL;
  activatableClassId = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&spszTelemetryId,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  TelemetryIdFromSuggestionItem = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                                    activatableClassId,
                                    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spUrlObject);
  if ( TelemetryIdFromSuggestionItem >= 0 )
  {
    TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetStringValue(
                                      this,
                                      (wchar_t *)L"T",
                                      (wchar_t *)L"L.Url",
                                      spUrlObject.ptr_);
    if ( TelemetryIdFromSuggestionItem >= 0 )
    {
      spItem.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
      TelemetryIdFromSuggestionItem = pLayoutItem->GetItem(pLayoutItem, (IItem **)&spItem);
      if ( TelemetryIdFromSuggestionItem >= 0 )
      {
        memset(&spszTelemetryId, 0, sizeof(spszTelemetryId));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTelemetryId);
        spszTelemetryId._cchStringData = -1LL;
        spszTelemetryId._cchStringDataCapacity = -1LL;
        TelemetryIdFromSuggestionItem = LoggerHelpers::GetTelemetryIdFromSuggestionItem(
                                          pszUILanguage,
                                          spItem.ptr_,
                                          &spszTelemetryId._pszStringData,
                                          (LoggerHelpers::SuggestionType *)&spTemplateArray);
        if ( TelemetryIdFromSuggestionItem >= 0 )
        {
          TelemetryIdFromSuggestionItem = CJsonSerializer::_SetTelemetryId(
                                            this,
                                            spszTelemetryId._pszStringData,
                                            spUrlObject.ptr_);
          if ( TelemetryIdFromSuggestionItem >= 0 )
          {
            if ( ((LODWORD(spTemplateArray.ptr_) - 2) & 0xFFFFFFFD) == 0 )
            {
              memset(&spszAppId, 0, sizeof(spszAppId));
              memset(&spszFriendlyName, 0, sizeof(spszFriendlyName));
              if ( LODWORD(spTemplateArray.ptr_) == 4 )
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFriendlyName);
                spszFriendlyName._cchStringData = -1LL;
                spszFriendlyName._cchStringDataCapacity = -1LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
                spszAppId._cchStringData = -1LL;
                spszAppId._cchStringDataCapacity = -1LL;
                SettingDataFromSuggestionItem = LoggerHelpers::GetSettingDataFromSuggestionItem(
                                                  spItem.ptr_,
                                                  &spszAppId._pszStringData,
                                                  &spszFriendlyName._pszStringData);
              }
              else
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFriendlyName);
                spszFriendlyName._cchStringData = -1LL;
                spszFriendlyName._cchStringDataCapacity = -1LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
                spszAppId._cchStringData = -1LL;
                spszAppId._cchStringDataCapacity = -1LL;
                SettingDataFromSuggestionItem = LoggerHelpers::GetAppDataFromSuggestionItem(
                                                  spItem.ptr_,
                                                  &spszAppId._pszStringData,
                                                  &spszFriendlyName._pszStringData);
              }
              TelemetryIdFromSuggestionItem = SettingDataFromSuggestionItem;
              if ( SettingDataFromSuggestionItem >= 0 )
              {
                TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetStringValue(
                                                  this,
                                                  (wchar_t *)L"AppId",
                                                  spszAppId._pszStringData,
                                                  spUrlObject.ptr_);
                if ( TelemetryIdFromSuggestionItem >= 0 )
                  TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetStringValue(
                                                    this,
                                                    (wchar_t *)L"AppName",
                                                    spszFriendlyName._pszStringData,
                                                    spUrlObject.ptr_);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFriendlyName);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
            }
            if ( TelemetryIdFromSuggestionItem >= 0 )
            {
              spTemplateArray.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTemplateArray);
              TelemetryIdFromSuggestionItem = CJsonSerializer::GetEmptyJsonArray(v10, &spTemplateArray.ptr_);
              if ( TelemetryIdFromSuggestionItem >= 0 )
              {
                TelemetryIdFromSuggestionItem = CJsonSerializer::_SerializeAndAddItemLayoutTemplateToArray(
                                                  this,
                                                  pLayoutItem,
                                                  spTemplateArray.ptr_);
                if ( TelemetryIdFromSuggestionItem >= 0 )
                  TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetObjectValue(
                                                    v11,
                                                    (wchar_t *)L"L",
                                                    (Windows::Data::Json::IJsonObject *)spTemplateArray.ptr_,
                                                    spUrlObject.ptr_);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTemplateArray);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTelemetryId);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
      if ( TelemetryIdFromSuggestionItem >= 0 )
        TelemetryIdFromSuggestionItem = CJsonSerializer::_AddObjectToArray(v12, spUrlObject.ptr_, pJsonArray);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUrlObject);
  return (unsigned int)TelemetryIdFromSuggestionItem;
}
