/*
 * XREFs of ?Execute@CEscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1801307A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?MakeScenarioSyntheticEvent@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800D2E5C (-MakeScenarioSyntheticEvent@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@PEBG_KW4Trigge.c)
 *     Template_jjq @ 0x1800D6B94 (Template_jjq.c)
 *     ?ReportEscalation@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N@Z @ 0x1800E0F14 (-ReportEscalation@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N@Z.c)
 *     ?GetScenarioDef@CScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18011C080 (-GetScenarioDef@CScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Diagn.c)
 *     ?MarkComplete@CWorkItem@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x18012FBE4 (-MarkComplete@CWorkItem@Diagnostics@Microsoft@@IEAAXJ@Z.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180130D78 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@$$CBVIS.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CEscalationWorkItem::Execute(
        Microsoft::Diagnostics::CEscalationWorkItem *this)
{
  char *v2; // r15
  char v3; // r12
  int v4; // eax
  __int64 v5; // rcx
  int v6; // ebx
  Microsoft::Diagnostics::CUsageAnalyzer *v7; // rdi
  const struct _GUID *v8; // rax
  unsigned int v9; // eax
  Microsoft::Diagnostics::CUsageAnalyzer *v10; // rsi
  __int64 v11; // rdi
  const struct _GUID *v12; // rax
  char *Src; // rax
  int v14; // eax
  char *v15; // rax
  int v16; // eax
  const char *v17; // r9
  int v18; // eax
  __int64 result; // rax
  __int64 v20; // [rsp+20h] [rbp-218h]
  int v21; // [rsp+40h] [rbp-1F8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-1F0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-1E8h]
  __int64 v24; // [rsp+58h] [rbp-1E0h] BYREF
  std::_Ref_count_base *v25; // [rsp+60h] [rbp-1D8h]
  __int128 v26; // [rsp+68h] [rbp-1D0h] BYREF
  __int64 v27; // [rsp+78h] [rbp-1C0h]
  GUID v28; // [rsp+80h] [rbp-1B8h] BYREF
  _BYTE v29[8]; // [rsp+90h] [rbp-1A8h] BYREF
  int v30[66]; // [rsp+98h] [rbp-1A0h] BYREF
  int v31[28]; // [rsp+1A0h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  v27 = -2LL;
  try
  {
    v28 = GUID_NULL;
    v2 = (char *)*((_QWORD *)this + 3);
    v3 = 0;
    Microsoft::Diagnostics::CScenarioInst::GetScenarioDef((__int64)v2, (__int64)&v24);
    if ( !v24 )
    {
      v28 = *(GUID *)((char *)this + 8);
      v21 = -2017128443;
LABEL_23:
      Microsoft::Diagnostics::CAsimovSyntheticEvent::MakeScenarioSyntheticEvent(
        (__int64)v29,
        L"EscalationFailed_0",
        0x800000000000LL);
      v22 = (__int64)L"ScenarioId";
      v23 = 10LL;
      JsonBuilder::AddValue((void **)v30, &v26, 0, (__int64)v31, (char **)&v22, 0xFBu, 0x10u, (char *)&v28);
      v22 = (__int64)L"ScenarioInstanceId";
      v23 = 18LL;
      JsonBuilder::AddValue((void **)v30, &v26, 0, (__int64)v31, (char **)&v22, 0xFBu, 0x10u, v2);
      v22 = (__int64)L"ErrorCode";
      v23 = 9LL;
      JsonBuilder::AddValue((void **)v30, &v26, 0, (__int64)v31, (char **)&v22, 0xF7u, 4u, (char *)&v21);
      v18 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
              (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v29,
              1);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x76,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v18);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v29);
      v6 = v21;
LABEL_26:
      if ( v6 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x79,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v6);
      if ( v25 )
        std::_Ref_count_base::_Decref(v25);
      return (unsigned int)v6;
    }
    v4 = Microsoft::Diagnostics::CEscalationWorkItem::ExecuteImpl(this, v2, &v24);
    v6 = v4;
    v21 = v4;
    if ( v4 >= 0 )
    {
      v7 = xmmword_18024C568;
      v8 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      Microsoft::Diagnostics::CUsageAnalyzer::ReportEscalation(v7, v8, 1);
      goto LABEL_20;
    }
    v9 = v4 + 2017128446;
    if ( v9 > 0x11 || (v5 = 133123LL, !_bittest((const int *)&v5, v9)) )
    {
      if ( v6 == -2017128447 )
        goto LABEL_17;
      if ( v6 != -2017128416 )
      {
        v10 = xmmword_18024C568;
        v11 = v24;
        v12 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
        Microsoft::Diagnostics::CUsageAnalyzer::ReportEscalation(v10, v12, 0);
        v28 = *(GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        v3 = 1;
LABEL_20:
        if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
        {
          LODWORD(v20) = v6;
          Template_jjq(v5, &EscalationWorkItem_EscalationCompleted, (__int64)this + 8, (__int64)v2, v20);
        }
        Microsoft::Diagnostics::CWorkItem::MarkComplete(this, v6);
        if ( !v3 )
          goto LABEL_26;
        goto LABEL_23;
      }
    }
    if ( v6 != -2017128447 )
    {
      if ( v6 != -2017128435 )
        goto LABEL_20;
      Microsoft::Diagnostics::CAsimovSyntheticEvent::MakeScenarioSyntheticEvent(
        (__int64)v29,
        L"TraceNotRunning_0",
        0x800000000000LL);
      v22 = (__int64)L"ScenarioId";
      v23 = 10LL;
      Src = (char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      JsonBuilder::AddValue((void **)v30, &v26, 0, (__int64)v31, (char **)&v22, 0xFBu, 0x10u, Src);
      v22 = (__int64)L"ScenarioInstanceId";
      v23 = 18LL;
      JsonBuilder::AddValue((void **)v30, &v26, 0, (__int64)v31, (char **)&v22, 0xFBu, 0x10u, v2);
      v14 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
              (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v29,
              1);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x64,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v14);
      goto LABEL_19;
    }
LABEL_17:
    Microsoft::Diagnostics::CAsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (__int64)v29,
      L"ToggleTraceStarted_0",
      0x800000000000LL);
    v22 = (__int64)L"ScenarioId";
    v23 = 10LL;
    v15 = (char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    JsonBuilder::AddValue((void **)v30, &v26, 0, (__int64)v31, (char **)&v22, 0xFBu, 0x10u, v15);
    v22 = (__int64)L"ScenarioInstanceId";
    v23 = 18LL;
    JsonBuilder::AddValue((void **)v30, &v26, 0, (__int64)v31, (char **)&v22, 0xFBu, 0x10u, v2);
    v16 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
            (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v29,
            1);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v16);
LABEL_19:
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v29);
    goto LABEL_20;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
                           v17);
  }
  return result;
}
