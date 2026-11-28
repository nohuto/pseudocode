/*
 * XREFs of ??0AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x180046178
 * Callers:
 *     ??$make_pair@AEA_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@YA?AU?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@0@AEA_K$$QEAUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@Z @ 0x180045A7C (--$make_pair@AEA_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@YA-AU-$pair@_KUAppId.c)
 *     ??$_Buynode@U?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@1@@Z @ 0x180045AA8 (--$_Buynode@U-$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@-$_List_buy@U-$.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry::AppIdCacheEntry(__int64 a1, __int64 a2)
{
  std::wstring::wstring((_QWORD *)a1, (_QWORD *)a2);
  std::wstring::wstring((_QWORD *)(a1 + 32), (_QWORD *)(a2 + 32));
  std::wstring::wstring((_QWORD *)(a1 + 64), (_QWORD *)(a2 + 64));
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 100);
  *(_QWORD *)(a1 + 104) = *(_QWORD *)(a2 + 104);
  *(_QWORD *)(a1 + 112) = *(_QWORD *)(a2 + 112);
  *(_QWORD *)(a2 + 104) = 0LL;
  *(_QWORD *)(a2 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 120);
  *(_BYTE *)(a1 + 128) = *(_BYTE *)(a2 + 128);
  return a1;
}
