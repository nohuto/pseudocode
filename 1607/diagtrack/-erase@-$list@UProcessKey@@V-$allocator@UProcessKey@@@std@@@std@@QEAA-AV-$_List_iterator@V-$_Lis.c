/*
 * XREFs of ?erase@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UProcessKey@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UProcessKey@@@std@@@std@@@2@@Z @ 0x18007DD20
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18001F680 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18001F860 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ??$_Insert@AEBU_GUID@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x1800B63A0 (--$_Insert@AEBU_GUID@@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@U_GUI.c)
 *     _std::_Hash_std::_Uset_traits__GUID_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::HashGuid_Microsoft::Diagnostics::Utils::GuidEqualsPredicate__std::allocator__GUID__0___::_Insert__GUID_const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types__GUID____std::_Iterator_base0____::_1_::catch$1 @ 0x1800B649C (_std--_Hash_std--_Uset_traits__GUID_std--_Uhash_compare__GUID_Microsoft--Diagnostic_ea_1800B649C.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@2@V32@@Z @ 0x1800BD9FC (-erase@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Mic.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

_QWORD *__fastcall std::list<ProcessKey>::erase(__int64 a1, _QWORD *a2, char *a3)
{
  __int64 v5; // [rsp+40h] [rbp+18h]

  v5 = *(_QWORD *)a3;
  **((_QWORD **)a3 + 1) = *(_QWORD *)a3;
  *(_QWORD *)(*(_QWORD *)a3 + 8LL) = *((_QWORD *)a3 + 1);
  --*(_QWORD *)(a1 + 8);
  std::_Deallocate(a3, 1uLL, 0x20uLL);
  *a2 = v5;
  return a2;
}
