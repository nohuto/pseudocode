/*
 * XREFs of ??0CWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@5@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x1800DA248
 * Callers:
 *     ??0CSetupWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800DA1B8 (--0CSetupWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@AEBV-$vector@V-$shared_ptr@VIAction@Dia.c)
 *     ??0CEscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@5@$$QEAV?$function@$$A6AXJ@Z@5@PEBG_NW4ActionExecutionType@@5@Z @ 0x1800DA950 (--0CEscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$shared_ptr@VCInFlightScenario@D.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004AEB8 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@J@std@@QEAA@AEBV01@@Z @ 0x18009957C (--0-$shared_ptr@J@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800DA130 (--0-$vector@V-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VIAct.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CWorkItem::CWorkItem(
        __int64 a1,
        _OWORD *a2,
        __int64 *a3,
        __int64 **a4,
        __int64 a5)
{
  __int64 v8; // rcx
  __int64 v9; // rdx
  std::_Ref_count_base *v10; // rcx

  *(_QWORD *)a1 = &Microsoft::Diagnostics::CWorkItem::`vftable';
  *(_OWORD *)(a1 + 8) = *a2;
  std::shared_ptr<long>::shared_ptr<long>((_QWORD *)(a1 + 24), a3);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>(
    a1 + 40,
    a4);
  *(_QWORD *)(a1 + 120) = 0LL;
  v8 = *(_QWORD *)(a5 + 56);
  if ( v8 )
  {
    if ( v8 == a5 )
    {
      *(_QWORD *)(a1 + 120) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 8LL))(v8, a1 + 64);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a5, v9);
    }
    else
    {
      *(_QWORD *)(a1 + 120) = v8;
      *(_QWORD *)(a5 + 56) = 0LL;
    }
  }
  *(_BYTE *)(a1 + 128) = 0;
  v10 = (std::_Ref_count_base *)a3[1];
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  return a1;
}
