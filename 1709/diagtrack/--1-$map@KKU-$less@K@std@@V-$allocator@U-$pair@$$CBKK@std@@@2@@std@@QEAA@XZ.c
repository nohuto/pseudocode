/*
 * XREFs of ??1?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@QEAA@XZ @ 0x180095980
 * Callers:
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$14 @ 0x180095946 (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::_UtcWatchdog_::_1_::dtor$8 @ 0x180095BB3 (_Microsoft--Diagnostics--UtcWatchdog--_UtcWatchdog_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::map<unsigned long,unsigned long>::~map<unsigned long,unsigned long>(__int64 a1)
{
  return std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::~_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>(a1);
}
