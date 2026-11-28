/*
 * XREFs of _lambda_7f98686bfcd2b6640c796aa071af5b1b_::operator() @ 0x1800DE340
 * Callers:
 *     ?LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E03D8 (-LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_7f98686bfcd2b6640c796aa071af5b1b_::operator()(char *Src, char *a2)
{
  __int64 v4; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v5; // [rsp+50h] [rbp-B8h]
  int v6; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v7; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v8; // [rsp+70h] [rbp-98h]
  void **v9; // [rsp+78h] [rbp-90h] BYREF
  int v10[66]; // [rsp+80h] [rbp-88h] BYREF
  int v11[28]; // [rsp+188h] [rbp+80h] BYREF

  v8 = -2LL;
  Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
    (__int64)&v9,
    L"UsageAnalyzer_ScenarioStats_2",
    0x400000000000LL,
    0,
    0,
    0,
    0);
  v9 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
  v4 = (__int64)L"ScenarioId";
  v5 = 10LL;
  JsonBuilder::AddValue((void **)v10, &v7, 0, (__int64)v11, (char **)&v4, 0xFBu, 0x10u, a2);
  v4 = (__int64)L"UniqueTriggerCandidates";
  v5 = 23LL;
  JsonBuilder::AddValue((void **)v10, &v7, 0, (__int64)v11, (char **)&v4, 0xF6u, 4u, a2 + 16);
  v4 = (__int64)L"SharedTriggerCandidates";
  v5 = 23LL;
  JsonBuilder::AddValue((void **)v10, &v7, 0, (__int64)v11, (char **)&v4, 0xF6u, 4u, a2 + 20);
  v6 = (int)*((float *)a2 + 6);
  v4 = (__int64)L"TriggerCandidateBlame";
  v5 = 21LL;
  JsonBuilder::AddValue((void **)v10, &v7, 0, (__int64)v11, (char **)&v4, 0xF6u, 4u, (char *)&v6);
  v4 = (__int64)L"UniqueUploadedTriggers";
  v5 = 22LL;
  JsonBuilder::AddValue((void **)v10, &v7, 0, (__int64)v11, (char **)&v4, 0xF6u, 2u, a2 + 32);
  v4 = (__int64)L"SharedUploadedTriggers";
  v5 = 22LL;
  JsonBuilder::AddValue((void **)v10, &v7, 0, (__int64)v11, (char **)&v4, 0xF6u, 4u, a2 + 20);
  v6 = (int)*((float *)a2 + 7);
  v4 = (__int64)L"UploadedTriggerBlame";
  v5 = 20LL;
  JsonBuilder::AddValue((void **)v10, &v7, 0, (__int64)v11, (char **)&v4, 0xF6u, 4u, (char *)&v6);
  v4 = (__int64)L"TriggerCandidatesScreenOff";
  v5 = 26LL;
  JsonBuilder::AddValue((void **)v10, &v7, 0, (__int64)v11, (char **)&v4, 0xF6u, 2u, a2 + 36);
  v4 = (__int64)L"StateModelAdvances";
  v5 = 18LL;
  JsonBuilder::AddValue((void **)v10, &v7, 0, (__int64)v11, (char **)&v4, 0xF6u, 2u, a2 + 38);
  v4 = (__int64)L"Finishes";
  v5 = 8LL;
  JsonBuilder::AddValue((void **)v10, &v7, 0, (__int64)v11, (char **)&v4, 0xF6u, 2u, a2 + 40);
  v4 = (__int64)L"Escalations";
  v5 = 11LL;
  JsonBuilder::AddValue((void **)v10, &v7, 0, (__int64)v11, (char **)&v4, 0xF6u, 2u, a2 + 42);
  v4 = (__int64)L"TimeCoveredSec";
  v5 = 14LL;
  JsonBuilder::AddValue((void **)v10, &v7, 0, (__int64)v11, (char **)&v4, 0xF6u, 4u, Src);
  Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
    (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v9,
    1);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v9);
}
