/*
 * XREFs of ??$_Buynode@U?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@1@@Z @ 0x18007843C
 * Callers:
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x18003A794 (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 * Callees:
 *     ??0AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x1800784A0 (--0AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x180078560 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diag.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_List_buy<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>::_Buynode<std::pair<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  void *v8; // [rsp+50h] [rbp+8h]

  v5 = std::_List_alloc<0,std::_List_base_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>::_Buynode0(
         a1,
         a2,
         a3);
  v6 = v5;
  v8 = (void *)v5;
  try
  {
    if ( v5 != -16 )
    {
      *(_QWORD *)(v5 + 16) = *a4;
      Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry::AppIdCacheEntry(
        (Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *)(v5 + 24),
        (const struct Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *)(a4 + 1));
    }
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  return v6;
}
