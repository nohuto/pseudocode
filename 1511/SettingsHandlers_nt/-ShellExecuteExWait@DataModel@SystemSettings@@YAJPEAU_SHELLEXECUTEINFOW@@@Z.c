/*
 * XREFs of ?ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800435CC
 * Callers:
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBGPEAUHWND__@@@Z @ 0x1800432E8 (-OpenDialog@CLicensingPage@@QEAAJPEBGPEAUHWND__@@@Z.c)
 *     ?DoGenericAsyncWork@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18007C150 (-DoGenericAsyncWork@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetAutomaticTimeZoneUpdate@CTimeZoneLogicSingleton@@QEAAJ_N@Z @ 0x1800F45AC (-SetAutomaticTimeZoneUpdate@CTimeZoneLogicSingleton@@QEAAJ_N@Z.c)
 *     ?DoGenericAsyncWork@CSetDateTimeFlyout@DataModel@SystemSettings@@MEAAXXZ @ 0x1800F6070 (-DoGenericAsyncWork@CSetDateTimeFlyout@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800F6780 (-SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?DoGenericAsyncWork@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAXXZ @ 0x1800FDD80 (-DoGenericAsyncWork@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?_SetSetting@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@AEAAJK@Z @ 0x180173FF0 (-_SetSetting@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@AEAAJK@Z.c)
 *     ?SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801900F0 (-SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?Invoke@CPCSystemActivateWindowsLicense@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180195F50 (-Invoke@CPCSystemActivateWindowsLicense@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CPCSystemWindowsUpgradeCoreClient@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801963B0 (-Invoke@CPCSystemWindowsUpgradeCoreClient@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DoGenericAsyncWork@CJoinDomain@DataModel@SystemSettings@@UEAAXXZ @ 0x180198FC0 (-DoGenericAsyncWork@CJoinDomain@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGenericAsyncWork@CLeaveDomain@DataModel@SystemSettings@@UEAAXXZ @ 0x180199170 (-DoGenericAsyncWork@CLeaveDomain@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGenericAsyncWork@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAXXZ @ 0x180199330 (-DoGenericAsyncWork@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ1@Z @ 0x1801A982C (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ1@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ@Z @ 0x1801A9958 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ@Z.c)
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801B69A0 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801B71D0 (-Invoke@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DoGenericAsyncWork@CAddDomainAccount@DataModel@SystemSettings@@UEAAXXZ @ 0x1801D8C30 (-DoGenericAsyncWork@CAddDomainAccount@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?ExecuteUserAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEAUIUserData@@PEBG@Z @ 0x1801D9494 (-ExecuteUserAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEAUIUserData@@PEBG@Z.c)
 *     ?DoGenericAsyncWork@CAddExclusion@DataModel@SystemSettings@@UEAAXXZ @ 0x1801FC850 (-DoGenericAsyncWork@CAddExclusion@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGenericAsyncWork@CRemoveExclusion@DataModel@SystemSettings@@UEAAXXZ @ 0x1801FCA20 (-DoGenericAsyncWork@CRemoveExclusion@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGenericAsyncWork@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180200820 (-DoGenericAsyncWork@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180042F94 (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?IsPPIEditionInline@DataModel@SystemSettings@@YA_NXZ @ 0x1800431C8 (-IsPPIEditionInline@DataModel@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::ShellExecuteExWait(
        SHELLEXECUTEINFOW *this,
        struct _SHELLEXECUTEINFOW *a2)
{
  HINSTANCE *v3; // rdx
  int v4; // ebx
  signed int LastError; // eax
  HANDLE hProcess; // rcx
  DWORD ExitCode; // [rsp+30h] [rbp+8h] BYREF

  this->fMask |= 0x540u;
  this->nShow = 1;
  if ( SystemSettings::DataModel::IsPPIEditionInline((SystemSettings::DataModel *)this) )
  {
    v4 = SystemSettings::AdminLauncher::Client::DoShellExecute((SystemSettings::AdminLauncher::Client *)this, v3);
    goto LABEL_7;
  }
  if ( !ShellExecuteExW(this) )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
LABEL_7:
    if ( v4 < 0 )
      return (unsigned int)v4;
    goto LABEL_8;
  }
  v4 = 0;
LABEL_8:
  hProcess = this->hProcess;
  if ( hProcess )
  {
    WaitForSingleObject(hProcess, 0xFFFFFFFF);
    if ( GetExitCodeProcess(this->hProcess, &ExitCode) )
    {
      if ( ExitCode )
        v4 = -2147467259;
    }
    else
    {
      v4 = -2147418113;
    }
    CloseHandle(this->hProcess);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}
