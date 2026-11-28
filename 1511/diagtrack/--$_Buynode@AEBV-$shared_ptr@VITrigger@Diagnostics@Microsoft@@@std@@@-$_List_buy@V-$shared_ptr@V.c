/*
 * XREFs of ??$_Buynode@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@@Z @ 0x180067B70
 * Callers:
 *     ??$_Buynode_if_nil@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@U_Nil@1@@Z @ 0x180067AF4 (--$_Buynode_if_nil@AEBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Uset_tra.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x18001F1C0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$shared_ptr@VIScenarioDef@Diagnostics@Microso.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Buynode<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 *a4)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  void *v8; // [rsp+40h] [rbp+8h]

  v5 = std::_List_alloc<0,std::_List_base_types<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>>::_Buynode0(
         a1,
         a2,
         a3);
  v6 = v5;
  v8 = v5;
  try
  {
    if ( v5 != (_QWORD *)-16LL )
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(v5 + 2, a4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  return v6;
}
