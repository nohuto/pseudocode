/*
 * XREFs of ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x180022C4C
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180030C4C (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     s_SendEventsToListeners @ 0x180056EBC (s_SendEventsToListeners.c)
 *     ?_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ @ 0x1802E4084 (-_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VGridRow@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VGridRow@@@@V?$CSimpleArrayStandardCompareHelper@VGridRow@@@@V?$CSimpleArrayStandardMergeHelper@VGridRow@@@@@@QEAAJ_K0@Z @ 0x180022B7C (-_EnsureCapacity@-$CTSimpleArray@VGridRow@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VGridRow@@@@V-$CSimpl.c)
 */

__int64 __fastcall CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
        CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION> > *this,
        PENDING_DISPLAY_CHANGE_NOTIFICATION *t,
        GridRow *a3)
{
  HRESULT v4; // r9d
  unsigned __int64 celem; // rdx
  PENDING_DISPLAY_CHANGE_NOTIFICATION *v7; // r8
  Microsoft::WRL::ComPtr<IEdgeUiDeviceManager> *p_spEdgeUiDeviceManager; // rdx
  Microsoft::WRL::ComPtr<IProjectionManager> *p_spProjectionManager; // rdx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> *p_spMonitor; // rcx

  v4 = 0;
  celem = this->_celem;
  if ( celem != this->_celemCapacity
    || (v4 = CTSimpleArray<GridRow,4294967294,CTPolicyCoTaskMem<GridRow>,CSimpleArrayStandardCompareHelper<GridRow>,CSimpleArrayStandardMergeHelper<GridRow>>::_EnsureCapacity(
               (CTSimpleArray<GridRow,4294967294,CTPolicyCoTaskMem<GridRow>,CSimpleArrayStandardCompareHelper<GridRow>,CSimpleArrayStandardMergeHelper<GridRow> > *)this,
               celem + 1,
               a3),
        v4 >= 0) )
  {
    v7 = &this->_parray[this->_celem++];
    if ( v7 )
    {
      v7->_spListener.ptr_ = 0LL;
      if ( v7 != t )
      {
        v7->_spListener.ptr_ = t->_spListener.ptr_;
        t->_spListener.ptr_ = 0LL;
      }
      v7->_spEdgeUiDeviceManager.ptr_ = 0LL;
      p_spEdgeUiDeviceManager = &t->_spEdgeUiDeviceManager;
      if ( &v7->_spEdgeUiDeviceManager != &t->_spEdgeUiDeviceManager )
      {
        v7->_spEdgeUiDeviceManager = (Microsoft::WRL::ComPtr<IEdgeUiDeviceManager>)p_spEdgeUiDeviceManager->ptr_;
        p_spEdgeUiDeviceManager->ptr_ = 0LL;
      }
      v7->_spProjectionManager.ptr_ = 0LL;
      p_spProjectionManager = &t->_spProjectionManager;
      if ( &v7->_spProjectionManager != &t->_spProjectionManager )
      {
        v7->_spProjectionManager = (Microsoft::WRL::ComPtr<IProjectionManager>)p_spProjectionManager->ptr_;
        p_spProjectionManager->ptr_ = 0LL;
      }
      v7->_cConnectedOld = t->_cConnectedOld;
      p_spMonitor = &t->_spMonitor;
      v7->_cConnectedNew = t->_cConnectedNew;
      v7->_spMonitor.ptr_ = 0LL;
      if ( &v7->_spMonitor != &t->_spMonitor )
      {
        v7->_spMonitor = (Microsoft::WRL::ComPtr<IImmersiveMonitor>)p_spMonitor->ptr_;
        p_spMonitor->ptr_ = 0LL;
      }
      v7->_type = t->_type;
      v7->_changeFlags = t->_changeFlags;
      v7->_ulMonitorIdentity = t->_ulMonitorIdentity;
    }
  }
  return (unsigned int)v4;
}
