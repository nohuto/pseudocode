/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V32@@Z @ 0x1800C79C4
 * Callers:
 *     _std::_Hash_std::_Uset_traits_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::_Uhash_compare_std::shared_ptr_Microsoft::Diagnostics::ITrigger__Microsoft::Diagnostics::TriggerHash_Microsoft::Diagnostics::TriggerPred__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger____0___::_Insert_std::shared_ptr_Microsoft::Diagnostics::ITrigger__const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_std::shared_ptr_Microsoft::Diagnostics::ITrigger______std::_Iterator_base0____::_1_::catch$0 @ 0x1800961EA (_std--_Hash_std--_Uset_traits_std--shared_ptr_Microsoft--Diagnostics--ITrigger__std_ea_1800961EA.c)
 *     _std::_Hash_std::_Uset_traits_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::_Uhash_compare_std::shared_ptr_Microsoft::Diagnostics::ITrigger__Microsoft::Diagnostics::TriggerHash_Microsoft::Diagnostics::TriggerPred__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger____0___::_Insert_std::shared_ptr_Microsoft::Diagnostics::ITrigger__const_&___ptr64_std::_Nil__::_1_::catch$0 @ 0x18009622F (_std--_Hash_std--_Uset_traits_std--shared_ptr_Microsoft--Diagnostics--ITrigger__std_ea_18009622F.c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA_KAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x180034E98 (-_Hashval@-$_Hash@V-$_Umap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$unorde.c)
 *     ?erase@?$list@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800C7AD0 (-erase@-$list@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VI.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  unsigned __int64 v5; // rax
  __int64 v6; // r10
  _QWORD *v7; // r8
  __int64 v8; // rcx
  _QWORD *result; // rax
  char v10; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v11; // [rsp+40h] [rbp+18h]

  v11 = (_QWORD *)a3;
  v5 = std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid,std::allocator<_GUID>>>>,0>>::_Hashval(
         (__int64)a1,
         (Microsoft::Diagnostics::CETWTrigger **)(a3 + 16));
  v6 = a1[2];
  v7 = v11;
  if ( *(_QWORD **)(v6 + 16 * v5 + 8) == v11 )
  {
    if ( *(_QWORD **)(v6 + 16 * v5) == v11 )
    {
      *(_QWORD *)(v6 + 16 * v5) = *a1;
      *(_QWORD *)(a1[2] + 16 * v5 + 8) = *a1;
    }
    else
    {
      *(_QWORD *)(v6 + 16 * v5 + 8) = v11[1];
    }
    goto LABEL_7;
  }
  if ( *(_QWORD **)(v6 + 16 * v5) == v11 )
  {
    *(_QWORD *)(v6 + 16 * v5) = *v11;
LABEL_7:
    v7 = v11;
  }
  v8 = *(_QWORD *)std::list<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::erase(a1, &v10, v7);
  result = a2;
  *a2 = v8;
  return result;
}
