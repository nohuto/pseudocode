/*
 * XREFs of ??0UDPEntry@@QEAA@AEBV0@@Z @ 0x1801453D0
 * Callers:
 *     ??$_Uninit_copy@PEAVUDPEntry@@PEAV1@V?$allocator@VUDPEntry@@@std@@@std@@YAPEAVUDPEntry@@PEAV1@00AEAU?$_Wrap_alloc@V?$allocator@VUDPEntry@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180141690 (--$_Uninit_copy@PEAVUDPEntry@@PEAV1@V-$allocator@VUDPEntry@@@std@@@std@@YAPEAVUDPEntry@@PEAV1@00.c)
 *     ?DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015A08C (-DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?DoGetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015AF54 (-DoGetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?push_back@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAAXAEBVUDPEntry@@@Z @ 0x18016C958 (-push_back@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@QEAAXAEBVUDPEntry@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B95AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
UDPEntry *__fastcall UDPEntry::UDPEntry(UDPEntry *this, const struct UDPEntry *a2)
{
  std::wstring::wstring((__int64)this, (__int64)a2);
  std::wstring::wstring((__int64)this + 32, (__int64)a2 + 32);
  std::wstring::wstring((__int64)this + 64, (__int64)a2 + 64);
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
  *((_DWORD *)this + 25) = *((_DWORD *)a2 + 25);
  return this;
}
