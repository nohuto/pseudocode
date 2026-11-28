/*
 * XREFs of __security_check_cookie @ 0x1C00085D0
 * Callers:
 *     USBD_CreateHandle @ 0x1C0004930 (USBD_CreateHandle.c)
 *     USBD_QueryUsbCapability @ 0x1C00050D8 (USBD_QueryUsbCapability.c)
 *     __GSHandlerCheckCommon @ 0x1C0008640 (__GSHandlerCheckCommon.c)
 *     DispatchPdoPnp @ 0x1C001B200 (DispatchPdoPnp.c)
 *     AllocateDeviceIFRLog @ 0x1C001BB70 (AllocateDeviceIFRLog.c)
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C001DD24 (USBC_QueryKseDeviceFlags.c)
 *     GetDeviceText @ 0x1C001DE20 (GetDeviceText.c)
 *     GetMsOs20DescriptorSet @ 0x1C001E710 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C001E7F4 (GetMsExtendedConfigDescriptor.c)
 *     QueryFunctionPdoID @ 0x1C001E980 (QueryFunctionPdoID.c)
 *     InstallExtPropDesc @ 0x1C001F5D0 (InstallExtPropDesc.c)
 *     AllocateDriverGlobalIFRLog @ 0x1C001F770 (AllocateDriverGlobalIFRLog.c)
 *     GetParentNodeInfo @ 0x1C0024BD8 (GetParentNodeInfo.c)
 *     DriverEntry @ 0x1C0027018 (DriverEntry.c)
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
