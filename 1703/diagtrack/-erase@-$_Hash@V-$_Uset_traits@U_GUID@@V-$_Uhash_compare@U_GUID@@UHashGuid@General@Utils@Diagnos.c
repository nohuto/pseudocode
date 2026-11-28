/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@2@V32@@Z @ 0x18010F850
 * Callers:
 *     _std::_Hash_std::_Uset_traits__GUID_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate__std::allocator__GUID__0___::_Insert__GUID_const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types__GUID____std::_Iterator_base0____::_1_::catch$25 @ 0x1801094A4 (_std--_Hash_std--_Uset_traits__GUID_std--_Uhash_compare__GUID_Microsoft--Diagnostic_ea_1801094A4.c)
 *     _std::_Hash_std::_Uset_traits__GUID_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate__std::allocator__GUID__0___::_Insert__GUID_const_&___ptr64_std::_Nil__::_1_::catch$32 @ 0x18010965E (_std--_Hash_std--_Uset_traits__GUID_std--_Uhash_compare__GUID_Microsoft--Diagnostic_ea_18010965E.c)
 * Callees:
 *     ?erase@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UProcessKey@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UProcessKey@@@std@@@std@@@2@@Z @ 0x180034A0C (-erase@-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAA-AV-$_List_iterator@V-$_Lis.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v7; // r10
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  _QWORD *result; // rax
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v4 = a3 + 2;
  v5 = 0LL;
  v7 = 2LL;
  do
  {
    v5 ^= *v4++;
    --v7;
  }
  while ( v7 );
  v8 = v5 & a1[6];
  v9 = a1[3];
  v10 = 2 * v8;
  if ( *(__int64 **)(v9 + 8 * v10 + 8) == a3 )
  {
    if ( *(__int64 **)(v9 + 8 * v10) == a3 )
    {
      *(_QWORD *)(v9 + 8 * v10) = a1[1];
      v9 = a1[3];
      v11 = a1[1];
    }
    else
    {
      v11 = a3[1];
    }
    *(_QWORD *)(v9 + 8 * v10 + 8) = v11;
  }
  else if ( *(__int64 **)(v9 + 8 * v10) == a3 )
  {
    *(_QWORD *)(v9 + 8 * v10) = *a3;
  }
  v12 = *std::list<ProcessKey>::erase((__int64)(a1 + 1), &v14, a3);
  result = a2;
  *a2 = v12;
  return result;
}
