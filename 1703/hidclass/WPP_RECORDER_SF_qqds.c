/*
 * XREFs of WPP_RECORDER_SF_qqds @ 0x1C0011BE0
 * Callers:
 *     HidpStartAllPingPongs @ 0x1C0007470 (HidpStartAllPingPongs.c)
 *     HidpWaitForSignal @ 0x1C00080F0 (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqds @ 0x1C0011BE0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0011BE0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0011BE0: mov     [rsp+arg_0], rbx
 * 00000001C0011BE5: mov     [rsp+arg_8], rbp
 * 00000001C0011BEA: mov     [rsp+arg_10], rsi
 * 00000001C0011BEF: push    rdi
 * 00000001C0011BF0: push    r12
 * 00000001C0011BF2: push    r13
 * 00000001C0011BF4: push    r14
 * 00000001C0011BF6: push    r15
 * 00000001C0011BF8: sub     rsp, 70h
 * 00000001C0011BFC: mov     rbp, cs:WPP_GLOBAL_Control
 * 00000001C0011C03: mov     r14b, dl
 * 00000001C0011C06: mov     rdi, [rsp+98h+arg_40]
 * 00000001C0011C0E: movzx   r12d, r9w
 * 00000001C0011C12: mov     r15d, r8d
 * 00000001C0011C15: lea     r9, aNull_0; "NULL"
 * 00000001C0011C1C: mov     esi, r8d
 * 00000001C0011C1F: mov     r13, rcx
 * 00000001C0011C22: shr     rsi, 10h
 * 00000001C0011C26: lea     ebx, [r15-1]
 * 00000001C0011C2A: mov     r10d, ebx
 * 00000001C0011C2D: and     ebx, 1Fh
 * 00000001C0011C30: shr     r10, 5
 * 00000001C0011C34: lea     rax, [rsi+rsi*4]
 * 00000001C0011C38: and     r10d, 7FFh
 * 00000001C0011C3F: mov     edx, ebx
 * 00000001C0011C41: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0011C45: lea     r11, [r10+rax*4]
 * 00000001C0011C49: mov     eax, [rbp+r11*4+2Ch]
 * 00000001C0011C4E: lea     r8d, [rbx+9]
 * 00000001C0011C52: bt      eax, edx
 * 00000001C0011C55: jnb     loc_1C0011D0C
 * 00000001C0011C5B: lea     r10, [rsi+rsi*4]
 * 00000001C0011C5F: add     r10, r10
 * 00000001C0011C62: cmp     [rbp+r10*8+29h], r14b
 * 00000001C0011C67: jb      loc_1C0011D0C
 * 00000001C0011C6D: test    rdi, rdi
 * 00000001C0011C70: jz      short loc_1C0011C83
 * 00000001C0011C72: mov     rdx, rbx
 * 00000001C0011C75: inc     rdx
 * 00000001C0011C78: cmp     byte ptr [rdi+rdx], 0
 * 00000001C0011C7C: jnz     short loc_1C0011C75
 * 00000001C0011C7E: inc     rdx
 * 00000001C0011C81: jmp     short loc_1C0011C88
 * 00000001C0011C83: mov     edx, 5
 * 00000001C0011C88: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0011C8F: test    rdi, rdi
 * 00000001C0011C92: mov     rcx, rdi
 * 00000001C0011C95: cmovz   rcx, r9
 * 00000001C0011C99: and     [rsp+98h+var_38], 0
 * 00000001C0011C9F: mov     [rsp+98h+var_40], rdx
 * 00000001C0011CA4: mov     edx, 2Bh ; '+'
 * 00000001C0011CA9: mov     [rsp+98h+var_48], rcx
 * 00000001C0011CAE: lea     rcx, [rsp+98h+arg_38]
 * 00000001C0011CB6: mov     [rsp+98h+var_50], 4
 * 00000001C0011CBF: mov     [rsp+98h+var_58], rcx
 * 00000001C0011CC4: lea     rcx, [rsp+98h+arg_30]
 * 00000001C0011CCC: mov     [rsp+98h+var_60], r8
 * 00000001C0011CD1: mov     [rsp+98h+var_68], rcx
 * 00000001C0011CD6: lea     rcx, [rsp+98h+arg_28]
 * 00000001C0011CDE: mov     [rsp+98h+var_70], r8
 * 00000001C0011CE3: mov     r8, [rsp+98h+arg_20]
 * 00000001C0011CEB: mov     [rsp+98h+var_78], rcx
 * 00000001C0011CF0: mov     rcx, [rbp+r10*8+18h]
 * 00000001C0011CF5: movzx   r9d, r12w
 * 00000001C0011CF9: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011CFF: mov     r8d, 8
 * 00000001C0011D05: lea     r9, aNull_0; "NULL"
 * 00000001C0011D0C: test    rdi, rdi
 * 00000001C0011D0F: jz      short loc_1C0011D1F
 * 00000001C0011D11: inc     rbx
 * 00000001C0011D14: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0011D18: jnz     short loc_1C0011D11
 * 00000001C0011D1A: inc     rbx
 * 00000001C0011D1D: jmp     short loc_1C0011D24
 * 00000001C0011D1F: mov     ebx, 5
 * 00000001C0011D24: test    rdi, rdi
 * 00000001C0011D27: movzx   edx, r14b
 * 00000001C0011D2B: lea     rax, [rsp+98h+arg_38]
 * 00000001C0011D33: mov     rcx, r13
 * 00000001C0011D36: cmovz   rdi, r9
 * 00000001C0011D3A: and     [rsp+98h+var_30], 0
 * 00000001C0011D40: mov     r9, [rsp+98h+arg_20]
 * 00000001C0011D48: mov     [rsp+98h+var_38], rbx
 * 00000001C0011D4D: mov     [rsp+98h+var_40], rdi
 * 00000001C0011D52: mov     [rsp+98h+var_48], 4
 * 00000001C0011D5B: mov     [rsp+98h+var_50], rax
 * 00000001C0011D60: lea     rax, [rsp+98h+arg_30]
 * 00000001C0011D68: mov     [rsp+98h+var_58], r8
 * 00000001C0011D6D: mov     [rsp+98h+var_60], rax
 * 00000001C0011D72: lea     rax, [rsp+98h+arg_28]
 * 00000001C0011D7A: mov     [rsp+98h+var_68], r8
 * 00000001C0011D7F: mov     r8d, r15d
 * 00000001C0011D82: mov     [rsp+98h+var_70], rax
 * 00000001C0011D87: mov     word ptr [rsp+98h+var_78], r12w
 * 00000001C0011D8D: call    cs:__imp_WppAutoLogTrace
 * 00000001C0011D93: lea     r11, [rsp+98h+var_28]
 * 00000001C0011D98: mov     rbx, [r11+30h]
 * 00000001C0011D9C: mov     rbp, [r11+38h]
 * 00000001C0011DA0: mov     rsi, [r11+40h]
 * 00000001C0011DA4: mov     rsp, r11
 * 00000001C0011DA7: pop     r15
 * 00000001C0011DA9: pop     r14
 * 00000001C0011DAB: pop     r13
 * 00000001C0011DAD: pop     r12
 * 00000001C0011DAF: pop     rdi
 * 00000001C0011DB0: retn
 */
