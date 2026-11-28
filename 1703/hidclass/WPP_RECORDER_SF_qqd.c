/*
 * XREFs of WPP_RECORDER_SF_qqd @ 0x1C0004424
 * Callers:
 *     HidpIrpMajorClose @ 0x1C00011E0 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C0001740 (HidpIrpMajorCreate.c)
 *     HidpInterruptReadComplete @ 0x1C0003870 (HidpInterruptReadComplete.c)
 *     HidpFdoCompleteSIrp @ 0x1C0003B90 (HidpFdoCompleteSIrp.c)
 *     HidpSubmitInterruptRead @ 0x1C000730C (HidpSubmitInterruptRead.c)
 *     CompleteAllPendingReadsForCollection @ 0x1C000FA54 (CompleteAllPendingReadsForCollection.c)
 *     HidpProcessInterruptReport @ 0x1C0011418 (HidpProcessInterruptReport.c)
 *     PolledReadCancelRoutine @ 0x1C0015230 (PolledReadCancelRoutine.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C0017E20 (HidpFdoSendIdleIrpWorker.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C0018D60 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0018F20 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001915C (HidpFdoDrainDeviceResetNotifications.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqd @ 0x1C0004424
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004424
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004424: mov     [rsp+arg_0], rbx
 * 00000001C0004429: mov     [rsp+arg_8], rbp
 * 00000001C000442E: mov     [rsp+arg_10], rsi
 * 00000001C0004433: push    rdi
 * 00000001C0004434: push    r14
 * 00000001C0004436: push    r15
 * 00000001C0004438: sub     rsp, 60h
 * 00000001C000443C: mov     r14d, r8d
 * 00000001C000443F: mov     sil, dl
 * 00000001C0004442: mov     edi, r8d
 * 00000001C0004445: movzx   ebp, r9w
 * 00000001C0004449: shr     rdi, 10h
 * 00000001C000444D: mov     r15, rcx
 * 00000001C0004450: lea     ebx, [r14-1]
 * 00000001C0004454: mov     r10d, ebx
 * 00000001C0004457: and     ebx, 1Fh
 * 00000001C000445A: shr     r10, 5
 * 00000001C000445E: lea     rax, [rdi+rdi*4]
 * 00000001C0004462: and     r10d, 7FFh
 * 00000001C0004469: mov     edx, ebx
 * 00000001C000446B: mov     ebx, 8
 * 00000001C0004470: lea     r11, [r10+rax*4]
 * 00000001C0004474: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000447B: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0004480: bt      eax, edx
 * 00000001C0004483: jb      loc_1C000DFEC
 * 00000001C0004489: and     [rsp+78h+var_20], 0
 * 00000001C000448F: lea     rax, [rsp+78h+arg_38]
 * 00000001C0004497: mov     r9, [rsp+78h+arg_20]
 * 00000001C000449F: mov     r8d, r14d
 * 00000001C00044A2: mov     [rsp+78h+var_28], 4
 * 00000001C00044AB: mov     rcx, r15
 * 00000001C00044AE: mov     [rsp+78h+var_30], rax
 * 00000001C00044B3: lea     rax, [rsp+78h+arg_30]
 * 00000001C00044BB: mov     [rsp+78h+var_38], rbx
 * 00000001C00044C0: mov     [rsp+78h+var_40], rax
 * 00000001C00044C5: lea     rax, [rsp+78h+arg_28]
 * 00000001C00044CD: mov     [rsp+78h+var_48], rbx
 * 00000001C00044D2: mov     [rsp+78h+var_50], rax
 * 00000001C00044D7: movzx   edx, sil
 * 00000001C00044DB: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C00044E0: call    cs:__imp_WppAutoLogTrace
 * 00000001C00044E6: lea     r11, [rsp+78h+var_18]
 * 00000001C00044EB: mov     rbx, [r11+20h]
 * 00000001C00044EF: mov     rbp, [r11+28h]
 * 00000001C00044F3: mov     rsi, [r11+30h]
 * 00000001C00044F7: mov     rsp, r11
 * 00000001C00044FA: pop     r15
 * 00000001C00044FC: pop     r14
 * 00000001C00044FE: pop     rdi
 * 00000001C00044FF: retn
 * 00000001C000DFEC: lea     rcx, [rdi+rdi*4]
 * 00000001C000DFF0: add     rcx, rcx
 * 00000001C000DFF3: cmp     [r10+rcx*8+29h], sil
 * 00000001C000DFF8: jb      loc_1C0004489
 * 00000001C000DFFE: and     [rsp+78h+var_28], 0
 * 00000001C000E004: lea     rdx, [rsp+78h+arg_38]
 * 00000001C000E00C: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000E013: mov     r8, [rsp+78h+arg_20]
 * 00000001C000E01B: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000E020: mov     [rsp+78h+var_30], 4
 * 00000001C000E029: mov     [rsp+78h+var_38], rdx
 * 00000001C000E02E: lea     rdx, [rsp+78h+arg_30]
 * 00000001C000E036: mov     [rsp+78h+var_40], rbx
 * 00000001C000E03B: mov     [rsp+78h+var_48], rdx
 * 00000001C000E040: lea     rdx, [rsp+78h+arg_28]
 * 00000001C000E048: mov     [rsp+78h+var_50], rbx
 * 00000001C000E04D: mov     [rsp+78h+var_58], rdx
 * 00000001C000E052: mov     edx, 2Bh ; '+'
 * 00000001C000E057: movzx   r9d, bp
 * 00000001C000E05B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000E061: nop
 * 00000001C000E062: jmp     loc_1C0004489
 */
