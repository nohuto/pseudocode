/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@Ucase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18027F5C8
 * Callers:
 *     _LockTdlHelper::MigrateLockScreenDefaults_::_1_::dtor$17 @ 0x180282A23 (_LockTdlHelper--MigrateLockScreenDefaults_--_1_--dtor$17.c)
 *     _LockTdlHelper::MigrateLockScreenDefaults_::_1_::dtor$7 @ 0x180282A2F (_LockTdlHelper--MigrateLockScreenDefaults_--_1_--dtor$7.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@Ucase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@std@@@2@0@Z @ 0x1802853E4 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@ULo.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<std::wstring,LockTdlHelper::LockScreenAppData,case_insensitive_less,std::allocator<std::pair<std::wstring const,LockTdlHelper::LockScreenAppData>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,LockTdlHelper::LockScreenAppData,case_insensitive_less,std::allocator<std::pair<std::wstring const,LockTdlHelper::LockScreenAppData>>,0>>(
        void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<std::wstring,LockTdlHelper::LockScreenAppData,case_insensitive_less,std::allocator<std::pair<std::wstring const,LockTdlHelper::LockScreenAppData>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  operator delete(*a1);
}
