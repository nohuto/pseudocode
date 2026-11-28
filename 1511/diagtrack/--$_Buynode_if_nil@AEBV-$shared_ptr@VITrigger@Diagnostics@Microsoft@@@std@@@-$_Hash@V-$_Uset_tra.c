/*
 * XREFs of ??$_Buynode_if_nil@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@U_Nil@1@@Z @ 0x180067AF4
 * Callers:
 *     ??$_Insert@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_Nil@2@@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@U_Nil@1@@Z @ 0x180067968 (--$_Insert@AEBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_Nil@2@@-$_Hash@V-$_Uset_tra.c)
 * Callees:
 *     ??$_Buynode@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@@Z @ 0x180067B70 (--$_Buynode@AEBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@-$_List_buy@V-$shared_ptr@V.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 */

__int64 *__fastcall std::_Hash<std::_Uset_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,0>>::_Buynode_if_nil<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const &>(
        __int64 **a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // r9
  __int64 *v7; // rax
  __int64 *result; // rax

  v5 = **a1;
  v6 = std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Buynode<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const &>(
         a1,
         v5,
         *(_QWORD *)(v5 + 8),
         a3);
  v7 = a1[1];
  if ( v7 == (__int64 *)0x7FFFFFFFFFFFFFELL )
    JsonThrowLengthError("list<T> too long");
  a1[1] = (__int64 *)((char *)v7 + 1);
  *(_QWORD *)(v5 + 8) = v6;
  **(_QWORD **)(v6 + 8) = v6;
  result = a2;
  *a2 = **a1;
  return result;
}
