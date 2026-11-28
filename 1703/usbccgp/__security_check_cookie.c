/*
 * XREFs of __security_check_cookie @ 0x1C0008DB0
 * Callers:
 *     USBD_CreateHandle @ 0x1C0004D10 (USBD_CreateHandle.c)
 *     USBD_QueryUsbCapability @ 0x1C00054D8 (USBD_QueryUsbCapability.c)
 *     Template_cjqzr2jx @ 0x1C0009578 (Template_cjqzr2jx.c)
 *     UsbSleepStudy_EventWriteSleepStudyBlocker @ 0x1C0009968 (UsbSleepStudy_EventWriteSleepStudyBlocker.c)
 *     UsbSleepStudy_Initialize @ 0x1C0009D5C (UsbSleepStudy_Initialize.c)
 *     UsbSleepStudy_WnfPdcCallback @ 0x1C000A1A0 (UsbSleepStudy_WnfPdcCallback.c)
 *     __GSHandlerCheckCommon @ 0x1C000A27C (__GSHandlerCheckCommon.c)
 *     DispatchPdoPnp @ 0x1C0021240 (DispatchPdoPnp.c)
 *     AllocateDriverGlobalIFRLog @ 0x1C0021E4C (AllocateDriverGlobalIFRLog.c)
 *     AllocateDeviceIFRLog @ 0x1C002208C (AllocateDeviceIFRLog.c)
 *     InstallExtPropDesc @ 0x1C00232E0 (InstallExtPropDesc.c)
 *     StartParentFdo @ 0x1C0023930 (StartParentFdo.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C0024AD8 (USBC_QueryKseDeviceFlags.c)
 *     GetDeviceText @ 0x1C0024BE0 (GetDeviceText.c)
 *     GetMsOs20DescriptorSet @ 0x1C00254E4 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C00255CC (GetMsExtendedConfigDescriptor.c)
 *     QueryFunctionPdoID @ 0x1C0025760 (QueryFunctionPdoID.c)
 *     GetParentNodeInfo @ 0x1C002A1E8 (GetParentNodeInfo.c)
 *     DriverEntry @ 0x1C002D060 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
LABEL_4:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto LABEL_4;
  }
}
