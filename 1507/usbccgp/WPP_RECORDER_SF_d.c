/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0004620
 * Callers:
 *     CompletionFdoSystemQueryPower @ 0x1C0001C60 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x1C0001D30 (CompletionFdoSystemSetPower.c)
 *     SetCompletionRoutine @ 0x1C0002420 (SetCompletionRoutine.c)
 *     CompletionFdoDeviceSetPower @ 0x1C0002A00 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1C0002B50 (FdoSendSetPowerRequest.c)
 *     DispatchFdoSetPower @ 0x1C0002CA0 (DispatchFdoSetPower.c)
 *     CancelFdoIdleIrp @ 0x1C0003670 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C00038A0 (DispatchPdoSetPower.c)
 *     AllocateIdleIrp @ 0x1C00048F0 (AllocateIdleIrp.c)
 *     QueryUSBStackAndDeviceCapabilities @ 0x1C0005078 (QueryUSBStackAndDeviceCapabilities.c)
 *     PoCallbackIdleSetDx @ 0x1C0005B10 (PoCallbackIdleSetDx.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0005B60 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C0006130 (ParentIdleNotificationCallback.c)
 *     GetStringDescriptor @ 0x1C0006780 (GetStringDescriptor.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C0007960 (UsbcForwardIrpWithCompletion.c)
 *     GetConfigValue @ 0x1C000D9F0 (GetConfigValue.c)
 *     ParentCloseConfiguration @ 0x1C000E050 (ParentCloseConfiguration.c)
 *     PrepareParentFDOForRemove @ 0x1C000E3F4 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C000E8D0 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C000F280 (SendSelectInterfaceUrb.c)
 *     GetUniqueIdFromCSInterface @ 0x1C000FB44 (GetUniqueIdFromCSInterface.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C001087C (ValidateUSBInterfaceAssociationDescriptor.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0011C10 (PrepareRemoteWakeNotificationIrp.c)
 *     DispatchFdoPnp @ 0x1C001B510 (DispatchFdoPnp.c)
 *     QueryParentDeviceRelations @ 0x1C001B750 (QueryParentDeviceRelations.c)
 *     USBC_AddDevice @ 0x1C001BC80 (USBC_AddDevice.c)
 *     GetParentFdoCapabilities @ 0x1C001C170 (GetParentFdoCapabilities.c)
 *     CallDriverSync @ 0x1C001C240 (CallDriverSync.c)
 *     USBC_RegisterWmi @ 0x1C001C2D0 (USBC_RegisterWmi.c)
 *     InvokeDeviceClassCallback @ 0x1C001C368 (InvokeDeviceClassCallback.c)
 *     GetCapabilitiesFromRegistry @ 0x1C001C45C (GetCapabilitiesFromRegistry.c)
 *     CreateStaticFunctionPDOs @ 0x1C001C5A0 (CreateStaticFunctionPDOs.c)
 *     ParentFindOriginalConfiguration @ 0x1C001CB90 (ParentFindOriginalConfiguration.c)
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 *     ParentQueryForInterface @ 0x1C001D1F0 (ParentQueryForInterface.c)
 *     GetDeviceDescriptor @ 0x1C001D720 (GetDeviceDescriptor.c)
 *     TryGetConfigDescriptor @ 0x1C001D840 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C001DBF0 (GetMsOsFeatureDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C001DD24 (USBC_QueryKseDeviceFlags.c)
 *     CallNextDriverSync @ 0x1C001E540 (CallNextDriverSync.c)
 *     GetMsOs20DescriptorSet @ 0x1C001E710 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C001E7F4 (GetMsExtendedConfigDescriptor.c)
 *     GetConfigDescriptor @ 0x1C001E8EC (GetConfigDescriptor.c)
 *     QueryFunctionPdoID @ 0x1C001E980 (QueryFunctionPdoID.c)
 *     ParentFindAltConfiguration @ 0x1C0023660 (ParentFindAltConfiguration.c)
 *     RegisterCompositeDevice @ 0x1C0023734 (RegisterCompositeDevice.c)
 *     UnregisterCompositeDevice @ 0x1C0023894 (UnregisterCompositeDevice.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0023954 (AllocateResourcesForFunctionSuspend.c)
 *     InstallMsOs20RegistryValues @ 0x1C0024150 (InstallMsOs20RegistryValues.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002421C (IsFunctionRemoteWakeCapable.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C00243B4 (IsMSOSCompatibleIDFlagSet.c)
 *     SetFunctionHandleData @ 0x1C00244E8 (SetFunctionHandleData.c)
 *     SetPdoRegistryParameter @ 0x1C00249DC (SetPdoRegistryParameter.c)
 *     USBC_UnregisterWmi @ 0x1C0024D7C (USBC_UnregisterWmi.c)
 *     ProcessFunctionDescriptors @ 0x1C0024FF0 (ProcessFunctionDescriptors.c)
 *     CheckForWmCdcModemFunction @ 0x1C0025D70 (CheckForWmCdcModemFunction.c)
 *     GroupSubordinateInterfaces @ 0x1C0026514 (GroupSubordinateInterfaces.c)
 *     GroupSubordinateInterfacesByUFD @ 0x1C0026764 (GroupSubordinateInterfacesByUFD.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00086C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0004620
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004620
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004620: mov     [rsp+arg_0], rbx
 * 00000001C0004625: mov     [rsp+arg_8], rbp
 * 00000001C000462A: mov     [rsp+arg_10], rsi
 * 00000001C000462F: mov     [rsp+arg_18], rdi
 * 00000001C0004634: push    r15
 * 00000001C0004636: sub     rsp, 40h
 * 00000001C000463A: mov     ebx, r8d
 * 00000001C000463D: mov     r15, rcx
 * 00000001C0004640: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004647: movzx   ebp, r9w
 * 00000001C000464B: mov     edi, r8d
 * 00000001C000464E: movzx   esi, dl
 * 00000001C0004651: shr     rdi, 10h
 * 00000001C0004655: lea     r11d, [rbx-1]
 * 00000001C0004659: mov     r8d, r11d
 * 00000001C000465C: and     r11d, 1Fh
 * 00000001C0004660: shr     r8, 5
 * 00000001C0004664: and     r8d, 7FFh
 * 00000001C000466B: lea     rax, [rdi+rdi*4]
 * 00000001C000466F: lea     r10, [r8+rax*4]
 * 00000001C0004673: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0004678: bt      eax, r11d
 * 00000001C000467C: jb      loc_1C000C11C
 * 00000001C0004682: mov     r9, [rsp+48h+arg_20]
 * 00000001C0004687: lea     rax, [rsp+48h+arg_28]
 * 00000001C000468C: mov     [rsp+48h+var_10], 0
 * 00000001C0004695: mov     r8d, ebx
 * 00000001C0004698: mov     [rsp+48h+var_18], 4
 * 00000001C00046A1: mov     rcx, r15
 * 00000001C00046A4: mov     [rsp+48h+var_20], rax
 * 00000001C00046A9: movzx   edx, sil
 * 00000001C00046AD: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C00046B2: call    cs:__imp_WppAutoLogTrace
 * 00000001C00046B8: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00046BD: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00046C2: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00046C7: mov     rdi, [rsp+48h+arg_18]
 * 00000001C00046CC: add     rsp, 40h
 * 00000001C00046D0: pop     r15
 * 00000001C00046D2: retn
 * 00000001C000C11C: lea     rax, [rdi+rdi*4]
 * 00000001C000C120: shl     rax, 4
 * 00000001C000C124: add     rcx, rax
 * 00000001C000C127: cmp     [rcx+29h], sil
 * 00000001C000C12B: jb      loc_1C0004682
 * 00000001C000C131: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+20h
 * 00000001C000C138: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000C13D: mov     r8, [rsp+48h+arg_20]
 * 00000001C000C142: mov     rcx, [rcx+18h]
 * 00000001C000C146: mov     [rsp+48h+var_18], 0
 * 00000001C000C14F: mov     [rsp+48h+var_20], 4
 * 00000001C000C158: mov     [rsp+48h+var_28], rdx
 * 00000001C000C15D: mov     edx, 2Bh ; '+'
 * 00000001C000C162: movzx   r9d, bp
 * 00000001C000C166: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000C16C: nop
 * 00000001C000C16D: jmp     loc_1C0004682
 */
