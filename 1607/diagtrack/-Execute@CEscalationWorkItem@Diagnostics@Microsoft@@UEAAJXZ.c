/*
 * XREFs of ?Execute@CEscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800DC450
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18002FD24 (-GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIScenarioDef@Diagn.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     Template_jjq @ 0x180088E1C (Template_jjq.c)
 *     ?ReportEscalation@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N@Z @ 0x180091BBC (-ReportEscalation@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N@Z.c)
 *     ?MarkComplete@CWorkItem@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x1800DA79C (-MarkComplete@CWorkItem@Diagnostics@Microsoft@@IEAAXJ@Z.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DC61C (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CEscalationWorkItem::Execute(
        Microsoft::Diagnostics::CEscalationWorkItem *this)
{
  GUID *v2; // rsi
  char *v3; // r14
  unsigned int v4; // edi
  int v5; // eax
  const GUID *v6; // r8
  const GUID *v7; // r9
  Microsoft::Diagnostics::CUsageAnalyzer *v8; // rbx
  const struct _GUID *v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // eax
  Microsoft::Diagnostics::CUsageAnalyzer *v12; // rbx
  const struct _GUID *v13; // rax
  __int64 v14; // rax
  __int64 v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+48h] [rbp-20h] BYREF
  std::_Ref_count_base *v18; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = &GUID_NULL;
  if ( *((_QWORD *)this + 3) )
    v2 = (GUID *)*((_QWORD *)this + 3);
  v3 = (char *)this + 8;
  Microsoft::Diagnostics::CScenarioManager::GetScenarioById((__int64)qword_1801CEFA8, (__int64)&v17);
  if ( v17 )
  {
    v5 = Microsoft::Diagnostics::CEscalationWorkItem::ExecuteImpl(this);
    v4 = v5;
    if ( v5 < 0 )
    {
      v11 = v5 + 2017128447;
      if ( v11 > 0x1F || (v10 = 2147749895LL, !_bittest((const int *)&v10, v11)) )
      {
        v12 = *(&xmmword_1801CF040 + 1);
        v13 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 32LL))(v17);
        Microsoft::Diagnostics::CUsageAnalyzer::ReportEscalation(v12, v13, 0);
        v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 32LL))(v17);
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          v14,
          (__int64)v2,
          8u,
          0x384u,
          v4,
          3,
          (__int64)L"Escalation for scenario failed.");
      }
    }
    else
    {
      v8 = *(&xmmword_1801CF040 + 1);
      v9 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 32LL))(v17);
      Microsoft::Diagnostics::CUsageAnalyzer::ReportEscalation(v8, v9, 1);
    }
    if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
    {
      LODWORD(v16) = v4;
      Template_jjq(v10, &EscalationWorkItem_EscalationCompleted, (__int64)v3, (__int64)v2, v16);
    }
    Microsoft::Diagnostics::CWorkItem::MarkComplete(this, v4, v6, v7);
  }
  else
  {
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      (__int64)v3,
      (__int64)v2,
      8u,
      0x384u,
      5,
      3,
      (__int64)L"Escalation for scenario failed.");
    v4 = -2017128443;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)0x87C51005LL);
  }
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  return v4;
}
