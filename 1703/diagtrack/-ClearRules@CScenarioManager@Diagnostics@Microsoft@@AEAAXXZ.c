/*
 * XREFs of ?ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003BA04
 * Callers:
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003B50C (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?OnBeginScenarioParsing@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000F458 (-OnBeginScenarioParsing@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x180036EA0 (-clear@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$unordered_set@U_GUID@@U.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180054E70 (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?clear@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x180071FF4 (-clear@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnos.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800CF064 (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CScenarioManager::ClearRules(Microsoft::Diagnostics::CScenarioManager *this)
{
  char *v2; // rbx
  int v3; // edi
  _QWORD *v4; // rbp
  _QWORD *i; // r14
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  int v10; // eax
  int v11; // eax
  const struct _TlgProvider_t *v12; // rcx
  const GUID *v13; // r8
  const GUID *v14; // r9
  _Mtx_t v15; // [rsp+30h] [rbp-58h] BYREF
  char v16; // [rsp+38h] [rbp-50h]
  __int64 v17; // [rsp+40h] [rbp-48h]
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v17 = -2LL;
  v2 = (char *)this + 448;
  v3 = *((_DWORD *)this + 114);
  if ( v3 == GetCurrentThreadId() )
  {
    v11 = *((_DWORD *)v2 + 3);
    if ( v11 == -1 )
      Microsoft::Diagnostics::Utils::Os::FailFast(-1073741794, (unsigned __int64)v2, retaddr);
    else
      *((_DWORD *)v2 + 3) = v11 + 1;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)v2);
    _InterlockedExchange((volatile __int32 *)v2 + 2, GetCurrentThreadId());
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite(v12, &unk_1801CF461, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate,std::allocator<_GUID>>>>,0>>::clear((_QWORD *)this + 33);
  v4 = (_QWORD *)*((_QWORD *)this + 42);
  for ( i = (_QWORD *)*((_QWORD *)this + 41); i != v4; ++i )
  {
    if ( *i )
      (**(void (__fastcall ***)(_QWORD, __int64))*i)(*i, 1LL);
  }
  *((_QWORD *)this + 42) = *((_QWORD *)this + 41);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v15,
    (Microsoft::Diagnostics::CScenarioManager *)((char *)this + 352));
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((char *)this + 432);
  if ( v16 )
  {
    v6 = _Mtx_unlock(v15);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 69) + 48LL))(*((_QWORD *)this + 69));
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::clear((char *)this + 576);
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::clear((char *)this + 640);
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
  Microsoft::Diagnostics::CTraceManager::OnBeginScenarioParsing(*(&xmmword_18024C508 + 1), v7, v8, v9);
}
