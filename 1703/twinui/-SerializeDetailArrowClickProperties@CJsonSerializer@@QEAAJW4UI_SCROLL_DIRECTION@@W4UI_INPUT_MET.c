/*
 * XREFs of ?SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PEAPEAG@Z @ 0x1802222B4
 * Callers:
 *     _lambda_aa1db72f2bd7e2f73c6eed8a33a31ac1_::operator() @ 0x18020CA0C (_lambda_aa1db72f2bd7e2f73c6eed8a33a31ac1_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180221568 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180224494 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180224540 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z @ 0x180224910 (-_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1802251F8 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z @ 0x1802252C8 (-_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeDetailArrowClickProperties(
        CJsonSerializer *this,
        UI_SCROLL_DIRECTION arrowDirection,
        UI_INPUT_METHOD inputMethod,
        __int64 ullTimestamp,
        VIEWMODE viewMode,
        __int64 ullTimeToLoadNext,
        wchar_t **ppszJsonPayload)
{
  int v11; // ebx
  const wchar_t *v12; // r8
  CJsonSerializer *v13; // rcx
  const wchar_t *v14; // rax
  double v15; // xmm2_8
  CJsonSerializer *v16; // rcx
  const wchar_t *v17; // rax
  double v18; // xmm2_8
  CJsonSerializer *v19; // rcx
  unsigned __int64 v20; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spPropertiesObject; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v23; // [rsp+28h] [rbp-28h] BYREF

  spPropertiesObject.ptr_ = 0LL;
  v23.hstr_ = 0LL;
  *ppszJsonPayload = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v23,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  v11 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v23.hstr_,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spPropertiesObject);
  if ( v11 >= 0 )
  {
    v11 = CJsonSerializer::_CreateAndSetStringValue(this, L"Name", L"ImageOverlay", spPropertiesObject.ptr_);
    if ( v11 >= 0 )
    {
      v12 = L"Next";
      if ( arrowDirection == UI_SCROLL_BACK )
        v12 = L"Previous";
      v11 = CJsonSerializer::_CreateAndSetStringValue(this, L"Meta", v12, spPropertiesObject.ptr_);
      if ( v11 >= 0 )
      {
        v14 = CJsonSerializer::_InputMethodToString(v13, inputMethod);
        v11 = CJsonSerializer::_CreateAndSetStringValue(this, L"Type", v14, spPropertiesObject.ptr_);
        if ( v11 >= 0 )
        {
          v15 = (double)(int)ullTimestamp;
          if ( ullTimestamp < 0 )
            v15 = v15 + 1.844674407370955e19;
          v11 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TS", v15, spPropertiesObject.ptr_);
          if ( v11 >= 0 )
          {
            v17 = CJsonSerializer::_ViewmodeToString(v16, viewMode);
            v11 = CJsonSerializer::_CreateAndSetStringValue(this, L"ViewMode", v17, spPropertiesObject.ptr_);
            if ( v11 >= 0 )
            {
              v11 = CJsonSerializer::_CreateAndSetStringValue(this, L"Result", L"SameIG", spPropertiesObject.ptr_);
              if ( v11 >= 0 )
              {
                v18 = (double)(int)ullTimeToLoadNext;
                if ( ullTimeToLoadNext < 0 )
                  v18 = v18 + 1.844674407370955e19;
                v11 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TimeToLoadNext", v18, spPropertiesObject.ptr_);
                if ( v11 >= 0 )
                {
                  v11 = CJsonSerializer::_StringifyObject(v19, spPropertiesObject.ptr_, ppszJsonPayload);
                  if ( v11 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                    Template_z(v20, &ConnectedSearch_LogDetailArrowClickJSONPayload, *ppszJsonPayload);
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropertiesObject);
  return (unsigned int)v11;
}
