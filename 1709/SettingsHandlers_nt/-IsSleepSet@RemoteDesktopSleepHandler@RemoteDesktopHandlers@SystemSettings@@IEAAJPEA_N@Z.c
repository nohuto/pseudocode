/*
 * XREFs of ?IsSleepSet@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@IEAAJPEA_N@Z @ 0x180032E74
 * Callers:
 *     ?IsChecked@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@UEAA_NXZ @ 0x180032910 (-IsChecked@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??$SleepTelemetry@_N@GetSleepStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAX$$QEA_N@Z @ 0x18002F4B8 (--$SleepTelemetry@_N@GetSleepStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetr.c)
 *     ??0?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002F8F0 (--0-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ??1GetSleepStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ @ 0x1800300E4 (--1GetSleepStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@.c)
 *     ?StartActivity@GetSleepStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x180033898 (-StartActivity@GetSleepStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Syst.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180033E38 (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::IsSleepSet(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler *this,
        bool *a2)
{
  bool v3; // di
  signed int ActiveScheme; // eax
  signed int v5; // ebx
  __int64 v6; // rdx
  signed int v7; // eax
  signed int v8; // eax
  int v10; // [rsp+48h] [rbp-C0h] BYREF
  DWORD BufferSize; // [rsp+4Ch] [rbp-BCh] BYREF
  BYTE Buffer[8]; // [rsp+50h] [rbp-B8h] BYREF
  GUID *ActivePolicyGuid; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v14[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v14,
    (__int64)"GetSleepStatusActivity");
  v14[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetSleepStatusActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetSleepStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetSleepStatusActivity *)v14);
  memset(Buffer, 0, sizeof(Buffer));
  v3 = 1;
  ActivePolicyGuid = 0LL;
  *a2 = 1;
  BufferSize = 4;
  ActiveScheme = PowerGetActiveScheme(0LL, &ActivePolicyGuid);
  v5 = ActiveScheme;
  if ( ActiveScheme > 0 )
    v5 = (unsigned __int16)ActiveScheme | 0x80070000;
  if ( v5 < 0 )
  {
    v6 = 281LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_18;
  }
  v7 = PowerReadACValue(0LL, ActivePolicyGuid, &GUID_SLEEP_SUBGROUP, &GUID_STANDBY_TIMEOUT, 0LL, Buffer, &BufferSize);
  v5 = v7;
  if ( v7 > 0 )
    v5 = (unsigned __int16)v7 | 0x80070000;
  if ( v5 < 0 )
  {
    v6 = 282LL;
    goto LABEL_13;
  }
  v8 = PowerReadACValue(
         0LL,
         ActivePolicyGuid,
         &GUID_SLEEP_SUBGROUP,
         &GUID_HIBERNATE_TIMEOUT,
         0LL,
         &Buffer[4],
         &BufferSize);
  v5 = v8;
  if ( v8 > 0 )
    v5 = (unsigned __int16)v8 | 0x80070000;
  if ( v5 < 0 )
  {
    v6 = 283LL;
    goto LABEL_13;
  }
  LocalFree(ActivePolicyGuid);
  if ( !*(_DWORD *)Buffer && !*(_DWORD *)&Buffer[4] )
    v3 = 0;
  *a2 = v3;
  LOBYTE(v10) = 0;
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetSleepStatusActivity::SleepTelemetry<bool>((__int64)&v10);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v14);
  v5 = 0;
LABEL_18:
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetSleepStatusActivity::~GetSleepStatusActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetSleepStatusActivity *)v14);
  return (unsigned int)v5;
}
