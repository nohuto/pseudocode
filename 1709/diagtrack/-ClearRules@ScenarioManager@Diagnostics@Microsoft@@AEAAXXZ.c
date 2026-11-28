/*
 * XREFs of ?ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C2EAC
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800CCD5C (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18006B1D0 (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800C4BD4 (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x1800CE5B4 (-clear@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$unordered_set@U_GUID@@U.c)
 *     ?clear@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x1800CE614 (-clear@-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare@PEBVITri.c)
 *     ?clear@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x1800CE644 (-clear@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnos.c)
 *     ?clear@?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800CE7D0 (-clear@-$vector@V-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U-$default_delete@VITriggerDef.c)
 *     ?OnBeginScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180107F2C (-OnBeginScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::ClearRules(Microsoft::Diagnostics::ScenarioManager *this)
{
  char *v2; // rbx
  int v3; // edi
  int v4; // ecx
  int v5; // eax
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // eax
  int v10; // eax
  _Mtx_t v11; // [rsp+30h] [rbp-48h] BYREF
  char v12; // [rsp+38h] [rbp-40h]
  __int64 v13; // [rsp+40h] [rbp-38h]
  _BYTE pData[32]; // [rsp+48h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  v13 = -2LL;
  v2 = (char *)this + 576;
  v3 = *((_DWORD *)this + 146);
  if ( v3 == GetCurrentThreadId() )
  {
    v5 = *((_DWORD *)v2 + 3);
    if ( v5 == -1 )
      Microsoft::Diagnostics::Utils::Os::FailFast(v4, (unsigned __int64)v2, retaddr);
    else
      *((_DWORD *)v2 + 3) = v5 + 1;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)v2);
    _InterlockedExchange((volatile __int32 *)v2 + 2, GetCurrentThreadId());
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208uLL) )
    TlgWrite(v6, &unk_1801E5BF6, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate,std::allocator<_GUID>>>>,0>>::clear((char *)this + 256);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::clear((char *)this + 320);
  std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::clear((char *)this + 344);
  std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::clear((char *)this + 408);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 472));
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)this + 69);
  if ( v12 )
  {
    v9 = _Mtx_unlock(v11);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 85) + 48LL))(*((_QWORD *)this + 85));
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::clear((char *)this + 696);
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::clear((char *)this + 760);
  v10 = *((_DWORD *)v2 + 3);
  if ( v10 )
  {
    *((_DWORD *)v2 + 3) = v10 - 1;
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)v2 + 2, 0);
    ReleaseSRWLockExclusive((PSRWLOCK)v2);
  }
  Microsoft::Diagnostics::TraceManager::OnBeginScenarioParsing(*(&xmmword_18026EAD8 + 1));
}
