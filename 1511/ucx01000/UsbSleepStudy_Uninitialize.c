/*
 * XREFs of UsbSleepStudy_Uninitialize @ 0x1C0019794
 * Callers:
 *     Ucx_EvtDriverUnload @ 0x1C0001D90 (Ucx_EvtDriverUnload.c)
 *     UsbSleepStudy_Initialize @ 0x1C0019658 (UsbSleepStudy_Initialize.c)
 * Callees:
 *     McGenEventUnregister @ 0x1C0001240 (McGenEventUnregister.c)
 */

ULONG UsbSleepStudy_Uninitialize()
{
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
  McGenEventUnregister(&Microsoft_Windows_SleepStudyHandle);
  gWnfSubscriptionHandle = 0LL;
  gPowerSettingCallbackHandle = 0LL;
  gIsInConnectedStandby = 0;
  gIsWithinLpe = 0;
  return DbgPrint("UsbSleepStudy_Uninitialize: Exit\r\n");
}
