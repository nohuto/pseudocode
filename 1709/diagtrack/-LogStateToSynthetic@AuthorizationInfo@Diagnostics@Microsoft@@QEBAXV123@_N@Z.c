/*
 * XREFs of ?LogStateToSynthetic@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x180091774
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180034F04 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AuthorizationInfo::LogStateToSynthetic(_BYTE *a1, int a2, char a3)
{
  const wchar_t *v5; // rdx
  int v6; // eax
  __int64 v7; // [rsp+48h] [rbp-C0h] BYREF
  int v8[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v9; // [rsp+58h] [rbp-B0h]
  _BYTE v10[16]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v11[3]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v12[8]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v13[504]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v14[16]; // [rsp+288h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v11[1] = -2LL;
  LOBYTE(v7) = (a2 & 4) == 0;
  v5 = L"AuthorizationInfo_Startup";
  if ( !a3 )
    v5 = L"AuthorizationInfo_RuntimeTransition";
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v12, v5, 0x800000000000LL, 0LL, 0, 1);
  *(_QWORD *)v8 = L"TransitionFromEverythingOff";
  v9 = 27LL;
  JsonBuilder::AddValue((unsigned int)v13, (unsigned int)v10, 0, (unsigned int)v14, (__int64)v8, 249, 1, (__int64)&v7);
  LOBYTE(v7) = *a1 & 1;
  *(_QWORD *)v8 = L"CanCollectAnyTelemetry";
  v9 = 22LL;
  JsonBuilder::AddValue((unsigned int)v13, (unsigned int)v10, 0, (unsigned int)v14, (__int64)v8, 249, 1, (__int64)&v7);
  LOBYTE(v7) = (*a1 & 2) != 0;
  *(_QWORD *)v8 = L"CanCollectHeartbeats";
  v9 = 20LL;
  JsonBuilder::AddValue((unsigned int)v13, (unsigned int)v10, 0, (unsigned int)v14, (__int64)v8, 249, 1, (__int64)&v7);
  LOBYTE(v7) = (*a1 & 4) != 0;
  *(_QWORD *)v8 = L"CanCollectCoreTelemetry";
  v9 = 23LL;
  JsonBuilder::AddValue((unsigned int)v13, (unsigned int)v10, 0, (unsigned int)v14, (__int64)v8, 249, 1, (__int64)&v7);
  LOBYTE(v7) = (*a1 & 8) != 0;
  *(_QWORD *)v8 = L"CanCollectOsTelemetry";
  v9 = 21LL;
  JsonBuilder::AddValue((unsigned int)v13, (unsigned int)v10, 0, (unsigned int)v14, (__int64)v8, 249, 1, (__int64)&v7);
  LOBYTE(v7) = (*a1 & 0x10) != 0;
  *(_QWORD *)v8 = L"CanReportScenarios";
  v9 = 18LL;
  JsonBuilder::AddValue((unsigned int)v13, (unsigned int)v10, 0, (unsigned int)v14, (__int64)v8, 249, 1, (__int64)&v7);
  LOBYTE(v7) = (*a1 & 0x20) != 0;
  *(_QWORD *)v8 = L"CanAddMsaToMsTelemetry";
  v9 = 22LL;
  JsonBuilder::AddValue((unsigned int)v13, (unsigned int)v10, 0, (unsigned int)v14, (__int64)v8, 249, 1, (__int64)&v7);
  LOBYTE(v7) = (*a1 & 0x40) != 0;
  *(_QWORD *)v8 = L"CanPerformTraceEscalations";
  v9 = 26LL;
  JsonBuilder::AddValue((unsigned int)v13, (unsigned int)v10, 0, (unsigned int)v14, (__int64)v8, 249, 1, (__int64)&v7);
  LOBYTE(v7) = *a1 >> 7;
  *(_QWORD *)v8 = L"CanPerformDiagnosticEscalations";
  v9 = 31LL;
  JsonBuilder::AddValue((unsigned int)v13, (unsigned int)v10, 0, (unsigned int)v14, (__int64)v8, 249, 1, (__int64)&v7);
  LOBYTE(v7) = (*(_DWORD *)a1 & 0x400) != 0;
  *(_QWORD *)v8 = L"CanCollectWindowsAnalyticsEvents";
  v9 = 32LL;
  JsonBuilder::AddValue((unsigned int)v13, (unsigned int)v10, 0, (unsigned int)v14, (__int64)v8, 249, 1, (__int64)&v7);
  LODWORD(v11[0]) = a2;
  *(_QWORD *)v8 = L"PreviousPermissions";
  v9 = 19LL;
  JsonBuilder::AddValue((unsigned int)v13, (unsigned int)v10, 0, (unsigned int)v14, (__int64)v8, 246, 4, (__int64)v11);
  v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v12,
         1);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      378LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      (const char *)(unsigned int)v6);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v12);
}
