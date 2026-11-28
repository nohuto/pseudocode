/*
 * XREFs of ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180088340
 * Callers:
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x180082D00 (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x180092DFC (-OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180055F44 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180088288 (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?GracefullyTerminateProcess@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAJK@Z @ 0x180089F18 (-GracefullyTerminateProcess@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@Syst.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18008A568 (-IsPPIEdition@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteAndWait(
        SHELLEXECUTEINFOW *this)
{
  HINSTANCE *v2; // rdx
  int v3; // ebx
  signed int LastError; // eax
  HANDLE Event; // rsi
  const char *v6; // r9
  DWORD ProcessId; // eax
  HANDLE Handles[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD ExitCode; // [rsp+60h] [rbp+8h] BYREF
  HANDLE v12; // [rsp+68h] [rbp+10h]

  this->fMask |= 0x540u;
  this->nShow = 1;
  if ( IsPPIEdition() )
  {
    v3 = SystemSettings::AdminLauncher::Client::DoShellExecute((SystemSettings::AdminLauncher::Client *)this, v2);
  }
  else
  {
    if ( ShellExecuteExW(this) )
      goto LABEL_8;
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x21,
      (__int64)"internal\\Shell\\inc\\SettingExternalFlowUtilities.h",
      (const char *)(unsigned int)v3);
    goto LABEL_9;
  }
LABEL_8:
  v3 = 0;
LABEL_9:
  if ( v3 >= 0 )
  {
    v3 = -2147418113;
    if ( this->hProcess )
    {
      Event = CreateEventExW(0LL, L"Local\\SystemSettings_DataModel_CloseAdminFlow", 1u, 0x100000u);
      v12 = Event;
      if ( !Event )
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x31,
                 (__int64)"internal\\Shell\\inc\\SettingExternalFlowUtilities.h",
                 v6);
      Handles[0] = this->hProcess;
      Handles[1] = Event;
      if ( WaitForMultipleObjectsEx(2u, Handles, 0, 0xFFFFFFFF, 0) == 1 )
      {
        ProcessId = GetProcessId(this->hProcess);
        SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::GracefullyTerminateProcess(ProcessId);
        WaitForSingleObject(this->hProcess, 0xFFFFFFFF);
      }
      if ( GetExitCodeProcess(this->hProcess, &ExitCode) )
        v3 = ExitCode;
      CloseHandle(this->hProcess);
      if ( Event != (HANDLE)-1LL )
        CloseHandle(Event);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2B,
      (__int64)"internal\\Shell\\inc\\SettingExternalFlowUtilities.h",
      (const char *)(unsigned int)v3);
  }
  return (unsigned int)v3;
}
