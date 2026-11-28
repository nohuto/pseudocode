/*
 * XREFs of ?RenewPushNotificationChannel@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008DF88
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z @ 0x180080220 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?ConfigurePushNotifications@SettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18007DBDC (-ConfigurePushNotifications@SettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::RenewPushNotificationChannel(
        Microsoft::Diagnostics::SettingsManager *this,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 result; // rax
  const GUID *v9; // r8
  const struct _TlgProvider_t *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-98h] BYREF
  __int64 v14; // [rsp+38h] [rbp-90h] BYREF
  _FILETIME v15; // [rsp+40h] [rbp-88h] BYREF
  _QWORD v16[3]; // [rsp+48h] [rbp-80h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-68h] BYREF
  __int64 *v18; // [rsp+80h] [rbp-48h]
  int v19; // [rsp+88h] [rbp-40h]
  int v20; // [rsp+8Ch] [rbp-3Ch]
  _FILETIME *v21; // [rsp+90h] [rbp-38h]
  int v22; // [rsp+98h] [rbp-30h]
  int v23; // [rsp+9Ch] [rbp-2Ch]
  _QWORD *v24; // [rsp+A0h] [rbp-28h]
  int v25; // [rsp+A8h] [rbp-20h]
  int v26; // [rsp+ACh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v16[1] = -2LL;
  try
  {
    v5 = *((_QWORD *)this + 109);
    if ( !v5 )
      goto LABEL_11;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 56LL))(v5, &v14);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xC1C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v15 = SystemTimeAsFileTime;
    v16[0] = v14 - 432000000000LL;
    if ( *(unsigned __int64 *)&SystemTimeAsFileTime < v14 - 432000000000LL )
      goto LABEL_11;
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    {
      v18 = &v14;
      v19 = 8;
      v20 = 0;
      v21 = &v15;
      v22 = 8;
      v23 = 0;
      v24 = v16;
      v25 = 8;
      v26 = 0;
      TlgWrite(v10, &unk_1801E0A63, v9, a4, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v11 = Microsoft::Diagnostics::SettingsManager::ConfigurePushNotifications(this, 0LL, v9, a4);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xC2F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v11);
      result = v12;
    }
    else
    {
LABEL_11:
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC35,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           (const char *)a4);
  }
  return result;
}
