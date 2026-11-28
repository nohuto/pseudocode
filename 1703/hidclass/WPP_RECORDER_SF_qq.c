/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1C0011ABC
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0003870 (HidpInterruptReadComplete.c)
 *     CancelAllPingPongIrps @ 0x1C0004508 (CancelAllPingPongIrps.c)
 *     HidpSubmitInterruptRead @ 0x1C000730C (HidpSubmitInterruptRead.c)
 *     HidpStartAllPingPongs @ 0x1C0007470 (HidpStartAllPingPongs.c)
 *     HidpPingpongBackoffTimerDpc @ 0x1C0011390 (HidpPingpongBackoffTimerDpc.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001915C (HidpFdoDrainDeviceResetNotifications.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qq @ 0x1C0011ABC
 * Reason: Hex-Rays returned no pseudocode for 0x1C0011ABC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0011ABC: mov     [rsp+arg_0], rbx
 * 00000001C0011AC1: mov     [rsp+arg_8], rbp
 * 00000001C0011AC6: mov     [rsp+arg_10], rsi
 * 00000001C0011ACB: push    rdi
 * 00000001C0011ACC: push    r14
 * 00000001C0011ACE: push    r15
 * 00000001C0011AD0: sub     rsp, 50h
 * 00000001C0011AD4: mov     r14d, r8d
 * 00000001C0011AD7: mov     sil, dl
 * 00000001C0011ADA: mov     edi, r8d
 * 00000001C0011ADD: movzx   ebp, r9w
 * 00000001C0011AE1: shr     rdi, 10h
 * 00000001C0011AE5: mov     r15, rcx
 * 00000001C0011AE8: lea     ebx, [r14-1]
 * 00000001C0011AEC: mov     r10d, ebx
 * 00000001C0011AEF: and     ebx, 1Fh
 * 00000001C0011AF2: shr     r10, 5
 * 00000001C0011AF6: lea     rax, [rdi+rdi*4]
 * 00000001C0011AFA: and     r10d, 7FFh
 * 00000001C0011B01: mov     edx, ebx
 * 00000001C0011B03: mov     ebx, 8
 * 00000001C0011B08: lea     r11, [r10+rax*4]
 * 00000001C0011B0C: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0011B13: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0011B18: bt      eax, edx
 * 00000001C0011B1B: jnb     short loc_1C0011B76
 * 00000001C0011B1D: lea     rcx, [rdi+rdi*4]
 * 00000001C0011B21: add     rcx, rcx
 * 00000001C0011B24: cmp     [r10+rcx*8+29h], sil
 * 00000001C0011B29: jb      short loc_1C0011B76
 * 00000001C0011B2B: and     [rsp+68h+var_28], 0
 * 00000001C0011B31: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0011B39: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0011B40: mov     r8, [rsp+68h+arg_20]
 * 00000001C0011B48: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0011B4D: mov     [rsp+68h+var_30], rbx
 * 00000001C0011B52: mov     [rsp+68h+var_38], rdx
 * 00000001C0011B57: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0011B5F: mov     [rsp+68h+var_40], rbx
 * 00000001C0011B64: mov     [rsp+68h+var_48], rdx
 * 00000001C0011B69: lea     edx, [rbx+23h]
 * 00000001C0011B6C: movzx   r9d, r9w
 * 00000001C0011B70: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011B76: and     [rsp+68h+var_20], 0
 * 00000001C0011B7C: lea     rax, [rsp+68h+arg_30]
 * 00000001C0011B84: mov     r9, [rsp+68h+arg_20]
 * 00000001C0011B8C: mov     r8d, r14d
 * 00000001C0011B8F: mov     [rsp+68h+var_28], rbx
 * 00000001C0011B94: mov     rcx, r15
 * 00000001C0011B97: mov     [rsp+68h+var_30], rax
 * 00000001C0011B9C: lea     rax, [rsp+68h+arg_28]
 * 00000001C0011BA4: mov     [rsp+68h+var_38], rbx
 * 00000001C0011BA9: mov     [rsp+68h+var_40], rax
 * 00000001C0011BAE: movzx   edx, sil
 * 00000001C0011BB2: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C0011BB7: call    cs:__imp_WppAutoLogTrace
 * 00000001C0011BBD: lea     r11, [rsp+68h+var_18]
 * 00000001C0011BC2: mov     rbx, [r11+20h]
 * 00000001C0011BC6: mov     rbp, [r11+28h]
 * 00000001C0011BCA: mov     rsi, [r11+30h]
 * 00000001C0011BCE: mov     rsp, r11
 * 00000001C0011BD1: pop     r15
 * 00000001C0011BD3: pop     r14
 * 00000001C0011BD5: pop     rdi
 * 00000001C0011BD6: retn
 */
