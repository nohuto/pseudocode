/*
 * XREFs of ??0?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800CCFF8
 * Callers:
 *     ??0CWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x1800CD0D8 (--0CWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$shared_ptr@VCInFlightScenario@Diagnostics.c)
 * Callees:
 *     ?_Buy@?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@IEAA_N_K@Z @ 0x1800CC080 (-_Buy@-$vector@V-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VI.c)
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@2@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800CCF4C (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@V-$shared_ptr@VIAction.c)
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
      *(_QWORD *)(a1 + 8) = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<Microsoft::Diagnostics::IAction>>>>,std::shared_ptr<Microsoft::Diagnostics::IAction> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::IAction>>>(
                              *a2,
                              a2[1],
                              *(std::_Ref_count_base ***)a1);
    }
    catch ( ... )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
