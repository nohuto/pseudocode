/*
 * XREFs of ?_Insert_bucket@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@2@0_K@Z @ 0x180067928
 * Callers:
 *     ??$_Insert@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x180067834 (--$_Insert@AEBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$_List_unchecked_const_iter.c)
 *     ??$_Insert@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_Nil@2@@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@U_Nil@1@@Z @ 0x180067968 (--$_Insert@AEBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_Nil@2@@-$_Hash@V-$_Uset_tra.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,0>>::_Insert_bucket(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // r9
  _QWORD *result; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rdx

  v4 = a1[2];
  v5 = 2 * a4;
  result = *(_QWORD **)(v4 + 8 * v5);
  if ( result == (_QWORD *)*a1 )
  {
    *(_QWORD *)(v4 + 8 * v5) = a2;
    result = a2;
    *(_QWORD *)(a1[2] + 8 * v5 + 8) = a2;
  }
  else if ( result == a3 )
  {
    *(_QWORD *)(v4 + 8 * v5) = a2;
  }
  else
  {
    result = *(_QWORD **)(v4 + 8 * v5 + 8);
    v8 = (_QWORD *)*result;
    *(_QWORD *)(v4 + 8 * v5 + 8) = *result;
    if ( v8 != a2 )
    {
      v9 = a1[2];
      result = *(_QWORD **)(v9 + 8 * v5 + 8);
      *(_QWORD *)(v9 + 8 * v5 + 8) = result[1];
    }
  }
  return result;
}
