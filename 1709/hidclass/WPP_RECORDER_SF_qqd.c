/*
 * XREFs of WPP_RECORDER_SF_qqd @ 0x1C0004434
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0001660 (HidpIrpMajorCreate.c)
 *     HidpInterruptReadComplete @ 0x1C0003720 (HidpInterruptReadComplete.c)
 *     HidpFdoCompleteSIrp @ 0x1C0003BE0 (HidpFdoCompleteSIrp.c)
 *     HidpSubmitInterruptRead @ 0x1C00075C4 (HidpSubmitInterruptRead.c)
 *     HidpProcessInterruptReport @ 0x1C00113F8 (HidpProcessInterruptReport.c)
 *     PolledReadCancelRoutine @ 0x1C00157A0 (PolledReadCancelRoutine.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C0018610 (HidpFdoSendIdleIrpWorker.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C0019558 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0019720 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001995C (HidpFdoDrainDeviceResetNotifications.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqd @ 0x1C0004434
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004434
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004434: mov     [rsp+arg_0], rbx
 * 00000001C0004439: mov     [rsp+arg_8], rbp
 * 00000001C000443E: mov     [rsp+arg_10], rsi
 * 00000001C0004443: push    rdi
 * 00000001C0004444: push    r14
 * 00000001C0004446: push    r15
 * 00000001C0004448: sub     rsp, 60h
 * 00000001C000444C: mov     r14d, r8d
 * 00000001C000444F: mov     sil, dl
 * 00000001C0004452: mov     edi, r8d
 * 00000001C0004455: movzx   ebp, r9w
 * 00000001C0004459: shr     rdi, 10h
 * 00000001C000445D: mov     r15, rcx
 * 00000001C0004460: lea     ebx, [r14-1]
 * 00000001C0004464: mov     r10d, ebx
 * 00000001C0004467: and     ebx, 1Fh
 * 00000001C000446A: shr     r10, 5
 * 00000001C000446E: lea     rax, [rdi+rdi*4]
 * 00000001C0004472: and     r10d, 7FFh
 * 00000001C0004479: mov     edx, ebx
 * 00000001C000447B: mov     ebx, 8
 * 00000001C0004480: lea     r11, [r10+rax*4]
 * 00000001C0004484: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000448B: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0004490: bt      eax, edx
 * 00000001C0004493: jb      loc_1C000DF1C
 * 00000001C0004499: and     [rsp+78h+var_20], 0
 * 00000001C000449F: lea     rax, [rsp+78h+arg_38]
 * 00000001C00044A7: mov     r9, [rsp+78h+arg_20]
 * 00000001C00044AF: mov     r8d, r14d
 * 00000001C00044B2: mov     [rsp+78h+var_28], 4
 * 00000001C00044BB: mov     rcx, r15
 * 00000001C00044BE: mov     [rsp+78h+var_30], rax
 * 00000001C00044C3: lea     rax, [rsp+78h+arg_30]
 * 00000001C00044CB: mov     [rsp+78h+var_38], rbx
 * 00000001C00044D0: mov     [rsp+78h+var_40], rax
 * 00000001C00044D5: lea     rax, [rsp+78h+arg_28]
 * 00000001C00044DD: mov     [rsp+78h+var_48], rbx
 * 00000001C00044E2: mov     [rsp+78h+var_50], rax
 * 00000001C00044E7: movzx   edx, sil
 * 00000001C00044EB: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C00044F0: call    cs:__imp_WppAutoLogTrace
 * 00000001C00044F6: lea     r11, [rsp+78h+var_18]
 * 00000001C00044FB: mov     rbx, [r11+20h]
 * 00000001C00044FF: mov     rbp, [r11+28h]
 * 00000001C0004503: mov     rsi, [r11+30h]
 * 00000001C0004507: mov     rsp, r11
 * 00000001C000450A: pop     r15
 * 00000001C000450C: pop     r14
 * 00000001C000450E: pop     rdi
 * 00000001C000450F: retn
 * 00000001C000DF1C: lea     rcx, [rdi+rdi*4]
 * 00000001C000DF20: add     rcx, rcx
 * 00000001C000DF23: cmp     [r10+rcx*8+29h], sil
 * 00000001C000DF28: jb      loc_1C0004499
 * 00000001C000DF2E: and     [rsp+78h+var_28], 0
 * 00000001C000DF34: lea     rdx, [rsp+78h+arg_38]
 * 00000001C000DF3C: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000DF43: mov     r8, [rsp+78h+arg_20]
 * 00000001C000DF4B: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000DF50: mov     [rsp+78h+var_30], 4
 * 00000001C000DF59: mov     [rsp+78h+var_38], rdx
 * 00000001C000DF5E: lea     rdx, [rsp+78h+arg_30]
 * 00000001C000DF66: mov     [rsp+78h+var_40], rbx
 * 00000001C000DF6B: mov     [rsp+78h+var_48], rdx
 * 00000001C000DF70: lea     rdx, [rsp+78h+arg_28]
 * 00000001C000DF78: mov     [rsp+78h+var_50], rbx
 * 00000001C000DF7D: mov     [rsp+78h+var_58], rdx
 * 00000001C000DF82: mov     edx, 2Bh ; '+'
 * 00000001C000DF87: movzx   r9d, bp
 * 00000001C000DF8B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000DF91: nop
 * 00000001C000DF92: jmp     loc_1C0004499
 */
