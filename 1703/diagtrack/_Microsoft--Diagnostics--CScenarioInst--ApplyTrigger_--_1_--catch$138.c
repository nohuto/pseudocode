/*
 * XREFs of _Microsoft::Diagnostics::CScenarioInst::ApplyTrigger_::_1_::catch$138 @ 0x180113EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?MakeScenarioSyntheticEvent@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800D2E5C (-MakeScenarioSyntheticEvent@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@PEBG_KW4Trigge.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CScenarioInst::ApplyTrigger_::_1_::catch_138(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  char *v4; // rax
  char *v5; // rcx
  __int64 v6; // rax
  int v7; // eax

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 144) + 28LL) == -2017128423 )
  {
    Microsoft::Diagnostics::CAsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      a2 + 256,
      L"FilterInvalid_0",
      0x400000000000LL);
    *(_QWORD *)(a2 + 80) = L"ScenarioId";
    *(_QWORD *)(a2 + 88) = 10LL;
    v3 = *(_QWORD *)(a2 + 104);
    v4 = (char *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 48) + 16LL))(*(_QWORD *)(v3 + 48));
    JsonBuilder::AddValue((void **)(a2 + 264), (_OWORD *)(a2 + 152), 0, a2 + 528, (char **)(a2 + 80), 0xFBu, 0x10u, v4);
    *(_QWORD *)(a2 + 104) = L"ScenarioInstanceId";
    *(_QWORD *)(a2 + 112) = 18LL;
    JsonBuilder::AddValue(
      (void **)(a2 + 264),
      (_OWORD *)(a2 + 152),
      0,
      a2 + 528,
      (char **)(a2 + 104),
      0xFBu,
      0x10u,
      (char *)v3);
    v5 = (char *)&Src;
    if ( (unsigned __int64)qword_18024C148 >= 8 )
      v5 = (char *)Src;
    *(_QWORD *)(a2 + 104) = L"Filter";
    *(_QWORD *)(a2 + 112) = 6LL;
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)&v5[2 * v6] );
    JsonBuilder::AddValue(
      (void **)(a2 + 264),
      (_OWORD *)(a2 + 152),
      0,
      a2 + 528,
      (char **)(a2 + 104),
      0xF5u,
      2 * v6,
      v5);
    v7 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
           (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)(a2 + 256),
           1);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        *(wil::details::in1diag3 **)(a2 + 920),
        (void *)0x1B4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)(unsigned int)v7);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)(a2 + 256));
  }
  return &loc_180113DFC;
}
