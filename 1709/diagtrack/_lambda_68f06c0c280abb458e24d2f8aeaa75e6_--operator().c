/*
 * XREFs of _lambda_68f06c0c280abb458e24d2f8aeaa75e6_::operator() @ 0x18000D0A0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_68f06c0c280abb458e24d2f8aeaa75e6___::_ScopeExitFn__lambda_68f06c0c280abb458e24d2f8aeaa75e6___ @ 0x18000CE90 (wil--details--ScopeExitFn__lambda_68f06c0c280abb458e24d2f8aeaa75e6___--_ScopeExitFn__lambda_68f0.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x180031A04 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@?$JsonImplementType@PEAG@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBG@Z @ 0x180157554 (-AddValue@-$JsonImplementType@PEAG@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_68f06c0c280abb458e24d2f8aeaa75e6_::operator()(__int64 a1)
{
  const char *v2; // r9
  int v3; // r8d
  _QWORD *v4; // rax
  int v5; // eax
  char v6; // [rsp+20h] [rbp-2C8h]
  char v7; // [rsp+28h] [rbp-2C0h]
  int v8[2]; // [rsp+40h] [rbp-2A8h] BYREF
  __int64 v9; // [rsp+48h] [rbp-2A0h]
  int v10; // [rsp+50h] [rbp-298h] BYREF
  __int64 v11; // [rsp+58h] [rbp-290h]
  _QWORD v12[8]; // [rsp+60h] [rbp-288h] BYREF
  unsigned __int64 v13[4]; // [rsp+A0h] [rbp-248h] BYREF
  _BYTE v14[8]; // [rsp+C0h] [rbp-228h] BYREF
  _BYTE v15[504]; // [rsp+C8h] [rbp-220h] BYREF
  _BYTE v16[16]; // [rsp+2C0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  v11 = -2LL;
  try
  {
    std::wstring::wstring((char *)v13, L"*.xml");
    v12[0] = off_1801B3C78;
    v12[7] = v12;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(*(_QWORD *)a1, v13, v12);
    std::wstring::~wstring(v13);
    if ( **(_DWORD **)(a1 + 8) )
    {
      v7 = 0;
      v6 = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v14,
        L"ScenarioManager_SoftLandingUpdateCampaignFailed",
        0x400000000000LL,
        0LL,
        v6,
        v7);
      v10 = **(_DWORD **)(a1 + 8);
      *(_QWORD *)v8 = L"FailureSite";
      v9 = 11LL;
      JsonBuilder::AddValue(
        (unsigned int)v15,
        (unsigned int)v13,
        0,
        (unsigned int)v16,
        (__int64)v8,
        246,
        4,
        (__int64)&v10);
      v4 = *(_QWORD **)(a1 + 16);
      if ( v4[3] >= 8uLL )
        v4 = (_QWORD *)*v4;
      *(_QWORD *)v8 = L"FailedToVerifyTrustFiles";
      v9 = 24LL;
      JsonImplementType<unsigned short *>::AddValue(
        (unsigned int)v13,
        (unsigned int)v15,
        v3,
        (unsigned int)v16,
        (__int64)v8,
        (__int64)v4);
      *(_QWORD *)v8 = L"HRESULT";
      v9 = 7LL;
      JsonBuilder::AddValue(
        (unsigned int)v15,
        (unsigned int)v13,
        0,
        (unsigned int)v16,
        (__int64)v8,
        247,
        4,
        *(_QWORD *)(a1 + 24));
      v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v14,
             1);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3222LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v5);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v14);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xC99,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      v2);
  }
}
