/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V32@@Z @ 0x1800925F8
 * Callers:
 *     _std::_Hash_std::_Uset_traits_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::_Uhash_compare_std::shared_ptr_Microsoft::Diagnostics::ITrigger__Microsoft::Diagnostics::TriggerHash_Microsoft::Diagnostics::TriggerPred__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger____0___::_Insert_std::shared_ptr_Microsoft::Diagnostics::ITrigger__const_&___ptr64_std::_Nil__::_1_::catch$0 @ 0x180057582 (_std--_Hash_std--_Uset_traits_std--shared_ptr_Microsoft--Diagnostics--ITrigger__std_ea_180057582.c)
 *     _std::_Hash_std::_Uset_traits_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::_Uhash_compare_std::shared_ptr_Microsoft::Diagnostics::ITrigger__Microsoft::Diagnostics::TriggerHash_Microsoft::Diagnostics::TriggerPred__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger____0___::_Insert_std::shared_ptr_Microsoft::Diagnostics::ITrigger__const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_std::shared_ptr_Microsoft::Diagnostics::ITrigger______std::_Iterator_base0____::_1_::catch$0 @ 0x18008D91C (_std--_Hash_std--_Uset_traits_std--shared_ptr_Microsoft--Diagnostics--ITrigger__std_ea_18008D91C.c)
 * Callees:
 *     ?GetHash@CETWTrigger@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180023EA0 (-GetHash@CETWTrigger@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?erase@?$list@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180092EDC (-erase@-$list@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VI.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  Microsoft::Diagnostics::CETWTrigger *v5; // rcx
  _QWORD *v6; // rbx
  __int64 (*v7)(void); // rax
  __int64 Hash; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  _QWORD *result; // rax
  char v14; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v15; // [rsp+40h] [rbp+18h]

  v15 = (_QWORD *)a3;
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
    v6 = v15;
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
    v6 = v15;
  }
  v12 = *(_QWORD *)std::list<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::erase(a1 + 1, &v14, v6);
  result = a2;
  *a2 = v12;
  return result;
}
