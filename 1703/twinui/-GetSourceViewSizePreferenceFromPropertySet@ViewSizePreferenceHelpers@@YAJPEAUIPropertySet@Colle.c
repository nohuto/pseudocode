/*
 * XREFs of ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x1800491D8
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180048D60 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180202F30 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 * Callees:
 *     ??$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x1800351F0 (--$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
        Windows::Foundation::Collections::IPropertySet *activationInfoProperties,
        APPLICATION_VIEW_SIZE_PREFERENCE *sourcePreference,
        HWND__ **sourceWindow)
{
  signed int StringReference; // eax
  ITaskService *v6; // r8
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  IInspectable *ptr; // rcx
  ITaskService *v12; // r8
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+20h] [rbp-40h] BYREF
  unsigned int sourceViewSizePreference; // [rsp+28h] [rbp-38h] BYREF
  unsigned int sourceWindowGetter; // [rsp+2Ch] [rbp-34h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  v16 = -2LL;
  *sourcePreference = AVSP_DEFAULT;
  *sourceWindow = 0LL;
  propertySetHelper.m_propSetInsp.ptr_ = activationInfoProperties;
  if ( activationInfoProperties )
    activationInfoProperties->AddRef(activationInfoProperties);
  hstringHeader.hstr_ = 0LL;
  StringReference = WindowsCreateStringReference(
                      L"ViewSizePreferences.SourceViewSizePreference",
                      0x2Cu,
                      &hstringHeader.header_,
                      &hstringHeader.hstr_);
  if ( StringReference < 0 )
  {
    RaiseException(StringReference, 1u, 0, 0LL);
    JUMPOUT(0x180153664LL);
  }
  v7 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned int>(
         &propertySetHelper,
         hstringHeader.hstr_,
         v6,
         &sourceViewSizePreference);
  v8 = v7;
  hstringHeader.hstr_ = 0LL;
  if ( v7 < 0 )
  {
    v9 = 111;
LABEL_6:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v9, "shell\\inc\\viewsizepreference_propertyset.h", v7);
    goto LABEL_7;
  }
  hstringHeader.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ViewSizePreferences.SourceWindow",
    0x21u,
    0x20u);
  v7 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned int>(
         &propertySetHelper,
         hstringHeader.hstr_,
         v12,
         &sourceWindowGetter);
  v8 = v7;
  hstringHeader.hstr_ = 0LL;
  if ( v7 < 0 )
  {
    v9 = 112;
    goto LABEL_6;
  }
  *sourcePreference = sourceViewSizePreference;
  *sourceWindow = (HWND__ *)sourceWindowGetter;
  v8 = 0;
LABEL_7:
  ptr = propertySetHelper.m_propSetInsp.ptr_;
  if ( propertySetHelper.m_propSetInsp.ptr_ )
  {
    propertySetHelper.m_propSetInsp.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v8;
}
