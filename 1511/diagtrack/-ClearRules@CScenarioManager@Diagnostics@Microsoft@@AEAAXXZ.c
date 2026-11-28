/*
 * XREFs of ?ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007036C
 * Callers:
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180016A20 (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x18000EF4C (-_Tidy@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@st.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?clear@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18007050C (-clear@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Mic.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180070658 (-clear@-$_Tree@V-$_Tmap_traits@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800709FC (-_Init@-$_Hash@V-$_Umap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$unordered.c)
 *     ?clear@?$list@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@2@@std@@QEAAXXZ @ 0x180070A90 (-clear@-$list@U-$pair@$$CBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$unordered_set@.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180070B94 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180070B94.c)
 *     ?FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800BA450 (-FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CScenarioManager::ClearRules(_RTL_CRITICAL_SECTION *this)
{
  volatile __int32 *p_OwningThread; // rbx
  signed __int32 LockSemaphore; // eax
  signed __int32 v4; // ett
  PSRWLOCK v5; // rdi
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rbx
  int Ptr_high; // eax
  _RTL_CRITICAL_SECTION *v10; // [rsp+28h] [rbp-38h] BYREF
  char v11; // [rsp+30h] [rbp-30h]
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  char v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  char v15; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+28h]
  PSRWLOCK SRWLock; // [rsp+90h] [rbp+30h]

  p_OwningThread = (volatile __int32 *)&this[9].OwningThread;
  SRWLock = (PSRWLOCK)&this[9].OwningThread;
  _m_prefetchw(&this[9].LockSemaphore);
  LockSemaphore = (signed __int32)this[9].LockSemaphore;
  do
  {
    v4 = LockSemaphore;
    LockSemaphore = _InterlockedCompareExchange(
                      (volatile signed __int32 *)&this[9].LockSemaphore,
                      LockSemaphore,
                      LockSemaphore);
  }
  while ( v4 != LockSemaphore );
  if ( LockSemaphore == GetCurrentThreadId() )
  {
    v5 = SRWLock;
    Ptr_high = HIDWORD(SRWLock[1].Ptr);
    if ( Ptr_high == -1 )
      Microsoft::Diagnostics::Utils::FailFast(-1073741794, (unsigned __int64)SRWLock, retaddr);
    else
      HIDWORD(SRWLock[1].Ptr) = Ptr_high + 1;
  }
  else
  {
    AcquireSRWLockExclusive(SRWLock);
    _InterlockedExchange(p_OwningThread + 2, GetCurrentThreadId());
    v5 = SRWLock;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear(&this[6]);
  std::list<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid,std::allocator<_GUID>>>>::clear(&this[6].OwningThread);
  std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid,std::allocator<_GUID>>>>,0>>::_Init(
    &this[6].OwningThread,
    8LL);
  v10 = this + 8;
  EnterCriticalSection(this + 8);
  v11 = 1;
  std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Tidy(&this[9].DebugInfo);
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v10);
  (*(void (__fastcall **)(HANDLE))(*(_QWORD *)this[17].OwningThread + 32LL))(this[17].OwningThread);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this[17].LockCount + 40LL))(*(_QWORD *)&this[17].LockCount);
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid>,std::allocator<_GUID>,0>>::clear(&this[18].OwningThread);
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid>,std::allocator<_GUID>,0>>::clear(&this[20]);
  v6 = HIDWORD(v5[1].Ptr);
  if ( v6 )
  {
    HIDWORD(v5[1].Ptr) = v6 - 1;
  }
  else
  {
    _InterlockedExchange(p_OwningThread + 2, 0);
    ReleaseSRWLockExclusive(SRWLock);
  }
  v7 = *((_QWORD *)&xmmword_180176CF0 + 1);
  v12 = *((_QWORD *)&xmmword_180176CF0 + 1);
  EnterCriticalSection(*((LPCRITICAL_SECTION *)&xmmword_180176CF0 + 1));
  v13 = 1;
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::clear(v7 + 40);
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v12);
  v8 = *((_QWORD *)&xmmword_180176CF0 + 1);
  v14 = *((_QWORD *)&xmmword_180176CF0 + 1);
  EnterCriticalSection(*((LPCRITICAL_SECTION *)&xmmword_180176CF0 + 1));
  v15 = 1;
  *(_QWORD *)(v8 + 128) = *(_QWORD *)(v8 + 120);
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v14);
}
