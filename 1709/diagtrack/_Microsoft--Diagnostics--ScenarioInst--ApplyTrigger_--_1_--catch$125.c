/*
 * XREFs of _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::catch$125 @ 0x1800D4798
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::catch_125(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  unsigned __int64 *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  char v9; // [rsp+18h] [rbp-40h]
  char v10; // [rsp+20h] [rbp-38h]
  char v11; // [rsp+28h] [rbp-30h]

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 152) + 28LL) == -2017128423 )
  {
    v11 = 1;
    v10 = 0;
    v9 = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      a2 + 256,
      L"FilterInvalid_0",
      0x400000000000LL,
      0LL,
      v9,
      v10,
      v11);
    *(_BYTE *)(a2 + 581) |= 0x10u;
    *(_QWORD *)(a2 + 72) = L"ScenarioId";
    *(_QWORD *)(a2 + 80) = 10LL;
    v3 = *(_QWORD *)(a2 + 112);
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 48) + 16LL))(*(_QWORD *)(v3 + 48));
    JsonBuilder::AddValue(a2 + 264, a2 + 160, 0, a2 + 768, a2 + 72, 251, 16, v4);
    *(_QWORD *)(a2 + 112) = L"ScenarioInstanceId";
    *(_QWORD *)(a2 + 120) = 18LL;
    JsonBuilder::AddValue(a2 + 264, a2 + 160, 0, a2 + 768, a2 + 112, 251, 16, v3);
    v5 = qword_18026E5F0;
    if ( (unsigned __int64)qword_18026E608 >= 8 )
      v5 = (unsigned __int64 *)qword_18026E5F0[0];
    *(_QWORD *)(a2 + 112) = L"Filter";
    *(_QWORD *)(a2 + 120) = 6LL;
    v6 = -1LL;
    do
      ++v6;
    while ( *((_WORD *)v5 + v6) );
    JsonBuilder::AddValue(a2 + 264, a2 + 160, 0, a2 + 768, a2 + 112, 245, 2 * v6, (__int64)v5);
    v7 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 256),
           1);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        *(wil::details::in1diag3 **)(a2 + 1032),
        445LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)(unsigned int)v7);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 256));
  }
  return &loc_1800D46F8;
}
