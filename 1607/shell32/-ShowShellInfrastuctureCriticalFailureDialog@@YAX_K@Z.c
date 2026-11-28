/*
 * XREFs of ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x1804CD064
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CAC00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18003F064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z @ 0x1804CC8B4 (--$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z.c)
 *     ??$QueueTask@V_lambda_131afb9990e470411a2b1060bcf43705_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_131afb9990e470411a2b1060bcf43705_@@@Z @ 0x1804CC98C (--$QueueTask@V_lambda_131afb9990e470411a2b1060bcf43705_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z @ 0x1804CCC74 (-ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z.c)
 *     ?OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ @ 0x1804CCD0C (-OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ.c)
 */

void __fastcall ShowShellInfrastuctureCriticalFailureDialog(int a1)
{
  __int64 v1; // rcx
  int v2; // eax
  int v3; // eax
  int SystemMetrics; // [rsp+30h] [rbp-18h] BYREF
  int v5; // [rsp+34h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !byte_1806C0C70 )
  {
    v5 = a1;
    byte_1806C0C70 = 1;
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
        ShellInfraCriticalFailureProvider::OOBECriticalFailure();
        v3 = ExitUserOOBE();
        if ( v3 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x92,
            (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
            (const char *)(unsigned int)v3);
        return;
      }
      v2 = v5;
    }
    SystemMetrics = v2;
    Windows::Internal::ComTaskPool::QueueTask<_lambda_131afb9990e470411a2b1060bcf43705_>(v1, &SystemMetrics);
  }
}
