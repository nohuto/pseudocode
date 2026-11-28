/*
 * XREFs of ?GetTargetViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1801E5CDC
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18007BB70 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEA_ea_18007BB70.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180082664 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x1800992B0 (--$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ViewSizePreferenceHelpers::GetTargetViewSizePreferenceFromPropertySet(
        Windows::Foundation::Collections::IPropertySet *activationInfoProperties,
        APPLICATION_VIEW_SIZE_PREFERENCE *targetPreference)
{
  ITaskService *v3; // r8
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int targetViewSizePreference; // [rsp+20h] [rbp-48h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+28h] [rbp-40h] BYREF
  __int64 v9; // [rsp+30h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v10; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v9 = -2LL;
  *targetPreference = AVSP_DEFAULT;
  propertySetHelper.m_propSetInsp.ptr_ = activationInfoProperties;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&propertySetHelper.m_propSetInsp);
  v10.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v10,
    L"ViewSizePreferences.TargetViewSizePreference",
    0x2Du,
    0x2Cu);
  v4 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned int>(
         &propertySetHelper,
         v10.hstr_,
         v3,
         &targetViewSizePreference);
  v5 = v4;
  v10.hstr_ = 0LL;
  if ( v4 >= 0 )
  {
    *targetPreference = targetViewSizePreference;
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x6Eu, "shell\\inc\\viewsizepreference_propertyset.h", v4);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&propertySetHelper.m_propSetInsp);
  return v5;
}
