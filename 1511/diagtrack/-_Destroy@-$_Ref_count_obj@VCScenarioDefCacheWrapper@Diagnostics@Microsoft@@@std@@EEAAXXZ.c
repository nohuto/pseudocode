/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800416C0
 * Callers:
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??_ECScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180041700 (--_ECScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 */

void *__fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioDefCacheWrapper>::_Destroy(__int64 a1)
{
  void *(__fastcall *v1)(Microsoft::Diagnostics::CScenarioDefCacheWrapper *__hidden, unsigned int); // rdi

  v1 = **(void *(__fastcall ***)(Microsoft::Diagnostics::CScenarioDefCacheWrapper *__hidden, unsigned int))(a1 + 16);
  if ( v1 == Microsoft::Diagnostics::CScenarioDefCacheWrapper::`vector deleting destructor' )
    return Microsoft::Diagnostics::CScenarioDefCacheWrapper::`vector deleting destructor'(
             (Microsoft::Diagnostics::CScenarioDefCacheWrapper *)(a1 + 16),
             0);
  else
    return v1((Microsoft::Diagnostics::CScenarioDefCacheWrapper *)(a1 + 16), 0);
}
