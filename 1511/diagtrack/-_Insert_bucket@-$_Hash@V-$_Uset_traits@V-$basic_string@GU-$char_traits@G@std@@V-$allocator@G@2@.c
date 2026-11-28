/*
 * XREFs of ?_Insert_bucket@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@UCaseInsensitiveEqualToPredicate@Utils@Diagnostics@Microsoft@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@0_K@Z @ 0x180085B10
 * Callers:
 *     ??$_Insert@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@UCaseInsensitiveEqualToPredicate@Utils@Diagnostics@Microsoft@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x180025478 (--$_Insert@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$_List_unchecked_c.c)
 *     ??$_Insert@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@UCaseInsensitiveEqualToPredicate@Utils@Diagnostics@Microsoft@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x1800C4648 (--$_Insert@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$_List_unchecked_c.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>,std::allocator<std::wstring>,0>>::_Insert_bucket(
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
