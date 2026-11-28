/*
 * XREFs of WPP_RECORDER_SF_qdqqdd @ 0x1C0014B44
 * Callers:
 *     HidpWriteReport @ 0x1C00131D8 (HidpWriteReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdd @ 0x1C0014B44
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014B44
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014B44: mov     r11, rsp
 * 00000001C0014B47: mov     [r11+8], rbx
 * 00000001C0014B4B: mov     [r11+10h], rsi
 * 00000001C0014B4F: mov     [r11+18h], rdi
 * 00000001C0014B53: mov     [r11+20h], r14
 * 00000001C0014B57: push    rbp
 * 00000001C0014B58: lea     rbp, [r11-27h]
 * 00000001C0014B5C: sub     rsp, 90h
 * 00000001C0014B63: mov     rdi, rcx
 * 00000001C0014B66: mov     esi, 8
 * 00000001C0014B6B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0014B72: movzx   ebx, r9w
 * 00000001C0014B76: lea     r14d, [rsi-4]
 * 00000001C0014B7A: mov     eax, [rcx+2Ch]
 * 00000001C0014B7D: test    al, al
 * 00000001C0014B7F: jns     short loc_1C0014BF3
 * 00000001C0014B81: cmp     byte ptr [rcx+29h], 3
 * 00000001C0014B85: jb      short loc_1C0014BF3
 * 00000001C0014B87: and     qword ptr [r11-18h], 0
 * 00000001C0014B8C: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0014B90: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0014B97: lea     r8, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C0014B9E: mov     rcx, [rcx+18h]
 * 00000001C0014BA2: mov     [r11-20h], r14
 * 00000001C0014BA6: mov     [r11-28h], rdx
 * 00000001C0014BAA: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0014BAE: mov     [r11-30h], r14
 * 00000001C0014BB2: mov     [r11-38h], rdx
 * 00000001C0014BB6: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0014BBA: mov     [r11-40h], rsi
 * 00000001C0014BBE: mov     [r11-48h], rdx
 * 00000001C0014BC2: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0014BC6: mov     [r11-50h], rsi
 * 00000001C0014BCA: mov     [r11-58h], rdx
 * 00000001C0014BCE: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0014BD2: mov     [r11-60h], r14
 * 00000001C0014BD6: mov     [r11-68h], rdx
 * 00000001C0014BDA: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0014BDE: mov     [r11-70h], rsi
 * 00000001C0014BE2: mov     [r11-78h], rdx
 * 00000001C0014BE6: lea     edx, [rsi+23h]
 * 00000001C0014BE9: movzx   r9d, bx
 * 00000001C0014BED: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014BF3: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0014BFC: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0014C00: mov     [rsp+90h+var_10], r14
 * 00000001C0014C08: lea     r9, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C0014C0F: mov     [rsp+90h+var_18], rax
 * 00000001C0014C14: mov     r8d, esi
 * 00000001C0014C17: mov     [rsp+90h+var_20], r14
 * 00000001C0014C1C: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0014C20: mov     [rsp+90h+var_28], rax
 * 00000001C0014C25: mov     edx, 3
 * 00000001C0014C2A: mov     [rsp+90h+var_30], rsi
 * 00000001C0014C2F: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0014C33: mov     [rsp+90h+var_38], rax
 * 00000001C0014C38: mov     rcx, rdi
 * 00000001C0014C3B: mov     [rsp+90h+var_40], rsi
 * 00000001C0014C40: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0014C44: mov     [rsp+90h+var_48], rax
 * 00000001C0014C49: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0014C4D: mov     [rsp+90h+var_50], r14
 * 00000001C0014C52: mov     [rsp+90h+var_58], rax
 * 00000001C0014C57: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0014C5B: mov     [rsp+90h+var_60], rsi
 * 00000001C0014C60: mov     [rsp+90h+var_68], rax
 * 00000001C0014C65: mov     word ptr [rsp+90h+var_70], bx
 * 00000001C0014C6A: call    cs:__imp_WppAutoLogTrace
 * 00000001C0014C70: lea     r11, [rsp+90h+var_s0]
 * 00000001C0014C78: mov     rbx, [r11+10h]
 * 00000001C0014C7C: mov     rsi, [r11+18h]
 * 00000001C0014C80: mov     rdi, [r11+20h]
 * 00000001C0014C84: mov     r14, [r11+28h]
 * 00000001C0014C88: mov     rsp, r11
 * 00000001C0014C8B: pop     rbp
 * 00000001C0014C8C: retn
 */
