/*
 * XREFs of ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x18058FE40
 * Callers:
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIShellLinkW@@@Z @ 0x1803E0204 (-CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAA.c)
 *     ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x1803E61A8 (-ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ.c)
 *     ?SetPinToStartOnDiscovery@CPinToStartService@@UEAAJPEBG0@Z @ 0x1803EBFC0 (-SetPinToStartOnDiscovery@CPinToStartService@@UEAAJPEBG0@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x18048F62C (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x1804A4BF4 (-ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemAr.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800CDEE0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

__int64 __fastcall CallerIdentity::GetCallerProcessImageName(LPWSTR lpExeName, PDWORD lpdwSize, unsigned int *a3)
{
  int CallingProcessHandle; // ebx
  HANDLE hProcess; // [rsp+40h] [rbp+18h] BYREF

  hProcess = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 2, &hProcess);
  if ( CallingProcessHandle < 0 )
    goto LABEL_5;
  if ( !QueryFullProcessImageNameW(hProcess, 0, lpExeName, lpdwSize) )
  {
    CallingProcessHandle = ResultFromKnownLastError();
    if ( CallingProcessHandle >= 0 )
      goto LABEL_6;
LABEL_5:
    *lpExeName = 0;
    *lpdwSize = 0;
    goto LABEL_6;
  }
  CallingProcessHandle = 0;
LABEL_6:
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hProcess);
  return (unsigned int)CallingProcessHandle;
}
