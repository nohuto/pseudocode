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
 *     PoCallbackIdleSetDx @ 0x1C00059D0 (PoCallbackIdleSetDx.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0005A20 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C0005FF0 (ParentIdleNotificationCallback.c)
 *     GetStringDescriptor @ 0x1C0006720 (GetStringDescriptor.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C0007820 (UsbcForwardIrpWithCompletion.c)
 *     GetConfigValue @ 0x1C000D9C0 (GetConfigValue.c)
 *     ParentCloseConfiguration @ 0x1C000E020 (ParentCloseConfiguration.c)
 *     PrepareParentFDOForRemove @ 0x1C000E3C4 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C000E8A0 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C000F250 (SendSelectInterfaceUrb.c)
 *     GetUniqueIdFromCSInterface @ 0x1C000FB14 (GetUniqueIdFromCSInterface.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C001084C (ValidateUSBInterfaceAssociationDescriptor.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0011BE0 (PrepareRemoteWakeNotificationIrp.c)
 *     DispatchFdoPnp @ 0x1C001B4A0 (DispatchFdoPnp.c)
 *     QueryParentDeviceRelations @ 0x1C001B6E0 (QueryParentDeviceRelations.c)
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
 *     GetMsOsFeatureDescriptor @ 0x1C001DAE0 (GetMsOsFeatureDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C001DC14 (USBC_QueryKseDeviceFlags.c)
 *     CallNextDriverSync @ 0x1C001E080 (CallNextDriverSync.c)
 *     GetMsOs20DescriptorSet @ 0x1C001E250 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C001E334 (GetMsExtendedConfigDescriptor.c)
 *     GetConfigDescriptor @ 0x1C001E42C (GetConfigDescriptor.c)
 *     QueryFunctionPdoID @ 0x1C001E4C0 (QueryFunctionPdoID.c)
 *     ParentFindAltConfiguration @ 0x1C0023640 (ParentFindAltConfiguration.c)
 *     RegisterCompositeDevice @ 0x1C0023714 (RegisterCompositeDevice.c)
 *     UnregisterCompositeDevice @ 0x1C0023874 (UnregisterCompositeDevice.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0023934 (AllocateResourcesForFunctionSuspend.c)
 *     InstallMsOs20RegistryValues @ 0x1C0024130 (InstallMsOs20RegistryValues.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C00241FC (IsFunctionRemoteWakeCapable.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C0024394 (IsMSOSCompatibleIDFlagSet.c)
 *     SetFunctionHandleData @ 0x1C00244C8 (SetFunctionHandleData.c)
 *     SetPdoRegistryParameter @ 0x1C00249BC (SetPdoRegistryParameter.c)
 *     USBC_UnregisterWmi @ 0x1C0024D5C (USBC_UnregisterWmi.c)
 *     ProcessFunctionDescriptors @ 0x1C0024FD0 (ProcessFunctionDescriptors.c)
 *     CheckForWmCdcModemFunction @ 0x1C0025D50 (CheckForWmCdcModemFunction.c)
 *     GroupSubordinateInterfaces @ 0x1C00264F4 (GroupSubordinateInterfaces.c)
 *     GroupSubordinateInterfacesByUFD @ 0x1C0026744 (GroupSubordinateInterfacesByUFD.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008580 (_guard_dispatch_icall_nop.c)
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
 * 00000001C000467C: jb      loc_1C000C0E0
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
 * 00000001C000C0E0: lea     rax, [rdi+rdi*4]
 * 00000001C000C0E4: shl     rax, 4
 * 00000001C000C0E8: add     rcx, rax
 * 00000001C000C0EB: cmp     [rcx+29h], sil
 * 00000001C000C0EF: jb      loc_1C0004682
 * 00000001C000C0F5: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+20h
 * 00000001C000C0FC: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000C101: mov     r8, [rsp+48h+arg_20]
 * 00000001C000C106: mov     rcx, [rcx+18h]
 * 00000001C000C10A: mov     [rsp+48h+var_18], 0
 * 00000001C000C113: mov     [rsp+48h+var_20], 4
 * 00000001C000C11C: mov     [rsp+48h+var_28], rdx
 * 00000001C000C121: mov     edx, 2Bh ; '+'
 * 00000001C000C126: movzx   r9d, bp
 * 00000001C000C12A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000C130: nop
 * 00000001C000C131: jmp     loc_1C0004682
 */
