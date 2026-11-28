/*
 * XREFs of ?GetDurationInMillis@CInFlightScenario@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180065270
 * Callers:
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180065570 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ?GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D0088 (-GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJV-$shared_ptr@VCInFlightScenario@Dia.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Destroy@?$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180044000 (-_Destroy@-$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18004AFA0 (-_Destroy@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?GetSinkTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA?BV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x18006671C (-GetSinkTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA-BV-$shared_ptr@VITrigger@Diagnos.c)
 *     ?GetSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA?BV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x180066744 (-GetSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA-BV-$shared_ptr@VITrigger@Diagn.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall Microsoft::Diagnostics::CInFlightScenario::GetDurationInMillis(
        Microsoft::Diagnostics::CInFlightScenario *this)
{
  void *(__fastcall *v1)(__int64); // rdi
  __int64 (__fastcall *v2)(__int64); // r14
  void *(__fastcall *v3)(__int64); // r15
  std::_Ref_count_base *v4; // rbx
  unsigned __int64 v5; // rsi
  __int64 v6; // rcx
  std::_Ref_count_base *v8; // rbx
  void (__fastcall *v9)(std::_Ref_count_base *); // rdi
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v13; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = this;
  v5 = 0LL;
  v6 = *((_QWORD *)this + 4);
  if ( !*(_DWORD *)(v6 + 152) )
    return v5 / 0x2710;
  Microsoft::Diagnostics::CScenarioStateModel::GetSourceTrigger(v6, &v12);
  Microsoft::Diagnostics::CScenarioStateModel::GetSinkTrigger(*((_QWORD *)v4 + 4), &v10);
  if ( !v12 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x10F,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
      (const char *)0x80070057LL,
      -2);
    __debugbreak();
  }
  if ( !v10 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x110,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
      (const char *)0x80070057LL,
      -2);
    goto LABEL_21;
  }
  v5 = *(_QWORD *)(v10 + 24) - *(_QWORD *)(v12 + 24);
  v3 = std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy;
  v2 = std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy;
  if ( v11 && _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 2, 0xFFFFFFFF) == 1 )
  {
    v4 = v11;
    v1 = **(void *(__fastcall ***)(__int64))v11;
    if ( v1 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
    {
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy((__int64)v11);
LABEL_11:
      std::_Ref_count_base::_Decwref(v4);
      goto LABEL_6;
    }
    if ( (char *)v1 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
    {
      std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy((__int64)v11);
      goto LABEL_11;
    }
LABEL_21:
    v1((__int64)v4);
    goto LABEL_11;
  }
LABEL_6:
  if ( v13 && _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 2, 0xFFFFFFFF) == 1 )
  {
    v8 = v13;
    v9 = **(void (__fastcall ***)(std::_Ref_count_base *))v13;
    if ( (char *)v9 == (char *)v3 )
    {
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy((__int64)v13);
    }
    else if ( (char *)v9 == (char *)v2 )
    {
      std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy((__int64)v13);
    }
    else
    {
      v9(v13);
    }
    std::_Ref_count_base::_Decwref(v8);
  }
  return v5 / 0x2710;
}
