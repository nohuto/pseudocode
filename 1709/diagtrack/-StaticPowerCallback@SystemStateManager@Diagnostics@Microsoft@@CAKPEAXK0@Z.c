/*
 * XREFs of ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x180078240
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800349C8 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800719DC (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180077E58 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     McTemplateU0t @ 0x180078D74 (McTemplateU0t.c)
 *     ?NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180167A9C (-NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::StaticPowerCallback(
        Microsoft::Diagnostics::SystemStateManager *this,
        int a2,
        const struct _GUID *a3,
        const GUID *a4)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax
  bool v8; // bl
  const CHAR *v9; // rdx
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  __int64 v12; // r8
  bool v13; // si
  bool v14; // r14
  const GUID *v15; // r8
  BOOL v17; // [rsp+30h] [rbp-B8h] BYREF
  BOOL v18; // [rsp+34h] [rbp-B4h] BYREF
  __int64 v19; // [rsp+38h] [rbp-B0h]
  __int64 v20; // [rsp+40h] [rbp-A8h]
  ULONGLONG v21; // [rsp+48h] [rbp-A0h]
  char v22[32]; // [rsp+50h] [rbp-98h] BYREF
  BOOL *v23; // [rsp+70h] [rbp-78h]
  __int64 v24; // [rsp+78h] [rbp-70h]
  BOOL *v25; // [rsp+80h] [rbp-68h]
  __int64 v26; // [rsp+88h] [rbp-60h]
  char pData[32]; // [rsp+90h] [rbp-58h] BYREF
  char v28[16]; // [rsp+B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v20 = -2LL;
  try
  {
    if ( a2 == 32787 )
    {
      if ( InlineIsEqualGUID(a3, &GUID_LOW_POWER_EPOCH) )
      {
        v7 = *(_DWORD *)(v6 + 20);
        if ( v7 )
          v8 = v7 == 1;
        else
          v8 = 0;
        if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000400uLL) )
        {
          v9 = "Enter";
          if ( !v8 )
            v9 = "Exit";
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v28, v9);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E015E, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        *((_BYTE *)this + 136) = v8;
        if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 8) != 0 )
          McTemplateU0t(v5, &Service_InConnectedStandby, v8);
        Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
      }
      else if ( InlineIsEqualGUID((const struct _GUID *)v6, &GUID_GLOBAL_USER_PRESENCE) )
      {
        v19 = *((_QWORD *)this + 20);
        v13 = v19 & 1;
        v14 = *(_DWORD *)(v12 + 20) == 0;
        v21 = v14 | (2 * GetTickCount64());
        *((_QWORD *)this + 20) = v21;
        if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000400uLL) )
        {
          v17 = v13;
          v23 = &v17;
          v24 = 4LL;
          v18 = v14;
          v25 = &v18;
          v26 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E00FE, v15, a4, 4u, (EVENT_DATA_DESCRIPTOR *)v22);
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EB38, 0LL, 0LL) )
          Microsoft::Diagnostics::UsageAnalyzer::NotifyUserPresenceChange(xmmword_18026EB38, v13, v14);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)a4);
  }
  return 0LL;
}
