/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C000EF38
 * Callers:
 *     HidpIrpMajorClose @ 0x1C00011E0 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C0001740 (HidpIrpMajorCreate.c)
 *     HidpMajorHandler @ 0x1C0001F30 (HidpMajorHandler.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00021A0 (HidpIrpMajorDeviceControl.c)
 *     CollectionPowerRequestCompletion @ 0x1C0003510 (CollectionPowerRequestCompletion.c)
 *     HidpFdoPowerCompletion @ 0x1C00035C0 (HidpFdoPowerCompletion.c)
 *     HidpInterruptReadComplete @ 0x1C0003870 (HidpInterruptReadComplete.c)
 *     HidpFdoSendDxIrp @ 0x1C00039C0 (HidpFdoSendDxIrp.c)
 *     HidpFdoCompleteSIrp @ 0x1C0003B90 (HidpFdoCompleteSIrp.c)
 *     HidpFdoPower @ 0x1C0003CE0 (HidpFdoPower.c)
 *     HidpPdoPower @ 0x1C0004040 (HidpPdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C0004508 (CancelAllPingPongIrps.c)
 *     HidpWppDumpFdo @ 0x1C0005214 (HidpWppDumpFdo.c)
 *     HidpGetSetReport @ 0x1C0005720 (HidpGetSetReport.c)
 *     HidpCallDriver @ 0x1C00065F0 (HidpCallDriver.c)
 *     HidpIrpMajorRead @ 0x1C0008220 (HidpIrpMajorRead.c)
 *     HidpCancelReadIrp @ 0x1C0008790 (HidpCancelReadIrp.c)
 *     HidpRemoteWakeComplete @ 0x1C000E9C0 (HidpRemoteWakeComplete.c)
 *     HidpToggleRemoteWakeWorker @ 0x1C000ED30 (HidpToggleRemoteWakeWorker.c)
 *     HidNotifyPresence @ 0x1C000F010 (HidNotifyPresence.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C000FDB0 (HidpIrpMajorINTERNALDeviceControl.c)
 *     DequeueInterruptReadIrp @ 0x1C0011DF8 (DequeueInterruptReadIrp.c)
 *     EnqueueInterruptReadIrp @ 0x1C0011EF0 (EnqueueInterruptReadIrp.c)
 *     HidClassWppEnableCallback @ 0x1C001270C (HidClassWppEnableCallback.c)
 *     HidpGetDeviceString @ 0x1C0012A34 (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C0012B70 (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C0012C50 (HidpGetMsGenreDescriptor.c)
 *     HidpPolledReadComplete @ 0x1C0014F40 (HidpPolledReadComplete.c)
 *     HidpInterruptWriteComplete @ 0x1C0015790 (HidpInterruptWriteComplete.c)
 *     HidpIrpMajorWrite @ 0x1C00158F8 (HidpIrpMajorWrite.c)
 *     HidpConnectedStandbyCallback @ 0x1C00168D0 (HidpConnectedStandbyCallback.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0016BC0 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C0016D48 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoWaitWakeComplete @ 0x1C0017280 (HidpFdoWaitWakeComplete.c)
 *     HidpPdoIdleOutComplete @ 0x1C0017390 (HidpPdoIdleOutComplete.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C0017440 (HidpPdoPowerUpPoCompletion.c)
 *     HidpIdleNotificationRequestComplete @ 0x1C0018070 (HidpIdleNotificationRequestComplete.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C0018D60 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0018F20 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001915C (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C00193F0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0019830 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpQueryDeviceRelations @ 0x1C00254D0 (HidpQueryDeviceRelations.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0025870 (HidpFdoConfigureIdleSettings.c)
 *     HidpFdoPnp @ 0x1C0025D20 (HidpFdoPnp.c)
 *     HidpIrpMajorPnp @ 0x1C00260B0 (HidpIrpMajorPnp.c)
 *     HidpPdoPnp @ 0x1C0026130 (HidpPdoPnp.c)
 *     HidpGetSessionSecurityState @ 0x1C0027830 (HidpGetSessionSecurityState.c)
 *     HidpStartDevice @ 0x1C0027F30 (HidpStartDevice.c)
 *     HidpGetFastResumeDisableState @ 0x1C00286FC (HidpGetFastResumeDisableState.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C002AF6C (HidpCreateRemoteWakeIrp.c)
 *     HidpCreateRemoteWakeIrpWorker @ 0x1C002B090 (HidpCreateRemoteWakeIrpWorker.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C002B7A8 (HidpGetRemoteWakeEnableState.c)
 *     HidpDriverUnload @ 0x1C002C3C0 (HidpDriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C000EF38
 * Reason: Hex-Rays returned no pseudocode for 0x1C000EF38
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000EF38: mov     [rsp+arg_0], rbx
 * 00000001C000EF3D: mov     [rsp+arg_8], rbp
 * 00000001C000EF42: mov     [rsp+arg_10], rsi
 * 00000001C000EF47: push    rdi
 * 00000001C000EF48: push    r14
 * 00000001C000EF4A: push    r15
 * 00000001C000EF4C: sub     rsp, 30h
 * 00000001C000EF50: mov     r14d, r8d
 * 00000001C000EF53: movzx   ebp, r9w
 * 00000001C000EF57: mov     edi, r8d
 * 00000001C000EF5A: mov     sil, dl
 * 00000001C000EF5D: shr     rdi, 10h
 * 00000001C000EF61: mov     r15, rcx
 * 00000001C000EF64: lea     ebx, [r14-1]
 * 00000001C000EF68: mov     r10d, ebx
 * 00000001C000EF6B: and     ebx, 1Fh
 * 00000001C000EF6E: shr     r10, 5
 * 00000001C000EF72: lea     rax, [rdi+rdi*4]
 * 00000001C000EF76: and     r10d, 7FFh
 * 00000001C000EF7D: lea     r11, [r10+rax*4]
 * 00000001C000EF81: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000EF88: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000EF8D: bt      eax, ebx
 * 00000001C000EF90: jnb     short loc_1C000EFC6
 * 00000001C000EF92: lea     rcx, [rdi+rdi*4]
 * 00000001C000EF96: add     rcx, rcx
 * 00000001C000EF99: cmp     [r10+rcx*8+29h], dl
 * 00000001C000EF9E: jb      short loc_1C000EFC6
 * 00000001C000EFA0: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000EFA7: mov     edx, 2Bh ; '+'
 * 00000001C000EFAC: and     [rsp+48h+var_28], 0
 * 00000001C000EFB2: mov     r8, [rsp+48h+arg_20]
 * 00000001C000EFB7: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000EFBC: movzx   r9d, r9w
 * 00000001C000EFC0: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000EFC6: and     [rsp+48h+var_20], 0
 * 00000001C000EFCC: mov     r8d, r14d
 * 00000001C000EFCF: mov     r9, [rsp+48h+arg_20]
 * 00000001C000EFD4: mov     rcx, r15
 * 00000001C000EFD7: movzx   edx, sil
 * 00000001C000EFDB: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C000EFE0: call    cs:__imp_WppAutoLogTrace
 * 00000001C000EFE6: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000EFEB: mov     rbp, [rsp+48h+arg_8]
 * 00000001C000EFF0: mov     rsi, [rsp+48h+arg_10]
 * 00000001C000EFF5: add     rsp, 30h
 * 00000001C000EFF9: pop     r15
 * 00000001C000EFFB: pop     r14
 * 00000001C000EFFD: pop     rdi
 * 00000001C000EFFE: retn
 */
