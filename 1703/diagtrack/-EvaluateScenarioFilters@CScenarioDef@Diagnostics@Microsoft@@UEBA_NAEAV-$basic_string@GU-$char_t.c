/*
 * XREFs of ?EvaluateScenarioFilters@CScenarioDef@Diagnostics@Microsoft@@UEBA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180125040
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180003354 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180003354.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?MakeScenarioSyntheticEvent@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800D2E5C (-MakeScenarioSyntheticEvent@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@PEBG_KW4Trigge.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::CScenarioDef::EvaluateScenarioFilters(_QWORD *a1, void **a2)
{
  char v4; // r15
  bool IsTestHookEnabled; // bl
  void ***i; // rbx
  void **v8; // rdi
  int v9; // r14d
  char *Src; // rax
  __int64 v11; // rax
  char *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B8h]
  __int64 v17; // [rsp+58h] [rbp-B0h]
  int v18[6]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v19[40]; // [rsp+80h] [rbp-88h] BYREF
  char v20[8]; // [rsp+A8h] [rbp-60h] BYREF
  int v21[66]; // [rsp+B0h] [rbp-58h] BYREF
  int v22[28]; // [rsp+1B8h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  v17 = -2LL;
  v4 = 1;
  std::wstring::wstring((const void **)v18, L"SkipDeploymentFilters");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((unsigned __int16 *)v18);
  std::wstring::_Tidy_deallocate_only((__int64)v18);
  if ( IsTestHookEnabled )
    return 1;
  for ( i = (void ***)a1[41]; i != (void ***)a1[42]; ++i )
  {
    v8 = *i;
    v9 = (*((__int64 (__fastcall **)(void **))**i + 3))(*i);
    if ( v9 != 1 )
    {
      v4 = 0;
      std::wstring::operator=(a2, v8 + 1);
      if ( v9 == 2 )
      {
        Microsoft::Diagnostics::CAsimovSyntheticEvent::MakeScenarioSyntheticEvent(
          (__int64)v20,
          L"FilterInvalid_0",
          0x400000000000LL);
        v15 = (__int64)L"ScenarioId";
        v16 = 10LL;
        Src = (char *)(*(__int64 (__fastcall **)(_QWORD *))(*a1 + 16LL))(a1);
        JsonBuilder::AddValue((void **)v21, v18, 0, (__int64)v22, (char **)&v15, 0xFBu, 0x10u, Src);
        v15 = (__int64)L"ScenarioInstanceId";
        v16 = 18LL;
        JsonBuilder::AddValue((void **)v21, v18, 0, (__int64)v22, (char **)&v15, 0xFBu, 0x10u, (char *)&GUID_NULL);
        v11 = (*((__int64 (__fastcall **)(void **, _BYTE *))*v8 + 2))(v8, v19);
        v12 = (char *)v11;
        if ( *(_QWORD *)(v11 + 24) >= 8uLL )
          v12 = *(char **)v11;
        v15 = (__int64)L"Filter";
        v16 = 6LL;
        v13 = -1LL;
        do
          ++v13;
        while ( *(_WORD *)&v12[2 * v13] );
        JsonBuilder::AddValue((void **)v21, v18, 0, (__int64)v22, (char **)&v15, 0xF5u, 2 * v13, v12);
        std::wstring::_Tidy_deallocate_only((__int64)v19);
        v14 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v20,
                1);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x71,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v14);
        Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v20);
      }
      return v4;
    }
  }
  return v4;
}
