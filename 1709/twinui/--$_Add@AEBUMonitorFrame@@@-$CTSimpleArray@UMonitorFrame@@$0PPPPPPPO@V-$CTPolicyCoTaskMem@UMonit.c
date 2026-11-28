/*
 * XREFs of ??$_Add@AEBUMonitorFrame@@@?$CTSimpleArray@UMonitorFrame@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMonitorFrame@@@@V?$CSimpleArrayStandardCompareHelper@UMonitorFrame@@@@V?$CSimpleArrayStandardMergeHelper@UMonitorFrame@@@@@@QEAAJAEBUMonitorFrame@@PEA_K@Z @ 0x1802EAC9C
 * Callers:
 *     ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802EDF4C (-_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QEAAJ_K0@Z @ 0x1802A8174 (-_EnsureCapacity@-$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UIHM_NO.c)
 */

__int64 __fastcall CTSimpleArray<MonitorFrame,4294967294,CTPolicyCoTaskMem<MonitorFrame>,CSimpleArrayStandardCompareHelper<MonitorFrame>,CSimpleArrayStandardMergeHelper<MonitorFrame>>::_Add<MonitorFrame const &>(
        CTSimpleArray<MonitorFrame,4294967294,CTPolicyCoTaskMem<MonitorFrame>,CSimpleArrayStandardCompareHelper<MonitorFrame>,CSimpleArrayStandardMergeHelper<MonitorFrame> > *this,
        const MonitorFrame *t,
        VirtualDesktopWindowMoveManager::PendingMove *a3)
{
  int v4; // edi
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v7; // rbx
  ISwitchItemFilteredCollection *ptr; // rcx

  v4 = 0;
  celem = this->_celem;
  if ( celem != this->_celemCapacity
    || (v4 = CTSimpleArray<IHM_NOTIFICATION_DATA,4294967294,CTPolicyCoTaskMem<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardCompareHelper<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardMergeHelper<IHM_NOTIFICATION_DATA>>::_EnsureCapacity(
               (CTSimpleArray<VirtualDesktopWindowMoveManager::PendingMove,4294967294,CTPolicyCoTaskMem<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardCompareHelper<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardMergeHelper<VirtualDesktopWindowMoveManager::PendingMove> > *)this,
               celem + 1,
               a3),
        v4 >= 0) )
  {
    v7 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_parray[this->_celem++];
    if ( v7 )
    {
      v7->ptr_ = (IAppLayoutItem *)t->spMonitor.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v7);
      v7[1].ptr_ = (IAppLayoutItem *)t->spFrame.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v7 + 1);
      ptr = t->spFilteredItemsByMonitor.ptr_;
      v7[2].ptr_ = (IAppLayoutItem *)ptr;
      if ( ptr )
        ptr->AddRef(ptr);
      v7[3].ptr_ = (IAppLayoutItem *)t->spInvokeDismissAnimationCoordinator.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v7 + 3);
    }
  }
  return (unsigned int)v4;
}
