/*
 * XREFs of ?InternalRelease@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x1801900B4
 * Callers:
 *     ?Hide@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800126D0 (-Hide@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x180019F10 (-DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?InvokeAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x18001A060 (-InvokeAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 *     ??4MonitorFrame@@QEAAAEAU0@AEBU0@@Z @ 0x18001ACC8 (--4MonitorFrame@@QEAAAEAU0@AEBU0@@Z.c)
 *     ??4MonitorFrame@@QEAAAEAU0@$$QEAU0@@Z @ 0x18001AD3C (--4MonitorFrame@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x18001ADF4 (--1MonitorFrame@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18001B680 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ??$?4UIFrameLevelAnimationCoordinator@@@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIFrameLevelAnimationCoordinator@@@12@@Z @ 0x18001B6D8 (--$-4UIFrameLevelAnimationCoordinator@@@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEA.c)
 *     ?_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ @ 0x1800228E8 (-_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ.c)
 *     ?Show@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800A1710 (-Show@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x180141F40 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1801421CC (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     ??4?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAnimationCoordinator@@@Z @ 0x180190120 (--4-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAnimationCoordinator@@@Z.c)
 *     ?ItemOperationBegin@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@W4ObservableArrayOperation@@PEAUIObservableItem@@@Z @ 0x18042EFC0 (-ItemOperationBegin@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@W4ObservableArrayOperation.c)
 *     ?ItemOperationEnd@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@W4ObservableArrayOperation@@PEAUIObservableItem@@@Z @ 0x18042F060 (-ItemOperationEnd@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@W4ObservableArrayOperation@@.c)
 *     ?ItemRemoved@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18042F0E0 (-ItemRemoved@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z.c)
 *     ?ItemAdded@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18043A780 (-ItemAdded@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem.c)
 *     ?ItemRemoved@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18043A8E0 (-ItemRemoved@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableIt.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAnimationCoordinator>::InternalRelease(__int64 *a1)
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
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<MultitaskingViewInvocationAnimationCoordinator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<MultitaskingViewInvocationAnimationCoordinator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v3,
               (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<MultitaskingViewInvocationAnimationCoordinator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    }
    else if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v3,
               (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    }
    else if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<MultitaskingViewDismissalAnimationCoordinator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<MultitaskingViewDismissalAnimationCoordinator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v3,
               (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<MultitaskingViewDismissalAnimationCoordinator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    }
    else
    {
      return v4();
    }
  }
  return result;
}
