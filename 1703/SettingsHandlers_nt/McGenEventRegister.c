/*
 * XREFs of McGenEventRegister @ 0x180017988
 * Callers:
 *     DllMain @ 0x18003FBCC (DllMain.c)
 *     ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18008AF70 (-OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ??0CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x1801A5954 (--0CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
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
