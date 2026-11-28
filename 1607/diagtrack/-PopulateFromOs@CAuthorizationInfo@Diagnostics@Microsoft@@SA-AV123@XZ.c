/*
 * XREFs of ?PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18004AF14
 * Callers:
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180017BB4 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x18004AF78 (-PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     TelGetAllAllowedTelemetryTypes @ 0x18004B3B0 (TelGetAllAllowedTelemetryTypes.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAuthorizationInfo::PopulateFromOs(__int64 a1)
{
  int AllAllowedTelemetryTypes; // eax
  const GUID *v3; // r8
  const GUID *v4; // r9
  unsigned int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  unsigned int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = 0;
  AllAllowedTelemetryTypes = TelGetAllAllowedTelemetryTypes(&v6);
  if ( AllAllowedTelemetryTypes < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      (const char *)(unsigned int)AllAllowedTelemetryTypes);
  if ( (unsigned int)hProvider > 3 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    v10 = 0;
    v8 = &v6;
    v9 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016DA6E, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Microsoft::Diagnostics::CAuthorizationInfo::PopulateFromOsInternal(a1, v6);
  return a1;
}
