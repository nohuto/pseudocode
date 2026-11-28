/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@2@V32@@Z @ 0x1800BD9FC
 * Callers:
 *     _std::_Hash_std::_Uset_traits__GUID_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::HashGuid_Microsoft::Diagnostics::Utils::GuidEqualsPredicate__std::allocator__GUID__0___::_Insert__GUID_const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types__GUID____std::_Iterator_base0____::_1_::catch$0 @ 0x1800B64C8 (_std--_Hash_std--_Uset_traits__GUID_std--_Uhash_compare__GUID_Microsoft--Diagnostic_ea_1800B64C8.c)
 *     _std::_Hash_std::_Uset_traits__GUID_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::HashGuid_Microsoft::Diagnostics::Utils::GuidEqualsPredicate__std::allocator__GUID__0___::_Insert__GUID_const_&___ptr64_std::_Nil__::_1_::catch$0 @ 0x1800B6681 (_std--_Hash_std--_Uset_traits__GUID_std--_Uhash_compare__GUID_Microsoft--Diagnostic_ea_1800B6681.c)
 * Callees:
 *     ?erase@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UProcessKey@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UProcessKey@@@std@@@std@@@2@@Z @ 0x18007DD20 (-erase@-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAA-AV-$_List_iterator@V-$_Lis.c)
 *     ?GetGuidHash@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x1800BA34C (-GetGuidHash@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::erase(
        __int64 a1,
        _QWORD *a2,
        const struct _GUID *a3)
{
  unsigned __int64 GuidHash; // rax
  struct _GUID *v5; // r9
  _QWORD *v6; // r11
  __int64 v7; // r8
  __int64 v8; // r10
  __int64 v9; // rcx
  _QWORD *result; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  const struct _GUID *v12; // [rsp+40h] [rbp+18h]

  v12 = a3;
  GuidHash = Microsoft::Diagnostics::Utils::GetGuidHash(a3 + 1);
  v7 = v6[3];
  v8 = 2 * (v6[6] & GuidHash);
  if ( *(struct _GUID **)(v7 + 16 * (v6[6] & GuidHash) + 8) == v5 )
  {
    if ( *(struct _GUID **)(v7 + 16 * (v6[6] & GuidHash)) == v5 )
    {
      *(_QWORD *)(v7 + 16 * (v6[6] & GuidHash)) = v6[1];
      *(_QWORD *)(v6[3] + 8 * v8 + 8) = v6[1];
    }
    else
    {
      *(_QWORD *)(v7 + 16 * (v6[6] & GuidHash) + 8) = *(_QWORD *)v5->Data4;
    }
    goto LABEL_7;
  }
  if ( *(struct _GUID **)(v7 + 16 * (v6[6] & GuidHash)) == v5 )
  {
    *(_QWORD *)(v7 + 16 * (v6[6] & GuidHash)) = *(_QWORD *)&v5->Data1;
LABEL_7:
    v5 = (struct _GUID *)v12;
  }
  v9 = *std::list<ProcessKey>::erase((__int64)(v6 + 1), &v11, (char *)v5);
  result = a2;
  *a2 = v9;
  return result;
}
