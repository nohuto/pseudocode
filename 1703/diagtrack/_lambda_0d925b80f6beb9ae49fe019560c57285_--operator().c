/*
 * XREFs of _lambda_0d925b80f6beb9ae49fe019560c57285_::operator() @ 0x18005B240
 * Callers:
 *     ?UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18003A7F0 (-UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     wil::details::ScopeExitFn__lambda_0d925b80f6beb9ae49fe019560c57285___::_ScopeExitFn__lambda_0d925b80f6beb9ae49fe019560c57285___ @ 0x1800CBE68 (wil--details--ScopeExitFn__lambda_0d925b80f6beb9ae49fe019560c57285___--_ScopeExitFn__lambda_0d92.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@6@@Z @ 0x18005B5EC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_0d925b80f6beb9ae49fe019560c57285_::operator()(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  int v5; // [rsp+28h] [rbp-E0h]
  __int64 v6; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v7; // [rsp+50h] [rbp-B8h]
  _QWORD Src[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v9[8]; // [rsp+68h] [rbp-A0h] BYREF
  int v10[8]; // [rsp+A8h] [rbp-60h] BYREF
  void **v11; // [rsp+C8h] [rbp-40h] BYREF
  int v12[66]; // [rsp+D0h] [rbp-38h] BYREF
  int v13[28]; // [rsp+1D8h] [rbp+D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+158h]

  Src[1] = -2LL;
  std::wstring::wstring((const void **)v10, L"*.xml");
  v9[0] = off_18019B920;
  v9[7] = v9;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(*(void **)a1, v10);
  std::wstring::_Tidy_deallocate_only((__int64)v10);
  if ( **(_DWORD **)(a1 + 8) )
  {
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v11,
      L"ScenarioManager_SoftLandingUpdateCampaignFailed",
      0x400000000000LL,
      0,
      0,
      0,
      0);
    v11 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
    LODWORD(Src[0]) = **(_DWORD **)(a1 + 8);
    v6 = (__int64)L"FailureSite";
    v7 = 11LL;
    JsonBuilder::AddValue((void **)v12, v10, 0, (__int64)v13, (char **)&v6, 0xF6u, 4u, (char *)Src);
    v2 = *(__int64 **)(a1 + 16);
    if ( (unsigned __int64)v2[3] >= 8 )
      v2 = (__int64 *)*v2;
    v6 = (__int64)L"FailedToVerifyTrustFiles";
    v7 = 24LL;
    v3 = -1LL;
    do
      ++v3;
    while ( *((_WORD *)v2 + v3) );
    JsonBuilder::AddValue((void **)v12, v10, 0, (__int64)v13, (char **)&v6, 0xF5u, 2 * v3, (char *)v2);
    v6 = (__int64)L"HRESULT";
    v7 = 7LL;
    JsonBuilder::AddValue((void **)v12, v10, 0, (__int64)v13, (char **)&v6, 0xF7u, 4u, *(char **)(a1 + 24));
    v4 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
           (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v11,
           1);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC37,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v4,
        v5);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v11);
  }
}
