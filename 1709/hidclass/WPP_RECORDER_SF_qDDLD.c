/*
 * XREFs of WPP_RECORDER_SF_qDDLD @ 0x1C0004518
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003A5C (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDDLD @ 0x1C0004518
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004518
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004518: mov     [rsp+arg_0], rbx
 * 00000001C000451D: mov     [rsp+arg_8], rbp
 * 00000001C0004522: push    rdi
 * 00000001C0004523: sub     rsp, 80h
 * 00000001C000452A: mov     rbx, rcx
 * 00000001C000452D: mov     edi, 4
 * 00000001C0004532: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004539: lea     ebp, [rdi+10h]
 * 00000001C000453C: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0004543: jnz     loc_1C000DF98
 * 00000001C0004549: and     [rsp+88h+var_10], 0
 * 00000001C000454F: lea     rax, [rsp+88h+arg_48]
 * 00000001C0004557: mov     [rsp+88h+var_18], rdi
 * 00000001C000455C: lea     r9, WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids
 * 00000001C0004563: mov     [rsp+88h+var_20], rax
 * 00000001C0004568: mov     r8d, 9
 * 00000001C000456E: mov     [rsp+88h+var_28], rdi
 * 00000001C0004573: lea     rax, [rsp+88h+arg_40]
 * 00000001C000457B: mov     [rsp+88h+var_30], rax
 * 00000001C0004580: mov     edx, edi
 * 00000001C0004582: mov     [rsp+88h+var_38], rdi
 * 00000001C0004587: lea     rax, [rsp+88h+arg_38]
 * 00000001C000458F: mov     [rsp+88h+var_40], rax
 * 00000001C0004594: mov     rcx, rbx
 * 00000001C0004597: mov     [rsp+88h+var_48], rdi
 * 00000001C000459C: lea     rax, [rsp+88h+arg_30]
 * 00000001C00045A4: mov     [rsp+88h+var_50], rax
 * 00000001C00045A9: lea     rax, [rsp+88h+arg_28]
 * 00000001C00045B1: mov     [rsp+88h+var_58], 8
 * 00000001C00045BA: mov     [rsp+88h+var_60], rax
 * 00000001C00045BF: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C00045C4: call    cs:__imp_WppAutoLogTrace
 * 00000001C00045CA: lea     r11, [rsp+88h+var_8]
 * 00000001C00045D2: mov     rbx, [r11+10h]
 * 00000001C00045D6: mov     rbp, [r11+18h]
 * 00000001C00045DA: mov     rsp, r11
 * 00000001C00045DD: pop     rdi
 * 00000001C00045DE: retn
 * 00000001C000DF98: cmp     [rcx+29h], dil
 * 00000001C000DF9C: jb      loc_1C0004549
 * 00000001C000DFA2: and     [rsp+88h+var_18], 0
 * 00000001C000DFA8: lea     rdx, [rsp+88h+arg_48]
 * 00000001C000DFB0: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000DFB7: lea     r8, WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids
 * 00000001C000DFBE: mov     rcx, [rcx+18h]
 * 00000001C000DFC2: mov     [rsp+88h+var_20], rdi
 * 00000001C000DFC7: mov     [rsp+88h+var_28], rdx
 * 00000001C000DFCC: lea     rdx, [rsp+88h+arg_40]
 * 00000001C000DFD4: mov     [rsp+88h+var_30], rdi
 * 00000001C000DFD9: mov     [rsp+88h+var_38], rdx
 * 00000001C000DFDE: lea     rdx, [rsp+88h+arg_38]
 * 00000001C000DFE6: mov     [rsp+88h+var_40], rdi
 * 00000001C000DFEB: mov     [rsp+88h+var_48], rdx
 * 00000001C000DFF0: lea     rdx, [rsp+88h+arg_30]
 * 00000001C000DFF8: mov     [rsp+88h+var_50], rdi
 * 00000001C000DFFD: mov     [rsp+88h+var_58], rdx
 * 00000001C000E002: lea     rdx, [rsp+88h+arg_28]
 * 00000001C000E00A: mov     [rsp+88h+var_60], 8
 * 00000001C000E013: mov     [rsp+88h+var_68], rdx
 * 00000001C000E018: mov     edx, 2Bh ; '+'
 * 00000001C000E01D: movzx   r9d, bp
 * 00000001C000E021: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000E027: nop
 * 00000001C000E028: jmp     loc_1C0004549
 */
