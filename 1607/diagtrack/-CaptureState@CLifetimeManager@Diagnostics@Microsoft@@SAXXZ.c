/*
 * XREFs of ?CaptureState@CLifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x180094878
 * Callers:
 *     ?DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x180080820 (-DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CLifetimeManager::CaptureState(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  int v4; // [rsp+30h] [rbp-118h] BYREF
  __int64 v5; // [rsp+38h] [rbp-110h]
  _BYTE v6[32]; // [rsp+40h] [rbp-108h] BYREF
  int *v7; // [rsp+60h] [rbp-E8h]
  __int64 v8; // [rsp+68h] [rbp-E0h]
  _BYTE pData[32]; // [rsp+70h] [rbp-D8h] BYREF
  _BYTE v10[32]; // [rsp+90h] [rbp-B8h] BYREF
  _BYTE v11[32]; // [rsp+B0h] [rbp-98h] BYREF
  _BYTE v12[32]; // [rsp+D0h] [rbp-78h] BYREF
  _BYTE v13[32]; // [rsp+F0h] [rbp-58h] BYREF
  _BYTE v14[32]; // [rsp+110h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v5 = -2LL;
  try
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B3EF, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v4 = dword_1801CF070;
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v7 = &v4;
      v8 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B39A, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)v6);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CEF90, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::CSettingsManager *))(*(_QWORD *)xmmword_1801CEF90 + 8LL))(xmmword_1801CEF90);
    }
    else if ( (unsigned int)hProvider > 3
           && (qword_1801CD860 & 0x10000) != 0
           && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B367, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)v10);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_1801CEFA8, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(char *))(*((_QWORD *)qword_1801CEFA8 + 1) + 8LL))((char *)qword_1801CEFA8 + 8);
    }
    else if ( (unsigned int)hProvider > 3
           && (qword_1801CD860 & 0x10000) != 0
           && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B334, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)v11);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CEFF0, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::CTraceManager *))(*(_QWORD *)xmmword_1801CEFF0 + 8LL))(xmmword_1801CEFF0);
    }
    else if ( (unsigned int)hProvider > 3
           && (qword_1801CD860 & 0x10000) != 0
           && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B304, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)v12);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF040 + 1, 0LL, 0LL) )
    {
      (*(void (__fastcall **)(char *))(*((_QWORD *)*(&xmmword_1801CF040 + 1) + 24) + 8LL))((char *)*(&xmmword_1801CF040 + 1) + 192);
    }
    else if ( (unsigned int)hProvider > 3
           && (qword_1801CD860 & 0x10000) != 0
           && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B2D3, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)v13);
    }
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B2B2, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)v14);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x277,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)a4);
  }
}
