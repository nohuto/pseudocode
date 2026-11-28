/*
 * XREFs of _lambda_98f7da4afe670411f1bfeda033b8186d_::operator() @ 0x180164BE4
 * Callers:
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180167164 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_98f7da4afe670411f1bfeda033b8186d_::operator()(__int64 a1, __int64 a2)
{
  const wchar_t *v4; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v5; // [rsp+50h] [rbp-B8h]
  int v6; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v7; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v8; // [rsp+70h] [rbp-98h]
  _BYTE v9[8]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v10[63]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v11[16]; // [rsp+278h] [rbp+170h] BYREF

  v8 = -2LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v9,
    (__int64)L"UsageAnalyzer_ScenarioStats_2",
    0x400000000000LL,
    0,
    0,
    0);
  v4 = L"ScenarioId";
  v5 = 10LL;
  JsonBuilder::AddValue(v10, &v7, 0, (__int64)v11, (__int64)&v4, 251, 16, a2);
  v4 = L"UniqueTriggerCandidates";
  v5 = 23LL;
  JsonBuilder::AddValue(v10, &v7, 0, (__int64)v11, (__int64)&v4, 246, 4, a2 + 16);
  v4 = L"SharedTriggerCandidates";
  v5 = 23LL;
  JsonBuilder::AddValue(v10, &v7, 0, (__int64)v11, (__int64)&v4, 246, 4, a2 + 20);
  v6 = (int)*(float *)(a2 + 24);
  v4 = L"TriggerCandidateBlame";
  v5 = 21LL;
  JsonBuilder::AddValue(v10, &v7, 0, (__int64)v11, (__int64)&v4, 246, 4, (__int64)&v6);
  v4 = L"UniqueUploadedTriggers";
  v5 = 22LL;
  JsonBuilder::AddValue(v10, &v7, 0, (__int64)v11, (__int64)&v4, 246, 2, a2 + 32);
  v4 = L"SharedUploadedTriggers";
  v5 = 22LL;
  JsonBuilder::AddValue(v10, &v7, 0, (__int64)v11, (__int64)&v4, 246, 4, a2 + 20);
  v6 = (int)*(float *)(a2 + 28);
  v4 = L"UploadedTriggerBlame";
  v5 = 20LL;
  JsonBuilder::AddValue(v10, &v7, 0, (__int64)v11, (__int64)&v4, 246, 4, (__int64)&v6);
  v4 = L"TriggerCandidatesScreenOff";
  v5 = 26LL;
  JsonBuilder::AddValue(v10, &v7, 0, (__int64)v11, (__int64)&v4, 246, 2, a2 + 36);
  v4 = L"StateModelAdvances";
  v5 = 18LL;
  JsonBuilder::AddValue(v10, &v7, 0, (__int64)v11, (__int64)&v4, 246, 2, a2 + 38);
  v4 = L"Finishes";
  v5 = 8LL;
  JsonBuilder::AddValue(v10, &v7, 0, (__int64)v11, (__int64)&v4, 246, 2, a2 + 40);
  v4 = L"Escalations";
  v5 = 11LL;
  JsonBuilder::AddValue(v10, &v7, 0, (__int64)v11, (__int64)&v4, 246, 2, a2 + 42);
  v4 = L"TimeCoveredSec";
  v5 = 14LL;
  JsonBuilder::AddValue(v10, &v7, 0, (__int64)v11, (__int64)&v4, 246, 4, a1);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v9,
    1);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v9);
}
