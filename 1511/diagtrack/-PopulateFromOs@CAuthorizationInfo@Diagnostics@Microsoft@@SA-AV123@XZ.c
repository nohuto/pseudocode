/*
 * XREFs of ?PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18007F25C
 * Callers:
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180049994 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x18007F2D4 (-PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     TelGetAllAllowedTelemetryTypes @ 0x18007F640 (TelGetAllAllowedTelemetryTypes.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z @ 0x1800BA528 (-IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z.c)
 *     ?PopulateFromLegacyOs@CAuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@XZ @ 0x1800BE0A0 (-PopulateFromLegacyOs@CAuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAuthorizationInfo::PopulateFromOs(__int64 a1)
{
  int AllAllowedTelemetryTypes; // eax
  const struct _TlgProvider_t *v4; // rcx
  unsigned int v5; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  unsigned int *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5 = 0;
  if ( Microsoft::Diagnostics::Utils::IsWinVerOrGreater(0xAu, 0) )
  {
    AllAllowedTelemetryTypes = TelGetAllAllowedTelemetryTypes(&v5);
    if ( AllAllowedTelemetryTypes < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x22,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\authorizationinfo.cpp",
        (const char *)(unsigned int)AllAllowedTelemetryTypes);
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v9 = 0;
      v7 = &v5;
      v8 = 4;
      TlgWrite(v4, &unk_180129A27, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    Microsoft::Diagnostics::CAuthorizationInfo::PopulateFromOsInternal(a1, v5);
  }
  else
  {
    Microsoft::Diagnostics::CAuthorizationInfo::PopulateFromLegacyOs(a1);
  }
  return a1;
}
