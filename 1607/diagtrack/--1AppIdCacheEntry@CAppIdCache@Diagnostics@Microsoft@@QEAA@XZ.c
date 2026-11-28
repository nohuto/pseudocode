/*
 * XREFs of ??1AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800461F8
 * Callers:
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x180045BDC (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 *     _Microsoft::Diagnostics::CAppIdCache::GetCacheEntry_::_1_::dtor$0 @ 0x18005B1CD (_Microsoft--Diagnostics--CAppIdCache--GetCacheEntry_--_1_--dtor$0.c)
 *     ??1?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007E074 (--1-$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800B397C (-_Freenode@-$_List_buy@U-$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry::~AppIdCacheEntry(
        Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *this,
        __int64 a2)
{
  std::_Ref_count_base *v3; // rcx

  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 14);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  Microsoft::Diagnostics::CAppIdKey::~CAppIdKey(this, a2);
}
