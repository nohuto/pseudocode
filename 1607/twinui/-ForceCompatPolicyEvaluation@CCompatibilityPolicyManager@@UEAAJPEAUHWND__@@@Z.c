/*
 * XREFs of ?ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z @ 0x180103970
 * Callers:
 *     ?v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ @ 0x1800DDCC0 (-v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ.c)
 * Callees:
 *     ?GetCompatibilityPolicyType@CApplicationViewBase@@UEAAJPEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180087B80 (-GetCompatibilityPolicyType@CApplicationViewBase@@UEAAJPEAW4APPLICATION_VIEW_COMPATIBILITY_POLIC.c)
 *     ?GetViewForAppUserModelId@CApplicationViewManager@@UEAAJPEBGPEAPEAUIApplicationView@@@Z @ 0x18008A840 (-GetViewForAppUserModelId@CApplicationViewManager@@UEAAJPEBGPEAPEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800FE3F4 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180103320 (-ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180104004 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::ForceCompatPolicyEvaluation(CCompatibilityPolicyManager *this, HWND a2)
{
  unsigned __int16 **v4; // r8
  int ImmersiveAppIdFromWindow; // eax
  unsigned int v6; // ebx
  CApplicationViewManager *v7; // rbx
  __int64 (__fastcall *v8)(CApplicationViewManager *, const WCHAR *, struct IApplicationView **); // rax
  int ViewForAppUserModelId; // eax
  int updated; // eax
  __int64 (__fastcall *v11)(CApplicationViewBase *, enum APPLICATION_VIEW_COMPATIBILITY_POLICY *); // rax
  int CompatibilityPolicyType; // eax
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64, HWND, struct IApplicationView *, int); // rax
  int v15; // eax
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  HWND__ v19[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h]
  __int64 v21; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int v23; // [rsp+80h] [rbp+30h] BYREF
  CApplicationViewBase *v24; // [rsp+88h] [rbp+38h] BYREF

  *(_QWORD *)&v19[0].unused = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  v20 = -1LL;
  v21 = -1LL;
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(a2, (LPWSTR *)v19, v4);
  v6 = ImmersiveAppIdFromWindow;
  if ( ImmersiveAppIdFromWindow < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)ImmersiveAppIdFromWindow);
    goto LABEL_16;
  }
  v24 = 0LL;
  v7 = (CApplicationViewManager *)*((_QWORD *)this + 4);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v24);
  v8 = *(__int64 (__fastcall **)(CApplicationViewManager *, const WCHAR *, struct IApplicationView **))(*(_QWORD *)v7 + 64LL);
  if ( v8 == CApplicationViewManager::GetViewForAppUserModelId )
    ViewForAppUserModelId = CApplicationViewManager::GetViewForAppUserModelId(v7, *(const WCHAR **)&v19[0].unused, &v24);
  else
    ViewForAppUserModelId = v8(v7, *(const WCHAR **)&v19[0].unused, &v24);
  v6 = ViewForAppUserModelId;
  if ( ViewForAppUserModelId < 0 )
  {
    v16 = 78LL;
  }
  else
  {
    updated = CCompatibilityPolicyManager::_UpdatePolicyForView(
                (CCompatibilityPolicyManager *)((char *)this - 104),
                v24);
    v6 = updated;
    if ( updated < 0 )
    {
      v17 = (unsigned int)updated;
      v16 = 81LL;
      goto LABEL_14;
    }
    v11 = *(__int64 (__fastcall **)(CApplicationViewBase *, enum APPLICATION_VIEW_COMPATIBILITY_POLICY *))(*(_QWORD *)v24 + 224LL);
    if ( v11 == CApplicationViewBase::GetCompatibilityPolicyType )
      CompatibilityPolicyType = CApplicationViewBase::GetCompatibilityPolicyType(
                                  v24,
                                  (enum APPLICATION_VIEW_COMPATIBILITY_POLICY *)&v23);
    else
      CompatibilityPolicyType = v11(v24, (enum APPLICATION_VIEW_COMPATIBILITY_POLICY *)&v23);
    v6 = CompatibilityPolicyType;
    if ( CompatibilityPolicyType < 0 )
    {
      v16 = 85LL;
    }
    else
    {
      v13 = *((_QWORD *)this + 6);
      v14 = *(__int64 (__fastcall **)(__int64, HWND, struct IApplicationView *, int))(*(_QWORD *)v13 + 24LL);
      if ( v14 == COverrideScaling::ForceCompatPolicy )
        v15 = COverrideScaling::ForceCompatPolicy(v13, a2, v24, v23);
      else
        v15 = v14(v13, a2, v24, v23);
      v6 = v15;
      if ( v15 >= 0 )
        goto LABEL_15;
      v16 = 90LL;
    }
  }
  v17 = v6;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)v17);
LABEL_15:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v24);
LABEL_16:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  return v6;
}
