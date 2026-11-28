/*
 * XREFs of ?_Destroy@?$vector@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXPEAV?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x1800FAECC
 * Callers:
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::CTriggerFilterInst_std::default_delete_Microsoft::Diagnostics::CTriggerFilterInst____std::allocator_std::unique_ptr_Microsoft::Diagnostics::CTriggerFilterInst_std::default_delete_Microsoft::Diagnostics::CTriggerFilterInst_______::emplace_std::unique_ptr_Microsoft::Diagnostics::CTriggerFilterInst_std::default_delete_Microsoft::Diagnostics::CTriggerFilterInst______::_1_::catch$173 @ 0x180111896 (_std--vector_std--unique_ptr_Microsoft--Diagnostics--CTriggerFilterInst_std--default_delete_Micr.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@std@@@2@0@Z @ 0x1800FB884 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800FB884.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst>>::_Destroy(
        __int64 a1,
        char ***a2,
        char ***a3)
{
  char ***v4; // rdi
  char **v5; // rbp
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 != a3 )
  {
    v6 = a1;
    v4 = a2;
    do
    {
      v5 = *v4;
      if ( *v4 )
      {
        std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>,0>>::erase(
          v5 + 1,
          &v6,
          *(_QWORD *)v5[1],
          v5[1]);
        std::_Deallocate(v5[1], 1uLL, 0x58uLL);
        operator delete(v5);
      }
      ++v4;
    }
    while ( v4 != a3 );
  }
}
