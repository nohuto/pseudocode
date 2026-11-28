/*
 * XREFs of ??1?$map@_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800020F0
 * Callers:
 *     _dynamic_atexit_destructor_for__Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap__ @ 0x1800282B0 (_dynamic_atexit_destructor_for__Microsoft--Diagnostics--RunExeWithArgsActionDef--m_permissionMap.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@PEAX@2@@Z @ 0x18002AA90 (-_Erase@-$_Tree@V-$_Tmap_traits@_KU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@QEAA@XZ @ 0x1801A3D34 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@V-$unique_ptr@.c)
 */

// Hidden C++ exception states: #wind=1
void std::map<unsigned __int64,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>>::~map<unsigned __int64,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>>()
{
  _QWORD *v0; // rbx
  _BYTE *v1; // rdi
  _BYTE *v2; // rsi

  v0 = Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap;
  v1 = (_BYTE *)*((_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap + 1);
  v2 = v1;
  if ( !v1[25] )
  {
    do
    {
      std::_Tree<std::_Tmap_traits<unsigned __int64,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>>>,0>>::_Erase(
        &Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap,
        *((_QWORD *)v2 + 2));
      v2 = *(_BYTE **)v2;
      std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>::~pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>(v1 + 40);
      std::_Deallocate(v1, 1uLL, 0x60uLL);
      v1 = v2;
    }
    while ( !v2[25] );
    v0 = Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap;
  }
  v0[1] = v0;
  *(_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap = Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap;
  *((_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap + 2) = Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap;
  *(&Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap + 1) = 0LL;
  std::_Deallocate(Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap, 1uLL, 0x60uLL);
}
