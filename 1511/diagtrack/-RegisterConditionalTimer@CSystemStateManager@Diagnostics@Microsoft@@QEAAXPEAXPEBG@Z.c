/*
 * XREFs of ?RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z @ 0x18001F2D4
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180014280 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020428 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029110 (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??A?$unordered_map@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@U?$hash@PEAX@2@U?$equal_to@PEAX@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@1@AEBQEAX@Z @ 0x18001EEB0 (--A-$unordered_map@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_delete.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@PEAXU?$hash@PEAX@std@@U?$equal_to@PEAX@2@@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@AEBQEAX@Z @ 0x18001F228 (-lower_bound@-$_Hash@V-$_Umap_traits@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@.c)
 *     ?_Delete@?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18001F388 (-_Delete@-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_delete@VCConditionalT.c)
 *     ??$make_unique@VCConditionalTimer@Diagnostics@Microsoft@@AEAPEBG@nstd@@YA?AV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@AEAPEBG@Z @ 0x18001F3C0 (--$make_unique@VCConditionalTimer@Diagnostics@Microsoft@@AEAPEBG@nstd@@YA-AV-$unique_ptr@VCCondi.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSystemStateManager::RegisterConditionalTimer(
        Microsoft::Diagnostics::CSystemStateManager *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  __int64 *v4; // rdi
  __int64 *v5; // rax
  __int64 *v6; // rbx
  __int64 v7; // rsi
  char *v8; // [rsp+28h] [rbp-18h] BYREF
  char v9; // [rsp+30h] [rbp-10h]
  __int64 v10; // [rsp+60h] [rbp+20h] BYREF
  __int64 v11; // [rsp+68h] [rbp+28h] BYREF
  const unsigned __int16 *v12; // [rsp+70h] [rbp+30h] BYREF

  v12 = a3;
  v11 = a2;
  v8 = (char *)this + 8;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v9 = 1;
  std::_Hash<std::_Umap_traits<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>,std::_Uhash_compare<void *,std::hash<void *>,std::equal_to<void *>>,std::allocator<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>,0>>::lower_bound(
    (__int64 *)this + 6,
    &v10,
    (const unsigned __int8 *)&v11);
  if ( v10 == *((_QWORD *)this + 6) )
  {
    v4 = (__int64 *)nstd::make_unique<Microsoft::Diagnostics::CConditionalTimer,unsigned short const * &>(&v10, &v12);
    v5 = (__int64 *)std::unordered_map<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>::operator[](
                      (_QWORD *)this + 6,
                      &v11);
    v6 = v5;
    if ( v5 != v4 )
    {
      v7 = *v4;
      *v4 = 0LL;
      if ( v7 != *v5 )
      {
        std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>::_Delete(v5);
        *v6 = v7;
      }
    }
    std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>::_Delete(&v10);
  }
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v8);
}
