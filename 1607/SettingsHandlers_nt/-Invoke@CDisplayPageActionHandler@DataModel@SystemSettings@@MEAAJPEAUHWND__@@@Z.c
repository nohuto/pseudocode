/*
 * XREFs of ?Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BFAC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N@Z @ 0x1800BBB18 (-ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N@Z.c)
 *     ?ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BC084 (-ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 *     ?IdentifyMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BF488 (-IdentifyMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 *     ?LaunchAdapterProperties@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800C0A60 (-LaunchAdapterProperties@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 *     ?LaunchColorCalibration@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800C0D40 (-LaunchColorCalibration@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?SetLaunchTrigger@CDisplayDataSingleton@@QEAAX_N@Z @ 0x1800C2B78 (-SetLaunchTrigger@CDisplayDataSingleton@@QEAAX_N@Z.c)
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C4FFC (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?CcdPollAllDisplayAdapters@@YAJ_N@Z @ 0x18027F720 (-CcdPollAllDisplayAdapters@@YAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDisplayPageActionHandler::Invoke(
        SystemSettings::DataModel::CDisplayPageActionHandler *this,
        HWND a2)
{
  _RTL_CRITICAL_SECTION *Value; // rbx
  unsigned int v5; // ecx
  CDisplayDataSingleton *v6; // rcx
  unsigned __int64 v7; // rdx
  CDisplayDataSingleton *v8; // rcx
  CDisplayDataSingleton *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdi
  int TlsValue; // [rsp+30h] [rbp-38h] BYREF
  _RTL_CRITICAL_SECTION *v14[6]; // [rsp+38h] [rbp-30h] BYREF
  bool v15; // [rsp+80h] [rbp+18h] BYREF
  DWORD v16; // [rsp+88h] [rbp+20h] BYREF

  v14[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  Value = (_RTL_CRITICAL_SECTION *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = (_RTL_CRITICAL_SECTION *)&TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14[2] = Value;
  if ( Value )
    ++LODWORD(Value->DebugInfo);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * LODWORD(Value->DebugInfo);
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
        &asc_180392130[479LL - v5],
        this);
  }
  DisplayDataSingletonBase::Lock(&g_DisplayDataSingleton, v14);
  if ( byte_18044DA28 )
  {
    v6 = (CDisplayDataSingleton *)*((_QWORD *)this + 10);
    v7 = (unsigned int)(*((_DWORD *)v6 + 4) - 1);
    if ( *((_DWORD *)v6 + 4) != 1 )
    {
      if ( *((_DWORD *)v6 + 4) == 2 )
        goto LABEL_26;
      v7 = (unsigned int)(*((_DWORD *)v6 + 4) - 3);
      if ( *((_DWORD *)v6 + 4) != 3 )
      {
        if ( *((_DWORD *)v6 + 4) != 4 )
        {
          switch ( *((_DWORD *)v6 + 4) )
          {
            case 5:
              CDisplayDataSingleton::IdentifyMonitors(v6, (HWND)(unsigned int)(*((_DWORD *)v6 + 4) - 5));
              break;
            case 6:
              HIBYTE(qword_18044DA8C) = 1;
              if ( (int)CcdPollAllDisplayAdapters((bool)v6) >= 0 )
              {
                dword_18044DAC8 = (*(__int64 (__fastcall **)(struct CDisplayData *))(*(_QWORD *)qword_18044DA78 + 72LL))(qword_18044DA78);
                CDisplayDataSingleton::_AsyncLoadData((CDisplayDataSingleton *)&g_DisplayDataSingleton);
              }
              break;
            case 7:
              CDisplayDataSingleton::ConnectWireless(v6, a2);
              break;
            case 8:
              CDisplayDataSingleton::LaunchColorCalibration(v6, a2);
              break;
            case 9:
              CDisplayDataSingleton::LaunchAdapterProperties(v6, a2);
              break;
          }
          goto LABEL_29;
        }
LABEL_26:
        LOWORD(dword_18044DAC0) = 0;
        CDisplayDataSingleton::_AsyncLoadData((CDisplayDataSingleton *)&g_DisplayDataSingleton);
        BYTE4(qword_18044DA8C) = 0;
        goto LABEL_29;
      }
    }
    CDisplayDataSingleton::ApplySettings(v6, (HWND)v7, &v15);
    if ( v15 )
    {
      CDisplayDataSingleton::SetLaunchTrigger(v8, 1);
      CDisplayDataSingleton::SetLaunchTrigger(v9, 0);
    }
  }
LABEL_29:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v14);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * LODWORD(Value->DebugInfo);
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
      &asc_180392130[v11],
      this,
      0);
  }
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return 0LL;
}
