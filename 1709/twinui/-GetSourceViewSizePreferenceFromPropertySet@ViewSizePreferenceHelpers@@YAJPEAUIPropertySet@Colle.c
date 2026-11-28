/*
 * XREFs of ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x1801E5BA8
 * Callers:
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1801E46A0 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180082664 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x1800992B0 (--$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
        Windows::Foundation::Collections::IPropertySet *activationInfoProperties,
        APPLICATION_VIEW_SIZE_PREFERENCE *sourcePreference,
        HWND__ **sourceWindow)
{
  ITaskService *v5; // r8
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  ITaskService *v9; // r8
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+20h] [rbp-40h] BYREF
  unsigned int sourceViewSizePreference; // [rsp+28h] [rbp-38h] BYREF
  unsigned int sourceWindowGetter; // [rsp+2Ch] [rbp-34h] BYREF
  __int64 v14; // [rsp+30h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v15; // [rsp+38h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  v14 = -2LL;
  *sourcePreference = AVSP_DEFAULT;
  *sourceWindow = 0LL;
  propertySetHelper.m_propSetInsp.ptr_ = activationInfoProperties;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&propertySetHelper.m_propSetInsp);
  v15.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v15,
    L"ViewSizePreferences.SourceViewSizePreference",
    0x2Du,
    0x2Cu);
  v6 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned int>(
         &propertySetHelper,
         v15.hstr_,
         v5,
         &sourceViewSizePreference);
  v7 = v6;
  v15.hstr_ = 0LL;
  if ( v6 >= 0 )
  {
    v15.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v15, L"ViewSizePreferences.SourceWindow", 0x21u, 0x20u);
    v6 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned int>(
           &propertySetHelper,
           v15.hstr_,
           v9,
           &sourceWindowGetter);
    v7 = v6;
    v15.hstr_ = 0LL;
    if ( v6 >= 0 )
    {
      *sourcePreference = sourceViewSizePreference;
      *sourceWindow = (HWND__ *)sourceWindowGetter;
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 127;
  }
  else
  {
    v8 = 126;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v8, "shell\\inc\\viewsizepreference_propertyset.h", v6);
LABEL_7:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&propertySetHelper.m_propSetInsp);
  return v7;
}
