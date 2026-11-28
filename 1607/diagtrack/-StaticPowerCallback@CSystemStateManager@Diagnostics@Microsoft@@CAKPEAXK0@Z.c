/*
 * XREFs of ?StaticPowerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1800466D0
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180017534 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NotifyUserPresenceChange@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x18002286C (-NotifyUserPresenceChange@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180046854 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     Template_t @ 0x180048384 (Template_t.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1800852A0 (_TlgCreateSz.c)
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
  unsigned __int8 v8; // si
  unsigned __int8 v9; // r14
  const GUID *v10; // r8
  bool v12; // bl
  const CHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  int v16; // [rsp+30h] [rbp-B8h] BYREF
  int v17; // [rsp+34h] [rbp-B4h] BYREF
  __int64 v18; // [rsp+38h] [rbp-B0h]
  __int64 v19; // [rsp+40h] [rbp-A8h]
  _BYTE v20[32]; // [rsp+50h] [rbp-98h] BYREF
  int *v21; // [rsp+70h] [rbp-78h]
  __int64 v22; // [rsp+78h] [rbp-70h]
  int *v23; // [rsp+80h] [rbp-68h]
  __int64 v24; // [rsp+88h] [rbp-60h]
  _BYTE pData[32]; // [rsp+90h] [rbp-58h] BYREF
  _BYTE v26[16]; // [rsp+B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v19 = -2LL;
  try
  {
    if ( a2 == 32787 )
    {
      if ( (unsigned int)InlineIsEqualGUID(a3, &GUID_LOW_POWER_EPOCH) )
      {
        v12 = *(_DWORD *)(v6 + 20) == 1;
        if ( (unsigned int)hProvider > 3
          && (qword_1801CD860 & 0x200000000LL) != 0
          && (qword_1801CD868 & 0x200000000LL) == qword_1801CD868 )
        {
          v13 = "Enter";
          if ( *(_DWORD *)(v6 + 20) != 1 )
            v13 = "Exit";
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v26, v13);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016BBE0, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        *((_BYTE *)this + 160) = v12;
        if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 4) != 0 )
          Template_t(v5, &Service_InConnectedStandby, v12);
        Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(this);
      }
      else if ( (unsigned int)InlineIsEqualGUID(v5, &GUID_GLOBAL_USER_PRESENCE) )
      {
        v18 = *((_QWORD *)this + 22);
        v8 = v18 & 1;
        v9 = *(_DWORD *)(v7 + 20) == 0;
        *((_QWORD *)this + 22) = ((v18 ^ v9) & 1 ^ v18) & 1 | (2 * GetTickCount64());
        if ( (unsigned int)hProvider > 3
          && (qword_1801CD860 & 0x200000000LL) != 0
          && (qword_1801CD868 & 0x200000000LL) == qword_1801CD868 )
        {
          v16 = v8;
          v21 = &v16;
          v22 = 4LL;
          v17 = v9;
          v23 = &v17;
          v24 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016BB80, v10, a4, 4u, (EVENT_DATA_DESCRIPTOR *)v20);
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF040 + 1, 0LL, 0LL) )
          Microsoft::Diagnostics::CUsageAnalyzer::NotifyUserPresenceChange(*(&xmmword_1801CF040 + 1), v8, v9);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)a4);
  }
  return 0LL;
}
