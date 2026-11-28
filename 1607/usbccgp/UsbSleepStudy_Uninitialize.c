/*
 * XREFs of UsbSleepStudy_Uninitialize @ 0x1C0015460
 * Callers:
 *     UsbSleepStudy_Initialize @ 0x1C0015184 (UsbSleepStudy_Initialize.c)
 *     USBC_DriverUnload @ 0x1C0027F60 (USBC_DriverUnload.c)
 * Callees:
 *     McGenEventUnregister @ 0x1C0014908 (McGenEventUnregister.c)
 */

ULONG UsbSleepStudy_Uninitialize()
{
  ULONGLONG *v0; // rcx

  DbgPrint("UsbSleepStudy_Uninitialize: Enter\r\n");
  if ( gPowerSettingCallbackHandle )
  {
    DbgPrint("UsbSleepStudy_Uninitialize: Calling PoUnregisterPowerSettingCallback\r\n");
    PoUnregisterPowerSettingCallback(gPowerSettingCallbackHandle);
  }
  if ( gWnfSubscriptionHandle )
  {
    DbgPrint("UsbSleepStudy_Uninitialize: Calling UsbSleepStudy_UnsubscribeCsChange\r\n");
    ExUnsubscribeWnfStateChange(gWnfSubscriptionHandle);
  }
  McGenEventUnregister(v0);
  gWnfSubscriptionHandle = 0LL;
  gPowerSettingCallbackHandle = 0LL;
  gIsInConnectedStandby = 0;
  gIsIdleResiliencyEngaged = 0;
  return DbgPrint("UsbSleepStudy_Uninitialize: Exit\r\n");
}
