/*
 * XREFs of WPP_RECORDER_SF_qqds @ 0x1C0011BBC
 * Callers:
 *     HidpStartAllPingPongs @ 0x1C000770C (HidpStartAllPingPongs.c)
 *     HidpWaitForSignal @ 0x1C00081F4 (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqds @ 0x1C0011BBC
 * Reason: Hex-Rays returned no pseudocode for 0x1C0011BBC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0011BBC: mov     [rsp+arg_0], rbx
 * 00000001C0011BC1: mov     [rsp+arg_8], rbp
 * 00000001C0011BC6: mov     [rsp+arg_10], rsi
 * 00000001C0011BCB: push    rdi
 * 00000001C0011BCC: push    r12
 * 00000001C0011BCE: push    r13
 * 00000001C0011BD0: push    r14
 * 00000001C0011BD2: push    r15
 * 00000001C0011BD4: sub     rsp, 70h
 * 00000001C0011BD8: mov     rbp, cs:WPP_GLOBAL_Control
 * 00000001C0011BDF: mov     r14b, dl
 * 00000001C0011BE2: mov     rdi, [rsp+98h+arg_40]
 * 00000001C0011BEA: movzx   r12d, r9w
 * 00000001C0011BEE: mov     r15d, r8d
 * 00000001C0011BF1: lea     r9, aNull_0; "NULL"
 * 00000001C0011BF8: mov     esi, r8d
 * 00000001C0011BFB: mov     r13, rcx
 * 00000001C0011BFE: shr     rsi, 10h
 * 00000001C0011C02: lea     ebx, [r15-1]
 * 00000001C0011C06: mov     r10d, ebx
 * 00000001C0011C09: and     ebx, 1Fh
 * 00000001C0011C0C: shr     r10, 5
 * 00000001C0011C10: lea     rax, [rsi+rsi*4]
 * 00000001C0011C14: and     r10d, 7FFh
 * 00000001C0011C1B: mov     edx, ebx
 * 00000001C0011C1D: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0011C21: lea     r11, [r10+rax*4]
 * 00000001C0011C25: mov     eax, [rbp+r11*4+2Ch]
 * 00000001C0011C2A: lea     r8d, [rbx+9]
 * 00000001C0011C2E: bt      eax, edx
 * 00000001C0011C31: jnb     loc_1C0011CE8
 * 00000001C0011C37: lea     r10, [rsi+rsi*4]
 * 00000001C0011C3B: add     r10, r10
 * 00000001C0011C3E: cmp     [rbp+r10*8+29h], r14b
 * 00000001C0011C43: jb      loc_1C0011CE8
 * 00000001C0011C49: test    rdi, rdi
 * 00000001C0011C4C: jz      short loc_1C0011C5F
 * 00000001C0011C4E: mov     rdx, rbx
 * 00000001C0011C51: inc     rdx
 * 00000001C0011C54: cmp     byte ptr [rdi+rdx], 0
 * 00000001C0011C58: jnz     short loc_1C0011C51
 * 00000001C0011C5A: inc     rdx
 * 00000001C0011C5D: jmp     short loc_1C0011C64
 * 00000001C0011C5F: mov     edx, 5
 * 00000001C0011C64: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0011C6B: test    rdi, rdi
 * 00000001C0011C6E: mov     rcx, rdi
 * 00000001C0011C71: cmovz   rcx, r9
 * 00000001C0011C75: and     [rsp+98h+var_38], 0
 * 00000001C0011C7B: mov     [rsp+98h+var_40], rdx
 * 00000001C0011C80: mov     edx, 2Bh ; '+'
 * 00000001C0011C85: mov     [rsp+98h+var_48], rcx
 * 00000001C0011C8A: lea     rcx, [rsp+98h+arg_38]
 * 00000001C0011C92: mov     [rsp+98h+var_50], 4
 * 00000001C0011C9B: mov     [rsp+98h+var_58], rcx
 * 00000001C0011CA0: lea     rcx, [rsp+98h+arg_30]
 * 00000001C0011CA8: mov     [rsp+98h+var_60], r8
 * 00000001C0011CAD: mov     [rsp+98h+var_68], rcx
 * 00000001C0011CB2: lea     rcx, [rsp+98h+arg_28]
 * 00000001C0011CBA: mov     [rsp+98h+var_70], r8
 * 00000001C0011CBF: mov     r8, [rsp+98h+arg_20]
 * 00000001C0011CC7: mov     [rsp+98h+var_78], rcx
 * 00000001C0011CCC: mov     rcx, [rbp+r10*8+18h]
 * 00000001C0011CD1: movzx   r9d, r12w
 * 00000001C0011CD5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011CDB: mov     r8d, 8
 * 00000001C0011CE1: lea     r9, aNull_0; "NULL"
 * 00000001C0011CE8: test    rdi, rdi
 * 00000001C0011CEB: jz      short loc_1C0011CFB
 * 00000001C0011CED: inc     rbx
 * 00000001C0011CF0: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0011CF4: jnz     short loc_1C0011CED
 * 00000001C0011CF6: inc     rbx
 * 00000001C0011CF9: jmp     short loc_1C0011D00
 * 00000001C0011CFB: mov     ebx, 5
 * 00000001C0011D00: test    rdi, rdi
 * 00000001C0011D03: movzx   edx, r14b
 * 00000001C0011D07: lea     rax, [rsp+98h+arg_38]
 * 00000001C0011D0F: mov     rcx, r13
 * 00000001C0011D12: cmovz   rdi, r9
 * 00000001C0011D16: and     [rsp+98h+var_30], 0
 * 00000001C0011D1C: mov     r9, [rsp+98h+arg_20]
 * 00000001C0011D24: mov     [rsp+98h+var_38], rbx
 * 00000001C0011D29: mov     [rsp+98h+var_40], rdi
 * 00000001C0011D2E: mov     [rsp+98h+var_48], 4
 * 00000001C0011D37: mov     [rsp+98h+var_50], rax
 * 00000001C0011D3C: lea     rax, [rsp+98h+arg_30]
 * 00000001C0011D44: mov     [rsp+98h+var_58], r8
 * 00000001C0011D49: mov     [rsp+98h+var_60], rax
 * 00000001C0011D4E: lea     rax, [rsp+98h+arg_28]
 * 00000001C0011D56: mov     [rsp+98h+var_68], r8
 * 00000001C0011D5B: mov     r8d, r15d
 * 00000001C0011D5E: mov     [rsp+98h+var_70], rax
 * 00000001C0011D63: mov     word ptr [rsp+98h+var_78], r12w
 * 00000001C0011D69: call    cs:__imp_WppAutoLogTrace
 * 00000001C0011D6F: lea     r11, [rsp+98h+var_28]
 * 00000001C0011D74: mov     rbx, [r11+30h]
 * 00000001C0011D78: mov     rbp, [r11+38h]
 * 00000001C0011D7C: mov     rsi, [r11+40h]
 * 00000001C0011D80: mov     rsp, r11
 * 00000001C0011D83: pop     r15
 * 00000001C0011D85: pop     r14
 * 00000001C0011D87: pop     r13
 * 00000001C0011D89: pop     r12
 * 00000001C0011D8B: pop     rdi
 * 00000001C0011D8C: retn
 */
