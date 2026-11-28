/*
 * XREFs of ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x1804CA10C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z @ 0x1804C8B90 (--$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z.c)
 *     ??$QueueTask@V_lambda_5233b5773f05dc0c4e5534bb3fd2cee8_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_5233b5773f05dc0c4e5534bb3fd2cee8_@@@Z @ 0x1804C8E30 (--$QueueTask@V_lambda_5233b5773f05dc0c4e5534bb3fd2cee8_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z @ 0x1804C976C (-ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z.c)
 *     ?OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ @ 0x1804C984C (-OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ.c)
 */

void __fastcall ShowShellInfrastuctureCriticalFailureDialog(int a1)
{
  __int64 v1; // rcx
  __int64 v2; // r9
  int v3; // eax
  int v4; // eax
  int SystemMetrics; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+34h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !byte_18070F4B0 )
  {
    v6 = a1;
    byte_18070F4B0 = 1;
    SystemMetrics = GetSystemMetrics(67);
    ShellInfraCriticalFailureProvider::CriticalFailure<unsigned int &,int>((__int64)&v6, &SystemMetrics);
    v3 = v6;
    if ( !v6 )
    {
      SystemMetrics = 0;
      SHRegGetBOOLWithREGSAM(
        HKEY_LOCAL_MACHINE,
        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
        L"LaunchUserOOBE",
        v2,
        &SystemMetrics);
      if ( SystemMetrics )
      {
        ShellInfraCriticalFailureProvider::OOBECriticalFailure();
        v4 = ExitUserOOBE();
        if ( v4 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            146LL,
            (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
            (const char *)(unsigned int)v4);
        return;
      }
      v3 = v6;
    }
    SystemMetrics = v3;
    Windows::Internal::ComTaskPool::QueueTask<_lambda_5233b5773f05dc0c4e5534bb3fd2cee8_>(v1, &SystemMetrics);
  }
}
