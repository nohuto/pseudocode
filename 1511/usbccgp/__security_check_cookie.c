/*
 * XREFs of __security_check_cookie @ 0x1C0008490
 * Callers:
 *     USBD_CreateHandle @ 0x1C0004930 (USBD_CreateHandle.c)
 *     USBD_QueryUsbCapability @ 0x1C00050D8 (USBD_QueryUsbCapability.c)
 *     __GSHandlerCheckCommon @ 0x1C0008500 (__GSHandlerCheckCommon.c)
 *     DispatchPdoPnp @ 0x1C001B190 (DispatchPdoPnp.c)
 *     AllocateDeviceIFRLog @ 0x1C001BB70 (AllocateDeviceIFRLog.c)
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 *     TryGetConfigDescriptor @ 0x1C001D840 (TryGetConfigDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C001DC14 (USBC_QueryKseDeviceFlags.c)
 *     GetDeviceText @ 0x1C001DD10 (GetDeviceText.c)
 *     GetMsOs20DescriptorSet @ 0x1C001E250 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C001E334 (GetMsExtendedConfigDescriptor.c)
 *     QueryFunctionPdoID @ 0x1C001E4C0 (QueryFunctionPdoID.c)
 *     InstallExtPropDesc @ 0x1C001F110 (InstallExtPropDesc.c)
 *     AllocateDriverGlobalIFRLog @ 0x1C001F2B0 (AllocateDriverGlobalIFRLog.c)
 *     GetParentNodeInfo @ 0x1C0024BB8 (GetParentNodeInfo.c)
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
