/*
 * XREFs of ??_GCScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E40C4
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E4AD4 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1800E6C34 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V-$al.c)
 */

Microsoft::Diagnostics::CScenarioCounterStorage *__fastcall Microsoft::Diagnostics::CScenarioCounterStorage::`scalar deleting destructor'(
        Microsoft::Diagnostics::CScenarioCounterStorage *this)
{
  char **v1; // rbx
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char **)((char *)this + 88);
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::erase(
    (char *)this + 88,
    &v4,
    **((_QWORD **)this + 11),
    *((_QWORD *)this + 11));
  std::_Deallocate(*v1, 1uLL, 0x60uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CScenarioCounterStorage *)((char *)this + 8));
  if ( *(_QWORD *)this )
    RegCloseKey(*(HKEY *)this);
  operator delete(this);
  return this;
}
