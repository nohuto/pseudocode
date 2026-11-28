/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C00042F0
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001530 (DispatchPdoUrb.c)
 *     CallbackFdoDeviceSetDx @ 0x1C00021D0 (CallbackFdoDeviceSetDx.c)
 *     DispatchFdoQueryPower @ 0x1C0002250 (DispatchFdoQueryPower.c)
 *     CheckParentIdleDpc @ 0x1C0002740 (CheckParentIdleDpc.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0002990 (CallbackFdoDeviceSetD0.c)
 *     CompletionFdoDeviceSetPower @ 0x1C0002B60 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1C0002CB0 (FdoSendSetPowerRequest.c)
 *     CheckParentIdleWorker @ 0x1C0003220 (CheckParentIdleWorker.c)
 *     DispatchPdoSetPower @ 0x1C0003A00 (DispatchPdoSetPower.c)
 *     GetInterfaceList @ 0x1C00052B0 (GetInterfaceList.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x1C0005790 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x1C0005810 (QuerySelectiveSuspendRegistryFlag.c)
 *     ParentIdleNotificationCallback @ 0x1C0005EE0 (ParentIdleNotificationCallback.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0006360 (ParseUSBInterfaceAssociationDescriptors.c)
 *     BuildSelectConfigUrb @ 0x1C00072C0 (BuildSelectConfigUrb.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C0007710 (DispatchPdoUrbSelectConfiguration.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C0007C98 (PretendToSubmitParentIdleIrp.c)
 *     AllocateWorker @ 0x1C0007E60 (AllocateWorker.c)
 *     DispatchFdoDeviceControl @ 0x1C000F2B8 (DispatchFdoDeviceControl.c)
 *     ParentResetOrCyclePort @ 0x1C000F6D8 (ParentResetOrCyclePort.c)
 *     PrepareParentFDOForRemove @ 0x1C000F9B4 (PrepareParentFDOForRemove.c)
 *     GetChannelDescForInterface @ 0x1C001108C (GetChannelDescForInterface.c)
 *     GetMediaSerialNumber @ 0x1C00111D8 (GetMediaSerialNumber.c)
 *     UsbcDecrementPendingCount @ 0x1C0011EA4 (UsbcDecrementPendingCount.c)
 *     CallbackFdoWaitWake @ 0x1C0012390 (CallbackFdoWaitWake.c)
 *     CancelParentWaitWakeArg @ 0x1C00124D8 (CancelParentWaitWakeArg.c)
 *     CheckParentWaitWake @ 0x1C001267C (CheckParentWaitWake.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0012794 (CompleteAllPdoWaitWakeIrps.c)
 *     DispatchFdoWaitWake @ 0x1C0012E70 (DispatchFdoWaitWake.c)
 *     DispatchPdoWaitWake @ 0x1C0012F88 (DispatchPdoWaitWake.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0013160 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0013A10 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentWaitWakeIrp @ 0x1C0013BA4 (SubmitParentWaitWakeIrp.c)
 *     WaitWakeFinishCompletionWorker @ 0x1C0013DF0 (WaitWakeFinishCompletionWorker.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1C0013EDC (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C0013F88 (SubmitParentIdleIrp.c)
 *     QueryParentDeviceRelations @ 0x1C0020950 (QueryParentDeviceRelations.c)
 *     StartIdleTimer @ 0x1C0020AB0 (StartIdleTimer.c)
 *     PauseIdleTimer @ 0x1C0020B40 (PauseIdleTimer.c)
 *     USBC_AddDevice @ 0x1C0020E80 (USBC_AddDevice.c)
 *     GetParentFdoCapabilities @ 0x1C0021368 (GetParentFdoCapabilities.c)
 *     InvokeDeviceClassCallback @ 0x1C0021568 (InvokeDeviceClassCallback.c)
 *     ParentFindOriginalConfiguration @ 0x1C0022060 (ParentFindOriginalConfiguration.c)
 *     StartParentFdo @ 0x1C00220F0 (StartParentFdo.c)
 *     StopIdleTimer @ 0x1C0022600 (StopIdleTimer.c)
 *     CreateFunctionList @ 0x1C00228CC (CreateFunctionList.c)
 *     LegacyGroupInterfaces @ 0x1C00229B0 (LegacyGroupInterfaces.c)
 *     GetDeviceText @ 0x1C00232F0 (GetDeviceText.c)
 *     ParentSelectConfiguration @ 0x1C0023AE0 (ParentSelectConfiguration.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0023BE0 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C0023D6C (GetMsOs20DescriptorSet.c)
 *     QueryFunctionPdoID @ 0x1C0024020 (QueryFunctionPdoID.c)
 *     FreeParentFDOResources @ 0x1C00284E4 (FreeParentFDOResources.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0028964 (AllocateResourcesForFunctionSuspend.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C0028F90 (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002905C (GetFunctionMsOs20FunctionSubset.c)
 *     InstallMsOs20RegistryValues @ 0x1C0029308 (InstallMsOs20RegistryValues.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008780 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C00042F0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00042F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00042F0: mov     [rsp+arg_0], rbx
 * 00000001C00042F5: mov     [rsp+arg_8], rbp
 * 00000001C00042FA: mov     [rsp+arg_10], rsi
 * 00000001C00042FF: mov     [rsp+arg_18], rdi
 * 00000001C0004304: push    r15
 * 00000001C0004306: sub     rsp, 30h
 * 00000001C000430A: mov     ebx, r8d
 * 00000001C000430D: mov     r15, rcx
 * 00000001C0004310: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004317: movzx   ebp, r9w
 * 00000001C000431B: mov     edi, r8d
 * 00000001C000431E: movzx   esi, dl
 * 00000001C0004321: shr     rdi, 10h
 * 00000001C0004325: lea     r11d, [rbx-1]
 * 00000001C0004329: mov     r8d, r11d
 * 00000001C000432C: and     r11d, 1Fh
 * 00000001C0004330: shr     r8, 5
 * 00000001C0004334: and     r8d, 7FFh
 * 00000001C000433B: lea     rax, [rdi+rdi*4]
 * 00000001C000433F: lea     r10, [r8+rax*4]
 * 00000001C0004343: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0004348: bt      eax, r11d
 * 00000001C000434C: jb      loc_1C000C878
 * 00000001C0004352: mov     r9, [rsp+38h+arg_20]
 * 00000001C0004357: mov     r8d, ebx
 * 00000001C000435A: mov     [rsp+38h+var_10], 0
 * 00000001C0004363: mov     rcx, r15
 * 00000001C0004366: movzx   edx, sil
 * 00000001C000436A: mov     word ptr [rsp+38h+var_18], bp
 * 00000001C000436F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004375: mov     rbx, [rsp+38h+arg_0]
 * 00000001C000437A: mov     rbp, [rsp+38h+arg_8]
 * 00000001C000437F: mov     rsi, [rsp+38h+arg_10]
 * 00000001C0004384: mov     rdi, [rsp+38h+arg_18]
 * 00000001C0004389: add     rsp, 30h
 * 00000001C000438D: pop     r15
 * 00000001C000438F: retn
 * 00000001C000C878: lea     rax, [rdi+rdi*4]
 * 00000001C000C87C: shl     rax, 4
 * 00000001C000C880: add     rcx, rax
 * 00000001C000C883: cmp     [rcx+29h], sil
 * 00000001C000C887: jb      loc_1C0004352
 * 00000001C000C88D: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+30h
 * 00000001C000C894: mov     edx, 2Bh ; '+'
 * 00000001C000C899: mov     r8, [rsp+38h+arg_20]
 * 00000001C000C89E: mov     rcx, [rcx+18h]
 * 00000001C000C8A2: movzx   r9d, bp
 * 00000001C000C8A6: mov     [rsp+38h+var_18], 0
 * 00000001C000C8AF: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000C8B5: nop
 * 00000001C000C8B6: jmp     loc_1C0004352
 */
