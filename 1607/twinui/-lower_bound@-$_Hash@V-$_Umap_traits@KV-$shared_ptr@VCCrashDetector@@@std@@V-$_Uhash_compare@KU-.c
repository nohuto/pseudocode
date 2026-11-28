/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@AEBK@Z @ 0x1803063A4
 * Callers:
 *     ?UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z @ 0x1803052CC (-UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x180305824 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@UHostIdentifierKey@@IV?$_Uhash_compare@UHostIdentifierKey@@U?$hash@UHostIdentifierKey@@@std@@U?$equal_to@UHostIdentifierKey@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifierKey@@I@std@@@3@$00@std@@@std@@IEBA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifierKey@@I@std@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x1805A8DCC (-_End@-$_Hash@V-$_Umap_traits@UHostIdentifierKey@@IV-$_Uhash_compare@UHostIdentifierKey@@U-$hash.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@IUComponentInfo@ComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@ComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@std@@@8@$0A@@std@@@std@@IEBA_KAEBI@Z @ 0x1805A8E48 (-_Hashval@-$_Hash@V-$_Umap_traits@IUComponentInfo@ComponentRelationshipStore@ViewEventHandlers@O.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        _DWORD *a3)
{
  __int64 v6; // rbp
  _QWORD *v7; // rax
  __int64 v8; // r11
  char v10; // [rsp+30h] [rbp+8h] BYREF

  v6 = std::_Hash<std::_Umap_traits<unsigned int,Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore::ComponentInfo>>,0>>::_Hashval(
         a1,
         a3);
  while ( 1 )
  {
    v7 = (_QWORD *)std::_Hash<std::_Umap_traits<HostIdentifierKey,unsigned int,std::_Uhash_compare<HostIdentifierKey,std::hash<HostIdentifierKey>,std::equal_to<HostIdentifierKey>>,std::allocator<std::pair<HostIdentifierKey const,unsigned int>>,1>>::_End(
                     a1,
                     &v10,
                     v6);
    if ( v8 == *v7 )
      break;
    if ( *(_DWORD *)(v8 + 16) == *a3 )
    {
      *a2 = v8;
      return a2;
    }
  }
  *a2 = *a1;
  return a2;
}
