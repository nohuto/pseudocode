/*
 * XREFs of __security_check_cookie @ 0x1C001A200
 * Callers:
 *     DriverEntry @ 0x1C00017C0 (DriverEntry.c)
 *     RootHub_StaticPdoSetup @ 0x1C0002A84 (RootHub_StaticPdoSetup.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C00042F0 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0004650 (RootHub_EvtControlTxHandler.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0005F24 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     UsbDevice_Create @ 0x1C00072C0 (UsbDevice_Create.c)
 *     UsbDevice_ResetFromHub @ 0x1C0008F04 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C00090A8 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_DisableFromHub @ 0x1C00095EC (UsbDevice_DisableFromHub.c)
 *     UsbDevice_EvtRemoteWakeRequestCancel @ 0x1C0009E30 (UsbDevice_EvtRemoteWakeRequestCancel.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C000A140 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000A350 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C000ADC0 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     UcxControllerGetDeviceCapabilities @ 0x1C000D118 (UcxControllerGetDeviceCapabilities.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000E3F0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C000EB60 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     UrbHandler_Legacy_ControlTransfer @ 0x1C0010660 (UrbHandler_Legacy_ControlTransfer.c)
 *     UrbHandler_Legacy_ControlTransferEx @ 0x1C0010820 (UrbHandler_Legacy_ControlTransferEx.c)
 *     UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer @ 0x1C0010C80 (UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor @ 0x1C0011040 (UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature @ 0x1C0011320 (UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand @ 0x1C0011870 (UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand.c)
 *     UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor @ 0x1C0011B50 (UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface @ 0x1C0011D90 (UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration @ 0x1C0012020 (UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration.c)
 *     Template_pqqqqqqqsssz @ 0x1C0016C30 (Template_pqqqqqqqsssz.c)
 *     Template_ppz @ 0x1C0016E04 (Template_ppz.c)
 *     Template_pppqqQ6 @ 0x1C0016EB8 (Template_pppqqQ6.c)
 *     Template_pppn @ 0x1C0016F6C (Template_pppn.c)
 *     Template_ppqp @ 0x1C0016FFC (Template_ppqp.c)
 *     Template_pppppn @ 0x1C0017088 (Template_pppppn.c)
 *     Template_pppppnq @ 0x1C001713C (Template_pppppnq.c)
 *     Template_pppppnqhCR7 @ 0x1C0017200 (Template_pppppnqhCR7.c)
 *     Template_ppppphnNR5 @ 0x1C00172EC (Template_ppppphnNR5.c)
 *     Template_ppppphnNR5q @ 0x1C00173C0 (Template_ppppphnNR5q.c)
 *     Template_ppqq @ 0x1C00174BC (Template_ppqq.c)
 *     Template_ppq @ 0x1C0017544 (Template_ppq.c)
 *     Etw_EnableCallback @ 0x1C00175C0 (Etw_EnableCallback.c)
 *     Etw_XrbComplete @ 0x1C00188A8 (Etw_XrbComplete.c)
 *     Etw_UrbComplete @ 0x1C0018B90 (Etw_UrbComplete.c)
 *     Etw_BulkTransferXrbDispatch @ 0x1C0018FAC (Etw_BulkTransferXrbDispatch.c)
 *     Etw_IsochTransferUrbDispatch @ 0x1C0019110 (Etw_IsochTransferUrbDispatch.c)
 *     Etw_GetStatusUrbDispatch @ 0x1C0019218 (Etw_GetStatusUrbDispatch.c)
 *     Wmi_Create @ 0x1C0019344 (Wmi_Create.c)
 *     Template_cjqzr2jx @ 0x1C0019598 (Template_cjqzr2jx.c)
 *     UsbSleepStudy_Initialize @ 0x1C0019658 (UsbSleepStudy_Initialize.c)
 *     UsbSleepStudy_CsStateChange @ 0x1C0019C3C (UsbSleepStudy_CsStateChange.c)
 *     UsbSleepStudy_WnfPdcCallback @ 0x1C001A140 (UsbSleepStudy_WnfPdcCallback.c)
 *     __GSHandlerCheckCommon @ 0x1C001A5E0 (__GSHandlerCheckCommon.c)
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
