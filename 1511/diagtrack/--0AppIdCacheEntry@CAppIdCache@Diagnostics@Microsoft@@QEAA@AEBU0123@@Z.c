/*
 * XREFs of ??0AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x1800784A0
 * Callers:
 *     ??$make_pair@AEA_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@YA?AU?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@0@AEA_K$$QEAUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@Z @ 0x1800781B8 (--$make_pair@AEA_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@YA-AU-$pair@_KUAppId.c)
 *     ??$_Buynode@U?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@1@@Z @ 0x18007843C (--$_Buynode@U-$pair@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@-$_List_buy@U-$.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180078524 (--0-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *__fastcall Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry::AppIdCacheEntry(
        Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *this,
        const struct Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *a2)
{
  std::wstring::wstring(this, a2);
  std::wstring::wstring((_QWORD *)this + 4, (_QWORD *)a2 + 4);
  std::wstring::wstring((_QWORD *)this + 8, (_QWORD *)a2 + 8);
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
  *((_DWORD *)this + 25) = *((_DWORD *)a2 + 25);
  std::shared_ptr<Microsoft::Diagnostics::AppData const>::shared_ptr<Microsoft::Diagnostics::AppData const>(
    (char *)this + 104,
    (char *)a2 + 104);
  *((_QWORD *)this + 15) = *((_QWORD *)a2 + 15);
  *((_BYTE *)this + 128) = *((_BYTE *)a2 + 128);
  return this;
}
