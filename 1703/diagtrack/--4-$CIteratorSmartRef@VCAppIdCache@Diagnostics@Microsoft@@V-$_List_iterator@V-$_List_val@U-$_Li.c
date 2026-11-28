/*
 * XREFs of ??4?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180011E80
 * Callers:
 *     ??$?0KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@X$0A@@?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@QEAA@$$QEAU?$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180011B78 (--$-0KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@X$0A@@-$pair@$$CBKUProcessInfo@CAppIdMe.c)
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180033040 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801057F4 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?Clear@?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180011E4C (-Clear@-$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::operator=(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rax

  if ( a1 != a2 )
  {
    Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::Clear(a1);
    *a1 = *a2;
    v4 = a2[1];
    *a2 = 0LL;
    a1[1] = v4;
    a2[1] = 0LL;
  }
  return a1;
}
