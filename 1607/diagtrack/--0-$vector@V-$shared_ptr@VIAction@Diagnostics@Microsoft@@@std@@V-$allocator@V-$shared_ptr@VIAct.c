/*
 * XREFs of ??0?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800DA130
 * Callers:
 *     ??0CWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@5@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x1800DA248 (--0CWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$shared_ptr@VCInFlightScenario@Diagnostics.c)
 * Callees:
 *     ?_Buy@?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@IEAA_N_K@Z @ 0x1800D7C84 (-_Buy@-$vector@V-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VI.c)
 *     ??$_Uninit_copy@PEBV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@0@PEBV10@0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800DA080 (--$_Uninit_copy@PEBV-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@PEAV12@V-$allocator@V-$sh.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>(
        __int64 a1,
        __int64 **a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Buy(
         (_QWORD *)a1,
         ((char *)a2[1] - (char *)*a2) >> 4) )
  {
    try
    {
      *(_QWORD *)(a1 + 8) = std::_Uninit_copy<std::shared_ptr<Microsoft::Diagnostics::IAction> const *,std::shared_ptr<Microsoft::Diagnostics::IAction> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::IAction>>>(
                              *a2,
                              a2[1],
                              *(std::_Ref_count_base ***)a1);
    }
    catch ( ... )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>(a1);
      throw;
    }
  }
  return a1;
}
