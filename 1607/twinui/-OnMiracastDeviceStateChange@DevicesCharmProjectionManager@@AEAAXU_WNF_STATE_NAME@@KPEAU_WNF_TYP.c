/*
 * XREFs of ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x1804E1054
 * Callers:
 *     ?MiracastStateChangeCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1804E1030 (-MiracastStateChangeCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     ??$DoInvoke@V_lambda_d54bb12b5bf7d630760f4d9f03d0fbd2_@@@?$EventSource@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_d54bb12b5bf7d630760f4d9f03d0fbd2_@@@Z @ 0x1804DF4DC (--$DoInvoke@V_lambda_d54bb12b5bf7d630760f4d9f03d0fbd2_@@@-$EventSource@UIMiracastConnectionEvent.c)
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x1804E0B60 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConn.c)
 *     ?IsConnectionForDisplayDevice@MiracastConnection@@QEAA_NPEBG@Z @ 0x1804E0F4C (-IsConnectionForDisplayDevice@MiracastConnection@@QEAA_NPEBG@Z.c)
 *     ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1804E25AC (-TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STA.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x1804E2704 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 *     ?UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1804E27B4 (-UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@.c)
 *     WPP_SF_SDD @ 0x1804E28E4 (WPP_SF_SDD_ea_1804E28E4.c)
 */

void __fastcall DevicesCharmProjectionManager::OnMiracastDeviceStateChange(
        DevicesCharmProjectionManager *this,
        struct _WNF_STATE_NAME a2,
        __int64 a3,
        _RTL_CRITICAL_SECTION *a4,
        const struct _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *a5)
{
  PVOID *v6; // rcx
  const struct _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *v7; // rbx
  __int64 v8; // rsi
  unsigned int v9; // eax
  __int64 v10; // r8
  bool v11; // bl
  _RTL_CRITICAL_SECTION *v12; // [rsp+58h] [rbp+20h] BYREF

  v12 = a4;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (__int64)&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    (__int64)&v12);
  v6 = (PVOID *)WPP_GLOBAL_Control;
  v7 = a5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_SDD(*((_QWORD *)WPP_GLOBAL_Control + 12), *((_DWORD *)a5 + 131), *((_DWORD *)a5 + 132));
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  v8 = *((_QWORD *)this + 12);
  if ( v8 )
  {
    if ( MiracastConnection::IsConnectionForDisplayDevice(*((MiracastConnection **)this + 12), (const WCHAR *)v7 + 2)
      && (unsigned __int8)MiracastConnection::TryUpdateState(
                            *((_QWORD *)this + 12),
                            *((unsigned int *)v7 + 131),
                            *((unsigned int *)v7 + 132)) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x33u, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
      }
      v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 48LL))(*((_QWORD *)this + 12));
      DevicesCharmProjectionManager::HandleCurrentConnectionStateChangedUnderLock((__int64)this, v9, v10);
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x34u, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
      }
      DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, 0LL);
    }
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*((_QWORD *)this + 12) )
  {
    if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 108) & 1) != 0 && *((_BYTE *)v6 + 105) >= 4u )
      WPP_SF_((TRACEHANDLE)v6[12], 0x35u, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
    DevicesCharmProjectionManager::UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock(
      this,
      (char *)v7 + 4,
      *((unsigned int *)v7 + 131),
      *((unsigned int *)v7 + 132));
  }
  v11 = *((_QWORD *)this + 12) != v8;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  if ( v11 )
    Microsoft::WRL::EventSource<IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_d54bb12b5bf7d630760f4d9f03d0fbd2_>(
      (volatile int *)this + 12,
      0);
}
