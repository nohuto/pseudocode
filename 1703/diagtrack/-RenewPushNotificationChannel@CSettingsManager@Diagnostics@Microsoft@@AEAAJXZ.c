/*
 * XREFs of ?RenewPushNotificationChannel@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18002C914
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18002C64C (-ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::RenewPushNotificationChannel(
        PVOID *CallbackContext,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  PVOID v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  const GUID *v8; // r8
  __int64 result; // rax
  const struct _TlgProvider_t *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  UINT32 cData; // [rsp+20h] [rbp-B8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+38h] [rbp-A0h] BYREF
  _FILETIME v16; // [rsp+40h] [rbp-98h] BYREF
  _QWORD v17[3]; // [rsp+48h] [rbp-90h] BYREF
  char pData[32]; // [rsp+60h] [rbp-78h] BYREF
  __int64 *v19; // [rsp+80h] [rbp-58h]
  int v20; // [rsp+88h] [rbp-50h]
  int v21; // [rsp+8Ch] [rbp-4Ch]
  _FILETIME *v22; // [rsp+90h] [rbp-48h]
  int v23; // [rsp+98h] [rbp-40h]
  int v24; // [rsp+9Ch] [rbp-3Ch]
  _QWORD *v25; // [rsp+A0h] [rbp-38h]
  int v26; // [rsp+A8h] [rbp-30h]
  int v27; // [rsp+ACh] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v17[1] = -2LL;
  try
  {
    v5 = CallbackContext[105];
    if ( !v5 )
      return 0LL;
    v6 = (*(__int64 (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)v5 + 56LL))(v5, &v15);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xAF1,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v6,
        cData);
      return v7;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v16 = SystemTimeAsFileTime;
    v17[0] = v15 - 432000000000LL;
    if ( *(unsigned __int64 *)&SystemTimeAsFileTime < v15 - 432000000000LL )
      return 0LL;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v19 = &v15;
      v20 = 8;
      v21 = 0;
      v22 = &v16;
      v23 = 8;
      v24 = 0;
      v25 = v17;
      v26 = 8;
      v27 = 0;
      TlgWrite(v10, &unk_1801CB60B, v8, a4, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v11 = Microsoft::Diagnostics::CSettingsManager::ConfigurePushNotifications(CallbackContext, 0LL, (__int64)v8, a4);
    v12 = v11;
    if ( v11 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xB04,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v11,
      cData);
    result = v12;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB0A,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           (const char *)a4);
  }
  return result;
}
