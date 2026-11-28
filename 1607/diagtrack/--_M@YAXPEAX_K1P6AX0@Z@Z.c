/*
 * XREFs of ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180050804
 * Callers:
 *     _Microsoft::Diagnostics::CRingBufferEventStore::CRingBufferEventStore_::_1_::dtor$0 @ 0x1800554C1 (_Microsoft--Diagnostics--CRingBufferEventStore--CRingBufferEventStore_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$4 @ 0x180057233 (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$4.c)
 *     _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CTraceSlot::k_traceSlotShortNames__ @ 0x18005C6C0 (_dynamic_atexit_destructor_for__Microsoft--Diagnostics--CTraceSlot--k_traceSlotShortNames__.c)
 *     ??1CRingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x180083F60 (--1CRingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::_CRingBufferEventStore_::_1_::dtor$0 @ 0x180083FD4 (_Microsoft--Diagnostics--CRingBufferEventStore--_CRingBufferEventStore_--_1_--dtor$0.c)
 *     ??1?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@std@@QEAA@XZ @ 0x180093904 (--1-$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@std@@QEAA@XZ.c)
 *     ??1CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180093F84 (--1CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_ECTraceManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800EEBF0 (--_ECTraceManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1?$array@UEventRateInfo@Diagnostics@Microsoft@@$04@std@@QEAA@XZ @ 0x1800FCD1C (--1-$array@UEventRateInfo@Diagnostics@Microsoft@@$04@std@@QEAA@XZ.c)
 *     ??_GCEventRateMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800FD41C (--_GCEventRateMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z @ 0x180050878 (-__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall `eh vector destructor iterator'(char *a1, __int64 a2, __int64 a3, void (*a4)(void *))
{
  __int64 v4; // rbx
  char *v6; // rdi

  v4 = a3;
  v6 = &a1[a3 * a2];
  while ( v4-- )
  {
    v6 -= a2;
    _guard_dispatch_icall_fptr();
  }
}
