/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C00046F0
 * Callers:
 *     CompletionFdoSystemQueryPower @ 0x1C0001DC0 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x1C0001E90 (CompletionFdoSystemSetPower.c)
 *     SetCompletionRoutine @ 0x1C0002580 (SetCompletionRoutine.c)
 *     CompletionFdoDeviceSetPower @ 0x1C0002B60 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1C0002CB0 (FdoSendSetPowerRequest.c)
 *     DispatchFdoSetPower @ 0x1C0002E00 (DispatchFdoSetPower.c)
 *     CancelFdoIdleIrp @ 0x1C00037D0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0003A00 (DispatchPdoSetPower.c)
 *     AllocateIdleIrp @ 0x1C00049C0 (AllocateIdleIrp.c)
 *     QueryUSBStackAndDeviceCapabilities @ 0x1C0005148 (QueryUSBStackAndDeviceCapabilities.c)
 *     PoCallbackIdleSetDx @ 0x1C00058C0 (PoCallbackIdleSetDx.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0005910 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C0005EE0 (ParentIdleNotificationCallback.c)
 *     GetStringDescriptor @ 0x1C0006530 (GetStringDescriptor.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C0007660 (UsbcForwardIrpWithCompletion.c)
 *     GetConfigValue @ 0x1C000ED60 (GetConfigValue.c)
 *     ParentCloseConfiguration @ 0x1C000F610 (ParentCloseConfiguration.c)
 *     PrepareParentFDOForRemove @ 0x1C000F9B4 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C000FE90 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C00109D8 (SendSelectInterfaceUrb.c)
 *     GetUniqueIdFromCSInterface @ 0x1C001129C (GetUniqueIdFromCSInterface.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C0011FD4 (ValidateUSBInterfaceAssociationDescriptor.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0013714 (PrepareRemoteWakeNotificationIrp.c)
 *     DispatchPdoPnp @ 0x1C0020200 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C0020710 (DispatchFdoPnp.c)
 *     QueryParentDeviceRelations @ 0x1C0020950 (QueryParentDeviceRelations.c)
 *     USBC_AddDevice @ 0x1C0020E80 (USBC_AddDevice.c)
 *     GetParentFdoCapabilities @ 0x1C0021368 (GetParentFdoCapabilities.c)
 *     CallDriverSync @ 0x1C0021440 (CallDriverSync.c)
 *     USBC_RegisterWmi @ 0x1C00214D0 (USBC_RegisterWmi.c)
 *     InvokeDeviceClassCallback @ 0x1C0021568 (InvokeDeviceClassCallback.c)
 *     GetCapabilitiesFromRegistry @ 0x1C002165C (GetCapabilitiesFromRegistry.c)
 *     CreateStaticFunctionPDOs @ 0x1C00217A0 (CreateStaticFunctionPDOs.c)
 *     ParentFindOriginalConfiguration @ 0x1C0022060 (ParentFindOriginalConfiguration.c)
 *     StartParentFdo @ 0x1C00220F0 (StartParentFdo.c)
 *     ParentQueryForInterface @ 0x1C00226C0 (ParentQueryForInterface.c)
 *     GetDeviceDescriptor @ 0x1C0022BF0 (GetDeviceDescriptor.c)
 *     TryGetConfigDescriptor @ 0x1C0022D10 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00230C0 (GetMsOsFeatureDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C00231F4 (USBC_QueryKseDeviceFlags.c)
 *     CallNextDriverSync @ 0x1C0023A10 (CallNextDriverSync.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0023BE0 (GetMsExtendedConfigDescriptor.c)
 *     GetConfigDescriptor @ 0x1C0023CD8 (GetConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C0023D6C (GetMsOs20DescriptorSet.c)
 *     QueryFunctionPdoID @ 0x1C0024020 (QueryFunctionPdoID.c)
 *     ParentFindAltConfiguration @ 0x1C0028670 (ParentFindAltConfiguration.c)
 *     RegisterCompositeDevice @ 0x1C0028744 (RegisterCompositeDevice.c)
 *     UnregisterCompositeDevice @ 0x1C00288A4 (UnregisterCompositeDevice.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0028964 (AllocateResourcesForFunctionSuspend.c)
 *     InstallMsOs20RegistryValues @ 0x1C0029308 (InstallMsOs20RegistryValues.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C0029440 (IsFunctionRemoteWakeCapable.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C00295D8 (IsMSOSCompatibleIDFlagSet.c)
 *     SetFunctionHandleData @ 0x1C002970C (SetFunctionHandleData.c)
 *     SetPdoRegistryParameter @ 0x1C0029C00 (SetPdoRegistryParameter.c)
 *     USBC_UnregisterWmi @ 0x1C0029F9C (USBC_UnregisterWmi.c)
 *     ProcessFunctionDescriptors @ 0x1C002A210 (ProcessFunctionDescriptors.c)
 *     CheckForWmCdcModemFunction @ 0x1C002AF90 (CheckForWmCdcModemFunction.c)
 *     GroupSubordinateInterfaces @ 0x1C002B740 (GroupSubordinateInterfaces.c)
 *     GroupSubordinateInterfacesByUFD @ 0x1C002B990 (GroupSubordinateInterfacesByUFD.c)
 *     DriverEntry @ 0x1C002C018 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008780 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C00046F0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00046F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00046F0: mov     [rsp+arg_0], rbx
 * 00000001C00046F5: mov     [rsp+arg_8], rbp
 * 00000001C00046FA: mov     [rsp+arg_10], rsi
 * 00000001C00046FF: mov     [rsp+arg_18], rdi
 * 00000001C0004704: push    r15
 * 00000001C0004706: sub     rsp, 40h
 * 00000001C000470A: mov     ebx, r8d
 * 00000001C000470D: mov     r15, rcx
 * 00000001C0004710: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004717: movzx   ebp, r9w
 * 00000001C000471B: mov     edi, r8d
 * 00000001C000471E: movzx   esi, dl
 * 00000001C0004721: shr     rdi, 10h
 * 00000001C0004725: lea     r11d, [rbx-1]
 * 00000001C0004729: mov     r8d, r11d
 * 00000001C000472C: and     r11d, 1Fh
 * 00000001C0004730: shr     r8, 5
 * 00000001C0004734: and     r8d, 7FFh
 * 00000001C000473B: lea     rax, [rdi+rdi*4]
 * 00000001C000473F: lea     r10, [r8+rax*4]
 * 00000001C0004743: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0004748: bt      eax, r11d
 * 00000001C000474C: jb      loc_1C000CA1E
 * 00000001C0004752: mov     r9, [rsp+48h+arg_20]
 * 00000001C0004757: lea     rax, [rsp+48h+arg_28]
 * 00000001C000475C: mov     [rsp+48h+var_10], 0
 * 00000001C0004765: mov     r8d, ebx
 * 00000001C0004768: mov     [rsp+48h+var_18], 4
 * 00000001C0004771: mov     rcx, r15
 * 00000001C0004774: mov     [rsp+48h+var_20], rax
 * 00000001C0004779: movzx   edx, sil
 * 00000001C000477D: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0004782: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004788: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000478D: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0004792: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0004797: mov     rdi, [rsp+48h+arg_18]
 * 00000001C000479C: add     rsp, 40h
 * 00000001C00047A0: pop     r15
 * 00000001C00047A2: retn
 * 00000001C000CA1E: lea     rax, [rdi+rdi*4]
 * 00000001C000CA22: shl     rax, 4
 * 00000001C000CA26: add     rcx, rax
 * 00000001C000CA29: cmp     [rcx+29h], sil
 * 00000001C000CA2D: jb      loc_1C0004752
 * 00000001C000CA33: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+30h
 * 00000001C000CA3A: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000CA3F: mov     r8, [rsp+48h+arg_20]
 * 00000001C000CA44: mov     rcx, [rcx+18h]
 * 00000001C000CA48: mov     [rsp+48h+var_18], 0
 * 00000001C000CA51: mov     [rsp+48h+var_20], 4
 * 00000001C000CA5A: mov     [rsp+48h+var_28], rdx
 * 00000001C000CA5F: mov     edx, 2Bh ; '+'
 * 00000001C000CA64: movzx   r9d, bp
 * 00000001C000CA68: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000CA6E: nop
 * 00000001C000CA6F: jmp     loc_1C0004752
 */
