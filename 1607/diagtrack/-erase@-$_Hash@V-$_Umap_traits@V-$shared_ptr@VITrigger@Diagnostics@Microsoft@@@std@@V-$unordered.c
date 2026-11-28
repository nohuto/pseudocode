/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@2@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@2@@std@@@std@@@std@@@2@@Z @ 0x1800BD940
 * Callers:
 *     _std::_Hash_std::_Umap_traits_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::unordered_set__GUID_Microsoft::Diagnostics::Utils::HashGuid_Microsoft::Diagnostics::Utils::GuidEqualsPredicate_std::allocator__GUID____std::_Uhash_compare_std::shared_ptr_Microsoft::Diagnostics::ITrigger__Microsoft::Diagnostics::TriggerHash_Microsoft::Diagnostics::TriggerPred__std::allocator_std::pair_std::shared_ptr_Microsoft::Diagnostics::ITrigger__const__std::unordered_set__GUID_Microsoft::Diagnostics::Utils::HashGuid_Microsoft::Diagnostics::Utils::GuidEqualsPredicate_std::allocator__GUID________0___::_Insert_std::pair_std::shared_ptr_Microsoft::Diagnostics::ITrigger__const__std::unordered_set__GUID_Microsoft::Diagnostics::Utils::HashGuid_Microsoft::Diagnostics::Utils::GuidEqualsPredicate_std::allocator__GUID______&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_std::shared_ptr_Microsoft::Diagnostics::ITrigger__const__std::unordered_set__GUID_Microsoft::Diagnostics::Utils::HashGuid_Microsoft::Diagnostics::Utils::GuidEqualsPredicate_std::allocator__GUID______________::_1_::catch$0 @ 0x1800B6372 (_std--_Hash_std--_Umap_traits_std--shared_ptr_Microsoft--Diagnostics--ITrigger__std_ea_1800B6372.c)
 * Callees:
 *     ?GetHash@CETWTrigger@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180023EA0 (-GetHash@CETWTrigger@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?erase@?$list@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@2@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@2@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@2@@std@@@std@@@std@@@2@@Z @ 0x1800BE6B4 (-erase@-$list@U-$pair@$$CBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$unordered_set@.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate,std::allocator<_GUID>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate,std::allocator<_GUID>>>>,0>>::erase(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  Microsoft::Diagnostics::CETWTrigger *v5; // rcx
  _QWORD *v6; // rbx
  __int64 (*v7)(void); // rax
  __int64 Hash; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax

  v5 = *(Microsoft::Diagnostics::CETWTrigger **)(a3 + 16);
  v6 = (_QWORD *)a3;
  v7 = *(__int64 (**)(void))(*(_QWORD *)v5 + 144LL);
  if ( (char *)v7 == (char *)Microsoft::Diagnostics::CETWTrigger::GetHash )
  {
    Hash = Microsoft::Diagnostics::CETWTrigger::GetHash(v5);
  }
  else
  {
    Hash = v7();
    v6 = (_QWORD *)a3;
  }
  v9 = a1[3];
  v10 = 2 * (Hash & a1[6]);
  if ( *(_QWORD **)(v9 + 16 * (Hash & a1[6]) + 8) == v6 )
  {
    if ( *(_QWORD **)(v9 + 16 * (Hash & a1[6])) == v6 )
    {
      *(_QWORD *)(v9 + 16 * (Hash & a1[6])) = a1[1];
      v9 = a1[3];
      v11 = a1[1];
    }
    else
    {
      v11 = v6[1];
    }
    *(_QWORD *)(v9 + 8 * v10 + 8) = v11;
    goto LABEL_11;
  }
  if ( *(_QWORD **)(v9 + 16 * (Hash & a1[6])) == v6 )
  {
    *(_QWORD *)(v9 + 16 * (Hash & a1[6])) = *v6;
LABEL_11:
    v6 = (_QWORD *)a3;
  }
  std::list<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate,std::allocator<_GUID>>>>::erase(
    a1 + 1,
    a2,
    v6);
  return a2;
}
