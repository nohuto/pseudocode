/*
 * XREFs of ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x1803F82E8
 * Callers:
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x1803F8770 (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYP.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x1803F9E90 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     ?ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CAJW4MiracastConnectionError@@@Z @ 0x1803F8E64 (-ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CAJW4MiracastConnectionError@@@Z.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x1803F9E90 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 *     WPP_SF_D @ 0x1803FA014 (WPP_SF_D_ea_1803FA014.c)
 */

void __fastcall DevicesCharmProjectionManager::HandleCurrentConnectionStateChangedUnderLock(
        DevicesCharmProjectionManager *this,
        unsigned int newState,
        const _GUID *a3)
{
  PVOID *v5; // rcx
  MiracastConnectionError v6; // ecx
  MiracastConnectionState errorOccurrenceState; // [rsp+38h] [rbp+10h] BYREF
  MiracastConnectionError error; // [rsp+40h] [rbp+18h] BYREF

  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 12), newState, a3, newState);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( newState == 4 )
  {
    if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 108) & 1) != 0 && *((_BYTE *)v5 + 105) >= 4u )
      WPP_SF_((unsigned __int64)v5[12], 0x3Fu, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
    DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, 0LL);
  }
  else if ( newState == 6 )
  {
    if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 108) & 1) != 0 && *((_BYTE *)v5 + 105) >= 4u )
      WPP_SF_((unsigned __int64)v5[12], 0x3Eu, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
    if ( !this->_fHasCurrentConnectionEnteredErrorState && !this->_iConnectedUICount )
    {
      this->_spCurrentConnection.ptr_->GetConnectionErrorDetails(
        this->_spCurrentConnection.ptr_,
        &error,
        &errorOccurrenceState);
      if ( errorOccurrenceState == MCS_CONNECTING )
        DevicesCharmProjectionManager::ShowProjectConnectionErrorToast(v6);
    }
    this->_fHasCurrentConnectionEnteredErrorState = 1;
  }
  DevicesCharmProjectionManager::CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock(this);
}
