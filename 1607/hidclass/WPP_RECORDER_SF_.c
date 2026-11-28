/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C00045A0
 * Callers:
 *     HidpInterruptWriteComplete @ 0x1C0001000 (HidpInterruptWriteComplete.c)
 *     HidpIrpMajorWrite @ 0x1C0001270 (HidpIrpMajorWrite.c)
 *     HidpGetDeviceString @ 0x1C00017A0 (HidpGetDeviceString.c)
 *     HidpInterruptReadComplete @ 0x1C00018B0 (HidpInterruptReadComplete.c)
 *     HidpSubmitInterruptRead @ 0x1C0002560 (HidpSubmitInterruptRead.c)
 *     HidpMajorHandler @ 0x1C0002940 (HidpMajorHandler.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0002CE0 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorCreate @ 0x1C0003610 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorClose @ 0x1C0003C70 (HidpIrpMajorClose.c)
 *     HidpIrpMajorRead @ 0x1C0004080 (HidpIrpMajorRead.c)
 *     HidpCallDriver @ 0x1C0004640 (HidpCallDriver.c)
 *     HidpFdoCompleteSIrp @ 0x1C000485C (HidpFdoCompleteSIrp.c)
 *     HidpPdoPower @ 0x1C0004B90 (HidpPdoPower.c)
 *     HidpFdoPower @ 0x1C0004D20 (HidpFdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C0004FB4 (CancelAllPingPongIrps.c)
 *     CollectionPowerRequestCompletion @ 0x1C0005130 (CollectionPowerRequestCompletion.c)
 *     HidpFdoPowerCompletion @ 0x1C00051E0 (HidpFdoPowerCompletion.c)
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C000537C (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpFdoSendDxIrp @ 0x1C000547C (HidpFdoSendDxIrp.c)
 *     HidpGetSetReport @ 0x1C00062F0 (HidpGetSetReport.c)
 *     HidpGetDeviceFlags @ 0x1C00074A4 (HidpGetDeviceFlags.c)
 *     HidpCancelReadIrp @ 0x1C0007710 (HidpCancelReadIrp.c)
 *     HidpRemoteWakeComplete @ 0x1C000C8F0 (HidpRemoteWakeComplete.c)
 *     HidpToggleRemoteWakeWorker @ 0x1C000CC10 (HidpToggleRemoteWakeWorker.c)
 *     HidNotifyPresence @ 0x1C000CF00 (HidNotifyPresence.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C000DE44 (HidpIrpMajorINTERNALDeviceControl.c)
 *     DequeueInterruptReadIrp @ 0x1C000F510 (DequeueInterruptReadIrp.c)
 *     EnqueueInterruptReadIrp @ 0x1C000F604 (EnqueueInterruptReadIrp.c)
 *     HidpGetIndexedString @ 0x1C000FC78 (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C000FD54 (HidpGetMsGenreDescriptor.c)
 *     HidpPolledReadComplete @ 0x1C0011820 (HidpPolledReadComplete.c)
 *     HidpConnectedStandbyCallback @ 0x1C0012B80 (HidpConnectedStandbyCallback.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0012E60 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C0013040 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoWaitWakeComplete @ 0x1C00133F0 (HidpFdoWaitWakeComplete.c)
 *     HidpPdoIdleOutComplete @ 0x1C00134F0 (HidpPdoIdleOutComplete.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C00135A0 (HidpPdoPowerUpPoCompletion.c)
 *     HidpIdleNotificationRequestComplete @ 0x1C0014450 (HidpIdleNotificationRequestComplete.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C0014CD0 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0014E90 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C00150C4 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0015350 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C00156F0 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpStartDevice @ 0x1C00200E0 (HidpStartDevice.c)
 *     HidpQueryDeviceRelations @ 0x1C0020A50 (HidpQueryDeviceRelations.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0020D20 (HidpFdoConfigureIdleSettings.c)
 *     HidpIrpMajorPnp @ 0x1C00217A0 (HidpIrpMajorPnp.c)
 *     HidpPdoPnp @ 0x1C0021810 (HidpPdoPnp.c)
 *     AllocCollectionResources @ 0x1C00223C0 (AllocCollectionResources.c)
 *     HidpGetSessionSecurityState @ 0x1C00228F0 (HidpGetSessionSecurityState.c)
 *     HidpFdoPnp @ 0x1C0022A60 (HidpFdoPnp.c)
 *     HidpGetFastResumeDisableState @ 0x1C0023278 (HidpGetFastResumeDisableState.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C00266F4 (HidpCreateRemoteWakeIrp.c)
 *     HidpCreateRemoteWakeIrpWorker @ 0x1C0026800 (HidpCreateRemoteWakeIrpWorker.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0026EBC (HidpGetRemoteWakeEnableState.c)
 *     HidpDriverUnload @ 0x1C0027A80 (HidpDriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00079D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C00045A0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00045A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00045A0: mov     [rsp+arg_0], rbx
 * 00000001C00045A5: mov     [rsp+arg_8], rbp
 * 00000001C00045AA: mov     [rsp+arg_10], rsi
 * 00000001C00045AF: mov     [rsp+arg_18], rdi
 * 00000001C00045B4: push    r15
 * 00000001C00045B6: sub     rsp, 30h
 * 00000001C00045BA: mov     ebx, r8d
 * 00000001C00045BD: mov     r15, rcx
 * 00000001C00045C0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00045C7: movzx   ebp, r9w
 * 00000001C00045CB: mov     edi, r8d
 * 00000001C00045CE: movzx   esi, dl
 * 00000001C00045D1: shr     rdi, 10h
 * 00000001C00045D5: lea     r11d, [rbx-1]
 * 00000001C00045D9: mov     r8d, r11d
 * 00000001C00045DC: and     r11d, 1Fh
 * 00000001C00045E0: shr     r8, 5
 * 00000001C00045E4: and     r8d, 7FFh
 * 00000001C00045EB: lea     rax, [rdi+rdi*4]
 * 00000001C00045EF: lea     r10, [r8+rax*4]
 * 00000001C00045F3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00045F8: bt      eax, r11d
 * 00000001C00045FC: jb      loc_1C000ACAC
 * 00000001C0004602: mov     r9, [rsp+38h+arg_20]
 * 00000001C0004607: mov     r8d, ebx
 * 00000001C000460A: mov     [rsp+38h+var_10], 0
 * 00000001C0004613: mov     rcx, r15
 * 00000001C0004616: movzx   edx, sil
 * 00000001C000461A: mov     word ptr [rsp+38h+var_18], bp
 * 00000001C000461F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004625: mov     rbx, [rsp+38h+arg_0]
 * 00000001C000462A: mov     rbp, [rsp+38h+arg_8]
 * 00000001C000462F: mov     rsi, [rsp+38h+arg_10]
 * 00000001C0004634: mov     rdi, [rsp+38h+arg_18]
 * 00000001C0004639: add     rsp, 30h
 * 00000001C000463D: pop     r15
 * 00000001C000463F: retn
 * 00000001C000ACAC: lea     rax, [rdi+rdi*4]
 * 00000001C000ACB0: shl     rax, 4
 * 00000001C000ACB4: add     rcx, rax
 * 00000001C000ACB7: cmp     [rcx+29h], sil
 * 00000001C000ACBB: jb      loc_1C0004602
 * 00000001C000ACC1: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000ACC8: mov     edx, 2Bh ; '+'
 * 00000001C000ACCD: mov     r8, [rsp+38h+arg_20]
 * 00000001C000ACD2: mov     rcx, [rcx+18h]
 * 00000001C000ACD6: movzx   r9d, bp
 * 00000001C000ACDA: mov     [rsp+38h+var_18], 0
 * 00000001C000ACE3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000ACE9: nop
 * 00000001C000ACEA: jmp     loc_1C0004602
 */
