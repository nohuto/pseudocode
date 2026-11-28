/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@V?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@U?$InterfaceList@UIInvocationAnimationHost@@U?$InterfaceList@UIAnimatedDismissableHost@@U?$InterfaceList@UIDismissalAnimationHost@@U?$InterfaceList@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@V?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@U?$InterfaceList@UIInvocationAnimationHost@@U?$InterfaceList@UIAnimatedDismissableHost@@U?$InterfaceList@UIDismissalAnimationHost@@U?$InterfaceList@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800619EC
 * Callers:
 *     ?Get@?$CWeakReference@VCSnapAssistViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180017990 (-Get@-$CWeakReference@VCSnapAssistViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CSnapAssistViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIImmersiveAppCrusher@@AEBU_GUID@@PEAPEAX@Z @ 0x180018D5C (-CSnapAssistViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInter.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@V?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@U?$InterfaceList@UIInvocationAnimationHost@@U?$InterfaceList@UIAnimatedDismissableHost@@U?$InterfaceList@UIDismissalAnimationHost@@U?$InterfaceList@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800619E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@V-$CMultitaskingViewHostBase@UISnapAssistViewHos.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<ISnapAssistViewHost>,Microsoft::WRL::Details::InterfaceList<IInvocationAnimationHost,Microsoft::WRL::Details::InterfaceList<IAnimatedDismissableHost,Microsoft::WRL::Details::InterfaceList<IDismissalAnimationHost,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  __int64 v8; // r10
  const GUID *v9; // rcx
  __int64 v10; // r10
  const GUID *v11; // rcx
  const GUID *v12; // rcx
  int v13; // ebx

  *a3 = 0LL;
  if ( *(_DWORD *)a2
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( !InlineIsEqualGUID((const GUID *)a2, &GUID_b63cb15a_d1aa_4a39_bc06_78e9843bf5c4)
      && !InlineIsEqualGUID(v3, &GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9) )
    {
      if ( InlineIsEqualGUID(v6, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270) )
      {
LABEL_20:
        *v4 = v8 + 8;
        goto LABEL_15;
      }
      if ( InlineIsEqualGUID(v7, &GUID_5b292bfd_6752_499b_bff1_cd8805578b96) )
      {
        *v4 = v10;
        v13 = 0;
        goto LABEL_13;
      }
      if ( !InlineIsEqualGUID(v9, &GUID_334ba746_d848_47e3_beb7_05c9254f34fc)
        && !InlineIsEqualGUID(v11, &GUID_44165396_6e38_431d_b682_2ac4077f5b3a) )
      {
        if ( !InlineIsEqualGUID(v12, &GUID_c179334c_4295_40d3_bea1_c654d965605a) )
        {
          v13 = -2147467262;
          goto LABEL_10;
        }
        goto LABEL_20;
      }
    }
    *v4 = v5;
LABEL_15:
    v13 = 0;
LABEL_10:
    if ( v13 < 0 )
      return (unsigned int)v13;
LABEL_13:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
    return (unsigned int)v13;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
