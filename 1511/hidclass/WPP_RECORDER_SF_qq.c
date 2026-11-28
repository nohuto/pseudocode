/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1C00016D0
 * Callers:
 *     HidpIrpMajorWrite @ 0x1C0001270 (HidpIrpMajorWrite.c)
 *     HidpInterruptReadComplete @ 0x1C00018B0 (HidpInterruptReadComplete.c)
 *     HidpSubmitInterruptRead @ 0x1C00020D0 (HidpSubmitInterruptRead.c)
 *     HidpPdoPower @ 0x1C00045E0 (HidpPdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C0004A04 (CancelAllPingPongIrps.c)
 *     HidpStartAllPingPongs @ 0x1C0006D4C (HidpStartAllPingPongs.c)
 *     HidpPingpongBackoffTimerDpc @ 0x1C000E5E0 (HidpPingpongBackoffTimerDpc.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C00146C4 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0014950 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0014D50 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpCallDriverSynchronous @ 0x1C00224F0 (HidpCallDriverSynchronous.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0007480 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qq @ 0x1C00016D0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00016D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00016D0: mov     [rsp+arg_0], rbx
 * 00000001C00016D5: mov     [rsp+arg_8], rbp
 * 00000001C00016DA: mov     [rsp+arg_10], rsi
 * 00000001C00016DF: mov     [rsp+arg_18], rdi
 * 00000001C00016E4: push    r15
 * 00000001C00016E6: sub     rsp, 50h
 * 00000001C00016EA: mov     ebx, r8d
 * 00000001C00016ED: mov     r15, rcx
 * 00000001C00016F0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00016F7: movzx   ebp, r9w
 * 00000001C00016FB: mov     edi, r8d
 * 00000001C00016FE: movzx   esi, dl
 * 00000001C0001701: shr     rdi, 10h
 * 00000001C0001705: lea     r11d, [rbx-1]
 * 00000001C0001709: mov     r8d, r11d
 * 00000001C000170C: and     r11d, 1Fh
 * 00000001C0001710: shr     r8, 5
 * 00000001C0001714: and     r8d, 7FFh
 * 00000001C000171B: lea     rax, [rdi+rdi*4]
 * 00000001C000171F: lea     r10, [r8+rax*4]
 * 00000001C0001723: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0001728: bt      eax, r11d
 * 00000001C000172C: jb      loc_1C0008548
 * 00000001C0001732: mov     r9, [rsp+58h+arg_20]
 * 00000001C000173A: lea     rax, [rsp+58h+arg_30]
 * 00000001C0001742: mov     [rsp+58h+var_10], 0
 * 00000001C000174B: mov     r8d, ebx
 * 00000001C000174E: mov     [rsp+58h+var_18], 8
 * 00000001C0001757: mov     rcx, r15
 * 00000001C000175A: mov     [rsp+58h+var_20], rax
 * 00000001C000175F: lea     rax, [rsp+58h+arg_28]
 * 00000001C0001767: mov     [rsp+58h+var_28], 8
 * 00000001C0001770: mov     [rsp+58h+var_30], rax
 * 00000001C0001775: movzx   edx, sil
 * 00000001C0001779: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C000177E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0001784: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0001789: mov     rbp, [rsp+58h+arg_8]
 * 00000001C000178E: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0001793: mov     rdi, [rsp+58h+arg_18]
 * 00000001C0001798: add     rsp, 50h
 * 00000001C000179C: pop     r15
 * 00000001C000179E: retn
 * 00000001C0008548: lea     rax, [rdi+rdi*4]
 * 00000001C000854C: shl     rax, 4
 * 00000001C0008550: add     rcx, rax
 * 00000001C0008553: cmp     [rcx+29h], sil
 * 00000001C0008557: jb      loc_1C0001732
 * 00000001C000855D: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0008564: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000856C: mov     r8, [rsp+58h+arg_20]
 * 00000001C0008574: mov     rcx, [rcx+18h]
 * 00000001C0008578: mov     [rsp+58h+var_18], 0
 * 00000001C0008581: mov     [rsp+58h+var_20], 8
 * 00000001C000858A: mov     [rsp+58h+var_28], rdx
 * 00000001C000858F: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0008597: mov     [rsp+58h+var_30], 8
 * 00000001C00085A0: mov     [rsp+58h+var_38], rdx
 * 00000001C00085A5: mov     edx, 2Bh ; '+'
 * 00000001C00085AA: movzx   r9d, bp
 * 00000001C00085AE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00085B4: nop
 * 00000001C00085B5: jmp     loc_1C0001732
 */
