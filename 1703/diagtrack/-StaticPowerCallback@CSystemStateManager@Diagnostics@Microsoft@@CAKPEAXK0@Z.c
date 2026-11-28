/*
 * XREFs of ?StaticPowerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x180017350
 * Callers:
 *     <none>
 * Callees:
 *     Template_t @ 0x180001F80 (Template_t.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CA08 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800166BC (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?NotifyUserPresenceChange@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180026A28 (-NotifyUserPresenceChange@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800D0B44 (_TlgCreateSz.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSystemStateManager::StaticPowerCallback(
        Microsoft::Diagnostics::CSystemStateManager *this,
        int a2,
        const struct _GUID *a3,
        const GUID *a4)
{
  const struct _GUID *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r8
  bool v8; // si
  bool v9; // r14
  bool v11; // bl
  const CHAR *v12; // rdx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  const GUID *v15; // r8
  BOOL v16; // [rsp+30h] [rbp-C8h] BYREF
  BOOL v17; // [rsp+34h] [rbp-C4h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C0h]
  __int64 v19; // [rsp+40h] [rbp-B8h]
  ULONGLONG v20; // [rsp+48h] [rbp-B0h]
  char v21[32]; // [rsp+50h] [rbp-A8h] BYREF
  BOOL *v22; // [rsp+70h] [rbp-88h]
  __int64 v23; // [rsp+78h] [rbp-80h]
  BOOL *v24; // [rsp+80h] [rbp-78h]
  __int64 v25; // [rsp+88h] [rbp-70h]
  char pData[32]; // [rsp+A0h] [rbp-58h] BYREF
  char v27[16]; // [rsp+C0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v19 = -2LL;
  try
  {
    if ( a2 == 32787 )
    {
      if ( InlineIsEqualGUID(a3, &GUID_LOW_POWER_EPOCH) )
      {
        v11 = *(_DWORD *)(v6 + 20) == 1;
        if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000uLL) )
        {
          v12 = "Enter";
          if ( !v11 )
            v12 = "Exit";
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v27, v12);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CA03B, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        *((_BYTE *)this + 184) = v11;
        if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 4) != 0 )
          Template_t((__int64)v5, (const EVENT_DESCRIPTOR *)">", v11);
        Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(this);
      }
      else if ( InlineIsEqualGUID(v5, &GUID_GLOBAL_USER_PRESENCE) )
      {
        v18 = *((_QWORD *)this + 26);
        v8 = v18 & 1;
        v9 = *(_DWORD *)(v7 + 20) == 0;
        v20 = v9 | (2 * GetTickCount64());
        *((_QWORD *)this + 26) = v20;
        if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000uLL) )
        {
          v16 = v8;
          v22 = &v16;
          v23 = 4LL;
          v17 = v9;
          v24 = &v17;
          v25 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C9FDB, v15, a4, 4u, (EVENT_DATA_DESCRIPTOR *)v21);
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C568, 0LL, 0LL) )
          Microsoft::Diagnostics::CUsageAnalyzer::NotifyUserPresenceChange(xmmword_18024C568, v8, v9);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB2,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)a4);
  }
  return 0LL;
}
