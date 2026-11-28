/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18007D0BC
 * Callers:
 *     ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007CFE4 (-Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBV-$basic_string@GU-$char_traits@.c)
 *     ?AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z @ 0x18010A608 (-AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x18010AC64 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 * Callees:
 *     memcmp_0 @ 0x180052A08 (memcmp_0.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18007D128 (-lower_bound@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        const void *a3)
{
  __int64 v6; // rbx
  _QWORD *result; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::lower_bound(
    a1,
    &v8);
  v6 = v8;
  if ( v8 == *a1 || memcmp_0(a3, (const void *)(v8 + 32), 0x10uLL) < 0 )
    v6 = *a1;
  result = a2;
  *a2 = v6;
  return result;
}
