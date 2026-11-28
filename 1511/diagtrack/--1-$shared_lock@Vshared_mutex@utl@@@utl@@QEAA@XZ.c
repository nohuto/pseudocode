/*
 * XREFs of ??1?$shared_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ @ 0x18008631C
 * Callers:
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180044774 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITrigger@Diagnostics@M.c)
 *     ?EnableAllDisabledForwarders@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800862B4 (-EnableAllDisabledForwarders@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadTrigger_::_1_::dtor$1 @ 0x1800930ED (_Microsoft--Diagnostics--CAsimovUploader--UploadTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CTriggerBuffer::GetNextTrigger_::_1_::dtor$2 @ 0x18009356B (_Microsoft--Diagnostics--CTriggerBuffer--GetNextTrigger_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CTriggerBuffer::EnableAllDisabledForwarders_::_1_::dtor$1 @ 0x180093612 (_Microsoft--Diagnostics--CTriggerBuffer--EnableAllDisabledForwarders_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall utl::shared_lock<utl::shared_mutex>::~shared_lock<utl::shared_mutex>(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
    ReleaseSRWLockShared(*(PSRWLOCK *)a1);
}
