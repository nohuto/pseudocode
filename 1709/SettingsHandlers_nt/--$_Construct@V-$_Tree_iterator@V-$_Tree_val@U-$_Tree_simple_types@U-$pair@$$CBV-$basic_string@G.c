/*
 * XREFs of ??$_Construct@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@QEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@1@0@Z @ 0x1801CBE18
 * Callers:
 *     ?EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x1801D54F4 (-EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA.c)
 * Callees:
 *     ??$_Insert@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@1@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1801CC218 (--$_Insert@V-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$.c)
 */

__int64 __fastcall std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::_Construct<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  try
  {
    result = std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::_Insert<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>>>(
               a1,
               *a1,
               a2,
               a3);
  }
  catch ( ... )
  {
    std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::_Tidy(a1);
    throw;
  }
  return result;
}
