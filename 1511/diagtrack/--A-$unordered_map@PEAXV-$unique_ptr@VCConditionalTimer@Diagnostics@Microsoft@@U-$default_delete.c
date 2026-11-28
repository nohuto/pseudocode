/*
 * XREFs of ??A?$unordered_map@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@U?$hash@PEAX@2@U?$equal_to@PEAX@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@1@AEBQEAX@Z @ 0x18001EEB0
 * Callers:
 *     ?RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z @ 0x18001F2D4 (-RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z.c)
 * Callees:
 *     ??$insert@U?$pair@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@?$_Hash@V?$_Umap_traits@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@PEAXU?$hash@PEAX@std@@U?$equal_to@PEAX@2@@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@1@@Z @ 0x18001EF40 (--$insert@U-$pair@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_delete@.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@PEAXU?$hash@PEAX@std@@U?$equal_to@PEAX@2@@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@AEBQEAX@Z @ 0x18001F228 (-lower_bound@-$_Hash@V-$_Umap_traits@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@.c)
 *     ?_Delete@?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18001F388 (-_Delete@-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_delete@VCConditionalT.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::unordered_map<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>::operator[](
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rbx
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[32]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF

  std::_Hash<std::_Umap_traits<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>,std::_Uhash_compare<void *,std::hash<void *>,std::equal_to<void *>>,std::allocator<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>,0>>::lower_bound(
    a1,
    &v9,
    a2);
  v4 = v9;
  if ( v9 == *a1 )
  {
    v6 = *a2;
    v9 = 0LL;
    v7 = 0LL;
    v4 = *(_QWORD *)std::_Hash<std::_Umap_traits<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>,std::_Uhash_compare<void *,std::hash<void *>,std::equal_to<void *>>,std::allocator<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>,0>>::insert<std::pair<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>(
                      a1,
                      v8,
                      &v6);
    std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>::_Delete(&v7);
    std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>::_Delete(&v9);
  }
  return v4 + 24;
}
