/*
 * XREFs of ?IsScenarioTrigger@CScenarioDef@Diagnostics@Microsoft@@UEBA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CAEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Destroy@?$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180044000 (-_Destroy@-$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?IsScenarioTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800448B4 (-IsScenarioTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA_NV-$shared_ptr@VITrigger@Diag.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18004AFA0 (-_Destroy@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CScenarioDef::IsScenarioTrigger(__int64 a1, __int64 *a2)
{
  _QWORD *v4; // rax
  char IsScenarioTrigger; // si
  volatile signed __int32 *v6; // rbx
  void (__fastcall *v7)(volatile signed __int32 *); // rdi
  _QWORD v9[4]; // [rsp+28h] [rbp-20h] BYREF

  v4 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(v9, a2);
  IsScenarioTrigger = Microsoft::Diagnostics::CScenarioStateModel::IsScenarioTrigger(
                        *(_QWORD *)(a1 + 392),
                        (_BYTE **)v4);
  v6 = (volatile signed __int32 *)a2[1];
  if ( v6 && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
  {
    v7 = **(void (__fastcall ***)(volatile signed __int32 *))v6;
    if ( (char *)v7 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
    {
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy((__int64)v6);
    }
    else if ( (char *)v7 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
    {
      std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy((__int64)v6);
    }
    else
    {
      v7(v6);
    }
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v6);
  }
  return IsScenarioTrigger;
}
