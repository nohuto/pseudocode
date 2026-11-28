/*
 * XREFs of ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x18044ECB4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D2530 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z @ 0x18044D318 (--$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z.c)
 *     FireOOBEMonitorEventWithFallback__lambda_8c5a0b57c780ec22fbfa2fa6d1dd2025___ @ 0x18044D3D4 (FireOOBEMonitorEventWithFallback__lambda_8c5a0b57c780ec22fbfa2fa6d1dd2025___.c)
 *     ??$HandleEvent@$0P@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x18044D4C0 (--$HandleEvent@$0P@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_69d266a8e4b352ccfc30616d9c52df8b___ @ 0x18044D760 (Windows--Internal--ComTaskPool--QueueTask__lambda_69d266a8e4b352ccfc30616d9c52df8b___.c)
 *     ?OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ @ 0x18044E774 (-OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ.c)
 */

void __fastcall ShowShellInfrastuctureCriticalFailureDialog(int a1)
{
  __int64 v1; // rcx
  int v2; // eax
  int v3; // ecx
  int SystemMetrics; // [rsp+30h] [rbp-18h] BYREF
  int v5; // [rsp+34h] [rbp-14h] BYREF

  if ( !byte_1805F1F94 )
  {
    v5 = a1;
    byte_1805F1F94 = 1;
    SystemMetrics = GetSystemMetrics(67);
    ShellInfraCriticalFailureProvider::CriticalFailure<unsigned int &,int>((__int64)&v5, &SystemMetrics);
    v2 = v5;
    if ( !v5 )
    {
      SystemMetrics = 0;
      SHRegGetBOOLWithREGSAM(
        HKEY_LOCAL_MACHINE,
        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
        L"LaunchUserOOBE",
        0,
        &SystemMetrics);
      if ( SystemMetrics )
      {
        ShellInfraCriticalFailureProvider::OOBECriticalFailure(v1);
        OOBE::Health::details::OOBEHealthTracker::HandleEvent<15,bool>();
        FireOOBEMonitorEventWithFallback__lambda_8c5a0b57c780ec22fbfa2fa6d1dd2025_(v3);
        return;
      }
      v2 = v5;
    }
    SystemMetrics = v2;
    Windows::Internal::ComTaskPool::QueueTask__lambda_69d266a8e4b352ccfc30616d9c52df8b___(v1, &SystemMetrics);
  }
}
