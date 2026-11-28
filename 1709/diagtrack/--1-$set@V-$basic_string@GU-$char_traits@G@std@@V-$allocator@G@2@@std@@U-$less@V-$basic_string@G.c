/*
 * XREFs of ??1?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1801201F4
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$7 @ 0x18011FDF9 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::Utils::String::SplitToSet_::_1_::dtor$0 @ 0x180126E56 (_Microsoft--Diagnostics--Utils--String--SplitToSet_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$14 @ 0x18012CCCD (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::_AgentETWConsumer_::_1_::dtor$10 @ 0x18012D188 (_Microsoft--Diagnostics--AgentETWConsumer--_AgentETWConsumer_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::AriaTenant::AriaTenant_::_1_::dtor$3 @ 0x180142236 (_Microsoft--Diagnostics--AriaTenant--AriaTenant_--_1_--dtor$3.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180127F14 (-clear@-$_Tree@V-$_Tset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$.c)
 */

void __fastcall std::set<std::wstring>::~set<std::wstring>(char **a1)
{
  std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::clear();
  std::_Deallocate(*a1, 1uLL, 0x40uLL);
}
