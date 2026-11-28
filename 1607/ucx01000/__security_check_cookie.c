/*
 * XREFs of __security_check_cookie @ 0x1C0019C80
 * Callers:
 *     DriverEntry @ 0x1C00017E0 (DriverEntry.c)
 *     RootHub_StaticPdoSetup @ 0x1C0002A94 (RootHub_StaticPdoSetup.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C0004330 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0004690 (RootHub_EvtControlTxHandler.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0005F74 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     UsbDevice_Create @ 0x1C0007310 (UsbDevice_Create.c)
 *     UsbDevice_ResetFromHub @ 0x1C0008F54 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C00090F8 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_DisableFromHub @ 0x1C000963C (UsbDevice_DisableFromHub.c)
 *     UsbDevice_EvtRemoteWakeRequestCancel @ 0x1C0009E80 (UsbDevice_EvtRemoteWakeRequestCancel.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C000A190 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000A3A0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C000AE10 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     UcxControllerGetDeviceCapabilities @ 0x1C000D168 (UcxControllerGetDeviceCapabilities.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000E440 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C000EBB0 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     UrbHandler_Legacy_ControlTransfer @ 0x1C00106B0 (UrbHandler_Legacy_ControlTransfer.c)
 *     UrbHandler_Legacy_ControlTransferEx @ 0x1C0010870 (UrbHandler_Legacy_ControlTransferEx.c)
 *     UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer @ 0x1C0010CD0 (UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor @ 0x1C0011090 (UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature @ 0x1C0011370 (UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand @ 0x1C00118C0 (UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand.c)
 *     UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor @ 0x1C0011BA0 (UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface @ 0x1C0011DE0 (UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration @ 0x1C0012070 (UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration.c)
 *     Template_pqqqqqqqsssz @ 0x1C0016C80 (Template_pqqqqqqqsssz.c)
 *     Template_ppz @ 0x1C0016E54 (Template_ppz.c)
 *     Template_pppqqQ6 @ 0x1C0016F08 (Template_pppqqQ6.c)
 *     Template_pppn @ 0x1C0016FBC (Template_pppn.c)
 *     Template_ppqp @ 0x1C001704C (Template_ppqp.c)
 *     Template_pppppn @ 0x1C00170D8 (Template_pppppn.c)
 *     Template_pppppnq @ 0x1C001718C (Template_pppppnq.c)
 *     Template_ppppphnNR5 @ 0x1C0017250 (Template_ppppphnNR5.c)
 *     Template_ppppphnNR5q @ 0x1C0017324 (Template_ppppphnNR5q.c)
 *     Template_ppqq @ 0x1C0017420 (Template_ppqq.c)
 *     Template_ppq @ 0x1C00174A8 (Template_ppq.c)
 *     Etw_EnableCallback @ 0x1C0017530 (Etw_EnableCallback.c)
 *     Etw_UrbComplete @ 0x1C0018818 (Etw_UrbComplete.c)
 *     Etw_BulkTransferXrbDispatch @ 0x1C00189F8 (Etw_BulkTransferXrbDispatch.c)
 *     Etw_IsochTransferUrbDispatch @ 0x1C0018B5C (Etw_IsochTransferUrbDispatch.c)
 *     Etw_GetStatusUrbDispatch @ 0x1C0018C64 (Etw_GetStatusUrbDispatch.c)
 *     Wmi_Create @ 0x1C0018D90 (Wmi_Create.c)
 *     Template_cjqzr2jx @ 0x1C0018FE8 (Template_cjqzr2jx.c)
 *     UsbSleepStudy_Initialize @ 0x1C00190A8 (UsbSleepStudy_Initialize.c)
 *     UsbSleepStudy_CsStateChange @ 0x1C0019690 (UsbSleepStudy_CsStateChange.c)
 *     UsbSleepStudy_WnfPdcCallback @ 0x1C0019BC0 (UsbSleepStudy_WnfPdcCallback.c)
 *     __GSHandlerCheckCommon @ 0x1C001A060 (__GSHandlerCheckCommon.c)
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
