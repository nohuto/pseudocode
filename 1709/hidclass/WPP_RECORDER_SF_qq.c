/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1C0011A98
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0003720 (HidpInterruptReadComplete.c)
 *     CancelAllPingPongIrps @ 0x1C00045E8 (CancelAllPingPongIrps.c)
 *     HidpSubmitInterruptRead @ 0x1C00075C4 (HidpSubmitInterruptRead.c)
 *     HidpStartAllPingPongs @ 0x1C000770C (HidpStartAllPingPongs.c)
 *     HidpPingpongBackoffTimerDpc @ 0x1C0011370 (HidpPingpongBackoffTimerDpc.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001995C (HidpFdoDrainDeviceResetNotifications.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qq @ 0x1C0011A98
 * Reason: Hex-Rays returned no pseudocode for 0x1C0011A98
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0011A98: mov     [rsp+arg_0], rbx
 * 00000001C0011A9D: mov     [rsp+arg_8], rbp
 * 00000001C0011AA2: mov     [rsp+arg_10], rsi
 * 00000001C0011AA7: push    rdi
 * 00000001C0011AA8: push    r14
 * 00000001C0011AAA: push    r15
 * 00000001C0011AAC: sub     rsp, 50h
 * 00000001C0011AB0: mov     r14d, r8d
 * 00000001C0011AB3: mov     sil, dl
 * 00000001C0011AB6: mov     edi, r8d
 * 00000001C0011AB9: movzx   ebp, r9w
 * 00000001C0011ABD: shr     rdi, 10h
 * 00000001C0011AC1: mov     r15, rcx
 * 00000001C0011AC4: lea     ebx, [r14-1]
 * 00000001C0011AC8: mov     r10d, ebx
 * 00000001C0011ACB: and     ebx, 1Fh
 * 00000001C0011ACE: shr     r10, 5
 * 00000001C0011AD2: lea     rax, [rdi+rdi*4]
 * 00000001C0011AD6: and     r10d, 7FFh
 * 00000001C0011ADD: mov     edx, ebx
 * 00000001C0011ADF: mov     ebx, 8
 * 00000001C0011AE4: lea     r11, [r10+rax*4]
 * 00000001C0011AE8: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0011AEF: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0011AF4: bt      eax, edx
 * 00000001C0011AF7: jnb     short loc_1C0011B52
 * 00000001C0011AF9: lea     rcx, [rdi+rdi*4]
 * 00000001C0011AFD: add     rcx, rcx
 * 00000001C0011B00: cmp     [r10+rcx*8+29h], sil
 * 00000001C0011B05: jb      short loc_1C0011B52
 * 00000001C0011B07: and     [rsp+68h+var_28], 0
 * 00000001C0011B0D: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0011B15: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0011B1C: mov     r8, [rsp+68h+arg_20]
 * 00000001C0011B24: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0011B29: mov     [rsp+68h+var_30], rbx
 * 00000001C0011B2E: mov     [rsp+68h+var_38], rdx
 * 00000001C0011B33: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0011B3B: mov     [rsp+68h+var_40], rbx
 * 00000001C0011B40: mov     [rsp+68h+var_48], rdx
 * 00000001C0011B45: lea     edx, [rbx+23h]
 * 00000001C0011B48: movzx   r9d, r9w
 * 00000001C0011B4C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011B52: and     [rsp+68h+var_20], 0
 * 00000001C0011B58: lea     rax, [rsp+68h+arg_30]
 * 00000001C0011B60: mov     r9, [rsp+68h+arg_20]
 * 00000001C0011B68: mov     r8d, r14d
 * 00000001C0011B6B: mov     [rsp+68h+var_28], rbx
 * 00000001C0011B70: mov     rcx, r15
 * 00000001C0011B73: mov     [rsp+68h+var_30], rax
 * 00000001C0011B78: lea     rax, [rsp+68h+arg_28]
 * 00000001C0011B80: mov     [rsp+68h+var_38], rbx
 * 00000001C0011B85: mov     [rsp+68h+var_40], rax
 * 00000001C0011B8A: movzx   edx, sil
 * 00000001C0011B8E: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C0011B93: call    cs:__imp_WppAutoLogTrace
 * 00000001C0011B99: lea     r11, [rsp+68h+var_18]
 * 00000001C0011B9E: mov     rbx, [r11+20h]
 * 00000001C0011BA2: mov     rbp, [r11+28h]
 * 00000001C0011BA6: mov     rsi, [r11+30h]
 * 00000001C0011BAA: mov     rsp, r11
 * 00000001C0011BAD: pop     r15
 * 00000001C0011BAF: pop     r14
 * 00000001C0011BB1: pop     rdi
 * 00000001C0011BB2: retn
 */
