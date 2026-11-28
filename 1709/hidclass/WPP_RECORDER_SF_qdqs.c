/*
 * XREFs of WPP_RECORDER_SF_qdqs @ 0x1C0014C94
 * Callers:
 *     HidpWaitForSignal @ 0x1C00081F4 (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqs @ 0x1C0014C94
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014C94
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014C94: mov     [rsp+arg_0], rbx
 * 00000001C0014C99: mov     [rsp+arg_8], rsi
 * 00000001C0014C9E: mov     [rsp+arg_10], rdi
 * 00000001C0014CA3: push    r12
 * 00000001C0014CA5: sub     rsp, 70h
 * 00000001C0014CA9: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0014CB0: lea     r8, aNull_0; "NULL"
 * 00000001C0014CB7: mov     rdi, [rsp+78h+arg_40]
 * 00000001C0014CBF: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0014CC3: mov     rsi, rcx
 * 00000001C0014CC6: mov     eax, [rdx+2Ch]
 * 00000001C0014CC9: lea     r9d, [rbx+43h]
 * 00000001C0014CCD: lea     r12d, [rbx+9]
 * 00000001C0014CD1: test    al, 2
 * 00000001C0014CD3: jz      loc_1C0014D83
 * 00000001C0014CD9: cmp     byte ptr [rdx+29h], 2
 * 00000001C0014CDD: jb      loc_1C0014D83
 * 00000001C0014CE3: test    rdi, rdi
 * 00000001C0014CE6: jz      short loc_1C0014CF9
 * 00000001C0014CE8: mov     rcx, rbx
 * 00000001C0014CEB: inc     rcx
 * 00000001C0014CEE: cmp     byte ptr [rdi+rcx], 0
 * 00000001C0014CF2: jnz     short loc_1C0014CEB
 * 00000001C0014CF4: inc     rcx
 * 00000001C0014CF7: jmp     short loc_1C0014CFE
 * 00000001C0014CF9: mov     ecx, 5
 * 00000001C0014CFE: test    rdi, rdi
 * 00000001C0014D01: mov     rax, rdi
 * 00000001C0014D04: mov     edx, 2Bh ; '+'
 * 00000001C0014D09: cmovz   rax, r8
 * 00000001C0014D0D: and     [rsp+78h+var_18], 0
 * 00000001C0014D13: mov     [rsp+78h+var_20], rcx
 * 00000001C0014D18: lea     r8, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C0014D1F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0014D26: mov     [rsp+78h+var_28], rax
 * 00000001C0014D2B: lea     rax, [rsp+78h+arg_38]
 * 00000001C0014D33: mov     [rsp+78h+var_30], r12
 * 00000001C0014D38: mov     [rsp+78h+var_38], rax
 * 00000001C0014D3D: lea     rax, [rsp+78h+arg_30]
 * 00000001C0014D45: mov     rcx, [rcx+18h]
 * 00000001C0014D49: mov     [rsp+78h+var_40], 4
 * 00000001C0014D52: mov     [rsp+78h+var_48], rax
 * 00000001C0014D57: lea     rax, [rsp+78h+arg_28]
 * 00000001C0014D5F: mov     [rsp+78h+var_50], r12
 * 00000001C0014D64: mov     [rsp+78h+var_58], rax
 * 00000001C0014D69: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0014D70: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014D76: lea     r8, aNull_0; "NULL"
 * 00000001C0014D7D: mov     r9d, 42h ; 'B'
 * 00000001C0014D83: test    rdi, rdi
 * 00000001C0014D86: jz      short loc_1C0014D96
 * 00000001C0014D88: inc     rbx
 * 00000001C0014D8B: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0014D8F: jnz     short loc_1C0014D88
 * 00000001C0014D91: inc     rbx
 * 00000001C0014D94: jmp     short loc_1C0014D9B
 * 00000001C0014D96: mov     ebx, 5
 * 00000001C0014D9B: test    rdi, rdi
 * 00000001C0014D9E: lea     rax, [rsp+78h+arg_38]
 * 00000001C0014DA6: mov     edx, 2
 * 00000001C0014DAB: mov     rcx, rsi
 * 00000001C0014DAE: cmovz   rdi, r8
 * 00000001C0014DB2: and     [rsp+78h+var_10], 0
 * 00000001C0014DB8: mov     [rsp+78h+var_18], rbx
 * 00000001C0014DBD: mov     r8d, edx
 * 00000001C0014DC0: mov     [rsp+78h+var_20], rdi
 * 00000001C0014DC5: mov     [rsp+78h+var_28], r12
 * 00000001C0014DCA: mov     [rsp+78h+var_30], rax
 * 00000001C0014DCF: lea     rax, [rsp+78h+arg_30]
 * 00000001C0014DD7: mov     [rsp+78h+var_38], 4
 * 00000001C0014DE0: mov     [rsp+78h+var_40], rax
 * 00000001C0014DE5: lea     rax, [rsp+78h+arg_28]
 * 00000001C0014DED: mov     [rsp+78h+var_48], r12
 * 00000001C0014DF2: mov     [rsp+78h+var_50], rax
 * 00000001C0014DF7: mov     word ptr [rsp+78h+var_58], r9w
 * 00000001C0014DFD: lea     r9, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C0014E04: call    cs:__imp_WppAutoLogTrace
 * 00000001C0014E0A: lea     r11, [rsp+78h+var_8]
 * 00000001C0014E0F: mov     rbx, [r11+10h]
 * 00000001C0014E13: mov     rsi, [r11+18h]
 * 00000001C0014E17: mov     rdi, [r11+20h]
 * 00000001C0014E1B: mov     rsp, r11
 * 00000001C0014E1E: pop     r12
 * 00000001C0014E20: retn
 */
