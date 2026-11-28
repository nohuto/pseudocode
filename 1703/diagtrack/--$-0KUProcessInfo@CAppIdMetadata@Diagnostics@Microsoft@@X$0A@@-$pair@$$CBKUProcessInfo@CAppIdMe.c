/*
 * XREFs of ??$?0KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@X$0A@@?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@QEAA@$$QEAU?$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180011B78
 * Callers:
 *     ??$_Buynode@U?$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180011B24 (--$_Buynode@U-$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@-$_List_buy@U-$pa.c)
 * Callees:
 *     ??4?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180011E80 (--4-$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_Li.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

_DWORD *__fastcall std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>(
        _DWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rcx
  _DWORD *v6; // [rsp+30h] [rbp+8h]

  *a1 = *(_DWORD *)a2;
  v6 = a1 + 2;
  v3 = a1 + 10;
  *v6 = *(_DWORD *)(a2 + 8);
  v6[1] = *(_DWORD *)(a2 + 12);
  *((_QWORD *)v6 + 1) = *(_QWORD *)(a2 + 16);
  *((_QWORD *)v6 + 2) = *(_QWORD *)(a2 + 24);
  *((_QWORD *)v6 + 3) = *(_QWORD *)(a2 + 32);
  *v3 = 0LL;
  v3[1] = 0LL;
  Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::operator=(
    v3,
    a2 + 40);
  v6[12] = *(_DWORD *)(a2 + 56);
  std::wstring::wstring(v6 + 14, a2 + 64);
  *((_QWORD *)v6 + 11) = *(_QWORD *)(a2 + 96);
  *((_BYTE *)v6 + 96) = *(_BYTE *)(a2 + 104);
  return a1;
}
