/*
 * XREFs of McGenEventRegister @ 0x180015330
 * Callers:
 *     DllMain @ 0x180053B14 (DllMain.c)
 *     ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180077D60 (-OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ??0CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x1801AA5EC (--0CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventRegister(const GUID *a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  if ( *a4 )
    return 0;
  else
    return EventRegister(a1, (PENABLECALLBACK)McGenControlCallbackV2, a3, a4);
}
