/*
 * XREFs of _lambda_a5f91f2b7914502164ba8afb1a74fede_::operator() @ 0x18008F8AC
 * Callers:
 *     ?LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180091328 (-LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_a5f91f2b7914502164ba8afb1a74fede_::operator()(char *Src, char *a2)
{
  __int64 v4; // rdx
  __int64 v5; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v6; // [rsp+48h] [rbp-B8h]
  int v7; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v8; // [rsp+58h] [rbp-A8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-98h] BYREF
  __int64 v10; // [rsp+70h] [rbp-90h]
  _BYTE v11[8]; // [rsp+80h] [rbp-80h] BYREF
  int v12[40]; // [rsp+88h] [rbp-78h] BYREF
  int v13[14]; // [rsp+128h] [rbp+28h] BYREF

  v10 = -2LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
    (__int64)v11,
    (__int64)L"UsageAnalyzer_ScenarioStats",
    0x400000000000LL,
    0,
    0,
    0,
    *(_QWORD *)&SystemTimeAsFileTime);
  v5 = (__int64)L"ScenarioId";
  v6 = 10LL;
  JsonBuilder::AddValue((void **)v12, &v8, 0, (__int64)v13, (char **)&v5, 0xFBu, 0x10u, a2);
  v5 = (__int64)L"EventCount";
  v6 = 10LL;
  JsonBuilder::AddValue((void **)v12, &v8, 0, (__int64)v13, (char **)&v5, 0xF6u, 4u, a2 + 16);
  v5 = (__int64)L"EventCountScreenOff";
  v6 = 19LL;
  JsonBuilder::AddValue((void **)v12, &v8, 0, (__int64)v13, (char **)&v5, 0xF6u, 4u, a2 + 20);
  v7 = (int)*((float *)a2 + 6);
  v5 = (__int64)L"EventCountBlame";
  v6 = 15LL;
  JsonBuilder::AddValue((void **)v12, &v8, 0, (__int64)v13, (char **)&v5, 0xF6u, 4u, (char *)&v7);
  v5 = (__int64)L"InitialApplyTriggerFailures";
  v6 = 27LL;
  JsonBuilder::AddValue((void **)v12, &v8, 0, (__int64)v13, (char **)&v5, 0xF6u, 4u, a2 + 28);
  v5 = (__int64)L"ApplyTriggerTotal";
  v6 = 17LL;
  JsonBuilder::AddValue((void **)v12, &v8, 0, (__int64)v13, (char **)&v5, 0xF6u, 4u, a2 + 32);
  v5 = (__int64)L"TimeCoveredSec";
  v6 = 14LL;
  JsonBuilder::AddValue((void **)v12, &v8, 0, (__int64)v13, (char **)&v5, 0xF6u, 4u, Src);
  Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
    (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v11,
    1);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(
    (Microsoft::Diagnostics::CAsimovSyntheticEvent *)v11,
    v4);
}
