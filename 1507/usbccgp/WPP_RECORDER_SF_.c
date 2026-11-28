/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0004220
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001530 (DispatchPdoUrb.c)
 *     CallbackFdoDeviceSetDx @ 0x1C0002070 (CallbackFdoDeviceSetDx.c)
 *     DispatchFdoQueryPower @ 0x1C00020F0 (DispatchFdoQueryPower.c)
 *     CheckParentIdleDpc @ 0x1C00025E0 (CheckParentIdleDpc.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0002830 (CallbackFdoDeviceSetD0.c)
 *     CompletionFdoDeviceSetPower @ 0x1C0002A00 (CompletionFdoDeviceSetPower.c)
 *     FdoSendSetPowerRequest @ 0x1C0002B50 (FdoSendSetPowerRequest.c)
 *     CheckParentIdleWorker @ 0x1C00030C0 (CheckParentIdleWorker.c)
 *     DispatchPdoSetPower @ 0x1C00038A0 (DispatchPdoSetPower.c)
 *     GetInterfaceList @ 0x1C00051E0 (GetInterfaceList.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x1C00059E0 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x1C0005A60 (QuerySelectiveSuspendRegistryFlag.c)
 *     ParentIdleNotificationCallback @ 0x1C0006130 (ParentIdleNotificationCallback.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C00065B0 (ParseUSBInterfaceAssociationDescriptors.c)
 *     BuildSelectConfigUrb @ 0x1C0007190 (BuildSelectConfigUrb.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C0007334 (PretendToSubmitParentIdleIrp.c)
 *     AllocateWorker @ 0x1C0007500 (AllocateWorker.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C0007A10 (DispatchPdoUrbSelectConfiguration.c)
 *     DispatchFdoDeviceControl @ 0x1C000DD20 (DispatchFdoDeviceControl.c)
 *     ParentResetOrCyclePort @ 0x1C000E118 (ParentResetOrCyclePort.c)
 *     PrepareParentFDOForRemove @ 0x1C000E3F4 (PrepareParentFDOForRemove.c)
 *     GetChannelDescForInterface @ 0x1C000F934 (GetChannelDescForInterface.c)
 *     GetMediaSerialNumber @ 0x1C000FA80 (GetMediaSerialNumber.c)
 *     UsbcDecrementPendingCount @ 0x1C001074C (UsbcDecrementPendingCount.c)
 *     CallbackFdoWaitWake @ 0x1C0010C30 (CallbackFdoWaitWake.c)
 *     CancelParentWaitWakeArg @ 0x1C0010D78 (CancelParentWaitWakeArg.c)
 *     CheckParentWaitWake @ 0x1C0010F1C (CheckParentWaitWake.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0011034 (CompleteAllPdoWaitWakeIrps.c)
 *     DispatchFdoWaitWake @ 0x1C00116F0 (DispatchFdoWaitWake.c)
 *     DispatchPdoWaitWake @ 0x1C0011808 (DispatchPdoWaitWake.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C00119E0 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0011F10 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentWaitWakeIrp @ 0x1C00120A4 (SubmitParentWaitWakeIrp.c)
 *     WaitWakeFinishCompletionWorker @ 0x1C00122F0 (WaitWakeFinishCompletionWorker.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1C00123DC (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C00125B8 (SubmitParentIdleIrp.c)
 *     QueryParentDeviceRelations @ 0x1C001B750 (QueryParentDeviceRelations.c)
 *     StartIdleTimer @ 0x1C001B8B0 (StartIdleTimer.c)
 *     PauseIdleTimer @ 0x1C001B940 (PauseIdleTimer.c)
 *     USBC_AddDevice @ 0x1C001BC80 (USBC_AddDevice.c)
 *     GetParentFdoCapabilities @ 0x1C001C170 (GetParentFdoCapabilities.c)
 *     InvokeDeviceClassCallback @ 0x1C001C368 (InvokeDeviceClassCallback.c)
 *     ParentFindOriginalConfiguration @ 0x1C001CB90 (ParentFindOriginalConfiguration.c)
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 *     StopIdleTimer @ 0x1C001D130 (StopIdleTimer.c)
 *     CreateFunctionList @ 0x1C001D3FC (CreateFunctionList.c)
 *     LegacyGroupInterfaces @ 0x1C001D4E0 (LegacyGroupInterfaces.c)
 *     GetDeviceText @ 0x1C001DE20 (GetDeviceText.c)
 *     ParentSelectConfiguration @ 0x1C001E610 (ParentSelectConfiguration.c)
 *     GetMsOs20DescriptorSet @ 0x1C001E710 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C001E7F4 (GetMsExtendedConfigDescriptor.c)
 *     QueryFunctionPdoID @ 0x1C001E980 (QueryFunctionPdoID.c)
 *     FreeParentFDOResources @ 0x1C00234E4 (FreeParentFDOResources.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0023954 (AllocateResourcesForFunctionSuspend.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C0023F8C (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002403C (GetFunctionMsOs20FunctionSubset.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00086C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0004220
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004220
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004220: mov     [rsp+arg_0], rbx
 * 00000001C0004225: mov     [rsp+arg_8], rbp
 * 00000001C000422A: mov     [rsp+arg_10], rsi
 * 00000001C000422F: mov     [rsp+arg_18], rdi
 * 00000001C0004234: push    r15
 * 00000001C0004236: sub     rsp, 30h
 * 00000001C000423A: mov     ebx, r8d
 * 00000001C000423D: mov     r15, rcx
 * 00000001C0004240: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004247: movzx   ebp, r9w
 * 00000001C000424B: mov     edi, r8d
 * 00000001C000424E: movzx   esi, dl
 * 00000001C0004251: shr     rdi, 10h
 * 00000001C0004255: lea     r11d, [rbx-1]
 * 00000001C0004259: mov     r8d, r11d
 * 00000001C000425C: and     r11d, 1Fh
 * 00000001C0004260: shr     r8, 5
 * 00000001C0004264: and     r8d, 7FFh
 * 00000001C000426B: lea     rax, [rdi+rdi*4]
 * 00000001C000426F: lea     r10, [r8+rax*4]
 * 00000001C0004273: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0004278: bt      eax, r11d
 * 00000001C000427C: jb      loc_1C000BF76
 * 00000001C0004282: mov     r9, [rsp+38h+arg_20]
 * 00000001C0004287: mov     r8d, ebx
 * 00000001C000428A: mov     [rsp+38h+var_10], 0
 * 00000001C0004293: mov     rcx, r15
 * 00000001C0004296: movzx   edx, sil
 * 00000001C000429A: mov     word ptr [rsp+38h+var_18], bp
 * 00000001C000429F: call    cs:__imp_WppAutoLogTrace
 * 00000001C00042A5: mov     rbx, [rsp+38h+arg_0]
 * 00000001C00042AA: mov     rbp, [rsp+38h+arg_8]
 * 00000001C00042AF: mov     rsi, [rsp+38h+arg_10]
 * 00000001C00042B4: mov     rdi, [rsp+38h+arg_18]
 * 00000001C00042B9: add     rsp, 30h
 * 00000001C00042BD: pop     r15
 * 00000001C00042BF: retn
 * 00000001C000BF76: lea     rax, [rdi+rdi*4]
 * 00000001C000BF7A: shl     rax, 4
 * 00000001C000BF7E: add     rcx, rax
 * 00000001C000BF81: cmp     [rcx+29h], sil
 * 00000001C000BF85: jb      loc_1C0004282
 * 00000001C000BF8B: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+20h
 * 00000001C000BF92: mov     edx, 2Bh ; '+'
 * 00000001C000BF97: mov     r8, [rsp+38h+arg_20]
 * 00000001C000BF9C: mov     rcx, [rcx+18h]
 * 00000001C000BFA0: movzx   r9d, bp
 * 00000001C000BFA4: mov     [rsp+38h+var_18], 0
 * 00000001C000BFAD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000BFB3: nop
 * 00000001C000BFB4: jmp     loc_1C0004282
 */
