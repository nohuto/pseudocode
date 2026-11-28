/*
 * XREFs of ?LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x180073A48
 * Callers:
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 * Callees:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180008D04 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CAuthorizationInfo::LogStateToSynthetic(_BYTE *a1, int a2, char a3)
{
  const wchar_t *v5; // rdx
  int v6; // eax
  __int64 Src; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v9; // [rsp+58h] [rbp-B0h]
  __int128 v10; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v11[3]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v12; // [rsp+88h] [rbp-80h] BYREF
  int v13[66]; // [rsp+90h] [rbp-78h] BYREF
  int v14[28]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v11[1] = -2LL;
  LOBYTE(Src) = (a2 & 4) == 0;
  v5 = L"AuthorizationInfo_Startup";
  if ( !a3 )
    v5 = L"AuthorizationInfo_RuntimeTransition";
  Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(&v12, (__int64)v5, 0x800000000000LL, 0LL, 0, 1);
  v8 = (__int64)L"TransitionFromEverythingOff";
  v9 = 27LL;
  JsonBuilder::AddValue((void **)v13, &v10, 0, (__int64)v14, (char **)&v8, 0xF9u, 1u, (char *)&Src);
  LOBYTE(Src) = *a1 & 1;
  v8 = (__int64)L"CanCollectAnyTelemetry";
  v9 = 22LL;
  JsonBuilder::AddValue((void **)v13, &v10, 0, (__int64)v14, (char **)&v8, 0xF9u, 1u, (char *)&Src);
  LOBYTE(Src) = (*a1 & 2) != 0;
  v8 = (__int64)L"CanCollectHeartbeats";
  v9 = 20LL;
  JsonBuilder::AddValue((void **)v13, &v10, 0, (__int64)v14, (char **)&v8, 0xF9u, 1u, (char *)&Src);
  LOBYTE(Src) = (*a1 & 4) != 0;
  v8 = (__int64)L"CanCollectCoreTelemetry";
  v9 = 23LL;
  JsonBuilder::AddValue((void **)v13, &v10, 0, (__int64)v14, (char **)&v8, 0xF9u, 1u, (char *)&Src);
  LOBYTE(Src) = (*a1 & 8) != 0;
  v8 = (__int64)L"CanCollectOsTelemetry";
  v9 = 21LL;
  JsonBuilder::AddValue((void **)v13, &v10, 0, (__int64)v14, (char **)&v8, 0xF9u, 1u, (char *)&Src);
  LOBYTE(Src) = (*a1 & 0x10) != 0;
  v8 = (__int64)L"CanReportScenarios";
  v9 = 18LL;
  JsonBuilder::AddValue((void **)v13, &v10, 0, (__int64)v14, (char **)&v8, 0xF9u, 1u, (char *)&Src);
  LOBYTE(Src) = (*a1 & 0x20) != 0;
  v8 = (__int64)L"CanAddMsaToMsTelemetry";
  v9 = 22LL;
  JsonBuilder::AddValue((void **)v13, &v10, 0, (__int64)v14, (char **)&v8, 0xF9u, 1u, (char *)&Src);
  LOBYTE(Src) = (*a1 & 0x40) != 0;
  v8 = (__int64)L"CanPerformTraceEscalations";
  v9 = 26LL;
  JsonBuilder::AddValue((void **)v13, &v10, 0, (__int64)v14, (char **)&v8, 0xF9u, 1u, (char *)&Src);
  LOBYTE(Src) = *a1 >> 7;
  v8 = (__int64)L"CanPerformDiagnosticEscalations";
  v9 = 31LL;
  JsonBuilder::AddValue((void **)v13, &v10, 0, (__int64)v14, (char **)&v8, 0xF9u, 1u, (char *)&Src);
  LODWORD(v11[0]) = a2;
  v8 = (__int64)L"PreviousPermissions";
  v9 = 19LL;
  JsonBuilder::AddValue((void **)v13, &v10, 0, (__int64)v14, (char **)&v8, 0xF6u, 4u, (char *)v11);
  v6 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
         (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v12,
         1);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      (const char *)(unsigned int)v6);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v12);
}
