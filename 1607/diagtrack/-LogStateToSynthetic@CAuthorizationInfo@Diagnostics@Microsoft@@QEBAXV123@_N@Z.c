/*
 * XREFs of ?LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x180038100
 * Callers:
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180017BB4 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 * Callees:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CAuthorizationInfo::LogStateToSynthetic(_BYTE *a1, char a2, char a3)
{
  const wchar_t *v4; // rbx
  __int64 v5; // rdx
  __int64 Src; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v7; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v8; // [rsp+58h] [rbp-B0h]
  __int128 v9; // [rsp+60h] [rbp-A8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-98h] BYREF
  __int64 v11; // [rsp+78h] [rbp-90h]
  _BYTE v12[8]; // [rsp+88h] [rbp-80h] BYREF
  int v13[40]; // [rsp+90h] [rbp-78h] BYREF
  int v14[14]; // [rsp+130h] [rbp+28h] BYREF

  v11 = -2LL;
  LOBYTE(Src) = (a2 & 4) == 0;
  v4 = L"AuthorizationInfo_Startup";
  if ( !a3 )
    v4 = L"AuthorizationInfo_RuntimeTransition";
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
    (__int64)v12,
    (__int64)v4,
    0x800000000000LL,
    0,
    0,
    0,
    *(_QWORD *)&SystemTimeAsFileTime);
  v7 = (__int64)L"TransitionFromEverythingOff";
  v8 = 27LL;
  JsonBuilder::AddValue((void **)v13, &v9, 0, (__int64)v14, (char **)&v7, 0xF9u, 1u, (char *)&Src);
  LOBYTE(Src) = *a1 & 1;
  v7 = (__int64)L"CanCollectAnyTelemetry";
  v8 = 22LL;
  JsonBuilder::AddValue((void **)v13, &v9, 0, (__int64)v14, (char **)&v7, 0xF9u, 1u, (char *)&Src);
  LOBYTE(Src) = (*a1 & 2) != 0;
  v7 = (__int64)L"CanCollectHeartbeats";
  v8 = 20LL;
  JsonBuilder::AddValue((void **)v13, &v9, 0, (__int64)v14, (char **)&v7, 0xF9u, 1u, (char *)&Src);
  LOBYTE(Src) = (*a1 & 4) != 0;
  v7 = (__int64)L"CanCollectCoreTelemetry";
  v8 = 23LL;
  JsonBuilder::AddValue((void **)v13, &v9, 0, (__int64)v14, (char **)&v7, 0xF9u, 1u, (char *)&Src);
  LOBYTE(Src) = (*a1 & 8) != 0;
  v7 = (__int64)L"CanCollectOsTelemetry";
  v8 = 21LL;
  JsonBuilder::AddValue((void **)v13, &v9, 0, (__int64)v14, (char **)&v7, 0xF9u, 1u, (char *)&Src);
  LOBYTE(Src) = (*a1 & 0x10) != 0;
  v7 = (__int64)L"CanReportScenarios";
  v8 = 18LL;
  JsonBuilder::AddValue((void **)v13, &v9, 0, (__int64)v14, (char **)&v7, 0xF9u, 1u, (char *)&Src);
  LOBYTE(Src) = (*a1 & 0x20) != 0;
  v7 = (__int64)L"CanAddMsaToMsTelemetry";
  v8 = 22LL;
  JsonBuilder::AddValue((void **)v13, &v9, 0, (__int64)v14, (char **)&v7, 0xF9u, 1u, (char *)&Src);
  LOBYTE(Src) = (*a1 & 0x40) != 0;
  v7 = (__int64)L"CanPerformTraceEscalations";
  v8 = 26LL;
  JsonBuilder::AddValue((void **)v13, &v9, 0, (__int64)v14, (char **)&v7, 0xF9u, 1u, (char *)&Src);
  LOBYTE(Src) = *a1 >> 7;
  v7 = (__int64)L"CanPerformDiagnosticEscalations";
  v8 = 31LL;
  JsonBuilder::AddValue((void **)v13, &v9, 0, (__int64)v14, (char **)&v7, 0xF9u, 1u, (char *)&Src);
  Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
    (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v12,
    1);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(
    (Microsoft::Diagnostics::CAsimovSyntheticEvent *)v12,
    v5);
}
