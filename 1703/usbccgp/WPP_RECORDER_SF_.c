/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C00045B0
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001550 (DispatchPdoUrb.c)
 *     DispatchFdoQueryPower @ 0x1C0001D50 (DispatchFdoQueryPower.c)
 *     CallbackFdoDeviceSetDx @ 0x1C0001FF0 (CallbackFdoDeviceSetDx.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C00029E0 (CallbackFdoDeviceSetD0.c)
 *     CompletionFdoDeviceSetPower @ 0x1C0002C40 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1C0002DA0 (FdoSendSetPowerRequest.c)
 *     CheckParentIdleWorker @ 0x1C0003570 (CheckParentIdleWorker.c)
 *     DispatchPdoSetPower @ 0x1C0003A40 (DispatchPdoSetPower.c)
 *     CheckParentIdleDpc @ 0x1C0004B30 (CheckParentIdleDpc.c)
 *     GetInterfaceList @ 0x1C0005740 (GetInterfaceList.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x1C0005B90 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x1C0005C10 (QuerySelectiveSuspendRegistryFlag.c)
 *     ParentIdleNotificationCallback @ 0x1C0006350 (ParentIdleNotificationCallback.c)
 *     AllocateWorker @ 0x1C0006810 (AllocateWorker.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0006FD0 (ParseUSBInterfaceAssociationDescriptors.c)
 *     BuildSelectConfigUrb @ 0x1C0007C30 (BuildSelectConfigUrb.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C0007DD8 (PretendToSubmitParentIdleIrp.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C00081B0 (DispatchPdoUrbSelectConfiguration.c)
 *     GetControllerSuffix @ 0x1C0008F5C (GetControllerSuffix.c)
 *     DispatchFdoDeviceControl @ 0x1C000ED68 (DispatchFdoDeviceControl.c)
 *     ParentResetOrCyclePort @ 0x1C000F17C (ParentResetOrCyclePort.c)
 *     PrepareParentFDOForRemove @ 0x1C000F458 (PrepareParentFDOForRemove.c)
 *     GetChannelDescForInterface @ 0x1C0010B04 (GetChannelDescForInterface.c)
 *     GetMediaSerialNumber @ 0x1C0010C54 (GetMediaSerialNumber.c)
 *     UsbcDecrementPendingCount @ 0x1C0011990 (UsbcDecrementPendingCount.c)
 *     CallbackFdoWaitWake @ 0x1C0011E90 (CallbackFdoWaitWake.c)
 *     CancelParentWaitWakeArg @ 0x1C0011FCC (CancelParentWaitWakeArg.c)
 *     CheckParentWaitWake @ 0x1C0012180 (CheckParentWaitWake.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C001229C (CompleteAllPdoWaitWakeIrps.c)
 *     DispatchFdoWaitWake @ 0x1C0012984 (DispatchFdoWaitWake.c)
 *     DispatchPdoWaitWake @ 0x1C0012AA0 (DispatchPdoWaitWake.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0012C80 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C00131E0 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentWaitWakeIrp @ 0x1C001337C (SubmitParentWaitWakeIrp.c)
 *     WaitWakeFinishCompletionWorker @ 0x1C00135E0 (WaitWakeFinishCompletionWorker.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1C00138D8 (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C0013988 (SubmitParentIdleIrp.c)
 *     QueryParentDeviceRelations @ 0x1C0021990 (QueryParentDeviceRelations.c)
 *     StartIdleTimer @ 0x1C0021B00 (StartIdleTimer.c)
 *     PauseIdleTimer @ 0x1C0021B90 (PauseIdleTimer.c)
 *     USBC_AddDevice @ 0x1C0022230 (USBC_AddDevice.c)
 *     GetParentFdoCapabilities @ 0x1C0022724 (GetParentFdoCapabilities.c)
 *     InvokeDeviceClassCallback @ 0x1C0022938 (InvokeDeviceClassCallback.c)
 *     ParentFindOriginalConfiguration @ 0x1C0023894 (ParentFindOriginalConfiguration.c)
 *     StartParentFdo @ 0x1C0023930 (StartParentFdo.c)
 *     ResumeIdleTimerWorker @ 0x1C0023D60 (ResumeIdleTimerWorker.c)
 *     StopIdleTimer @ 0x1C0023E90 (StopIdleTimer.c)
 *     CreateFunctionList @ 0x1C002417C (CreateFunctionList.c)
 *     LegacyGroupInterfaces @ 0x1C0024270 (LegacyGroupInterfaces.c)
 *     GetDeviceText @ 0x1C0024BE0 (GetDeviceText.c)
 *     ParentSelectConfiguration @ 0x1C00253E0 (ParentSelectConfiguration.c)
 *     GetMsOs20DescriptorSet @ 0x1C00254E4 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C00255CC (GetMsExtendedConfigDescriptor.c)
 *     QueryFunctionPdoID @ 0x1C0025760 (QueryFunctionPdoID.c)
 *     FreeParentFDOResources @ 0x1C0028A44 (FreeParentFDOResources.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0028ECC (AllocateResourcesForFunctionSuspend.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C0029544 (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C00295F8 (GetFunctionMsOs20FunctionSubset.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A2F0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C00045B0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00045B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00045B0: mov     [rsp+arg_0], rbx
 * 00000001C00045B5: mov     [rsp+arg_8], rbp
 * 00000001C00045BA: mov     [rsp+arg_10], rsi
 * 00000001C00045BF: mov     [rsp+arg_18], rdi
 * 00000001C00045C4: push    r15
 * 00000001C00045C6: sub     rsp, 30h
 * 00000001C00045CA: mov     ebx, r8d
 * 00000001C00045CD: mov     r15, rcx
 * 00000001C00045D0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00045D7: movzx   ebp, r9w
 * 00000001C00045DB: mov     edi, r8d
 * 00000001C00045DE: movzx   esi, dl
 * 00000001C00045E1: shr     rdi, 10h
 * 00000001C00045E5: lea     r11d, [rbx-1]
 * 00000001C00045E9: mov     r8d, r11d
 * 00000001C00045EC: and     r11d, 1Fh
 * 00000001C00045F0: shr     r8, 5
 * 00000001C00045F4: and     r8d, 7FFh
 * 00000001C00045FB: lea     rax, [rdi+rdi*4]
 * 00000001C00045FF: lea     r10, [r8+rax*4]
 * 00000001C0004603: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0004608: bt      eax, r11d
 * 00000001C000460C: jb      loc_1C000C77C
 * 00000001C0004612: mov     r9, [rsp+38h+arg_20]
 * 00000001C0004617: mov     r8d, ebx
 * 00000001C000461A: mov     [rsp+38h+var_10], 0
 * 00000001C0004623: mov     rcx, r15
 * 00000001C0004626: movzx   edx, sil
 * 00000001C000462A: mov     word ptr [rsp+38h+var_18], bp
 * 00000001C000462F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004635: mov     rbx, [rsp+38h+arg_0]
 * 00000001C000463A: mov     rbp, [rsp+38h+arg_8]
 * 00000001C000463F: mov     rsi, [rsp+38h+arg_10]
 * 00000001C0004644: mov     rdi, [rsp+38h+arg_18]
 * 00000001C0004649: add     rsp, 30h
 * 00000001C000464D: pop     r15
 * 00000001C000464F: retn
 * 00000001C000C77C: lea     rax, [rdi+rdi*4]
 * 00000001C000C780: shl     rax, 4
 * 00000001C000C784: add     rcx, rax
 * 00000001C000C787: cmp     [rcx+29h], sil
 * 00000001C000C78B: jb      loc_1C0004612
 * 00000001C000C791: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+30h
 * 00000001C000C798: mov     edx, 2Bh ; '+'
 * 00000001C000C79D: mov     r8, [rsp+38h+arg_20]
 * 00000001C000C7A2: mov     rcx, [rcx+18h]
 * 00000001C000C7A6: movzx   r9d, bp
 * 00000001C000C7AA: mov     [rsp+38h+var_18], 0
 * 00000001C000C7B3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000C7B9: nop
 * 00000001C000C7BA: jmp     loc_1C0004612
 */
