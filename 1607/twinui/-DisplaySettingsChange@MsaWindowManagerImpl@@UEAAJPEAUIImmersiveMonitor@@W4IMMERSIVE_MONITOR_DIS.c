/*
 * XREFs of ?DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18041F810
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D73D0 (-Stop@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@MonitorChangeActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18041ED38 (--$Start@$$V@MonitorChangeActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18041EFFC (--1MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ?MonitorConnectionEvent@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXPEBGI@Z @ 0x18041F9B0 (-MonitorConnectionEvent@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXPEBGI@Z.c)
 *     ?MonitorDisplayRectEvent@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x18041FA70 (-MonitorDisplayRectEvent@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ?_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ @ 0x180421930 (-_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ.c)
 *     ?_OnMonitorAdded@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180422528 (-_OnMonitorAdded@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_OnMonitorRemoved@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180422670 (-_OnMonitorRemoved@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_OnMonitorResolutionChanged@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18042276C (-_OnMonitorResolutionChanged@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MsaWindowManagerImpl::DisplaySettingsChange(__int64 a1, struct IImmersiveMonitor *a2, char a3)
{
  unsigned int v6; // ebx
  unsigned int v8; // eax
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // [rsp+20h] [rbp-E0h] BYREF
  int v12; // [rsp+24h] [rbp-DCh] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h]
  _BYTE v14[320]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v13 = -2LL;
  v6 = 0;
  if ( !*(_DWORD *)(a1 + 152) )
    return 0LL;
  MSAWindowManagerTelemetry::MonitorChangeActivity::Start<>((MSAWindowManagerTelemetry::MonitorChangeActivity *)v14);
  if ( (a3 & 0x20) == 0 )
  {
    if ( (a3 & 1) == 0 )
    {
      wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((MSAWindowManagerTelemetry::SubscribeToServicesActivity *)v14);
      goto LABEL_17;
    }
    MSAWindowManagerTelemetry::MonitorChangeActivity::MonitorDisplayRectEvent((MSAWindowManagerTelemetry::MonitorChangeActivity *)v14);
    v10 = MsaWindowManagerImpl::_OnMonitorResolutionChanged((MsaWindowManagerImpl *)(a1 - 88), a2);
    goto LABEL_15;
  }
  if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v12) >= 0 )
  {
    v11 = 0;
    v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 56) + 32LL))(*(_QWORD *)(a1 + 56), &v11);
    if ( v12 )
    {
      if ( v9 >= 0 )
        MSAWindowManagerTelemetry::MonitorChangeActivity::MonitorConnectionEvent(
          (MSAWindowManagerTelemetry::MonitorChangeActivity *)v14,
          L"MonitorAdded",
          v11);
      v10 = MsaWindowManagerImpl::_OnMonitorAdded((MsaWindowManagerImpl *)(a1 - 88), a2);
    }
    else
    {
      if ( v9 >= 0 )
        MSAWindowManagerTelemetry::MonitorChangeActivity::MonitorConnectionEvent(
          (MSAWindowManagerTelemetry::MonitorChangeActivity *)v14,
          L"MonitorRemoved",
          v11);
      v10 = MsaWindowManagerImpl::_OnMonitorRemoved((MsaWindowManagerImpl *)(a1 - 88), a2);
    }
LABEL_15:
    v6 = v10;
    goto LABEL_17;
  }
  MsaWindowManagerImpl::_CleanAndRemoveAllViews((MsaWindowManagerImpl *)(a1 - 88));
  v8 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v12);
  wil::details::in1diag3::Log_Hr(
    retaddr,
    (void *)0xD3,
    (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
    (const char *)v8);
LABEL_17:
  MSAWindowManagerTelemetry::MonitorChangeActivity::~MonitorChangeActivity((MSAWindowManagerTelemetry::MonitorChangeActivity *)v14);
  return v6;
}
