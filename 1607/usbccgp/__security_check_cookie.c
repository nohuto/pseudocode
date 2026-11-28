/*
 * XREFs of __security_check_cookie @ 0x1C00086B0
 * Callers:
 *     USBD_CreateHandle @ 0x1C0004A00 (USBD_CreateHandle.c)
 *     USBD_QueryUsbCapability @ 0x1C00051A8 (USBD_QueryUsbCapability.c)
 *     __GSHandlerCheckCommon @ 0x1C0008708 (__GSHandlerCheckCommon.c)
 *     QueryFeatureOverride @ 0x1C000EE1C (QueryFeatureOverride.c)
 *     Template_cjqzr2jx @ 0x1C00149DC (Template_cjqzr2jx.c)
 *     UsbSleepStudy_EventWriteSleepStudyBlocker @ 0x1C0014DB0 (UsbSleepStudy_EventWriteSleepStudyBlocker.c)
 *     UsbSleepStudy_Initialize @ 0x1C0015184 (UsbSleepStudy_Initialize.c)
 *     UsbSleepStudy_WnfPdcCallback @ 0x1C00155B0 (UsbSleepStudy_WnfPdcCallback.c)
 *     DispatchPdoPnp @ 0x1C0020200 (DispatchPdoPnp.c)
 *     AllocateDeviceIFRLog @ 0x1C0020D70 (AllocateDeviceIFRLog.c)
 *     StartParentFdo @ 0x1C00220F0 (StartParentFdo.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C00231F4 (USBC_QueryKseDeviceFlags.c)
 *     GetDeviceText @ 0x1C00232F0 (GetDeviceText.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0023BE0 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C0023D6C (GetMsOs20DescriptorSet.c)
 *     QueryFunctionPdoID @ 0x1C0024020 (QueryFunctionPdoID.c)
 *     InstallExtPropDesc @ 0x1C0025130 (InstallExtPropDesc.c)
 *     AllocateDriverGlobalIFRLog @ 0x1C00252C8 (AllocateDriverGlobalIFRLog.c)
 *     GetParentNodeInfo @ 0x1C0029DF8 (GetParentNodeInfo.c)
 *     DriverEntry @ 0x1C002C018 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
