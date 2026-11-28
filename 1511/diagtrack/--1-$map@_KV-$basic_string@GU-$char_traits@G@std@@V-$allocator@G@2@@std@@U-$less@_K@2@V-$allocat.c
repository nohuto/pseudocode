/*
 * XREFs of ??1?$map@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800D7D60
 * Callers:
 *     _Microsoft::Diagnostics::CTraceManager::CTraceManager_::_1_::dtor$1 @ 0x180096F09 (_Microsoft--Diagnostics--CTraceManager--CTraceManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CTraceManager::_CTraceManager_::_1_::dtor$1 @ 0x180097772 (_Microsoft--Diagnostics--CTraceManager--_CTraceManager_--_1_--dtor$1.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180070658 (-clear@-$_Tree@V-$_Tmap_traits@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U.c)
 */

void __fastcall std::map<unsigned __int64,std::wstring>::~map<unsigned __int64,std::wstring>(void **a1)
{
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::clear(a1);
  operator delete(*a1);
}
