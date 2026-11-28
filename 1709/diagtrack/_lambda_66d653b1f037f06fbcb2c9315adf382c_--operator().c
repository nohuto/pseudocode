/*
 * XREFs of _lambda_66d653b1f037f06fbcb2c9315adf382c_::operator() @ 0x180098D48
 * Callers:
 *     wil::ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c___ @ 0x180097844 (wil--ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Buynode@PEAXAEAV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEAPEAXAEAV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180097D50 (--$_Buynode@PEAXAEAV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@-$_Tree_co.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x180098400 (--$_Insert_nohint@AEAU-$pair@QEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@st.c)
 *     ??$emplace@AEBQEBGAEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEBQEBGAEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800985DC (--$emplace@AEBQEBGAEAV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tmap_trai.c)
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x1800B5D6C (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_66d653b1f037f06fbcb2c9315adf382c_::operator()(_WORD ***a1)
{
  _WORD **v2; // rcx
  __int64 v3; // rcx
  char *v4; // rdx
  std::_Ref_count_base *v5; // rdi
  __int64 *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // [rsp+40h] [rbp-1h] BYREF
  std::_Ref_count_base *v10; // [rsp+48h] [rbp+7h]
  __int64 v11; // [rsp+50h] [rbp+Fh] BYREF
  std::_Ref_count_base *v12; // [rsp+58h] [rbp+17h]
  char v13; // [rsp+60h] [rbp+1Fh] BYREF
  char v14; // [rsp+70h] [rbp+2Fh] BYREF
  char v15[24]; // [rsp+80h] [rbp+3Fh] BYREF
  __int64 v16; // [rsp+A8h] [rbp+67h] BYREF

  Microsoft::Diagnostics::Metadata::Create(&v9, **a1);
  if ( v9 )
  {
    v2 = a1[1];
    if ( *(_BYTE *)(v9 + 12) )
    {
      v3 = (__int64)(v2 + 6);
      v4 = &v13;
    }
    else
    {
      v3 = (__int64)(v2 + 4);
      v4 = &v14;
    }
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::emplace<unsigned short const * const &,std::shared_ptr<Microsoft::Diagnostics::Metadata> &>(
      v3,
      (__int64)v4,
      *a1,
      &v9);
    v5 = v10;
    if ( v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v10 + 2);
      v5 = v10;
    }
    v12 = v5;
    v11 = v9;
    v16 = *(_QWORD *)(v9 + 16);
    v6 = (__int64 *)a1[1];
    v7 = std::_Tree_comp_alloc<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::_Buynode<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata> &>(
           (__int64)(v6 + 10),
           &v16,
           &v11);
    std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::_Insert_nohint<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>,void *> *>(
      v6 + 10,
      (__int64)v15,
      v8,
      (_QWORD *)(v7 + 32),
      v7);
    *(_BYTE *)a1[2] = 1;
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
  }
  else
  {
    v5 = v10;
  }
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
}
