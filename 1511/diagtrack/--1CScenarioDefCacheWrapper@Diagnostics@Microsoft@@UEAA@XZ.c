/*
 * XREFs of ??1CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041734
 * Callers:
 *     ??_ECScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180041700 (--_ECScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?SetScenarioNotUsed@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x180041590 (-SetScenarioNotUsed@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z.c)
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::~CScenarioDefCacheWrapper(
        Microsoft::Diagnostics::CScenarioDefCacheWrapper *this)
{
  Microsoft::Diagnostics::CScenarioCacheLRU *v2; // r14
  const struct _GUID *v3; // rbx
  char (__fastcall *v4)(Microsoft::Diagnostics::CScenarioCacheLRU *, const struct _GUID *); // rdi

  *(_QWORD *)this = &Microsoft::Diagnostics::CScenarioDefCacheWrapper::`vftable';
  v2 = (Microsoft::Diagnostics::CScenarioCacheLRU *)*(&lpCriticalSection + 1);
  if ( *(&lpCriticalSection + 1) )
  {
    v3 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 32LL))(*((_QWORD *)this + 1));
    v4 = *(char (__fastcall **)(Microsoft::Diagnostics::CScenarioCacheLRU *, const struct _GUID *))(*(_QWORD *)v2 + 24LL);
    if ( v4 == Microsoft::Diagnostics::CScenarioCacheLRU::SetScenarioNotUsed )
      Microsoft::Diagnostics::CScenarioCacheLRU::SetScenarioNotUsed(v2, v3);
    else
      v4(v2, v3);
  }
  std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((char *)this + 8);
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
}
