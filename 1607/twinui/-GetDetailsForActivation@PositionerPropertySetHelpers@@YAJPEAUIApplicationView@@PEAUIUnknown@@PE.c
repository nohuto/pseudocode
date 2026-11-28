/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180102D50
 * Callers:
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800EC740 (-ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800EC7E0 (-InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ControlGainedForActivation@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1803811C0 (-ControlGainedForActivation@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ControlGainedForActivation@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1804FF260 (-ControlGainedForActivation@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?InitializePosition@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1804FF6C0 (-InitializePosition@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180525D60 (-ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1805261B0 (-InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800FE3F4 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x180102BFC (-GetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundati.c)
 *     ??$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x1801142E4 (--$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x180114464 (-_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIProper.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_9IApplicationViewCollection@@$BGA@AA @ 0x1801E17A0 (--_9IApplicationViewCollection@@$BGA@AA.c)
 *     ?GetTargetViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1805007C0 (-GetTargetViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundati.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180591C80 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall PositionerPropertySetHelpers::GetDetailsForActivation(
        PositionerPropertySetHelpers *this,
        struct IApplicationView *a2,
        struct IUnknown *a3,
        enum PositionerPropertySetHelpers::ActivationPropertyFlags *a4)
{
  HSTRING v4; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // ebx
  HRESULT v10; // eax
  int PropVal; // edi
  int v12; // eax
  struct Windows::Foundation::IPropertyValue *v13; // rcx
  HRESULT v14; // eax
  __int64 v15; // r8
  bool v16; // al
  HRESULT v17; // eax
  __int64 v18; // r8
  bool v19; // cl
  HWND *v20; // r9
  char v21; // al
  enum APPLICATION_VIEW_SIZE_PREFERENCE *v22; // r8
  struct IPropertyStore *v23; // rcx
  struct IPropertyStore *v24; // rcx
  __int64 v26; // rcx
  HWND v27; // rdi
  unsigned __int16 **v28; // r8
  const unsigned __int16 *v29; // rdx
  int TargetViewSizePreference; // eax
  char v31; // [rsp+28h] [rbp-39h] BYREF
  _BYTE v32[7]; // [rsp+29h] [rbp-38h] BYREF
  struct Windows::Foundation::IPropertyValue *v33; // [rsp+30h] [rbp-31h] BYREF
  struct IPropertyStore *v34; // [rsp+38h] [rbp-29h] BYREF
  struct IPropertyStore *v35; // [rsp+40h] [rbp-21h] BYREF
  int v36; // [rsp+48h] [rbp-19h] BYREF
  HWND hWnd[2]; // [rsp+50h] [rbp-11h] BYREF
  __int64 v38; // [rsp+60h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+7h] BYREF
  HSTRING string; // [rsp+80h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v38 = -2LL;
  LODWORD(a3->__vftable) = 0;
  if ( a4 )
  {
    hWnd[0] = 0LL;
    hWnd[1] = 0LL;
    *(_OWORD *)a4 = 0u;
  }
  if ( !a2 )
    return 0LL;
  v34 = 0LL;
  v7 = (**(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, struct IPropertyStore **))a2)(
         a2,
         &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
         &v34);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = 0;
    v35 = v34;
    if ( v34 )
      ((void (__fastcall *)(struct IPropertyStore *))v34->lpVtbl->AddRef)(v34);
    string = 0LL;
    v10 = WindowsCreateStringReference(L"ActivateOptionsInternal", 0x17u, &hstringHeader, &string);
    if ( v10 < 0 )
    {
      RaiseException(v10, 1u, 0, 0LL);
      v33 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    else
    {
      v4 = string;
      v33 = 0LL;
    }
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v35,
                v4,
                &v33);
    if ( PropVal >= 0 )
    {
      v12 =  IApplicationViewCollection::`vcall'{96,{flat}}(v33, &v36);
      PropVal = v12;
      if ( v12 >= 0 )
      {
        v13 = v33;
        if ( v33 )
        {
          v33 = 0LL;
          (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v13 + 16LL))(v13);
        }
        PropVal = 0;
        goto LABEL_14;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x28,
        (__int64)"internal\\Shell\\inc\\propertysethelpers.h",
        (const char *)(unsigned int)v12);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v33);
LABEL_14:
    string = 0LL;
    if ( PropVal >= 0 && (v36 & 0x1000000) != 0 )
      v9 = 1;
    v32[0] = 0;
    string = 0LL;
    v14 = WindowsCreateStringReference(L"ApplicationMultiviewActivationPolicy", 0x24u, &hstringHeader, &string);
    if ( v14 < 0 )
    {
      RaiseException(v14, 1u, 0, 0LL);
      JUMPOUT(0x18023F717LL);
    }
    v16 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned char>(&v35, string, v15, v32) >= 0;
    string = 0LL;
    if ( v16 && v32[0] )
      v9 |= 4u;
    v31 = 0;
    string = 0LL;
    v17 = WindowsCreateStringReference(L"AppActivationResponse", 0x15u, &hstringHeader, &string);
    if ( v17 < 0 )
    {
      RaiseException(v17, 1u, 0, 0LL);
      JUMPOUT(0x18023F730LL);
    }
    v19 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned char>(&v35, string, v18, &v31) < 0;
    string = 0LL;
    v21 = v31;
    if ( v19 )
      v21 = 0;
    v31 = v21;
    if ( (int)ViewSizePreferenceHelpers::GetSourceViewSizePreference(
                (ViewSizePreferenceHelpers *)v34,
                (struct Windows::Foundation::Collections::IPropertySet *)&v33,
                (enum APPLICATION_VIEW_SIZE_PREFERENCE *)hWnd,
                v20) >= 0 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v27 = hWnd[0];
      if ( !v31 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
        if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(v27, (LPWSTR *)&hstringHeader, v28) >= 0
          && (int)CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                    (struct IUnknown *)hstringHeader.Reserved.Reserved1,
                    v29) < 0 )
        {
          v9 |= 2u;
        }
      }
      if ( a4 )
      {
        *(_QWORD *)a4 = v27;
        *((_DWORD *)a4 + 2) = (_DWORD)v33;
        TargetViewSizePreference = ViewSizePreferenceHelpers::GetTargetViewSizePreference(
                                     v34,
                                     (enum PositionerPropertySetHelpers::ActivationPropertyFlags *)((char *)a4 + 12),
                                     v22);
        if ( TargetViewSizePreference < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x57,
            (__int64)"shell\\twinui\\shellpositioners\\lib\\positionerpropertysethelpers.cpp",
            (const char *)(unsigned int)TargetViewSizePreference);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    LODWORD(a3->__vftable) = v9;
    v8 = 0;
    v23 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      ((void (__fastcall *)(struct IPropertyStore *))v23->lpVtbl->Release)(v23);
    }
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1C,
    (__int64)"shell\\twinui\\shellpositioners\\lib\\positionerpropertysethelpers.cpp",
    (const char *)(unsigned int)v7);
LABEL_27:
  v24 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    ((void (__fastcall *)(struct IPropertyStore *))v24->lpVtbl->Release)(v24);
  }
  return v8;
}
