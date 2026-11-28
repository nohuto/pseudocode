/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C0006BA0
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C00018B0 (HidpInterruptReadComplete.c)
 *     HidpIrpMajorCreate @ 0x1C0003180 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorClose @ 0x1C00037E0 (HidpIrpMajorClose.c)
 *     HidpIrpMajorRead @ 0x1C0003BF0 (HidpIrpMajorRead.c)
 *     HidpFdoCompleteSIrp @ 0x1C00042BC (HidpFdoCompleteSIrp.c)
 *     HidpPdoPower @ 0x1C00045E0 (HidpPdoPower.c)
 *     HidpFdoPower @ 0x1C0004770 (HidpFdoPower.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C00057B0 (HidpFdoRegisterWithPoFx.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C00059AC (HidpFdoUpdatePdosInStableState.c)
 *     HidpRestrictAccess @ 0x1C0006550 (HidpRestrictAccess.c)
 *     HidpCancelReadIrp @ 0x1C00070B0 (HidpCancelReadIrp.c)
 *     HidpRemoteWakeComplete @ 0x1C000C550 (HidpRemoteWakeComplete.c)
 *     CompleteAllPendingReadsForCollection @ 0x1C000D4DC (CompleteAllPendingReadsForCollection.c)
 *     PolledReadCancelRoutine @ 0x1C0011300 (PolledReadCancelRoutine.c)
 *     HidpConnectedStandbyCallback @ 0x1C0012380 (HidpConnectedStandbyCallback.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C001375C (HidpFdoPoFxUpdateIdleTimeout.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C0013960 (HidpFdoSendIdleIrpWorker.c)
 *     HidpStartDevice @ 0x1C00200E4 (HidpStartDevice.c)
 *     HidpAddDevice @ 0x1C0020300 (HidpAddDevice.c)
 *     AllocateDeviceRecorderLog @ 0x1C002098C (AllocateDeviceRecorderLog.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0020D30 (HidpFdoConfigureIdleSettings.c)
 *     HidpRegisterDeviceInterface @ 0x1C0022820 (HidpRegisterDeviceInterface.c)
 *     HidpSetProperties @ 0x1C0022920 (HidpSetProperties.c)
 *     HidRegisterMinidriver @ 0x1C00231C0 (HidRegisterMinidriver.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C002650C (HidpCreateRemoteWakeIrp.c)
 *     HidpRemoveCollectionPDO @ 0x1C0027944 (HidpRemoveCollectionPDO.c)
 *     HidpRemoveDevice @ 0x1C0027AB8 (HidpRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0007480 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qd @ 0x1C0006BA0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006BA0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006BA0: mov     [rsp+arg_0], rbx
 * 00000001C0006BA5: mov     [rsp+arg_8], rbp
 * 00000001C0006BAA: mov     [rsp+arg_10], rsi
 * 00000001C0006BAF: mov     [rsp+arg_18], rdi
 * 00000001C0006BB4: push    r15
 * 00000001C0006BB6: sub     rsp, 50h
 * 00000001C0006BBA: mov     ebx, r8d
 * 00000001C0006BBD: mov     r15, rcx
 * 00000001C0006BC0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006BC7: movzx   ebp, r9w
 * 00000001C0006BCB: mov     edi, r8d
 * 00000001C0006BCE: movzx   esi, dl
 * 00000001C0006BD1: shr     rdi, 10h
 * 00000001C0006BD5: lea     r11d, [rbx-1]
 * 00000001C0006BD9: mov     r8d, r11d
 * 00000001C0006BDC: and     r11d, 1Fh
 * 00000001C0006BE0: shr     r8, 5
 * 00000001C0006BE4: and     r8d, 7FFh
 * 00000001C0006BEB: lea     rax, [rdi+rdi*4]
 * 00000001C0006BEF: lea     r10, [r8+rax*4]
 * 00000001C0006BF3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006BF8: bt      eax, r11d
 * 00000001C0006BFC: jb      loc_1C000B8AA
 * 00000001C0006C02: mov     r9, [rsp+58h+arg_20]
 * 00000001C0006C0A: lea     rax, [rsp+58h+arg_30]
 * 00000001C0006C12: mov     [rsp+58h+var_10], 0
 * 00000001C0006C1B: mov     r8d, ebx
 * 00000001C0006C1E: mov     [rsp+58h+var_18], 4
 * 00000001C0006C27: mov     rcx, r15
 * 00000001C0006C2A: mov     [rsp+58h+var_20], rax
 * 00000001C0006C2F: lea     rax, [rsp+58h+arg_28]
 * 00000001C0006C37: mov     [rsp+58h+var_28], 8
 * 00000001C0006C40: mov     [rsp+58h+var_30], rax
 * 00000001C0006C45: movzx   edx, sil
 * 00000001C0006C49: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0006C4E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006C54: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0006C59: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0006C5E: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0006C63: mov     rdi, [rsp+58h+arg_18]
 * 00000001C0006C68: add     rsp, 50h
 * 00000001C0006C6C: pop     r15
 * 00000001C0006C6E: retn
 * 00000001C000B8AA: lea     rax, [rdi+rdi*4]
 * 00000001C000B8AE: shl     rax, 4
 * 00000001C000B8B2: add     rcx, rax
 * 00000001C000B8B5: cmp     [rcx+29h], sil
 * 00000001C000B8B9: jb      loc_1C0006C02
 * 00000001C000B8BF: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000B8C6: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000B8CE: mov     r8, [rsp+58h+arg_20]
 * 00000001C000B8D6: mov     rcx, [rcx+18h]
 * 00000001C000B8DA: mov     [rsp+58h+var_18], 0
 * 00000001C000B8E3: mov     [rsp+58h+var_20], 4
 * 00000001C000B8EC: mov     [rsp+58h+var_28], rdx
 * 00000001C000B8F1: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000B8F9: mov     [rsp+58h+var_30], 8
 * 00000001C000B902: mov     [rsp+58h+var_38], rdx
 * 00000001C000B907: mov     edx, 2Bh ; '+'
 * 00000001C000B90C: movzx   r9d, bp
 * 00000001C000B910: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000B916: nop
 * 00000001C000B917: jmp     loc_1C0006C02
 */
