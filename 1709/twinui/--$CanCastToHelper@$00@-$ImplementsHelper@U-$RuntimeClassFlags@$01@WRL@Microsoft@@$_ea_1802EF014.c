/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@V?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UIInvocationAnimationHost@@UIAnimatedDismissableHost@@UIDismissalAnimationHost@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802EF014
 * Callers:
 *     ?CSnapAssistViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIImmersiveAppCrusher@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EF768 (-CSnapAssistViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInter.c)
 *     ?Get@?$CWeakReference@VCSnapAssistViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802EFBC0 (-Get@-$CWeakReference@VCSnapAssistViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@V?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UIInvocationAnimationHost@@UIAnimatedDismissableHost@@UIDismissalAnimationHost@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802EFCA0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1802EFCA0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewHostBase<ISnapAssistViewHost>,IInvocationAnimationHost,IAnimatedDismissableHost,IDismissalAnimationHost,VirtualDesktopNotificationBase<IVirtualDesktopNotification>>::CanCastToHelper<1>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewHostBase<ISnapAssistViewHost>,IInvocationAnimationHost,IAnimatedDismissableHost,IDismissalAnimationHost,VirtualDesktopNotificationBase<IVirtualDesktopNotification> > *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r11
  const _GUID *v7; // rcx
  _DWORD *v8; // r10
  const _GUID *v10; // rcx
  _QWORD *v11; // r8
  unsigned int v12; // r9d
  __int64 v13; // r11
  const _GUID *v14; // rcx
  const _GUID *v15; // rcx
  _QWORD *v16; // r8
  __int64 v17; // r11

  if ( InlineIsEqualGUID(riid, &GUID_b63cb15a_d1aa_4a39_bc06_78e9843bf5c4)
    || InlineIsEqualGUID(v4, &GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9) )
  {
    *v5 = v6;
    return 0LL;
  }
  if ( *v8 == -1811144131
    && v8[1] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
    && v8[2] == *(_DWORD *)GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
    && v8[3] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4] )
  {
    *v5 = v6 + 8;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v7, &GUID_5b292bfd_6752_499b_bff1_cd8805578b96)
    || InlineIsEqualGUID(v10, &GUID_334ba746_d848_47e3_beb7_05c9254f34fc)
    || InlineIsEqualGUID(v14, &GUID_44165396_6e38_431d_b682_2ac4077f5b3a) )
  {
    *v11 = v13;
  }
  else if ( InlineIsEqualGUID(v15, &GUID_c179334c_4295_40d3_bea1_c654d965605a) )
  {
    *v16 = v17 + 8;
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v12;
}
