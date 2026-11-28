/*
 * XREFs of ?RenewPushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18003341C
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x180032F94 (-ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::RenewPushNotificationChannel(
        Microsoft::Diagnostics::CSettingsManager *CallbackContext,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  const GUID *v8; // r8
  __int64 result; // rax
  int v10; // eax
  unsigned int v11; // ebx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-98h] BYREF
  __int64 v13; // [rsp+38h] [rbp-90h] BYREF
  _FILETIME v14; // [rsp+40h] [rbp-88h] BYREF
  _QWORD v15[3]; // [rsp+48h] [rbp-80h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-68h] BYREF
  __int64 *v17; // [rsp+80h] [rbp-48h]
  int v18; // [rsp+88h] [rbp-40h]
  int v19; // [rsp+8Ch] [rbp-3Ch]
  _FILETIME *v20; // [rsp+90h] [rbp-38h]
  int v21; // [rsp+98h] [rbp-30h]
  int v22; // [rsp+9Ch] [rbp-2Ch]
  _QWORD *v23; // [rsp+A0h] [rbp-28h]
  int v24; // [rsp+A8h] [rbp-20h]
  int v25; // [rsp+ACh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v15[1] = -2LL;
  try
  {
    v5 = *((_QWORD *)CallbackContext + 105);
    if ( !v5 )
      return 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 56LL))(v5, &v13);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA2C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v14 = SystemTimeAsFileTime;
    v15[0] = v13 - 432000000000LL;
    if ( *(unsigned __int64 *)&SystemTimeAsFileTime < v13 - 432000000000LL )
      return 0LL;
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v17 = &v13;
      v18 = 8;
      v19 = 0;
      v20 = &v14;
      v21 = 8;
      v22 = 0;
      v23 = v15;
      v24 = 8;
      v25 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C2E4, v8, a4, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v10 = Microsoft::Diagnostics::CSettingsManager::ConfigurePushNotifications(CallbackContext, 0LL, (__int64)v8, a4);
    v11 = v10;
    if ( v10 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA3F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v10);
    result = v11;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA45,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           (const char *)a4);
  }
  return result;
}
