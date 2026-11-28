/*
 * XREFs of ?NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x18000B430
 * Callers:
 *     <none>
 * Callees:
 *     ?swap@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAAXAEAV12@@Z @ 0x18000ACF0 (-swap@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Micr.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@456@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18000ADE0 (-clear@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z @ 0x18001D06C (-ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z.c)
 *     ?FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800BA450 (-FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CScenarioManager::NotifySettingUpdate(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  volatile __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  PSRWLOCK v5; // rdi
  int v6; // eax
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  int Ptr_high; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h]

  v2 = (volatile __int32 *)((char *)this + 376);
  SRWLock = (PSRWLOCK)((char *)this + 376);
  _m_prefetchw((char *)this + 384);
  v3 = *((_DWORD *)this + 96);
  do
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 96, v3, v3);
  }
  while ( v4 != v3 );
  if ( v3 == GetCurrentThreadId() )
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
    _InterlockedExchange(v2 + 2, GetCurrentThreadId());
    v5 = SRWLock;
  }
  if ( (char *)this + 392 != (char *)this + 456 )
  {
    std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid>,std::allocator<_GUID>,0>>::swap(
      (__int64 *)this + 57,
      (__int64 *)this + 49);
    std::_Hash<std::_Umap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear((__int64)this + 456);
  }
  std::_Hash<std::_Umap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear((__int64)this + 456);
  v6 = HIDWORD(v5[1].Ptr);
  if ( v6 )
  {
    HIDWORD(v5[1].Ptr) = v6 - 1;
  }
  else
  {
    _InterlockedExchange(v2 + 2, 0);
    ReleaseSRWLockExclusive(SRWLock);
  }
  _m_prefetchw((char *)this + 684);
  v7 = *((_DWORD *)this + 171);
  do
  {
    v8 = v7;
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)this + 171, v7, v7);
  }
  while ( v8 != v7 );
  if ( v7 )
    Microsoft::Diagnostics::CScenarioManager::ConfigureSettingsTimers(this, 0, 1, 1);
}
