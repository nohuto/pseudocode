/*
 * XREFs of _lambda_3043d65a86a61ff5e5c34bcd0ab20c3f_::operator() @ 0x180056758
 * Callers:
 *     wil::ResultFromException__lambda_3043d65a86a61ff5e5c34bcd0ab20c3f___ @ 0x180058F08 (wil--ResultFromException__lambda_3043d65a86a61ff5e5c34bcd0ab20c3f___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x180056838 (--$_Insert_nohint@AEAU-$pair@QEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@s.c)
 *     ??$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA?AV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x180056990 (--$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA-AV-$sh.c)
 *     ??$_Buynode@PEAXAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEAPEAXAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180056A44 (--$_Buynode@PEAXAEAV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@-$_Tree_c.c)
 *     ??$emplace@AEBQEBGAEAV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEBQEBGAEAV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800589A0 (--$emplace@AEBQEBGAEAV-$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tmap_tra.c)
 *     ?Create@CMetadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x180058AE8 (-Create@CMetadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@st.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_3043d65a86a61ff5e5c34bcd0ab20c3f_::operator()(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rax
  int v6; // r8d
  __int64 v7; // [rsp+38h] [rbp-38h] BYREF
  std::_Ref_count_base *v8; // [rsp+40h] [rbp-30h]
  __int64 v9; // [rsp+48h] [rbp-28h] BYREF
  std::_Ref_count_base *v10; // [rsp+50h] [rbp-20h]
  char v11; // [rsp+58h] [rbp-18h] BYREF
  __int64 v12; // [rsp+80h] [rbp+10h] BYREF

  Microsoft::Diagnostics::CMetadata::Create(&v7, *(_QWORD *)*a1);
  if ( v7 )
  {
    v2 = a1[1];
    v3 = *(_BYTE *)(v7 + 12) ? v2 + 48 : v2 + 32;
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>::emplace<unsigned short const * const &,std::shared_ptr<Microsoft::Diagnostics::CMetadata> &>(
      v3,
      &v9,
      *a1,
      &v7);
    std::static_pointer_cast<Microsoft::Diagnostics::CEventBasedMetadata,Microsoft::Diagnostics::CMetadata>(&v9, &v7);
    v12 = *(_QWORD *)(v9 + 16);
    v4 = a1[1];
    v5 = std::_Tree_comp_alloc<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Buynode<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata> &>(
           v4 + 80,
           &v12,
           &v9);
    std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Insert_nohint<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>,void *> *>(
      v4 + 80,
      (unsigned int)&v11,
      v6,
      v5 + 32,
      v5);
    *(_BYTE *)a1[2] = 1;
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
  }
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
}
