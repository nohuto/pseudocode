/*
 * XREFs of ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180042F94
 * Callers:
 *     ?ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800435CC (-ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?ExecuteAdminFlow@DataModel@SystemSettings@@YAXPEAUHWND__@@PEBG@Z @ 0x1800669A4 (-ExecuteAdminFlow@DataModel@SystemSettings@@YAXPEAUHWND__@@PEBG@Z.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x18011C828 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     ?ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180183B10 (-ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004302C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadAdminLauncherClientDll@Client@AdminLauncher@SystemSettings@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x180043204 (-LoadAdminLauncherClientDll@Client@AdminLauncher@SystemSettings@@YAJPEAPEAUHINSTANCE__@@@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800437F0 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::AdminLauncher::Client::DoShellExecute(
        SystemSettings::AdminLauncher::Client *this,
        HINSTANCE *a2)
{
  __int64 (__fastcall *v2)(SystemSettings::AdminLauncher::Client *, HINSTANCE *); // rbx
  int AdminLauncherClientDll; // eax
  unsigned int v5; // r8d
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HMODULE hModule; // [rsp+38h] [rbp+10h] BYREF

  v2 = (__int64 (__fastcall *)(SystemSettings::AdminLauncher::Client *, HINSTANCE *))`SystemSettings::AdminLauncher::Client::DoShellExecute'::`2'::doShellExecuteInternal;
  if ( !`SystemSettings::AdminLauncher::Client::DoShellExecute'::`2'::doShellExecuteInternal )
  {
    hModule = 0LL;
    AdminLauncherClientDll = SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll(
                               (SystemSettings::AdminLauncher::Client *)&hModule,
                               a2);
    if ( AdminLauncherClientDll < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x5E,
        (unsigned int)"Shell\\SystemSettingsThreshold\\AdminLauncher\\inc\\AdminLauncherClient.h",
        (const char *)(unsigned int)AdminLauncherClientDll,
        v7);
      __debugbreak();
    }
    `SystemSettings::AdminLauncher::Client::DoShellExecute'::`2'::doShellExecuteInternal = (__int64)GetProcAddress(hModule, "DoShellExecuteInternal");
    v2 = (__int64 (__fastcall *)(SystemSettings::AdminLauncher::Client *, HINSTANCE *))`SystemSettings::AdminLauncher::Client::DoShellExecute'::`2'::doShellExecuteInternal;
    if ( !`SystemSettings::AdminLauncher::Client::DoShellExecute'::`2'::doShellExecuteInternal )
    {
      wil::details::in1diag3::FailFast_Hr(retaddr, a2, v5, (const char *)5, v7);
      __debugbreak();
    }
  }
  return v2(this, a2);
}
