/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0004110
 * Callers:
 *     HidpInterruptWriteComplete @ 0x1C0001000 (HidpInterruptWriteComplete.c)
 *     HidpIrpMajorWrite @ 0x1C0001270 (HidpIrpMajorWrite.c)
 *     HidpGetDeviceString @ 0x1C00017A0 (HidpGetDeviceString.c)
 *     HidpInterruptReadComplete @ 0x1C00018B0 (HidpInterruptReadComplete.c)
 *     HidpSubmitInterruptRead @ 0x1C00020D0 (HidpSubmitInterruptRead.c)
 *     HidpMajorHandler @ 0x1C00024D0 (HidpMajorHandler.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0002870 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorCreate @ 0x1C0003180 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorClose @ 0x1C00037E0 (HidpIrpMajorClose.c)
 *     HidpIrpMajorRead @ 0x1C0003BF0 (HidpIrpMajorRead.c)
 *     HidpCallDriver @ 0x1C00041B0 (HidpCallDriver.c)
 *     HidpFdoCompleteSIrp @ 0x1C00042BC (HidpFdoCompleteSIrp.c)
 *     HidpPdoPower @ 0x1C00045E0 (HidpPdoPower.c)
 *     HidpFdoPower @ 0x1C0004770 (HidpFdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C0004A04 (CancelAllPingPongIrps.c)
 *     CollectionPowerRequestCompletion @ 0x1C0004B80 (CollectionPowerRequestCompletion.c)
 *     HidpFdoPowerCompletion @ 0x1C0004C30 (HidpFdoPowerCompletion.c)
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0004DCC (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpFdoSendDxIrp @ 0x1C0004ECC (HidpFdoSendDxIrp.c)
 *     HidpGetSetReport @ 0x1C0005E70 (HidpGetSetReport.c)
 *     HidpGetDeviceFlags @ 0x1C0006E48 (HidpGetDeviceFlags.c)
 *     HidpCancelReadIrp @ 0x1C00070B0 (HidpCancelReadIrp.c)
 *     HidpRemoteWakeComplete @ 0x1C000C550 (HidpRemoteWakeComplete.c)
 *     HidpToggleRemoteWakeWorker @ 0x1C000C870 (HidpToggleRemoteWakeWorker.c)
 *     HidNotifyPresence @ 0x1C000CA70 (HidNotifyPresence.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C000D79C (HidpIrpMajorINTERNALDeviceControl.c)
 *     DequeueInterruptReadIrp @ 0x1C000EC50 (DequeueInterruptReadIrp.c)
 *     EnqueueInterruptReadIrp @ 0x1C000ED44 (EnqueueInterruptReadIrp.c)
 *     HidpGetIndexedString @ 0x1C000F48C (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C000F568 (HidpGetMsGenreDescriptor.c)
 *     HidpPolledReadComplete @ 0x1C0011020 (HidpPolledReadComplete.c)
 *     HidpConnectedStandbyCallback @ 0x1C0012380 (HidpConnectedStandbyCallback.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0012660 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoWaitWakeComplete @ 0x1C0012AE0 (HidpFdoWaitWakeComplete.c)
 *     HidpPdoIdleOutComplete @ 0x1C0012BE0 (HidpPdoIdleOutComplete.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C0012C90 (HidpPdoPowerUpPoCompletion.c)
 *     HidpPowerUpPdos @ 0x1C0012E98 (HidpPowerUpPdos.c)
 *     HidpIdleNotificationRequestComplete @ 0x1C0013BA0 (HidpIdleNotificationRequestComplete.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C00142C8 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0014490 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C00146C4 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0014950 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0014D50 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpStartDevice @ 0x1C00200E4 (HidpStartDevice.c)
 *     HidpQueryDeviceRelations @ 0x1C0020A60 (HidpQueryDeviceRelations.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0020D30 (HidpFdoConfigureIdleSettings.c)
 *     HidpIrpMajorPnp @ 0x1C0021A90 (HidpIrpMajorPnp.c)
 *     HidpPdoPnp @ 0x1C0021B00 (HidpPdoPnp.c)
 *     AllocCollectionResources @ 0x1C00226C0 (AllocCollectionResources.c)
 *     HidpGetSessionSecurityState @ 0x1C0022BF0 (HidpGetSessionSecurityState.c)
 *     HidpFdoPnp @ 0x1C0022D60 (HidpFdoPnp.c)
 *     HidpGetFastResumeDisableState @ 0x1C00234F8 (HidpGetFastResumeDisableState.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C002650C (HidpCreateRemoteWakeIrp.c)
 *     HidpCreateRemoteWakeIrpWorker @ 0x1C0026620 (HidpCreateRemoteWakeIrpWorker.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0026CEC (HidpGetRemoteWakeEnableState.c)
 *     HidpDriverUnload @ 0x1C00278B0 (HidpDriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0007480 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0004110
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004110
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004110: mov     [rsp+arg_0], rbx
 * 00000001C0004115: mov     [rsp+arg_8], rbp
 * 00000001C000411A: mov     [rsp+arg_10], rsi
 * 00000001C000411F: mov     [rsp+arg_18], rdi
 * 00000001C0004124: push    r15
 * 00000001C0004126: sub     rsp, 30h
 * 00000001C000412A: mov     ebx, r8d
 * 00000001C000412D: mov     r15, rcx
 * 00000001C0004130: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004137: movzx   ebp, r9w
 * 00000001C000413B: mov     edi, r8d
 * 00000001C000413E: movzx   esi, dl
 * 00000001C0004141: shr     rdi, 10h
 * 00000001C0004145: lea     r11d, [rbx-1]
 * 00000001C0004149: mov     r8d, r11d
 * 00000001C000414C: and     r11d, 1Fh
 * 00000001C0004150: shr     r8, 5
 * 00000001C0004154: and     r8d, 7FFh
 * 00000001C000415B: lea     rax, [rdi+rdi*4]
 * 00000001C000415F: lea     r10, [r8+rax*4]
 * 00000001C0004163: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0004168: bt      eax, r11d
 * 00000001C000416C: jb      loc_1C000AAA8
 * 00000001C0004172: mov     r9, [rsp+38h+arg_20]
 * 00000001C0004177: mov     r8d, ebx
 * 00000001C000417A: mov     [rsp+38h+var_10], 0
 * 00000001C0004183: mov     rcx, r15
 * 00000001C0004186: movzx   edx, sil
 * 00000001C000418A: mov     word ptr [rsp+38h+var_18], bp
 * 00000001C000418F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004195: mov     rbx, [rsp+38h+arg_0]
 * 00000001C000419A: mov     rbp, [rsp+38h+arg_8]
 * 00000001C000419F: mov     rsi, [rsp+38h+arg_10]
 * 00000001C00041A4: mov     rdi, [rsp+38h+arg_18]
 * 00000001C00041A9: add     rsp, 30h
 * 00000001C00041AD: pop     r15
 * 00000001C00041AF: retn
 * 00000001C000AAA8: lea     rax, [rdi+rdi*4]
 * 00000001C000AAAC: shl     rax, 4
 * 00000001C000AAB0: add     rcx, rax
 * 00000001C000AAB3: cmp     [rcx+29h], sil
 * 00000001C000AAB7: jb      loc_1C0004172
 * 00000001C000AABD: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000AAC4: mov     edx, 2Bh ; '+'
 * 00000001C000AAC9: mov     r8, [rsp+38h+arg_20]
 * 00000001C000AACE: mov     rcx, [rcx+18h]
 * 00000001C000AAD2: movzx   r9d, bp
 * 00000001C000AAD6: mov     [rsp+38h+var_18], 0
 * 00000001C000AADF: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000AAE5: nop
 * 00000001C000AAE6: jmp     loc_1C0004172
 */
