/*
 * XREFs of ?_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ @ 0x180311154
 * Callers:
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x18005D5F8 (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 * Callees:
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x18003DD10 (--$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTI.c)
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ @ 0x18003E158 (--1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveMonitorManager::_NotifyDuplicateMonitor(CImmersiveMonitorManager *this)
{
  IProjectionManager *ptr; // rcx
  GridRow *v3; // r8
  PENDING_DISPLAY_CHANGE_NOTIFICATION t; // [rsp+28h] [rbp-40h] BYREF

  ptr = this->_spProjectionManager.ptr_;
  if ( ptr )
  {
    *(_OWORD *)&t._spListener.ptr_ = 0LL;
    t._spProjectionManager.ptr_ = ptr;
    ptr->AddRef(ptr);
    t._spMonitor.ptr_ = 0LL;
    t._type = MNT_ADDED_DUPLICATE;
    t._changeFlags = IMDCF_UNKNOWN;
    t._ulMonitorIdentity = 0;
    CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
      &this->_rgPendingNotifications,
      &t,
      v3);
    PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION(&t);
  }
}
