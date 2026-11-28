/*
 * XREFs of WPP_RECORDER_SF_qqccd @ 0x1C0010E30
 * Callers:
 *     HidpFdoPower @ 0x1C0003CE0 (HidpFdoPower.c)
 *     HidpFdoPnp @ 0x1C0025D20 (HidpFdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqccd @ 0x1C0010E30
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010E30
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010E30: mov     [rsp+arg_0], rbx
 * 00000001C0010E35: mov     [rsp+arg_8], rbp
 * 00000001C0010E3A: mov     [rsp+arg_10], rsi
 * 00000001C0010E3F: push    rdi
 * 00000001C0010E40: push    r12
 * 00000001C0010E42: push    r15
 * 00000001C0010E44: sub     rsp, 80h
 * 00000001C0010E4B: mov     esi, r8d
 * 00000001C0010E4E: mov     r15d, 1
 * 00000001C0010E54: mov     ebx, r8d
 * 00000001C0010E57: movzx   edi, r9w
 * 00000001C0010E5B: shr     rbx, 10h
 * 00000001C0010E5F: mov     rbp, rcx
 * 00000001C0010E62: lea     r11d, [rsi-1]
 * 00000001C0010E66: mov     edx, r11d
 * 00000001C0010E69: lea     r12d, [r15+7]
 * 00000001C0010E6D: shr     rdx, 5
 * 00000001C0010E71: lea     rax, [rbx+rbx*4]
 * 00000001C0010E75: and     edx, 7FFh
 * 00000001C0010E7B: and     r11d, 1Fh
 * 00000001C0010E7F: lea     r10, [rdx+rax*4]
 * 00000001C0010E83: mov     edx, r11d
 * 00000001C0010E86: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0010E8D: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0010E92: bt      eax, edx
 * 00000001C0010E95: jnb     loc_1C0010F34
 * 00000001C0010E9B: lea     rcx, [rbx+rbx*4]
 * 00000001C0010E9F: add     rcx, rcx
 * 00000001C0010EA2: cmp     byte ptr [r11+rcx*8+29h], 4
 * 00000001C0010EA8: jb      loc_1C0010F34
 * 00000001C0010EAE: and     [rsp+98h+var_28], 0
 * 00000001C0010EB4: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0010EBC: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0010EC3: mov     r8, [rsp+98h+arg_20]
 * 00000001C0010ECB: mov     rcx, [r11+rcx*8+18h]
 * 00000001C0010ED0: mov     [rsp+98h+var_30], 4
 * 00000001C0010ED9: mov     [rsp+98h+var_38], rdx
 * 00000001C0010EDE: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0010EE6: mov     [rsp+98h+var_40], r15
 * 00000001C0010EEB: mov     [rsp+98h+var_48], rdx
 * 00000001C0010EF0: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0010EF8: mov     [rsp+98h+var_50], r15
 * 00000001C0010EFD: mov     [rsp+98h+var_58], rdx
 * 00000001C0010F02: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0010F0A: mov     [rsp+98h+var_60], r12
 * 00000001C0010F0F: mov     [rsp+98h+var_68], rdx
 * 00000001C0010F14: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0010F1C: mov     [rsp+98h+var_70], r12
 * 00000001C0010F21: mov     [rsp+98h+var_78], rdx
 * 00000001C0010F26: lea     edx, [r15+2Ah]
 * 00000001C0010F2A: movzx   r9d, r9w
 * 00000001C0010F2E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010F34: and     [rsp+98h+var_20], 0
 * 00000001C0010F3A: lea     rax, [rsp+98h+arg_48]
 * 00000001C0010F42: mov     r9, [rsp+98h+arg_20]
 * 00000001C0010F4A: mov     r8d, esi
 * 00000001C0010F4D: mov     [rsp+98h+var_28], 4
 * 00000001C0010F56: mov     edx, 4
 * 00000001C0010F5B: mov     [rsp+98h+var_30], rax
 * 00000001C0010F60: mov     rcx, rbp
 * 00000001C0010F63: mov     [rsp+98h+var_38], r15
 * 00000001C0010F68: lea     rax, [rsp+98h+arg_40]
 * 00000001C0010F70: mov     [rsp+98h+var_40], rax
 * 00000001C0010F75: lea     rax, [rsp+98h+arg_38]
 * 00000001C0010F7D: mov     [rsp+98h+var_48], r15
 * 00000001C0010F82: mov     [rsp+98h+var_50], rax
 * 00000001C0010F87: lea     rax, [rsp+98h+arg_30]
 * 00000001C0010F8F: mov     [rsp+98h+var_58], r12
 * 00000001C0010F94: mov     [rsp+98h+var_60], rax
 * 00000001C0010F99: lea     rax, [rsp+98h+arg_28]
 * 00000001C0010FA1: mov     [rsp+98h+var_68], r12
 * 00000001C0010FA6: mov     [rsp+98h+var_70], rax
 * 00000001C0010FAB: mov     word ptr [rsp+98h+var_78], di
 * 00000001C0010FB0: call    cs:__imp_WppAutoLogTrace
 * 00000001C0010FB6: lea     r11, [rsp+98h+var_18]
 * 00000001C0010FBE: mov     rbx, [r11+20h]
 * 00000001C0010FC2: mov     rbp, [r11+28h]
 * 00000001C0010FC6: mov     rsi, [r11+30h]
 * 00000001C0010FCA: mov     rsp, r11
 * 00000001C0010FCD: pop     r15
 * 00000001C0010FCF: pop     r12
 * 00000001C0010FD1: pop     rdi
 * 00000001C0010FD2: retn
 */
