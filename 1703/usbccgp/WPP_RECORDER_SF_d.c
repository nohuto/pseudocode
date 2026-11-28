/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0005CC0
 * Callers:
 *     CompletionFdoSystemQueryPower @ 0x1C0002140 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x1C0002470 (CompletionFdoSystemSetPower.c)
 *     SetCompletionRoutine @ 0x1C0002720 (SetCompletionRoutine.c)
 *     CompletionFdoDeviceSetPower @ 0x1C0002C40 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1C0002DA0 (FdoSendSetPowerRequest.c)
 *     DispatchFdoSetPower @ 0x1C0002EF0 (DispatchFdoSetPower.c)
 *     CancelFdoIdleIrp @ 0x1C0003810 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0003A40 (DispatchPdoSetPower.c)
 *     AllocateIdleIrp @ 0x1C0004CC8 (AllocateIdleIrp.c)
 *     QueryUSBStackAndDeviceCapabilities @ 0x1C0005470 (QueryUSBStackAndDeviceCapabilities.c)
 *     PoCallbackIdleSetDx @ 0x1C0005D80 (PoCallbackIdleSetDx.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0006000 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C0006350 (ParentIdleNotificationCallback.c)
 *     GetStringDescriptor @ 0x1C0007190 (GetStringDescriptor.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C00080F0 (UsbcForwardIrpWithCompletion.c)
 *     GetControllerSuffix @ 0x1C0008F5C (GetControllerSuffix.c)
 *     GetConfigValue @ 0x1C000EA00 (GetConfigValue.c)
 *     ParentCloseConfiguration @ 0x1C000F0B0 (ParentCloseConfiguration.c)
 *     PrepareParentFDOForRemove @ 0x1C000F458 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C000F950 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C0010430 (SendSelectInterfaceUrb.c)
 *     GetUniqueIdFromCSInterface @ 0x1C0010D1C (GetUniqueIdFromCSInterface.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C0011AD0 (ValidateUSBInterfaceAssociationDescriptor.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0012EC8 (PrepareRemoteWakeNotificationIrp.c)
 *     DispatchPdoPnp @ 0x1C0021240 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C0021750 (DispatchFdoPnp.c)
 *     QueryParentDeviceRelations @ 0x1C0021990 (QueryParentDeviceRelations.c)
 *     USBC_AddDevice @ 0x1C0022230 (USBC_AddDevice.c)
 *     GetParentFdoCapabilities @ 0x1C0022724 (GetParentFdoCapabilities.c)
 *     CallDriverSync @ 0x1C0022800 (CallDriverSync.c)
 *     USBC_RegisterWmi @ 0x1C0022898 (USBC_RegisterWmi.c)
 *     InvokeDeviceClassCallback @ 0x1C0022938 (InvokeDeviceClassCallback.c)
 *     GetCapabilitiesFromRegistry @ 0x1C0022A34 (GetCapabilitiesFromRegistry.c)
 *     CreateStaticFunctionPDOs @ 0x1C0022B90 (CreateStaticFunctionPDOs.c)
 *     InstallExtPropDesc @ 0x1C00232E0 (InstallExtPropDesc.c)
 *     ParentFindOriginalConfiguration @ 0x1C0023894 (ParentFindOriginalConfiguration.c)
 *     StartParentFdo @ 0x1C0023930 (StartParentFdo.c)
 *     ParentQueryForInterface @ 0x1C0023F60 (ParentQueryForInterface.c)
 *     GetDeviceDescriptor @ 0x1C00244C4 (GetDeviceDescriptor.c)
 *     TryGetConfigDescriptor @ 0x1C00245F0 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00249A0 (GetMsOsFeatureDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C0024AD8 (USBC_QueryKseDeviceFlags.c)
 *     CallNextDriverSync @ 0x1C0025310 (CallNextDriverSync.c)
 *     GetMsOs20DescriptorSet @ 0x1C00254E4 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C00255CC (GetMsExtendedConfigDescriptor.c)
 *     GetConfigDescriptor @ 0x1C00256C8 (GetConfigDescriptor.c)
 *     QueryFunctionPdoID @ 0x1C0025760 (QueryFunctionPdoID.c)
 *     ParentFindAltConfiguration @ 0x1C0028BC4 (ParentFindAltConfiguration.c)
 *     RegisterCompositeDevice @ 0x1C0028CA0 (RegisterCompositeDevice.c)
 *     UnregisterCompositeDevice @ 0x1C0028E08 (UnregisterCompositeDevice.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0028ECC (AllocateResourcesForFunctionSuspend.c)
 *     InstallMsOs20RegistryValues @ 0x1C0029714 (InstallMsOs20RegistryValues.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C00297E4 (IsFunctionRemoteWakeCapable.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C0029984 (IsMSOSCompatibleIDFlagSet.c)
 *     SetFunctionHandleData @ 0x1C0029AC8 (SetFunctionHandleData.c)
 *     SetPdoRegistryParameter @ 0x1C0029FD0 (SetPdoRegistryParameter.c)
 *     USBC_UnregisterWmi @ 0x1C002A3A4 (USBC_UnregisterWmi.c)
 *     ProcessFunctionDescriptors @ 0x1C002A620 (ProcessFunctionDescriptors.c)
 *     CheckForWmCdcModemFunction @ 0x1C002B3C8 (CheckForWmCdcModemFunction.c)
 *     GroupSubordinateInterfaces @ 0x1C002BBD4 (GroupSubordinateInterfaces.c)
 *     GroupSubordinateInterfacesByUFD @ 0x1C002BE2C (GroupSubordinateInterfacesByUFD.c)
 *     DriverEntry @ 0x1C002D060 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A2F0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0005CC0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005CC0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005CC0: mov     [rsp+arg_0], rbx
 * 00000001C0005CC5: mov     [rsp+arg_8], rbp
 * 00000001C0005CCA: mov     [rsp+arg_10], rsi
 * 00000001C0005CCF: mov     [rsp+arg_18], rdi
 * 00000001C0005CD4: push    r15
 * 00000001C0005CD6: sub     rsp, 40h
 * 00000001C0005CDA: mov     ebx, r8d
 * 00000001C0005CDD: mov     r15, rcx
 * 00000001C0005CE0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0005CE7: movzx   ebp, r9w
 * 00000001C0005CEB: mov     edi, r8d
 * 00000001C0005CEE: movzx   esi, dl
 * 00000001C0005CF1: shr     rdi, 10h
 * 00000001C0005CF5: lea     r11d, [rbx-1]
 * 00000001C0005CF9: mov     r8d, r11d
 * 00000001C0005CFC: and     r11d, 1Fh
 * 00000001C0005D00: shr     r8, 5
 * 00000001C0005D04: and     r8d, 7FFh
 * 00000001C0005D0B: lea     rax, [rdi+rdi*4]
 * 00000001C0005D0F: lea     r10, [r8+rax*4]
 * 00000001C0005D13: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0005D18: bt      eax, r11d
 * 00000001C0005D1C: jb      loc_1C000B0BC
 * 00000001C0005D22: mov     r9, [rsp+48h+arg_20]
 * 00000001C0005D27: lea     rax, [rsp+48h+arg_28]
 * 00000001C0005D2C: mov     [rsp+48h+var_10], 0
 * 00000001C0005D35: mov     r8d, ebx
 * 00000001C0005D38: mov     [rsp+48h+var_18], 4
 * 00000001C0005D41: mov     rcx, r15
 * 00000001C0005D44: mov     [rsp+48h+var_20], rax
 * 00000001C0005D49: movzx   edx, sil
 * 00000001C0005D4D: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0005D52: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005D58: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0005D5D: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0005D62: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0005D67: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0005D6C: add     rsp, 40h
 * 00000001C0005D70: pop     r15
 * 00000001C0005D72: retn
 * 00000001C000B0BC: lea     rax, [rdi+rdi*4]
 * 00000001C000B0C0: shl     rax, 4
 * 00000001C000B0C4: add     rcx, rax
 * 00000001C000B0C7: cmp     [rcx+29h], sil
 * 00000001C000B0CB: jb      loc_1C0005D22
 * 00000001C000B0D1: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+30h
 * 00000001C000B0D8: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000B0DD: mov     r8, [rsp+48h+arg_20]
 * 00000001C000B0E2: mov     rcx, [rcx+18h]
 * 00000001C000B0E6: mov     [rsp+48h+var_18], 0
 * 00000001C000B0EF: mov     [rsp+48h+var_20], 4
 * 00000001C000B0F8: mov     [rsp+48h+var_28], rdx
 * 00000001C000B0FD: mov     edx, 2Bh ; '+'
 * 00000001C000B102: movzx   r9d, bp
 * 00000001C000B106: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000B10C: nop
 * 00000001C000B10D: jmp     loc_1C0005D22
 */
