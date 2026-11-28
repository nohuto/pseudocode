/*
 * XREFs of ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18016E888
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ @ 0x18016EAB0 (-PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ.c)
 *     ?DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18039C1D0 (-DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetHandle@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x18006EEE0 (-GetHandle@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x1800743F0 (-GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveShellNotifier::_PublishCurrentImmersiveMonitorState(CImmersiveShellNotifier *this)
{
  CImmersiveMonitorManager *v1; // rbx
  __int64 (__fastcall *v2)(CImmersiveMonitorManager *, struct IImmersiveMonitor **); // rax
  int ImmersiveProxyMonitor; // eax
  __int64 (__fastcall *v4)(CImmersiveProxyMonitor *, HMONITOR *); // rax
  int Handle; // eax
  int Buffer; // [rsp+40h] [rbp+8h] BYREF
  CImmersiveProxyMonitor *v7; // [rsp+48h] [rbp+10h] BYREF
  HMONITOR v8; // [rsp+50h] [rbp+18h] BYREF

  if ( *((_BYTE *)this + 112) )
  {
    v1 = (CImmersiveMonitorManager *)*((_QWORD *)this + 13);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    v2 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IImmersiveMonitor **))(*(_QWORD *)v1 + 64LL);
    if ( v2 == CImmersiveMonitorManager::GetImmersiveProxyMonitor )
      ImmersiveProxyMonitor = CImmersiveMonitorManager::GetImmersiveProxyMonitor(v1, &v7);
    else
      ImmersiveProxyMonitor = v2(v1, &v7);
    if ( ImmersiveProxyMonitor >= 0 )
    {
      v4 = *(__int64 (__fastcall **)(CImmersiveProxyMonitor *, HMONITOR *))(*(_QWORD *)v7 + 40LL);
      if ( v4 == CImmersiveProxyMonitor::GetHandle )
        Handle = CImmersiveProxyMonitor::GetHandle(v7, &v8);
      else
        Handle = v4(v7, &v8);
      if ( Handle >= 0 )
      {
        Buffer = (int)v8;
        RtlPublishWnfStateData(WNF_IMSN_IMMERSIVEMONITORCHANGED, 0LL, &Buffer, 4u, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
}
