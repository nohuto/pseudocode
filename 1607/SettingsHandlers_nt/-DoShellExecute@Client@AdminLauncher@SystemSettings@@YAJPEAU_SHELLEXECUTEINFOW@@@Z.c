/*
 * XREFs of ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007F7B0
 * Callers:
 *     ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007F834 (-ExecuteAndWait@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180129600 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F910 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadAdminLauncherClientDll@Client@AdminLauncher@SystemSettings@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x18007FB28 (-LoadAdminLauncherClientDll@Client@AdminLauncher@SystemSettings@@YAJPEAPEAUHINSTANCE__@@@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800800A8 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::AdminLauncher::Client::DoShellExecute(
        SystemSettings::AdminLauncher::Client *this,
        HINSTANCE *a2)
{
  FARPROC ProcAddress; // rax
  int AdminLauncherClientDll; // eax
  unsigned int v5; // r8d
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HMODULE hModule; // [rsp+38h] [rbp+10h] BYREF

  ProcAddress = (FARPROC)`SystemSettings::AdminLauncher::Client::DoShellExecute'::`2'::doShellExecuteInternal;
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
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\common\\AdminLauncherClient.h",
        (const char *)(unsigned int)AdminLauncherClientDll,
        v7);
      __debugbreak();
    }
    ProcAddress = GetProcAddress(hModule, "DoShellExecuteInternal");
    `SystemSettings::AdminLauncher::Client::DoShellExecute'::`2'::doShellExecuteInternal = (__int64)ProcAddress;
    if ( !ProcAddress )
    {
      wil::details::in1diag3::FailFast_Hr(retaddr, a2, v5, (const char *)5, v7);
      __debugbreak();
    }
  }
  return ((__int64 (__fastcall *)(SystemSettings::AdminLauncher::Client *, HINSTANCE *))ProcAddress)(this, a2);
}
