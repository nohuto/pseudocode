/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180048D60
 * Callers:
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180070750 (-ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TY.c)
 *     ?InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800707F0 (-InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180202F30 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 *     ?ControlGainedForActivation@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18027FA60 (-ControlGainedForActivation@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_.c)
 *     ?ControlGainedForActivation@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1804175E0 (-ControlGainedForActivation@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_.c)
 *     ?InitializePosition@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180417A50 (-InitializePosition@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180456D10 (-ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_.c)
 *     ?InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180458DF0 (-InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x180035074 (--$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x1800351F0 (--$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180038268 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x1800491D8 (-GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Colle.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetTargetViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x180204358 (-GetTargetViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Colle.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x1804C7468 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall PositionerPropertySetHelpers::GetDetailsForActivation(
        IApplicationView *propertySetUnk,
        IUnknown *activationFlags,
        PositionerPropertySetHelpers::ActivationPropertyFlags *viewSizePreferences,
        PositionerPropertySetHelpers::ViewSizePreferences *__formal)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  PositionerPropertySetHelpers::ActivationPropertyFlags v8; // ebx
  signed int v9; // eax
  ITaskService *v10; // r8
  bool v11; // al
  signed int v12; // eax
  ITaskService *v13; // r8
  bool v14; // al
  signed int v15; // eax
  ITaskService *v16; // r8
  bool v17; // al
  IInspectable *ptr; // rcx
  Windows::Foundation::Collections::IPropertySet *v19; // rcx
  HWND__ *v21; // rdi
  HRESULT TargetViewSizePreferenceFromPropertySet; // eax
  unsigned __int8 appActivationResponse; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int8 appActivationPolicy[7]; // [rsp+21h] [rbp-5Fh] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+28h] [rbp-58h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+30h] [rbp-50h] BYREF
  ACTIVATEOPTIONSINTERNAL appActivationOptions; // [rsp+38h] [rbp-48h] BYREF
  APPLICATION_VIEW_SIZE_PREFERENCE sourcePref; // [rsp+3Ch] [rbp-44h] BYREF
  PositionerPropertySetHelpers::ViewSizePreferences sourceWindow; // [rsp+40h] [rbp-40h] BYREF
  __int64 v30; // [rsp+50h] [rbp-30h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  v30 = -2LL;
  *viewSizePreferences = None;
  sourceWindow = (PositionerPropertySetHelpers::ViewSizePreferences)0LL;
  if ( __formal )
    *__formal = sourceWindow;
  if ( !activationFlags )
    return 0LL;
  propertySet.ptr_ = 0LL;
  v6 = activationFlags->QueryInterface(
         activationFlags,
         &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
         (void **)&propertySet);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x42u, "shell\\inc\\positionerpropertysethelpers.h", v6);
  }
  else
  {
    v8 = None;
    propertySetHelper.m_propSetInsp.ptr_ = propertySet.ptr_;
    if ( propertySet.ptr_ )
      propertySet.ptr_->AddRef(propertySet.ptr_);
    string = 0LL;
    v9 = WindowsCreateStringReference(L"AAMShim.ActivateOptionsInternal", 0x1Fu, (HSTRING_HEADER *)&appId, &string);
    if ( v9 < 0 )
    {
      RaiseException(v9, 1u, 0, 0LL);
      JUMPOUT(0x180153159LL);
    }
    v11 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned int>(
                 &propertySetHelper,
                 string,
                 v10,
                 (unsigned int *)&appActivationOptions) >= 0;
    string = 0LL;
    if ( v11 && (appActivationOptions & 0x1000000) != 0 )
      v8 = Telemetry;
    appActivationPolicy[0] = 0;
    string = 0LL;
    v12 = WindowsCreateStringReference(
            L"ApplicationMultiviewActivationPolicy",
            0x24u,
            (HSTRING_HEADER *)&appId,
            &string);
    if ( v12 < 0 )
    {
      RaiseException(v12, 1u, 0, 0LL);
      JUMPOUT(0x18015316ALL);
    }
    v14 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned char>(
                 &propertySetHelper,
                 string,
                 v13,
                 appActivationPolicy) >= 0;
    string = 0LL;
    if ( v14 && appActivationPolicy[0] )
      v8 |= 4u;
    appActivationResponse = 0;
    string = 0LL;
    v15 = WindowsCreateStringReference(L"AppActivationResponse", 0x15u, (HSTRING_HEADER *)&appId, &string);
    if ( v15 < 0 )
    {
      RaiseException(v15, 1u, 0, 0LL);
      JUMPOUT(0x180153183LL);
    }
    v17 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned char>(
                 &propertySetHelper,
                 string,
                 v16,
                 &appActivationResponse) >= 0;
    string = 0LL;
    if ( v17 )
    {
      if ( appActivationResponse )
        v8 |= 8u;
    }
    else
    {
      appActivationResponse = 0;
    }
    if ( ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
           propertySet.ptr_,
           &sourcePref,
           &sourceWindow.sourceWindow) >= 0 )
    {
      memset(&appId, 0, sizeof(appId));
      v21 = sourceWindow.sourceWindow;
      if ( !appActivationResponse )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
        appId._cchStringData = -1LL;
        appId._cchStringDataCapacity = -1LL;
        if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(v21, &appId._pszStringData) >= 0
          && CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(appId._pszStringData) < 0 )
        {
          v8 |= 2u;
        }
      }
      if ( __formal )
      {
        __formal->sourceWindow = v21;
        __formal->sourcePref = sourcePref;
        TargetViewSizePreferenceFromPropertySet = ViewSizePreferenceHelpers::GetTargetViewSizePreferenceFromPropertySet(
                                                    propertySet.ptr_,
                                                    &__formal->targetPref);
        if ( TargetViewSizePreferenceFromPropertySet < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x84u,
            "shell\\inc\\positionerpropertysethelpers.h",
            TargetViewSizePreferenceFromPropertySet);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
    }
    *viewSizePreferences = v8;
    v7 = 0;
    ptr = propertySetHelper.m_propSetInsp.ptr_;
    if ( propertySetHelper.m_propSetInsp.ptr_ )
    {
      propertySetHelper.m_propSetInsp.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  v19 = propertySet.ptr_;
  if ( propertySet.ptr_ )
  {
    propertySet.ptr_ = 0LL;
    v19->Release(v19);
  }
  return v7;
}
