/*
 * XREFs of ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B2F90
 * Callers:
 *     ??1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ @ 0x18001142C (--1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ.c)
 *     ??_ECScrollButtonContainer@@UEAAPEAXI@Z @ 0x180014000 (--_ECScrollButtonContainer@@UEAAPEAXI@Z.c)
 *     ?BeginAnimation@CMultitaskingViewFrame@@UEAAJPEAUIFrameLevelAnimationCoordinator@@@Z @ 0x180015870 (-BeginAnimation@CMultitaskingViewFrame@@UEAAJPEAUIFrameLevelAnimationCoordinator@@@Z.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800166FC (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?UnregisterForFilterChanges@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIWeakReference@WeakReference@@@Z @ 0x180025510 (-UnregisterForFilterChanges@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIWeakReference@WeakRef.c)
 *     ?RegisterForFilterChanges@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIWeakReference@WeakReference@@@Z @ 0x180025570 (-RegisterForFilterChanges@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIWeakReference@WeakRefer.c)
 *     ??_EAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAPEAXI@Z @ 0x180035040 (--_EAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAPEAXI@Z.c)
 *     ??$RemoveEx@VComPtrCompareHelper@@@?$CTSimpleArray@V?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@@@@@QEAAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@PEA_K@Z @ 0x18004257C (--$RemoveEx@VComPtrCompareHelper@@@-$CTSimpleArray@V-$ComPtr@UIWeakReference@WeakReference@@@WRL.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakReference@@@Z @ 0x1800B2FC8 (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakRe.c)
 *     ??1AltEscHotkeyHandler@@MEAA@XZ @ 0x180139700 (--1AltEscHotkeyHandler@@MEAA@XZ.c)
 *     ?Destroy@CMultitaskingViewControllerBase@@UEAAXXZ @ 0x18013B0E0 (-Destroy@CMultitaskingViewControllerBase@@UEAAXXZ.c)
 *     ??1CMultitaskingViewControllerBase@@QEAA@XZ @ 0x18013B0F0 (--1CMultitaskingViewControllerBase@@QEAA@XZ.c)
 *     ??_GCGridTelemetryController@@UEAAPEAXI@Z @ 0x18013CB20 (--_GCGridTelemetryController@@UEAAPEAXI@Z.c)
 *     ??1CMultitaskingViewFrame@@UEAA@XZ @ 0x18013D7B8 (--1CMultitaskingViewFrame@@UEAA@XZ.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewFrame@@QEAAJW4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@PEAUISwitchThumbnailDeviceManager@@PEAUIElementFactory@@PEAUISwitchItemController@@PEAUIVirtualDesktopElementFactory@@PEAUIFrameLevelAnimationCoordinator@@@Z @ 0x18013E4A4 (-RuntimeClassInitialize@CMultitaskingViewFrame@@QEAAJW4MultitaskingViewControlFlags@@AEBUMultita.c)
 *     ??_GVirtualDesktopThumbnailWindowFilter@@UEAAPEAXI@Z @ 0x18014BA00 (--_GVirtualDesktopThumbnailWindowFilter@@UEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VAccessibleElementBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180434610 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VAccessibleElementBase@@VNil@Details@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v3,
               (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      return v4();
  }
  return result;
}
