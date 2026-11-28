/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C0007070
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C00018B0 (HidpInterruptReadComplete.c)
 *     HidpIrpMajorCreate @ 0x1C0003610 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorClose @ 0x1C0003C70 (HidpIrpMajorClose.c)
 *     HidpIrpMajorRead @ 0x1C0004080 (HidpIrpMajorRead.c)
 *     HidpFdoCompleteSIrp @ 0x1C000485C (HidpFdoCompleteSIrp.c)
 *     HidpPdoPower @ 0x1C0004B90 (HidpPdoPower.c)
 *     HidpFdoPower @ 0x1C0004D20 (HidpFdoPower.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0005768 (HidpFdoRegisterWithPoFx.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000603C (HidpFdoUpdatePdosInStableState.c)
 *     HidpRestrictAccess @ 0x1C00069D0 (HidpRestrictAccess.c)
 *     HidpCancelReadIrp @ 0x1C0007710 (HidpCancelReadIrp.c)
 *     HidpRemoteWakeComplete @ 0x1C000C8F0 (HidpRemoteWakeComplete.c)
 *     CompleteAllPendingReadsForCollection @ 0x1C000DB84 (CompleteAllPendingReadsForCollection.c)
 *     PolledReadCancelRoutine @ 0x1C0011B00 (PolledReadCancelRoutine.c)
 *     HidpConnectedStandbyCallback @ 0x1C0012B80 (HidpConnectedStandbyCallback.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C0013FEC (HidpFdoPoFxUpdateIdleTimeout.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C0014210 (HidpFdoSendIdleIrpWorker.c)
 *     HidpStartDevice @ 0x1C00200E0 (HidpStartDevice.c)
 *     HidpAddDevice @ 0x1C00202F0 (HidpAddDevice.c)
 *     AllocateDeviceRecorderLog @ 0x1C002097C (AllocateDeviceRecorderLog.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0020D20 (HidpFdoConfigureIdleSettings.c)
 *     HidpRegisterDeviceInterface @ 0x1C0022520 (HidpRegisterDeviceInterface.c)
 *     HidpSetProperties @ 0x1C0022620 (HidpSetProperties.c)
 *     HidRegisterMinidriver @ 0x1C0022EC0 (HidRegisterMinidriver.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C00266F4 (HidpCreateRemoteWakeIrp.c)
 *     HidpRemoveCollectionPDO @ 0x1C0027B14 (HidpRemoveCollectionPDO.c)
 *     HidpRemoveDevice @ 0x1C0027C88 (HidpRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00079D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qd @ 0x1C0007070
 * Reason: Hex-Rays returned no pseudocode for 0x1C0007070
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0007070: mov     [rsp+arg_0], rbx
 * 00000001C0007075: mov     [rsp+arg_8], rbp
 * 00000001C000707A: mov     [rsp+arg_10], rsi
 * 00000001C000707F: mov     [rsp+arg_18], rdi
 * 00000001C0007084: push    r15
 * 00000001C0007086: sub     rsp, 50h
 * 00000001C000708A: mov     ebx, r8d
 * 00000001C000708D: mov     r15, rcx
 * 00000001C0007090: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0007097: movzx   ebp, r9w
 * 00000001C000709B: mov     edi, r8d
 * 00000001C000709E: movzx   esi, dl
 * 00000001C00070A1: shr     rdi, 10h
 * 00000001C00070A5: lea     r11d, [rbx-1]
 * 00000001C00070A9: mov     r8d, r11d
 * 00000001C00070AC: and     r11d, 1Fh
 * 00000001C00070B0: shr     r8, 5
 * 00000001C00070B4: and     r8d, 7FFh
 * 00000001C00070BB: lea     rax, [rdi+rdi*4]
 * 00000001C00070BF: lea     r10, [r8+rax*4]
 * 00000001C00070C3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00070C8: bt      eax, r11d
 * 00000001C00070CC: jb      loc_1C000BB9C
 * 00000001C00070D2: mov     r9, [rsp+58h+arg_20]
 * 00000001C00070DA: lea     rax, [rsp+58h+arg_30]
 * 00000001C00070E2: mov     [rsp+58h+var_10], 0
 * 00000001C00070EB: mov     r8d, ebx
 * 00000001C00070EE: mov     [rsp+58h+var_18], 4
 * 00000001C00070F7: mov     rcx, r15
 * 00000001C00070FA: mov     [rsp+58h+var_20], rax
 * 00000001C00070FF: lea     rax, [rsp+58h+arg_28]
 * 00000001C0007107: mov     [rsp+58h+var_28], 8
 * 00000001C0007110: mov     [rsp+58h+var_30], rax
 * 00000001C0007115: movzx   edx, sil
 * 00000001C0007119: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C000711E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0007124: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0007129: mov     rbp, [rsp+58h+arg_8]
 * 00000001C000712E: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0007133: mov     rdi, [rsp+58h+arg_18]
 * 00000001C0007138: add     rsp, 50h
 * 00000001C000713C: pop     r15
 * 00000001C000713E: retn
 * 00000001C000BB9C: lea     rax, [rdi+rdi*4]
 * 00000001C000BBA0: shl     rax, 4
 * 00000001C000BBA4: add     rcx, rax
 * 00000001C000BBA7: cmp     [rcx+29h], sil
 * 00000001C000BBAB: jb      loc_1C00070D2
 * 00000001C000BBB1: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000BBB8: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000BBC0: mov     r8, [rsp+58h+arg_20]
 * 00000001C000BBC8: mov     rcx, [rcx+18h]
 * 00000001C000BBCC: mov     [rsp+58h+var_18], 0
 * 00000001C000BBD5: mov     [rsp+58h+var_20], 4
 * 00000001C000BBDE: mov     [rsp+58h+var_28], rdx
 * 00000001C000BBE3: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000BBEB: mov     [rsp+58h+var_30], 8
 * 00000001C000BBF4: mov     [rsp+58h+var_38], rdx
 * 00000001C000BBF9: mov     edx, 2Bh ; '+'
 * 00000001C000BBFE: movzx   r9d, bp
 * 00000001C000BC02: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000BC08: nop
 * 00000001C000BC09: jmp     loc_1C00070D2
 */
