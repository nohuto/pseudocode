/*
 * XREFs of ?EvaluateScenarioFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800EDD10
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::ScenarioDef::EvaluateScenarioFilters(_QWORD *a1, char *a2)
{
  char v4; // r15
  bool IsTestHookEnabled; // bl
  unsigned __int64 **i; // rbx
  unsigned __int64 *v8; // rdi
  int v9; // r14d
  __int64 v10; // rax
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  int v15[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B8h]
  __int64 v17; // [rsp+58h] [rbp-B0h]
  unsigned __int16 v18[12]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v19[40]; // [rsp+80h] [rbp-88h] BYREF
  char v20[8]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v21[317]; // [rsp+B0h] [rbp-58h] BYREF
  char v22; // [rsp+1EDh] [rbp+E5h]
  _BYTE v23[16]; // [rsp+2A8h] [rbp+1A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  v17 = -2LL;
  v4 = 1;
  std::wstring::wstring((char *)v18, L"SkipDeploymentFilters");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v18);
  std::wstring::_Tidy_deallocate((__int64)v18);
  if ( IsTestHookEnabled )
    return 1;
  for ( i = (unsigned __int64 **)a1[45]; i != (unsigned __int64 **)a1[46]; ++i )
  {
    v8 = *i;
    v9 = (*(__int64 (__fastcall **)(unsigned __int64 *))(**i + 24))(*i);
    if ( v9 != 1 )
    {
      v4 = 0;
      std::wstring::operator=(a2, v8 + 1);
      if ( v9 == 2 )
      {
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v20,
          L"FilterInvalid_0",
          0x400000000000LL,
          0LL,
          0,
          0,
          1);
        v22 |= 0x10u;
        *(_QWORD *)v15 = L"ScenarioId";
        v16 = 10LL;
        v10 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 16LL))(a1);
        JsonBuilder::AddValue((unsigned int)v21, (unsigned int)v18, 0, (unsigned int)v23, (__int64)v15, 251, 16, v10);
        *(_QWORD *)v15 = L"ScenarioInstanceId";
        v16 = 18LL;
        JsonBuilder::AddValue(
          (unsigned int)v21,
          (unsigned int)v18,
          0,
          (unsigned int)v23,
          (__int64)v15,
          251,
          16,
          (__int64)&GUID_NULL);
        v11 = (__int64 *)(*(__int64 (__fastcall **)(unsigned __int64 *, _BYTE *))(*v8 + 16))(v8, v19);
        v12 = (__int64)v11;
        if ( (unsigned __int64)v11[3] >= 8 )
          v12 = *v11;
        *(_QWORD *)v15 = L"Filter";
        v16 = 6LL;
        v13 = -1LL;
        do
          ++v13;
        while ( *(_WORD *)(v12 + 2 * v13) );
        JsonBuilder::AddValue(
          (unsigned int)v21,
          (unsigned int)v18,
          0,
          (unsigned int)v23,
          (__int64)v15,
          245,
          2 * v13,
          v12);
        std::wstring::_Tidy_deallocate((__int64)v19);
        v14 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v20,
                1);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            104LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v14);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v20);
      }
      return v4;
    }
  }
  return v4;
}
