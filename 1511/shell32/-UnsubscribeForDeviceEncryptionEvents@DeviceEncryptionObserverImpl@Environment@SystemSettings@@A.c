/*
 * XREFs of ?UnsubscribeForDeviceEncryptionEvents@DeviceEncryptionObserverImpl@Environment@SystemSettings@@AEAAXPEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800456F0
 * Callers:
 *     ??1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ @ 0x18004768C (--1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Environment::DeviceEncryptionObserverImpl::UnsubscribeForDeviceEncryptionEvents(
        SystemSettings::Environment::DeviceEncryptionObserverImpl *this,
        struct _WNF_USER_SUBSCRIPTION **a2)
{
  if ( *a2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(*a2);
    *a2 = 0LL;
  }
}
