/*
 * XREFs of ?StaticPdcCallback@CSystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x18006C2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D81C (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180025130 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800B9340 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSystemStateManager::StaticPdcCallback(
        Microsoft::Diagnostics::CSystemStateManager *this,
        int a2,
        const struct _GUID *a3)
{
  __int64 v4; // r8
  int v5; // eax
  bool v6; // bl
  unsigned int v8; // eax
  const CHAR *v9; // rdx
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v11[16]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    if ( a2 == 32787 && InlineIsEqualGUID(a3, &GUID_LOW_POWER_EPOCH) )
    {
      v5 = *(_DWORD *)(v4 + 20);
      v6 = 0;
      if ( v5 )
        v6 = v5 == 1;
      if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000uLL) )
      {
        v9 = "Enter";
        if ( !v6 )
          v9 = "Exit";
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v11, v9);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129D57, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      _InterlockedExchange((volatile __int32 *)this + 32, v6);
      Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(this);
    }
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(this);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x9E,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
      (const char *)v8);
  }
  return 0LL;
}
