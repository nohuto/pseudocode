/*
 * XREFs of __security_check_cookie @ 0x1C0019EF0
 * Callers:
 *     DriverEntry @ 0x1C00017C0 (DriverEntry.c)
 *     RootHub_StaticPdoSetup @ 0x1C0002B04 (RootHub_StaticPdoSetup.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C0004370 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_EvtControlTxHandler @ 0x1C00046D0 (RootHub_EvtControlTxHandler.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0006094 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     UsbDevice_Create @ 0x1C0007430 (UsbDevice_Create.c)
 *     UsbDevice_ResetFromHub @ 0x1C0009034 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C00091D8 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_DisableFromHub @ 0x1C000971C (UsbDevice_DisableFromHub.c)
 *     UsbDevice_EvtRemoteWakeRequestCancel @ 0x1C0009F30 (UsbDevice_EvtRemoteWakeRequestCancel.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C000A240 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000A450 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C000AE90 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     UcxControllerGetDeviceCapabilities @ 0x1C000D1E8 (UcxControllerGetDeviceCapabilities.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000E4C0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C000EC10 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     UrbHandler_Legacy_ControlTransfer @ 0x1C0010670 (UrbHandler_Legacy_ControlTransfer.c)
 *     UrbHandler_Legacy_ControlTransferEx @ 0x1C0010830 (UrbHandler_Legacy_ControlTransferEx.c)
 *     UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer @ 0x1C0010C90 (UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor @ 0x1C0011050 (UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature @ 0x1C0011330 (UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand @ 0x1C0011880 (UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand.c)
 *     UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor @ 0x1C0011B60 (UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface @ 0x1C0011DA0 (UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration @ 0x1C0012030 (UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration.c)
 *     Template_pqqqqqqqsssz @ 0x1C0016C40 (Template_pqqqqqqqsssz.c)
 *     Template_ppz @ 0x1C0016E14 (Template_ppz.c)
 *     Template_pppqqQ6 @ 0x1C0016EC8 (Template_pppqqQ6.c)
 *     Template_pppn @ 0x1C0016F7C (Template_pppn.c)
 *     Template_ppqp @ 0x1C001700C (Template_ppqp.c)
 *     Template_pppppn @ 0x1C0017098 (Template_pppppn.c)
 *     Template_pppppnq @ 0x1C001714C (Template_pppppnq.c)
 *     Template_ppppphnNR5 @ 0x1C0017210 (Template_ppppphnNR5.c)
 *     Template_ppppphnNR5q @ 0x1C00172E4 (Template_ppppphnNR5q.c)
 *     Template_ppqq @ 0x1C00173E0 (Template_ppqq.c)
 *     Template_ppq @ 0x1C0017468 (Template_ppq.c)
 *     Etw_EnableCallback @ 0x1C00174F0 (Etw_EnableCallback.c)
 *     Etw_UrbComplete @ 0x1C00187D8 (Etw_UrbComplete.c)
 *     Etw_BulkTransferXrbDispatch @ 0x1C00189B8 (Etw_BulkTransferXrbDispatch.c)
 *     Etw_IsochTransferUrbDispatch @ 0x1C0018B1C (Etw_IsochTransferUrbDispatch.c)
 *     Etw_GetStatusUrbDispatch @ 0x1C0018C24 (Etw_GetStatusUrbDispatch.c)
 *     Wmi_Create @ 0x1C0018D50 (Wmi_Create.c)
 *     Template_cjqzr2jx @ 0x1C0019290 (Template_cjqzr2jx.c)
 *     UsbSleepStudy_Initialize @ 0x1C0019350 (UsbSleepStudy_Initialize.c)
 *     UsbSleepStudy_CsStateChange @ 0x1C0019934 (UsbSleepStudy_CsStateChange.c)
 *     UsbSleepStudy_WnfPdcCallback @ 0x1C0019E30 (UsbSleepStudy_WnfPdcCallback.c)
 *     __GSHandlerCheckCommon @ 0x1C0019F50 (__GSHandlerCheckCommon.c)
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
