/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@2@V32@@Z @ 0x1800C1064
 * Callers:
 *     _std::_Hash_std::_Uset_traits__GUID_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::HashGuid_LessGuid__std::allocator__GUID__0___::_Insert__GUID_const_&___ptr64_std::_Nil__::_1_::catch$0 @ 0x18009289F (_std--_Hash_std--_Uset_traits__GUID_std--_Uhash_compare__GUID_Microsoft--Diagnostic_ea_18009289F.c)
 *     _std::_Hash_std::_Uset_traits__GUID_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::HashGuid_LessGuid__std::allocator__GUID__0___::_Insert__GUID_const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types__GUID____std::_Iterator_base0____::_1_::catch$0 @ 0x1800981CD (_std--_Hash_std--_Uset_traits__GUID_std--_Uhash_compare__GUID_Microsoft--Diagnostic_ea_1800981CD.c)
 * Callees:
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18000E650 (-erase@-$list@U-$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEBA_KAEBU_GUID@@@Z @ 0x18000E9D4 (-_Hashval@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid>,std::allocator<_GUID>,0>>::erase(
        __int64 a1,
        _QWORD *a2,
        const struct _GUID *a3)
{
  unsigned __int64 v5; // rax
  __int64 *v6; // r11
  __int64 v7; // r9
  __int64 v8; // rcx
  _QWORD *result; // rax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v11; // [rsp+40h] [rbp+18h]

  v11 = (__int64 *)a3;
  v5 = std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid>,std::allocator<_GUID>,0>>::_Hashval(
         a1,
         a3 + 1);
  v7 = *(_QWORD *)(a1 + 16);
  if ( *(__int64 **)(v7 + 16 * v5 + 8) == v6 )
  {
    if ( *(__int64 **)(v7 + 16 * v5) == v6 )
    {
      *(_QWORD *)(v7 + 16 * v5) = *(_QWORD *)a1;
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16 * v5 + 8) = *(_QWORD *)a1;
    }
    else
    {
      *(_QWORD *)(v7 + 16 * v5 + 8) = v6[1];
    }
    goto LABEL_7;
  }
  if ( *(__int64 **)(v7 + 16 * v5) == v6 )
  {
    *(_QWORD *)(v7 + 16 * v5) = *v6;
LABEL_7:
    v6 = v11;
  }
  v8 = *std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>::erase((__int64 **)a1, &v10, v6);
  result = a2;
  *a2 = v8;
  return result;
}
