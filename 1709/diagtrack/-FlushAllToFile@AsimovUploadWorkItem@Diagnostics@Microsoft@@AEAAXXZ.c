/*
 * XREFs of ?FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800580D4
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180058E74 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?FlushToFile@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x180039228 (-FlushToFile@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18013F2B8 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::FlushAllToFile(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this)
{
  _QWORD v1[10]; // [rsp+28h] [rbp-50h] BYREF

  Microsoft::Diagnostics::RingBufferEventStore::FlushToFile(xmmword_18026EAC8);
  v1[0] = off_1801B3420;
  v1[7] = v1;
  Microsoft::Diagnostics::TenantManager::DoForEachTenant(xmmword_18026EB58, v1);
}
