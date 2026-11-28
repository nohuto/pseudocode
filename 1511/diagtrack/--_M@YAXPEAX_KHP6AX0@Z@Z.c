/*
 * XREFs of ??_M@YAXPEAX_KHP6AX0@Z@Z @ 0x180089D70
 * Callers:
 *     ??1CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180001854 (--1CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003540 (--1CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_GCRingBufferEventStore@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003774 (--_GCRingBufferEventStore@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _lambda_f51d4dbf1d76f91134834efcd6600ff5_::operator() @ 0x1800220B8 (_lambda_f51d4dbf1d76f91134834efcd6600ff5_--operator().c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x1800597D0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ??1EventStoreThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800850B0 (--1EventStoreThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$destroy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@PEAX@std@@@std@@@std@@QEAAXPEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@1@@Z @ 0x180087250 (--$destroy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$array@UM.c)
 *     ??1?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@std@@QEAA@XZ @ 0x1800874BC (--1-$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@std@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x18008D0CA (_Microsoft--Diagnostics--CRingBufferEventStore--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::CRingBufferEventStore_::_1_::dtor$0 @ 0x18008EF7F (_Microsoft--Diagnostics--CRingBufferEventStore--CRingBufferEventStore_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::AddRenderTimePartAFields_::_1_::dtor$16 @ 0x18009480C (_Microsoft--Diagnostics--IAsimovEvent--AddRenderTimePartAFields_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$3 @ 0x180096F81 (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData::EventStoreThrottleData_::_1_::dtor$0 @ 0x18009865E (_Microsoft--Diagnostics--CThrottleMonitor--EventStoreThrottleData--EventStoreThrottleData_--_1_-.c)
 *     _Microsoft::Diagnostics::CThrottleMonitor::CThrottleMonitor_::_1_::dtor$2 @ 0x180098EBC (_Microsoft--Diagnostics--CThrottleMonitor--CThrottleMonitor_--_1_--dtor$2.c)
 *     _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CExtensionManager::m_extensionInfo__ @ 0x180099AC0 (_dynamic_atexit_destructor_for__Microsoft--Diagnostics--CExtensionManager--m_extensionInfo__.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z @ 0x180089DE0 (-__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z.c)
 */

void __fastcall `eh vector destructor iterator'(char *a1, __int64 a2, int a3, void (__fastcall *a4)(char *))
{
  int v5; // ebx
  char *i; // rdi

  v5 = a3;
  for ( i = &a1[a2 * a3]; --v5 >= 0; a4(i) )
  {
    i -= a2;
    _guard_check_icall_fptr();
  }
}
