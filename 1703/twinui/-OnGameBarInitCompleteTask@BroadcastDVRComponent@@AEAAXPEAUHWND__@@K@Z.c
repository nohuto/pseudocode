/*
 * XREFs of ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z @ 0x1801EF308
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6___::Run @ 0x1801F0290 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6___--Run.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z @ 0x1800516B4 (--0-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180189878 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z @ 0x1801ED414 (-BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z.c)
 *     ?GameBarActivated@GameBarWatchDog@@QEAAJK@Z @ 0x1801F4240 (-GameBarActivated@GameBarWatchDog@@QEAAJK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BroadcastDVRComponent::OnGameBarInitCompleteTask(
        BroadcastDVRComponent *this,
        HWND__ *hWnd,
        unsigned int dwGamePanelPid)
{
  GameBarWatchDog *Myptr; // rbx
  unsigned int gameBarPid; // ebx
  HRESULT v8; // eax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Left; // rbx
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Right; // rax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *i; // rax
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection result; // [rsp+50h] [rbp+8h] BYREF

  std::shared_ptr<PenWorkspace::Discover::AppUsageData>::shared_ptr<PenWorkspace::Discover::AppUsageData>(
    (std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&spAppInfo,
    (const std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&this->_focusedApp.second);
  GameDVRTraceProvider::BroadcastDVRComponent_OnGameBarInitCompleteTask(hWnd, dwGamePanelPid);
  if ( spAppInfo._Ptr )
  {
    if ( spAppInfo._Ptr->hWnd == hWnd )
    {
      if ( dwGamePanelPid )
      {
        if ( dwGamePanelPid != this->_dwFocusedAppGamePanelPid )
        {
          spAppInfo._Ptr->dwGamePanelPid = dwGamePanelPid;
          this->_dwFocusedAppGamePanelPid = dwGamePanelPid;
          Myptr = this->_gameBarWatchdog._Myptr;
          if ( Myptr )
          {
            Microsoft::WRL::Wrappers::CriticalSection::Lock(&Myptr->_lock, &result);
            gameBarPid = Myptr->_gameBarPid;
            Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&result);
            if ( dwGamePanelPid != gameBarPid )
            {
              v8 = GameBarWatchDog::GameBarActivated(this->_gameBarWatchdog._Myptr, dwGamePanelPid);
              if ( v8 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  0x432u,
                  "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                  v8);
            }
          }
        }
      }
    }
    else
    {
      Left = this->_activeAppsMap._Myhead->_Left;
      while ( Left != this->_activeAppsMap._Myhead )
      {
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(
          (std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&spAppInfo,
          (const std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&Left->_Myval.second);
        if ( spAppInfo._Ptr->hWnd == hWnd )
        {
          spAppInfo._Ptr->dwGamePanelPid = dwGamePanelPid;
          break;
        }
        if ( !Left->_Isnil )
        {
          Right = Left->_Right;
          if ( Right->_Isnil )
          {
            for ( i = Left->_Parent; !i->_Isnil && Left == i->_Right; i = i->_Parent )
              Left = i;
            Left = i;
          }
          else
          {
            do
            {
              Left = Right;
              Right = Right->_Left;
            }
            while ( !Right->_Isnil );
          }
        }
      }
    }
  }
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
}
