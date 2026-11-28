/*
 * XREFs of ?Execute@CEscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800891F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18007E26C (-GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIScenarioDef@Diagn.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     Template_jjq @ 0x1800C2628 (Template_jjq.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CE074 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CEscalationWorkItem::Execute(
        Microsoft::Diagnostics::CEscalationWorkItem *this)
{
  unsigned __int8 *v2; // rbp
  unsigned __int8 *v3; // r15
  unsigned int v4; // esi
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // eax
  unsigned __int8 *v8; // rax
  _QWORD v10[3]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (unsigned __int8 *)&GUID_NULL;
  if ( *((_QWORD *)this + 3) )
    v2 = (unsigned __int8 *)*((_QWORD *)this + 3);
  v3 = (unsigned __int8 *)this + 8;
  Microsoft::Diagnostics::CScenarioManager::GetScenarioById((__int64)qword_180176C98, (__int64)v10, (__int64)this + 8);
  if ( v10[0] )
  {
    v5 = Microsoft::Diagnostics::CEscalationWorkItem::ExecuteImpl(this);
    v4 = v5;
    if ( v5 < 0 )
    {
      v7 = v5 + 2017128447;
      if ( v7 > 0x1F || (v6 = 2147749895LL, !_bittest((const int *)&v6, v7)) )
      {
        v8 = (unsigned __int8 *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v10[0] + 32LL))(v10[0]);
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          v8,
          v2,
          8u,
          900,
          v4,
          3,
          L"Escalation for scenario failed.");
      }
    }
    if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
      Template_jjq(v6, &EscalationWorkItem_EscalationCompleted, v3, v2, v4);
    *((_BYTE *)this + 64) = 1;
  }
  else
  {
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      v3,
      v2,
      8u,
      900,
      -2017128443,
      3,
      L"Escalation for scenario failed.");
    v4 = -2017128443;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3F,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationworkitem.cpp",
      (const char *)0x87C51005LL);
  }
  std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((__int64)v10);
  return v4;
}
