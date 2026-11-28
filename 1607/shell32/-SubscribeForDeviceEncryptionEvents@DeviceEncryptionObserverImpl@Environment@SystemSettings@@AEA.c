/*
 * XREFs of ?SubscribeForDeviceEncryptionEvents@DeviceEncryptionObserverImpl@Environment@SystemSettings@@AEAAJU_WNF_STATE_NAME@@PEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x180081510
 * Callers:
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x1800331E0 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

signed int __fastcall SystemSettings::Environment::DeviceEncryptionObserverImpl::SubscribeForDeviceEncryptionEvents(
        PVOID CallbackContext,
        WNF_STATE_NAME a2,
        PVOID *a3)
{
  NTSTATUS v5; // eax
  signed int result; // eax
  bool v7; // sf
  NTSTATUS v8; // eax
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+68h] [rbp+20h] BYREF

  ChangeStamp = 0;
  v5 = RtlQueryWnfStateData(
         &ChangeStamp,
         a2,
         (PWNF_USER_CALLBACK)SystemSettings::Environment::DeviceEncryptionObserverImpl::FveWnfCallback,
         CallbackContext,
         0LL);
  result = RtlNtStatusToDosError(v5);
  v7 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v7 = result < 0;
  }
  if ( !v7 )
  {
    v8 = RtlSubscribeWnfStateChangeNotification(
           a3,
           a2,
           ChangeStamp,
           (PWNF_USER_CALLBACK)SystemSettings::Environment::DeviceEncryptionObserverImpl::FveWnfCallback,
           CallbackContext,
           0LL,
           0,
           1u);
    result = RtlNtStatusToDosError(v8);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
