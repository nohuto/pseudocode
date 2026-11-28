/*
 * XREFs of ??1AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180011DAC
 * Callers:
 *     ?_Freenode@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180010D38 (-_Freenode@-$_List_buy@U-$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V.c)
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x180011F80 (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 *     _Microsoft::Diagnostics::CAppIdCache::GetCacheEntry_::_1_::dtor$0 @ 0x18008AD1C (_Microsoft--Diagnostics--CAppIdCache--GetCacheEntry_--_1_--dtor$0.c)
 *     ??1?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800CBDEC (--1-$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry::~AppIdCacheEntry(
        Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 14);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  Microsoft::Diagnostics::CAppIdKey::~CAppIdKey(this);
}
