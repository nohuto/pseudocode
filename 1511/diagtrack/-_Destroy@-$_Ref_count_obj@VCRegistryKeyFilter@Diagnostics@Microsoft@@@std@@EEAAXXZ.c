/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCRegistryKeyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180059690
 * Callers:
 *     ?_Tidy@?$vector@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x180044B7C (-_Tidy@-$vector@V-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@0@Z @ 0x180059720 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180059720.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CRegistryKeyFilter>::_Destroy(__int64 a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::wstring::_Tidy((void **)(a1 + 152), 1, 0LL);
  std::wstring::_Tidy((void **)(a1 + 112), 1, 0LL);
  std::wstring::_Tidy((void **)(a1 + 80), 1, 0LL);
  if ( *(_QWORD *)(a1 + 64) >= 8uLL )
    operator delete(*(void **)(a1 + 40));
  *(_QWORD *)(a1 + 64) = 7LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_WORD *)(a1 + 40) = 0;
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,0>>::erase(
    a1 + 24,
    &v2,
    **(_QWORD **)(a1 + 24),
    *(_QWORD *)(a1 + 24));
  operator delete(*(void **)(a1 + 24));
}
