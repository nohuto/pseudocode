/*
 * XREFs of ??$_Insert@AEBU_GUID@@@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@AEBU_GUID@@@Z @ 0x180037610
 * Callers:
 *     ??$_Insert@AEBU_GUID@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@U_Nil@1@@Z @ 0x1800374C8 (--$_Insert@AEBU_GUID@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHas.c)
 *     ??$emplace@AEBU_GUID@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18007C0FC (--$emplace@AEBU_GUID@@@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@Utils.c)
 * Callees:
 *     ?_Incsize@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAX_K@Z @ 0x180037664 (-_Incsize@-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAX_K@Z.c)
 *     ??$_Buynode@AEBU_GUID@@@?$_List_buy@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU?$_List_node@U_GUID@@PEAX@1@PEAU21@0AEBU_GUID@@@Z @ 0x180037698 (--$_Buynode@AEBU_GUID@@@-$_List_buy@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU-$_List_nod.c)
 */

__int64 __fastcall std::list<_GUID>::_Insert<_GUID const &>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 result; // rax

  v5 = std::_List_buy<_GUID>::_Buynode<_GUID const &>(a1, a2, *(_QWORD *)(a2 + 8), a3);
  result = std::list<_GUID>::_Incsize(a1, 1LL);
  *(_QWORD *)(a2 + 8) = v5;
  **(_QWORD **)(v5 + 8) = v5;
  return result;
}
