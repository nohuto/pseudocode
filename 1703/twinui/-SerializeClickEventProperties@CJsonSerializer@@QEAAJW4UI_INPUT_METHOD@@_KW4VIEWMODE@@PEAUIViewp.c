/*
 * XREFs of ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x180222110
 * Callers:
 *     _lambda_3800f917df4408ed59427c6f73458714_::operator() @ 0x18020BF28 (_lambda_3800f917df4408ed59427c6f73458714_--operator().c)
 *     _lambda_3e276f4b48547f9d9f37b7ef7560e574_::operator() @ 0x18020C1BC (_lambda_3e276f4b48547f9d9f37b7ef7560e574_--operator().c)
 *     _lambda_c18381b8f2f999f41a7fdac1b40275d9_::operator() @ 0x18020CD4C (_lambda_c18381b8f2f999f41a7fdac1b40275d9_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180221568 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180224494 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180224540 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z @ 0x180224910 (-_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z.c)
 *     ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180225104 (-_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1802251F8 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z @ 0x1802252C8 (-_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z.c)
 *     Template_qqxz @ 0x18022530C (Template_qqxz.c)
 */

__int64 __fastcall CJsonSerializer::SerializeClickEventProperties(
        CJsonSerializer *this,
        unsigned __int32 inputMethod,
        __int64 ullTimestamp,
        VIEWMODE viewMode,
        IViewportData *pViewportData,
        wchar_t **ppszJsonPayload)
{
  unsigned __int64 RegHandle; // r13
  CJsonSerializer *v10; // rcx
  int v11; // ebx
  const wchar_t *v12; // rax
  double v13; // xmm2_8
  CJsonSerializer *v14; // rcx
  const wchar_t *v15; // rax
  CJsonSerializer *v16; // rcx
  const _EVENT_DESCRIPTOR *v17; // rdx
  unsigned __int64 v18; // rcx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spPropertiesObject; // [rsp+30h] [rbp-48h] BYREF
  VIEW_TYPE viewType; // [rsp+38h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v22; // [rsp+40h] [rbp-38h] BYREF

  RegHandle = viewMode;
  spPropertiesObject.ptr_ = 0LL;
  *ppszJsonPayload = 0LL;
  v22.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v22,
    RuntimeClass_Windows_Data_Json_JsonObject,
    0x1Du,
    0x1Cu);
  v11 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v22.hstr_,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spPropertiesObject);
  if ( v11 >= 0 )
  {
    v12 = CJsonSerializer::_InputMethodToString(v10, (UI_INPUT_METHOD)inputMethod);
    v11 = CJsonSerializer::_CreateAndSetStringValue(this, L"Type", v12, spPropertiesObject.ptr_);
    if ( v11 >= 0 )
    {
      v13 = (double)(int)ullTimestamp;
      if ( ullTimestamp < 0 )
        v13 = v13 + 1.844674407370955e19;
      v11 = CJsonSerializer::_CreateAndSetNumberValue(this, L"TS", v13, spPropertiesObject.ptr_);
      if ( v11 >= 0 )
      {
        v15 = CJsonSerializer::_ViewmodeToString(v14, (VIEWMODE)RegHandle);
        v11 = CJsonSerializer::_CreateAndSetStringValue(this, L"ViewMode", v15, spPropertiesObject.ptr_);
        if ( v11 >= 0 )
        {
          v11 = pViewportData->GetViewType(pViewportData, &viewType);
          if ( v11 >= 0 )
          {
            if ( viewType == VIEW_MULTIMEDIA )
              v11 = CJsonSerializer::_CreateAndSetStringValue(this, L"Result", L"SameIG", spPropertiesObject.ptr_);
            if ( v11 >= 0 )
            {
              v11 = CJsonSerializer::_SetViewport(this, pViewportData, spPropertiesObject.ptr_);
              if ( v11 >= 0 )
              {
                v11 = CJsonSerializer::_StringifyObject(v16, spPropertiesObject.ptr_, ppszJsonPayload);
                if ( v11 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                  Template_qqxz(v18, v17, inputMethod, ullTimestamp, RegHandle, *ppszJsonPayload);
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
