/*
 * XREFs of ??1?$lock_guard@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x1800D09B0
 * Callers:
 *     _Microsoft::Diagnostics::CBuildStringMetadata::Query_::_1_::dtor$0 @ 0x18008FE34 (_Microsoft--Diagnostics--CBuildStringMetadata--Query_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::GetIdentityMapping_::_1_::dtor$0 @ 0x18008FE46 (_Microsoft--Diagnostics--CRingBufferEventStore--GetIdentityMapping_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::GetDataByLatency_::_1_::dtor$0 @ 0x18008FE9D (_Microsoft--Diagnostics--CRingBufferEventStore--GetDataByLatency_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor$0 @ 0x1800900E4 (_Microsoft--Diagnostics--CRingBufferEventStore--FlushPreCompressBuffers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::AddData_::_1_::dtor$0 @ 0x18009308D (_Microsoft--Diagnostics--CRingBufferEventStore--AddData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::GetPercentageFull_::_1_::dtor$0 @ 0x180093156 (_Microsoft--Diagnostics--CRingBufferEventStore--GetPercentageFull_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::Clear_::_1_::dtor$0 @ 0x1800D0A5D (_Microsoft--Diagnostics--CRingBufferEventStore--Clear_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall utl::lock_guard<utl::recursive_mutex>::~lock_guard<utl::recursive_mutex>(LPCRITICAL_SECTION *a1)
{
  LeaveCriticalSection(*a1);
}
