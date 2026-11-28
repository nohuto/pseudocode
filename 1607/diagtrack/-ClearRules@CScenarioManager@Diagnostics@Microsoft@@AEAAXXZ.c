/*
 * XREFs of ?ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180031110
 * Callers:
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180030D58 (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x180003A04 (-_Init@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micro.c)
 *     ?OnBeginScenarioParsing@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180005AFC (-OnBeginScenarioParsing@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18003E794 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V-$a.c)
 *     ?clear@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x180048964 (-clear@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Mic.c)
 *     ?clear@?$list@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@2@@std@@@2@@std@@QEAAXXZ @ 0x18004FF84 (-clear@-$list@U-$pair@$$CBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$unordered_set@.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x18008083C (-FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CScenarioManager::ClearRules(Microsoft::Diagnostics::CScenarioManager *this)
{
  volatile __int32 *v2; // rbx
  int v3; // edi
  const GUID *v4; // r8
  const GUID *v5; // r9
  PSRWLOCK v6; // rdi
  bool v7; // r8
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  int v12; // ecx
  int Ptr_high; // eax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-58h]
  char *v15; // [rsp+38h] [rbp-50h] BYREF
  char v16; // [rsp+40h] [rbp-48h]
  __int64 v17; // [rsp+48h] [rbp-40h]
  _BYTE pData[32]; // [rsp+50h] [rbp-38h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v17 = -2LL;
  v2 = (volatile __int32 *)((char *)this + 408);
  SRWLock = (PSRWLOCK)((char *)this + 408);
  v3 = *((_DWORD *)this + 104);
  if ( v3 == GetCurrentThreadId() )
  {
    v6 = SRWLock;
    Ptr_high = HIDWORD(SRWLock[1].Ptr);
    if ( Ptr_high == -1 )
      Microsoft::Diagnostics::Utils::FailFast(-1073741794, (unsigned __int64)SRWLock, retaddr);
    else
      HIDWORD(SRWLock[1].Ptr) = Ptr_high + 1;
  }
  else
  {
    AcquireSRWLockExclusive(SRWLock);
    _InterlockedExchange(v2 + 2, GetCurrentThreadId());
    v6 = SRWLock;
  }
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016F606, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  std::list<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate,std::allocator<_GUID>>>>::clear((char *)this + 256);
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::_Init(
    (_QWORD *)this + 31,
    8LL,
    v7);
  v15 = (char *)this + 312;
  v8 = _Mtx_lock((Microsoft::Diagnostics::CScenarioManager *)((char *)this + 312));
  std::_Check_C_return(v8);
  v16 = 1;
  std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::clear((char *)this + 392);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v15);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 65) + 24LL))(*((_QWORD *)this + 65));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 64) + 48LL))(*((_QWORD *)this + 64));
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::clear((char *)this + 536);
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::clear((char *)this + 600);
  v12 = HIDWORD(v6[1].Ptr);
  if ( v12 )
  {
    HIDWORD(v6[1].Ptr) = v12 - 1;
  }
  else
  {
    _InterlockedExchange(v2 + 2, 0);
    ReleaseSRWLockExclusive(SRWLock);
  }
  Microsoft::Diagnostics::CTraceManager::OnBeginScenarioParsing(xmmword_1801CEFF0, v9, v10, v11);
}
