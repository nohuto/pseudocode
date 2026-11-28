/*
 * XREFs of ??1CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E32F8
 * Callers:
 *     ??_GCMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E4048 (--_GCMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180070850 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@0@Z @ 0x1800E686C (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$vector@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800E7418 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$vector@V-$shared_ptr@VCScenarioInst@Diagnostics@Micros.c)
 *     ?CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x1800EB944 (-CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CMatchEngine::~CMatchEngine(Microsoft::Diagnostics::CMatchEngine *this)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  std::_Ref_count_base *v4; // rcx
  _TP_TIMER *v5; // rcx
  char *v6; // rcx
  void *v7; // rdx
  char v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 24);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 25);
    while ( v1 != v3 )
    {
      v4 = *(std::_Ref_count_base **)(v1 + 8);
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      v1 += 16LL;
    }
    std::_Deallocate(*((char **)this + 24), (__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 24)) >> 4, 0x10uLL);
    *((_QWORD *)this + 24) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
    *((_QWORD *)this + 26) = 0LL;
  }
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CMatchEngine *)((char *)this + 112));
  v5 = (_TP_TIMER *)*((_QWORD *)this + 13);
  if ( v5 )
    Microsoft::Diagnostics::COsEvents::CleanupThreadpoolTimer(v5);
  v6 = (char *)*((_QWORD *)this + 6);
  if ( v6 )
  {
    std::_Deallocate(v6, (__int64)(*((_QWORD *)this + 8) - (_QWORD)v6) >> 4, 0x10uLL);
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
  }
  std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::erase(
    (char *)this + 24,
    &v8,
    **((_QWORD **)this + 3),
    *((_QWORD *)this + 3));
  std::_Deallocate(*((char **)this + 3), 1uLL, 0x30uLL);
  std::_Tree<std::_Tmap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CScenarioInst>>>>,0>>::erase(
    (char *)this + 8,
    &v8,
    **((_QWORD **)this + 1),
    *((_QWORD *)this + 1));
  std::_Deallocate(*((char **)this + 1), 1uLL, 0x48uLL);
  if ( *(_QWORD *)this )
    wil::details::CloseHandle(*(wil::details **)this, v7);
}
