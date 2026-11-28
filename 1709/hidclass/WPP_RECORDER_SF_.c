/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C000EEF8
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001110 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C0001660 (HidpIrpMajorCreate.c)
 *     HidpMajorHandler @ 0x1C0001E50 (HidpMajorHandler.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0002090 (HidpIrpMajorDeviceControl.c)
 *     CollectionPowerRequestCompletion @ 0x1C00034C0 (CollectionPowerRequestCompletion.c)
 *     HidpFdoPowerCompletion @ 0x1C0003580 (HidpFdoPowerCompletion.c)
 *     HidpInterruptReadComplete @ 0x1C0003720 (HidpInterruptReadComplete.c)
 *     HidpFdoSendDxIrp @ 0x1C0003870 (HidpFdoSendDxIrp.c)
 *     HidpFdoCompleteSIrp @ 0x1C0003BE0 (HidpFdoCompleteSIrp.c)
 *     HidpFdoPower @ 0x1C0003D30 (HidpFdoPower.c)
 *     HidpPdoPower @ 0x1C0004080 (HidpPdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C00045E8 (CancelAllPingPongIrps.c)
 *     HidpWppDumpFdo @ 0x1C00054B0 (HidpWppDumpFdo.c)
 *     HidpGetSetReport @ 0x1C00059C0 (HidpGetSetReport.c)
 *     HidpCallDriver @ 0x1C0006890 (HidpCallDriver.c)
 *     HidpIrpMajorRead @ 0x1C0008330 (HidpIrpMajorRead.c)
 *     HidpCancelReadIrp @ 0x1C00088A0 (HidpCancelReadIrp.c)
 *     HidpRemoteWakeComplete @ 0x1C000E980 (HidpRemoteWakeComplete.c)
 *     HidpToggleRemoteWakeWorker @ 0x1C000ECF0 (HidpToggleRemoteWakeWorker.c)
 *     HidNotifyPresence @ 0x1C000EFD0 (HidNotifyPresence.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C000FD8C (HidpIrpMajorINTERNALDeviceControl.c)
 *     DequeueInterruptReadIrp @ 0x1C0011DD8 (DequeueInterruptReadIrp.c)
 *     EnqueueInterruptReadIrp @ 0x1C0011ED0 (EnqueueInterruptReadIrp.c)
 *     HidClassWppEnableCallback @ 0x1C00126F4 (HidClassWppEnableCallback.c)
 *     HidpGetDeviceString @ 0x1C0012A1C (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C0012B58 (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C0012C38 (HidpGetMsGenreDescriptor.c)
 *     HidpPolledReadComplete @ 0x1C00154B0 (HidpPolledReadComplete.c)
 *     HidpInterruptWriteComplete @ 0x1C0015D00 (HidpInterruptWriteComplete.c)
 *     HidpIrpMajorWrite @ 0x1C0015E68 (HidpIrpMajorWrite.c)
 *     HidpConnectedStandbyCallback @ 0x1C0016F60 (HidpConnectedStandbyCallback.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0017250 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C00173DC (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoWaitWakeComplete @ 0x1C0017920 (HidpFdoWaitWakeComplete.c)
 *     HidpPdoIdleOutComplete @ 0x1C0017B00 (HidpPdoIdleOutComplete.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C0017BB0 (HidpPdoPowerUpPoCompletion.c)
 *     HidpIdleNotificationRequestComplete @ 0x1C0018860 (HidpIdleNotificationRequestComplete.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C0019558 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0019720 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001995C (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0019BF0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C001A030 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpQueryDeviceRelations @ 0x1C00274E0 (HidpQueryDeviceRelations.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0027890 (HidpFdoConfigureIdleSettings.c)
 *     HidpFdoPnp @ 0x1C0027D80 (HidpFdoPnp.c)
 *     HidpIrpMajorPnp @ 0x1C0028110 (HidpIrpMajorPnp.c)
 *     HidpPdoPnp @ 0x1C0028190 (HidpPdoPnp.c)
 *     HidpGetSessionSecurityState @ 0x1C0029880 (HidpGetSessionSecurityState.c)
 *     HidpStartDevice @ 0x1C0029F98 (HidpStartDevice.c)
 *     HidpGetFastResumeDisableState @ 0x1C002A794 (HidpGetFastResumeDisableState.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C002D020 (HidpCreateRemoteWakeIrp.c)
 *     HidpCreateRemoteWakeIrpWorker @ 0x1C002D150 (HidpCreateRemoteWakeIrpWorker.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C002D880 (HidpGetRemoteWakeEnableState.c)
 *     HidpDriverUnload @ 0x1C002E480 (HidpDriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C000EEF8
 * Reason: Hex-Rays returned no pseudocode for 0x1C000EEF8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000EEF8: mov     [rsp+arg_0], rbx
 * 00000001C000EEFD: mov     [rsp+arg_8], rbp
 * 00000001C000EF02: mov     [rsp+arg_10], rsi
 * 00000001C000EF07: push    rdi
 * 00000001C000EF08: push    r14
 * 00000001C000EF0A: push    r15
 * 00000001C000EF0C: sub     rsp, 30h
 * 00000001C000EF10: mov     r14d, r8d
 * 00000001C000EF13: movzx   ebp, r9w
 * 00000001C000EF17: mov     edi, r8d
 * 00000001C000EF1A: mov     sil, dl
 * 00000001C000EF1D: shr     rdi, 10h
 * 00000001C000EF21: mov     r15, rcx
 * 00000001C000EF24: lea     ebx, [r14-1]
 * 00000001C000EF28: mov     r10d, ebx
 * 00000001C000EF2B: and     ebx, 1Fh
 * 00000001C000EF2E: shr     r10, 5
 * 00000001C000EF32: lea     rax, [rdi+rdi*4]
 * 00000001C000EF36: and     r10d, 7FFh
 * 00000001C000EF3D: lea     r11, [r10+rax*4]
 * 00000001C000EF41: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000EF48: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000EF4D: bt      eax, ebx
 * 00000001C000EF50: jnb     short loc_1C000EF86
 * 00000001C000EF52: lea     rcx, [rdi+rdi*4]
 * 00000001C000EF56: add     rcx, rcx
 * 00000001C000EF59: cmp     [r10+rcx*8+29h], dl
 * 00000001C000EF5E: jb      short loc_1C000EF86
 * 00000001C000EF60: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000EF67: mov     edx, 2Bh ; '+'
 * 00000001C000EF6C: and     [rsp+48h+var_28], 0
 * 00000001C000EF72: mov     r8, [rsp+48h+arg_20]
 * 00000001C000EF77: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000EF7C: movzx   r9d, r9w
 * 00000001C000EF80: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000EF86: and     [rsp+48h+var_20], 0
 * 00000001C000EF8C: mov     r8d, r14d
 * 00000001C000EF8F: mov     r9, [rsp+48h+arg_20]
 * 00000001C000EF94: mov     rcx, r15
 * 00000001C000EF97: movzx   edx, sil
 * 00000001C000EF9B: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C000EFA0: call    cs:__imp_WppAutoLogTrace
 * 00000001C000EFA6: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000EFAB: mov     rbp, [rsp+48h+arg_8]
 * 00000001C000EFB0: mov     rsi, [rsp+48h+arg_10]
 * 00000001C000EFB5: add     rsp, 30h
 * 00000001C000EFB9: pop     r15
 * 00000001C000EFBB: pop     r14
 * 00000001C000EFBD: pop     rdi
 * 00000001C000EFBE: retn
 */
