/*
 * XREFs of WPP_RECORDER_SF_qqccd @ 0x1C0010E0C
 * Callers:
 *     HidpFdoPower @ 0x1C0003D30 (HidpFdoPower.c)
 *     HidpFdoPnp @ 0x1C0027D80 (HidpFdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqccd @ 0x1C0010E0C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010E0C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010E0C: mov     [rsp+arg_0], rbx
 * 00000001C0010E11: mov     [rsp+arg_8], rbp
 * 00000001C0010E16: mov     [rsp+arg_10], rsi
 * 00000001C0010E1B: push    rdi
 * 00000001C0010E1C: push    r12
 * 00000001C0010E1E: push    r15
 * 00000001C0010E20: sub     rsp, 80h
 * 00000001C0010E27: mov     esi, r8d
 * 00000001C0010E2A: mov     r15d, 1
 * 00000001C0010E30: mov     ebx, r8d
 * 00000001C0010E33: movzx   edi, r9w
 * 00000001C0010E37: shr     rbx, 10h
 * 00000001C0010E3B: mov     rbp, rcx
 * 00000001C0010E3E: lea     r11d, [rsi-1]
 * 00000001C0010E42: mov     edx, r11d
 * 00000001C0010E45: lea     r12d, [r15+7]
 * 00000001C0010E49: shr     rdx, 5
 * 00000001C0010E4D: lea     rax, [rbx+rbx*4]
 * 00000001C0010E51: and     edx, 7FFh
 * 00000001C0010E57: and     r11d, 1Fh
 * 00000001C0010E5B: lea     r10, [rdx+rax*4]
 * 00000001C0010E5F: mov     edx, r11d
 * 00000001C0010E62: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0010E69: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0010E6E: bt      eax, edx
 * 00000001C0010E71: jnb     loc_1C0010F10
 * 00000001C0010E77: lea     rcx, [rbx+rbx*4]
 * 00000001C0010E7B: add     rcx, rcx
 * 00000001C0010E7E: cmp     byte ptr [r11+rcx*8+29h], 4
 * 00000001C0010E84: jb      loc_1C0010F10
 * 00000001C0010E8A: and     [rsp+98h+var_28], 0
 * 00000001C0010E90: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0010E98: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0010E9F: mov     r8, [rsp+98h+arg_20]
 * 00000001C0010EA7: mov     rcx, [r11+rcx*8+18h]
 * 00000001C0010EAC: mov     [rsp+98h+var_30], 4
 * 00000001C0010EB5: mov     [rsp+98h+var_38], rdx
 * 00000001C0010EBA: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0010EC2: mov     [rsp+98h+var_40], r15
 * 00000001C0010EC7: mov     [rsp+98h+var_48], rdx
 * 00000001C0010ECC: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0010ED4: mov     [rsp+98h+var_50], r15
 * 00000001C0010ED9: mov     [rsp+98h+var_58], rdx
 * 00000001C0010EDE: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0010EE6: mov     [rsp+98h+var_60], r12
 * 00000001C0010EEB: mov     [rsp+98h+var_68], rdx
 * 00000001C0010EF0: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0010EF8: mov     [rsp+98h+var_70], r12
 * 00000001C0010EFD: mov     [rsp+98h+var_78], rdx
 * 00000001C0010F02: lea     edx, [r15+2Ah]
 * 00000001C0010F06: movzx   r9d, r9w
 * 00000001C0010F0A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010F10: and     [rsp+98h+var_20], 0
 * 00000001C0010F16: lea     rax, [rsp+98h+arg_48]
 * 00000001C0010F1E: mov     r9, [rsp+98h+arg_20]
 * 00000001C0010F26: mov     r8d, esi
 * 00000001C0010F29: mov     [rsp+98h+var_28], 4
 * 00000001C0010F32: mov     edx, 4
 * 00000001C0010F37: mov     [rsp+98h+var_30], rax
 * 00000001C0010F3C: mov     rcx, rbp
 * 00000001C0010F3F: mov     [rsp+98h+var_38], r15
 * 00000001C0010F44: lea     rax, [rsp+98h+arg_40]
 * 00000001C0010F4C: mov     [rsp+98h+var_40], rax
 * 00000001C0010F51: lea     rax, [rsp+98h+arg_38]
 * 00000001C0010F59: mov     [rsp+98h+var_48], r15
 * 00000001C0010F5E: mov     [rsp+98h+var_50], rax
 * 00000001C0010F63: lea     rax, [rsp+98h+arg_30]
 * 00000001C0010F6B: mov     [rsp+98h+var_58], r12
 * 00000001C0010F70: mov     [rsp+98h+var_60], rax
 * 00000001C0010F75: lea     rax, [rsp+98h+arg_28]
 * 00000001C0010F7D: mov     [rsp+98h+var_68], r12
 * 00000001C0010F82: mov     [rsp+98h+var_70], rax
 * 00000001C0010F87: mov     word ptr [rsp+98h+var_78], di
 * 00000001C0010F8C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0010F92: lea     r11, [rsp+98h+var_18]
 * 00000001C0010F9A: mov     rbx, [r11+20h]
 * 00000001C0010F9E: mov     rbp, [r11+28h]
 * 00000001C0010FA2: mov     rsi, [r11+30h]
 * 00000001C0010FA6: mov     rsp, r11
 * 00000001C0010FA9: pop     r15
 * 00000001C0010FAB: pop     r12
 * 00000001C0010FAD: pop     rdi
 * 00000001C0010FAE: retn
 */
