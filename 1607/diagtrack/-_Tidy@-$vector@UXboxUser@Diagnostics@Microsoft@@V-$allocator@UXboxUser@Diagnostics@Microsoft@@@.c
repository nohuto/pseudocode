/*
 * XREFs of ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18000B188
 * Callers:
 *     ?GetXboxUsersForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x18000AC70 (-GetXboxUsersForSession@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostic.c)
 *     ??_ECETWTrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180023900 (--_ECETWTrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovSyntheticEvent::k_emptyXboxUserVector__ @ 0x18005C850 (_dynamic_atexit_destructor_for__Microsoft--Diagnostics--CAsimovSyntheticEvent--k_emptyXboxUserVe.c)
 *     ??1ITrigger@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007CC70 (--1ITrigger@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18007D3F0 (--1-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Destroy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXPEAUPropertyKey@@0@Z @ 0x1801337CC (-_Destroy@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAXPEAUPropertyKey@@0@.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(_QWORD *a1)
{
  if ( *a1 )
  {
    std::vector<PropertyKey>::_Destroy(a1, *a1, a1[1]);
    std::_Deallocate((void *)*a1, (a1[2] - *a1) / 40LL, 0x28uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
