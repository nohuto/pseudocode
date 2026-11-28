/*
 * XREFs of ?LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1800072CC
 * Callers:
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180049994 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 * Callees:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@W4SyntheticPermission@12@_K@Z @ 0x18002D35C (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180066CEC (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CAuthorizationInfo::LogStateToSynthetic(_BYTE *a1, char a2, char a3)
{
  const wchar_t *v4; // rbx
  __int64 v5; // r9
  __int64 Src; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v7; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v8; // [rsp+58h] [rbp-B0h]
  int v9[4]; // [rsp+60h] [rbp-A8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-98h] BYREF
  __int64 v11; // [rsp+78h] [rbp-90h]
  _BYTE v12[8]; // [rsp+88h] [rbp-80h] BYREF
  int v13[30]; // [rsp+90h] [rbp-78h] BYREF
  int v14[12]; // [rsp+108h] [rbp+0h] BYREF

  v11 = -2LL;
  LOBYTE(Src) = (a2 & 4) == 0;
  v4 = L"AuthorizationInfo_Startup";
  if ( !a3 )
    v4 = L"AuthorizationInfo_RuntimeTransition";
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  LOBYTE(v5) = 1;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _BYTE, _DWORD, _QWORD))Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent)(
    v12,
    v4,
    0x800000000000LL,
    v5,
    0,
    0,
    SystemTimeAsFileTime);
  v7 = (__int64)L"TransitionFromEverythingOff";
  v8 = 27LL;
  JsonBuilder::AddValue((int)v13, (int)v9, 0, (int)v14, (__int64)&v7, 251, 1, &Src);
  v7 = (__int64)L"TransitionFromEverythingOff";
  v8 = 27LL;
  JsonBuilder::AddValue((int)v13, (int)v9, 0, (int)v14, (__int64)&v7, 251, 1, &Src);
  LOBYTE(Src) = *a1 & 1;
  v7 = (__int64)L"CanCollectAnyTelemetry";
  v8 = 22LL;
  JsonBuilder::AddValue((int)v13, (int)v9, 0, (int)v14, (__int64)&v7, 251, 1, &Src);
  LOBYTE(Src) = (*a1 & 2) != 0;
  v7 = (__int64)L"CanCollectHeartbeats";
  v8 = 20LL;
  JsonBuilder::AddValue((int)v13, (int)v9, 0, (int)v14, (__int64)&v7, 251, 1, &Src);
  LOBYTE(Src) = (*a1 & 4) != 0;
  v7 = (__int64)L"CanCollectCoreTelemetry";
  v8 = 23LL;
  JsonBuilder::AddValue((int)v13, (int)v9, 0, (int)v14, (__int64)&v7, 251, 1, &Src);
  LOBYTE(Src) = (*a1 & 8) != 0;
  v7 = (__int64)L"CanCollectOsTelemetry";
  v8 = 21LL;
  JsonBuilder::AddValue((int)v13, (int)v9, 0, (int)v14, (__int64)&v7, 251, 1, &Src);
  LOBYTE(Src) = (*a1 & 0x10) != 0;
  v7 = (__int64)L"CanReportScenarios";
  v8 = 18LL;
  JsonBuilder::AddValue((int)v13, (int)v9, 0, (int)v14, (__int64)&v7, 251, 1, &Src);
  LOBYTE(Src) = (*a1 & 0x20) != 0;
  v7 = (__int64)L"CanAddMsaToMsTelemetry";
  v8 = 22LL;
  JsonBuilder::AddValue((int)v13, (int)v9, 0, (int)v14, (__int64)&v7, 251, 1, &Src);
  LOBYTE(Src) = (*a1 & 0x40) != 0;
  v7 = (__int64)L"CanPerformTraceEscalations";
  v8 = 26LL;
  JsonBuilder::AddValue((int)v13, (int)v9, 0, (int)v14, (__int64)&v7, 251, 1, &Src);
  LOBYTE(Src) = *a1 >> 7;
  v7 = (__int64)L"CanPerformDiagnosticEscalations";
  v8 = 31LL;
  JsonBuilder::AddValue((int)v13, (int)v9, 0, (int)v14, (__int64)&v7, 251, 1, &Src);
  LOBYTE(Src) = BYTE1(*(_DWORD *)a1) & 1;
  v7 = (__int64)L"CanPerformScripting";
  v8 = 19LL;
  JsonBuilder::AddValue((int)v13, (int)v9, 0, (int)v14, (__int64)&v7, 251, 1, &Src);
  Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
    (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v12,
    1);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v12);
}
