/*
 * XREFs of ?SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800C9F9C
 * Callers:
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x1800A029C (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VAgentTran.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A0494 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::SerializeAgentScenarioTriggers(
        Microsoft::Diagnostics::ScenarioManager *this,
        struct JsonBuilder *a2)
{
  _QWORD *v4; // r14
  __int128 v5; // xmm6
  __int64 v6; // rcx
  int v7; // eax
  const char *v8; // r9
  unsigned int v9; // edi
  int v10; // eax
  __int64 result; // rax
  _QWORD *v12; // rbx
  int v13; // eax
  _Mtx_t v14; // [rsp+48h] [rbp-60h] BYREF
  char v15; // [rsp+50h] [rbp-58h]
  struct JsonBuilder *v16; // [rsp+60h] [rbp-48h] BYREF
  int v17; // [rsp+68h] [rbp-40h]
  int v18[2]; // [rsp+70h] [rbp-38h] BYREF
  __int64 v19; // [rsp+78h] [rbp-30h]
  _OWORD v20[2]; // [rsp+80h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v14,
      (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144));
    *(_QWORD *)v18 = L"agentScenarioTriggers";
    v19 = 21LL;
    v16 = a2;
    v17 = 0;
    JsonBuilder::AddValue((_DWORD)a2, (unsigned int)v20, 0, (unsigned int)&v16, (__int64)v18, 254, 0, 0LL);
    v4 = (_QWORD *)*((_QWORD *)this + 52);
    v12 = (_QWORD *)*v4;
    v5 = v20[0];
    while ( v12 != v4 )
    {
      v6 = v12[2];
      v20[0] = v5;
      v7 = (*(__int64 (__fastcall **)(__int64, struct JsonBuilder *, _OWORD *))(*(_QWORD *)v6 + 56LL))(v6, a2, v20);
      v9 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x94E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v7);
        if ( v15 )
        {
          v10 = _Mtx_unlock(v14);
          if ( v10 )
            std::_Throw_C_error(v10);
        }
        return v9;
      }
      v12 = (_QWORD *)*v12;
    }
    if ( v15 )
    {
      v13 = _Mtx_unlock(v14);
      if ( v13 )
        std::_Throw_C_error(v13);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x953,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v8);
  }
  return result;
}
