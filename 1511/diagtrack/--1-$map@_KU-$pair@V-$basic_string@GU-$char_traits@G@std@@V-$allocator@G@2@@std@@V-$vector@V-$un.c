/*
 * XREFs of ??1?$map@_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180082CE0
 * Callers:
 *     _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap__ @ 0x180099C70 (_dynamic_atexit_destructor_for__Microsoft--Diagnostics--CRunExeWithArgsAction--m_permissionMap__.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@PEAX@2@@Z @ 0x180082D3C (-_Erase@-$_Tree@V-$_Tmap_traits@_KU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 */

void std::map<unsigned __int64,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>>::~map<unsigned __int64,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>>()
{
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>>>,0>>::_Erase(
    &Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap,
    *(_QWORD *)(Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap + 8));
  *(_QWORD *)(Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap + 8) = Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap;
  *(_QWORD *)Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap = Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap;
  *(_QWORD *)(Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap + 16) = Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap;
  qword_180176F50 = 0LL;
  operator delete((void *)Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap);
}
