/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCMultitaskingViewControllerBase@@UIVirtualDesktopItemController@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802F50F4
 * Callers:
 *     ?AllUpViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIObservableObjectArray@@PEAUIImmersiveAppCrusher@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewManagerInternal@@PEAUISnapServiceProvider@@PEAUIAppLayoutCache@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F5504 (-AllUpViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIApplicationViewSw.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMultitaskingViewControllerBase@@UIVirtualDesktopItemController@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F6B60 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1802F6B60.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewControllerBase,IVirtualDesktopItemController>::CanCastToHelper<1>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewControllerBase,IVirtualDesktopItemController> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v5; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewControllerBase,IVirtualDesktopItemController> **v6; // r8
  const _GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r11
  const _GUID *v10; // rcx
  _QWORD *v11; // r8
  int v12; // r9d
  _DWORD *v13; // r10
  __int64 v14; // r11
  int v15; // eax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopItemController> **v17; // r8
  unsigned int v18; // r9d

  if ( InlineIsEqualGUID(riid, &GUID_66ac636f_a9ef_413d_b08e_f926afaa37f9) )
  {
    *v6 = this;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v5, &GUID_0b6648de_e1d3_4143_85b5_688e52f1aab7) )
  {
    *v8 = v9;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v7, &GUID_b6197d31_183c_4b40_942b_308a66f93fde) )
  {
    *v11 = v14;
LABEL_7:
    v15 = v12;
    goto LABEL_14;
  }
  if ( *v13 == 149315515
    && v13[1] == *(_DWORD *)&GUID_08e65fbb_4eca_43c9_8c6f_c9f5aa03ba5e.Data2
    && v13[2] == *(_DWORD *)GUID_08e65fbb_4eca_43c9_8c6f_c9f5aa03ba5e.Data4
    && v13[3] == *(_DWORD *)&GUID_08e65fbb_4eca_43c9_8c6f_c9f5aa03ba5e.Data4[4] )
  {
    *v11 = v14 + 8;
    goto LABEL_7;
  }
  v15 = -2147467262;
LABEL_14:
  if ( v15 >= 0 )
    return 0LL;
  if ( InlineIsEqualGUID(v10, &GUID_bec207a4_ad29_4343_ab29_795547b768d4) )
    *v17 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopItemController>;
  else
    return (unsigned int)-2147467262;
  return v18;
}
