/*
 * XREFs of ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18052D2F8
 * Callers:
 *     ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x1804083FC (-ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemAr.c)
 *     ?CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z @ 0x180460F44 (-CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x18052DAF4 (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18052D350 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18052D414 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCallingProcessAppId(CallerIdentity *this, unsigned __int16 **a2)
{
  int CallingProcessHandle; // ebx
  unsigned __int16 **v4; // r8
  HANDLE ProcessHandle; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  ProcessHandle = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(this, 1LL, &ProcessHandle);
  if ( CallingProcessHandle >= 0 )
    CallingProcessHandle = CallerIdentity::GetProcessAppId(ProcessHandle, this, v4);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&ProcessHandle);
  return (unsigned int)CallingProcessHandle;
}
