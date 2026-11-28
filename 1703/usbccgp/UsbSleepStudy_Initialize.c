/*
 * XREFs of UsbSleepStudy_Initialize @ 0x1C0009D5C
 * Callers:
 *     DriverEntry @ 0x1C002D060 (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0008DB0 (__security_check_cookie.c)
 *     McGenEventRegister @ 0x1C0009510 (McGenEventRegister.c)
 *     UsbSleepStudy_Uninitialize @ 0x1C000A040 (UsbSleepStudy_Uninitialize.c)
 */

__int64 UsbSleepStudy_Initialize()
{
  PETWENABLECALLBACK v0; // rdx
  LPCGUID v1; // rcx
  PVOID v2; // r8
  PREGHANDLE v3; // r9
  int v4; // eax
  unsigned int v5; // ebx
  NTSTATUS v6; // eax
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  DbgPrint("UsbSleepStudy_Initialize: Enter\r\n");
  McGenEventRegister(v1, v0, v2, v3);
  qword_1C001B168 = (__int64)&gDevicesListHead;
  gDevicesListHead = (__int64)&gDevicesListHead;
  KeInitializeSpinLock(&gDevicesListSpinLock);
  gWnfSubscriptionHandle = 0LL;
  gPowerSettingCallbackHandle = 0LL;
  v8 = WNF_PO_SCENARIO_CHANGE;
  gIsInConnectedStandby = 0;
  gIsIdleResiliencyEngaged = 0;
  v4 = ExSubscribeWnfStateChange(&gWnfSubscriptionHandle, &v8, 1LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    DbgPrint("UsbSleepStudy_Initialize: UsbSleepStudy_SubscribeCsChange failed with %#010x\r\n", v4);
    gWnfSubscriptionHandle = 0LL;
LABEL_5:
    UsbSleepStudy_Uninitialize();
    goto LABEL_6;
  }
  v6 = PoRegisterPowerSettingCallback(
         0LL,
         &GUID_PDC_IDLE_RESILIENCY_ENGAGED,
         (PPOWER_SETTING_CALLBACK)UsbSleepStudy_IdleResiliencySettingCallback,
         0LL,
         &gPowerSettingCallbackHandle);
  v5 = v6;
  if ( v6 < 0 )
  {
    DbgPrint("UsbSleepStudy_Initialize: PoRegisterPowerSettingCallback failed with %#010x\r\n", v6);
    gPowerSettingCallbackHandle = 0LL;
    goto LABEL_5;
  }
LABEL_6:
  DbgPrint("UsbSleepStudy_Initialize: Exit\r\n");
  return v5;
}
