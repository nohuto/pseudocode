/*
 * XREFs of ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x1804E1C80
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1802ED47C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$DoInvoke@V_lambda_d54bb12b5bf7d630760f4d9f03d0fbd2_@@@?$EventSource@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_d54bb12b5bf7d630760f4d9f03d0fbd2_@@@Z @ 0x1804DF4DC (--$DoInvoke@V_lambda_d54bb12b5bf7d630760f4d9f03d0fbd2_@@@-$EventSource@UIMiracastConnectionEvent.c)
 *     ?RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ @ 0x1804E15E4 (-RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x1804E2704 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 *     WPP_SF_lSl @ 0x1804E297C (WPP_SF_lSl.c)
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x18057CF70 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 *     IsMiracastSupportedByWlanStack @ 0x18057D520 (IsMiracastSupportedByWlanStack.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::Startup(char *CallbackContext)
{
  int AvailableDisplayInformation; // esi
  __int64 v3; // r15
  char v4; // al
  bool v5; // al
  PVOID *v6; // rcx
  PVOID *v7; // rcx
  int v8; // r9d
  bool v9; // bl
  _QWORD v11[4]; // [rsp+30h] [rbp-20h] BYREF
  bool v12; // [rsp+90h] [rbp+40h] BYREF
  __int64 v13; // [rsp+98h] [rbp+48h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+A0h] [rbp+50h] BYREF

  AvailableDisplayInformation = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (__int64)&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    (__int64)&v14);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Eu,
      &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids,
      *((_DWORD *)CallbackContext + 10));
  }
  v3 = *((_QWORD *)CallbackContext + 12);
  v12 = 0;
  WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, &v12);
  if ( v12 )
  {
    `IsSessionRemoteable'::`2'::s_fTSSession = 1;
    v4 = 1;
  }
  else
  {
    `IsSessionRemoteable'::`2'::s_fTSSession = 2;
    v4 = 0;
  }
  CallbackContext[72] = v4;
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x22u, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
    }
    *(_WORD *)(CallbackContext + 73) = 0;
    CallbackContext[75] = 0;
    DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(
      (DevicesCharmProjectionManager *)CallbackContext,
      0LL);
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Fu, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
    }
    memset(v11, 0, 24);
    AvailableDisplayInformation = GetAvailableDisplayInformation(
                                    (bool *)CallbackContext + 73,
                                    (bool *)&v13,
                                    &v12,
                                    (bool *)CallbackContext + 74);
    if ( AvailableDisplayInformation >= 0 )
    {
      v13 = 0LL;
      v5 = (int)D3DKMTNetDispQueryMiracastDisplayDeviceSupport(&v13) >= 0
        && (unsigned __int8)IsMiracastSupportedByWlanStack();
      CallbackContext[75] = v5;
      v6 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x20u, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids, v5);
          v6 = (PVOID *)WPP_GLOBAL_Control;
        }
        if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 108) & 1) != 0 && *((_BYTE *)v6 + 105) >= 4u )
          WPP_SF_lSl((TRACEHANDLE)v6[12], 0LL, CallbackContext[74]);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v11);
  }
  if ( AvailableDisplayInformation >= 0 )
  {
    if ( !*((_DWORD *)CallbackContext + 10) )
    {
      v7 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x23u, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
        v7 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( !*((_QWORD *)CallbackContext + 10) )
      {
        if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
          WPP_SF_((TRACEHANDLE)v7[12], 0x24u, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
        AvailableDisplayInformation = DevicesCharmProjectionManager::RegisterForWnfNotificationsUnderLock((PVOID *)CallbackContext);
      }
    }
    if ( AvailableDisplayInformation >= 0 )
    {
      v8 = *((_DWORD *)CallbackContext + 10) + 1;
      *((_DWORD *)CallbackContext + 10) = v8;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x25u, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids, v8);
      }
    }
  }
  v9 = *((_QWORD *)CallbackContext + 12) != v3;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x26u, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
    }
    Microsoft::WRL::EventSource<IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_d54bb12b5bf7d630760f4d9f03d0fbd2_>(
      (volatile int *)CallbackContext + 12,
      0);
  }
  return (unsigned int)AvailableDisplayInformation;
}
