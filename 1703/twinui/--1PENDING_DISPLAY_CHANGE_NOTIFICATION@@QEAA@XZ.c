/*
 * XREFs of ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ @ 0x18003E158
 * Callers:
 *     s_SendEventsToListeners @ 0x180033C90 (s_SendEventsToListeners.c)
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAXXZ @ 0x18003DCAC (-RemoveAll@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18005C558 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     _s_SendEventsToListeners_::_1_::dtor$2 @ 0x18013AAA4 (_s_SendEventsToListeners_--_1_--dtor$2.c)
 *     _CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal_::_1_::dtor$3 @ 0x18013DFDE (_CImmersiveMonitorManager--_HandleDisplayChangeNotificationInternal_--_1_--dtor$3.c)
 *     ?_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ @ 0x180311154 (-_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ.c)
 *     _CImmersiveMonitorManager::_NotifyDuplicateMonitor_::_1_::dtor$0 @ 0x1803111C7 (_CImmersiveMonitorManager--_NotifyDuplicateMonitor_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION(
        PENDING_DISPLAY_CHANGE_NOTIFICATION *this)
{
  IImmersiveMonitor *ptr; // rcx
  IProjectionManager *v3; // rcx
  IEdgeUiDeviceManager *v4; // rcx
  IImmersiveMonitorNotificationSync *v5; // rcx

  ptr = this->_spMonitor.ptr_;
  if ( ptr )
  {
    this->_spMonitor.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->_spProjectionManager.ptr_;
  if ( v3 )
  {
    this->_spProjectionManager.ptr_ = 0LL;
    v3->Release(v3);
  }
  v4 = this->_spEdgeUiDeviceManager.ptr_;
  if ( v4 )
  {
    this->_spEdgeUiDeviceManager.ptr_ = 0LL;
    v4->Release(v4);
  }
  v5 = this->_spListener.ptr_;
  if ( this->_spListener.ptr_ )
  {
    this->_spListener.ptr_ = 0LL;
    v5->Release(v5);
  }
}
