/*
 * XREFs of ??1?$unique_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ @ 0x180006D44
 * Callers:
 *     ?ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180006BC0 (-ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?ResetThrottleManager@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180006CD8 (-ResetThrottleManager@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x18004A518 (-OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z.c)
 *     ?DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083FF4 (-DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _Microsoft::Diagnostics::CTriggerBuffer::ResetThrottleManager_::_1_::dtor$1 @ 0x18008D515 (_Microsoft--Diagnostics--CTriggerBuffer--ResetThrottleManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent_::_1_::dtor$0 @ 0x180091761 (_Microsoft--Diagnostics--CAsimovUploader--LogSyntheticEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTriggerBuffer::AddForwarder_::_1_::dtor$2 @ 0x1800931BB (_Microsoft--Diagnostics--CTriggerBuffer--AddForwarder_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CTdhFacade::OnEvent_::_1_::dtor$2 @ 0x1800939E9 (_Microsoft--Diagnostics--CTdhFacade--OnEvent_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::DrainQueuedISyntheticEvents_::_1_::dtor$1 @ 0x180098DB8 (_Microsoft--Diagnostics--CAsimovUploader--DrainQueuedISyntheticEvents_--_1_--dtor$1.c)
 *     ?ReleaseTraceBuffer@CTracer@Diagnostics@Microsoft@@CAX_K@Z @ 0x1800DA454 (-ReleaseTraceBuffer@CTracer@Diagnostics@Microsoft@@CAX_K@Z.c)
 *     ?ReserveTraceBuffer@CTracer@Diagnostics@Microsoft@@CA_N_K@Z @ 0x1800DA494 (-ReserveTraceBuffer@CTracer@Diagnostics@Microsoft@@CA_N_K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall utl::unique_lock<utl::shared_mutex>::~unique_lock<utl::shared_mutex>(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
    ReleaseSRWLockExclusive(*(PSRWLOCK *)a1);
}
