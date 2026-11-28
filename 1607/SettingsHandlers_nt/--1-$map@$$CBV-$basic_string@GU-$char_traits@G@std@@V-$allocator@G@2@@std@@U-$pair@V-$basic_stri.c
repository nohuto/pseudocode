/*
 * XREFs of ??1?$map@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@VCaseInsensitiveLessThan@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@2@@std@@QEAA@XZ @ 0x1802D3D70
 * Callers:
 *     _CDataDeployment::CDataDeployment_::_1_::dtor$0 @ 0x18029C579 (_CDataDeployment--CDataDeployment_--_1_--dtor$0.c)
 *     _CDataDeployment::_CDataDeployment_::_1_::dtor$0 @ 0x18029C67B (_CDataDeployment--_CDataDeployment_--_1_--dtor$0.c)
 *     _LockTdlHelper::MigrateLockScreenTiles_::_1_::dtor$9 @ 0x1802D76EA (_LockTdlHelper--MigrateLockScreenTiles_--_1_--dtor$9.c)
 *     _LockTdlHelper::MigrateLockScreenTiles_::_1_::dtor$0 @ 0x1802D76F6 (_LockTdlHelper--MigrateLockScreenTiles_--_1_--dtor$0.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@IUTilesToMigrateComparator@@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@std@@@std@@@2@0@Z @ 0x1802D8FAC (-erase@-$_Tree@V-$_Tmap_traits@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 */

void __fastcall std::map<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>,CaseInsensitiveLessThan,std::allocator<std::pair<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>>>>::~map<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>,CaseInsensitiveLessThan,std::allocator<std::pair<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>>>>(
        void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<std::pair<std::wstring,std::wstring>,unsigned int,TilesToMigrateComparator,std::allocator<std::pair<std::pair<std::wstring,std::wstring> const,unsigned int>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  operator delete(*a1);
}
