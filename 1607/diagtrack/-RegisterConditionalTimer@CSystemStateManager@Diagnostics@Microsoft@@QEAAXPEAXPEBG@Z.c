/*
 * XREFs of ?RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z @ 0x180016EC8
 * Callers:
 *     ?ConfigureRealtimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18000CD58 (-ConfigureRealtimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ConfigureCostDeferredTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18000CDF8 (-ConfigureCostDeferredTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18000CE9C (-ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180020E58 (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002F6B0 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??$make_unique@VCConditionalTimer@Diagnostics@Microsoft@@AEAPEBG@std@@YA?AV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@0@AEAPEBG@Z @ 0x180016308 (--$make_unique@VCConditionalTimer@Diagnostics@Microsoft@@AEAPEBG@std@@YA-AV-$unique_ptr@VCCondit.c)
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBQEAX@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@PEAXU?$hash@PEAX@std@@U?$equal_to@PEAX@2@@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBQEAX@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800164CC (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBQEAX@2@V-$tuple@$$V@2@@-$_Hash@V-$_Umap_tr.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@PEAXU?$hash@PEAX@std@@U?$equal_to@PEAX@2@@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@AEBQEAX@Z @ 0x180016560 (-lower_bound@-$_Hash@V-$_Umap_traits@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@.c)
 *     ??R?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCConditionalTimer@Diagnostics@Microsoft@@@Z @ 0x18009C880 (--R-$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCConditionalTimer@D.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSystemStateManager::RegisterConditionalTimer(
        Microsoft::Diagnostics::CSystemStateManager *this,
        void *a2,
        const unsigned __int16 *a3)
{
  unsigned int v4; // eax
  _QWORD *v5; // rdi
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  void **v9; // rdx
  __int64 *v10; // rdx
  __int64 v11; // rax
  char *v12; // [rsp+38h] [rbp-28h] BYREF
  char v13; // [rsp+40h] [rbp-20h]
  void **v14; // [rsp+48h] [rbp-18h] BYREF
  void **v15; // [rsp+80h] [rbp+20h] BYREF
  void *v16; // [rsp+88h] [rbp+28h] BYREF
  const unsigned __int16 *v17; // [rsp+90h] [rbp+30h] BYREF
  __int64 v18; // [rsp+98h] [rbp+38h] BYREF

  v17 = a3;
  v16 = a2;
  v12 = (char *)this + 8;
  v4 = _Mtx_lock((Microsoft::Diagnostics::CSystemStateManager *)((char *)this + 8));
  std::_Check_C_return(v4);
  v13 = 1;
  v5 = (_QWORD *)((char *)this + 88);
  std::_Hash<std::_Umap_traits<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>,std::_Uhash_compare<void *,std::hash<void *>,std::equal_to<void *>>,std::allocator<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>,0>>::lower_bound(
    (_QWORD *)this + 11,
    &v15,
    (unsigned __int8 *)&v16);
  if ( v15 == *((void ***)this + 12) )
  {
    v6 = std::make_unique<Microsoft::Diagnostics::CConditionalTimer,unsigned short const * &>(&v18, (__int64 *)&v17);
    std::_Hash<std::_Umap_traits<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>,std::_Uhash_compare<void *,std::hash<void *>,std::equal_to<void *>>,std::allocator<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>,0>>::lower_bound(
      v5,
      &v15,
      (unsigned __int8 *)&v16);
    v9 = v15;
    if ( v15 == (void **)v5[1] )
    {
      v15 = &v16;
      std::_Hash<std::_Umap_traits<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>,std::_Uhash_compare<void *,std::hash<void *>,std::equal_to<void *>>,std::allocator<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<void * const &>,std::tuple<>>(
        (__int64)v5,
        (__int64)&v14,
        v8,
        (__int64)&v15);
      v9 = v14;
    }
    v10 = (__int64 *)(v9 + 3);
    if ( v10 != v6 )
    {
      v11 = *v6;
      *v6 = 0LL;
      v7 = *v10;
      *v10 = v11;
      if ( v7 )
        std::default_delete<Microsoft::Diagnostics::CConditionalTimer>::operator()(v7, v7);
    }
    if ( v18 )
      std::default_delete<Microsoft::Diagnostics::CConditionalTimer>::operator()(v7, v18);
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v12);
}
