/*
 * XREFs of __security_check_cookie @ 0x1C001AC00
 * Callers:
 *     DriverEntry @ 0x1C0001860 (DriverEntry.c)
 *     RootHub_StaticPdoSetup @ 0x1C0002C3C (RootHub_StaticPdoSetup.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C0004500 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0004860 (RootHub_EvtControlTxHandler.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0006188 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     UsbDevice_Create @ 0x1C0007560 (UsbDevice_Create.c)
 *     UsbDevice_ResetFromHub @ 0x1C0009268 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C0009414 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_DisableFromHub @ 0x1C0009974 (UsbDevice_DisableFromHub.c)
 *     UsbDevice_EvtRemoteWakeRequestCancel @ 0x1C000A1F0 (UsbDevice_EvtRemoteWakeRequestCancel.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C000A510 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000A720 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C000B1A0 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     UcxControllerGetDeviceCapabilities @ 0x1C000D80C (UcxControllerGetDeviceCapabilities.c)
 *     _UcxControllerCreate @ 0x1C000D9D0 (_UcxControllerCreate.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000EF80 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C000F6F0 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     UrbHandler_Legacy_ControlTransfer @ 0x1C0011350 (UrbHandler_Legacy_ControlTransfer.c)
 *     UrbHandler_Legacy_ControlTransferEx @ 0x1C0011510 (UrbHandler_Legacy_ControlTransferEx.c)
 *     UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer @ 0x1C0011970 (UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor @ 0x1C0011D40 (UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature @ 0x1C0012010 (UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand @ 0x1C0012560 (UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand.c)
 *     UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor @ 0x1C0012830 (UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface @ 0x1C0012A70 (UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration @ 0x1C0012D00 (UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration.c)
 *     Template_pqqqqqqqsssz @ 0x1C0017B18 (Template_pqqqqqqqsssz.c)
 *     Template_ppz @ 0x1C0017CF8 (Template_ppz.c)
 *     Template_pppqqQ6 @ 0x1C0017DB4 (Template_pppqqQ6.c)
 *     Template_pppn @ 0x1C0017E6C (Template_pppn.c)
 *     Template_ppqp @ 0x1C0017F04 (Template_ppqp.c)
 *     Template_pppppn @ 0x1C0017F98 (Template_pppppn.c)
 *     Template_pppppnq @ 0x1C0018054 (Template_pppppnq.c)
 *     Template_ppppphnNR5 @ 0x1C0018120 (Template_ppppphnNR5.c)
 *     Template_ppppphnNR5q @ 0x1C00181FC (Template_ppppphnNR5q.c)
 *     Template_ppqq @ 0x1C0018300 (Template_ppqq.c)
 *     Template_ppq @ 0x1C0018390 (Template_ppq.c)
 *     Etw_EnableCallback @ 0x1C0018410 (Etw_EnableCallback.c)
 *     Etw_UrbComplete @ 0x1C001972C (Etw_UrbComplete.c)
 *     Etw_BulkTransferXrbDispatch @ 0x1C0019914 (Etw_BulkTransferXrbDispatch.c)
 *     Etw_IsochTransferUrbDispatch @ 0x1C0019A7C (Etw_IsochTransferUrbDispatch.c)
 *     Etw_GetStatusUrbDispatch @ 0x1C0019B88 (Etw_GetStatusUrbDispatch.c)
 *     Wmi_Create @ 0x1C0019CBC (Wmi_Create.c)
 *     Template_cjqzr2jx @ 0x1C0019F30 (Template_cjqzr2jx.c)
 *     UsbSleepStudy_Initialize @ 0x1C0019FF4 (UsbSleepStudy_Initialize.c)
 *     UsbSleepStudy_CsStateChange @ 0x1C001A608 (UsbSleepStudy_CsStateChange.c)
 *     UsbSleepStudy_WnfPdcCallback @ 0x1C001AB40 (UsbSleepStudy_WnfPdcCallback.c)
 *     __GSHandlerCheckCommon @ 0x1C001B01C (__GSHandlerCheckCommon.c)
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
