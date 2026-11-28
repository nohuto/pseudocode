/*
 * XREFs of WPP_RECORDER_SF_i @ 0x1C0005DD0
 * Callers:
 *     StartParentFdo @ 0x1C0023930 (StartParentFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A2F0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_i @ 0x1C0005DD0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005DD0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005DD0: mov     [rsp+arg_0], rbx
 * 00000001C0005DD5: mov     [rsp+arg_8], rbp
 * 00000001C0005DDA: mov     [rsp+arg_10], rsi
 * 00000001C0005DDF: push    rdi
 * 00000001C0005DE0: sub     rsp, 40h
 * 00000001C0005DE4: mov     esi, r8d
 * 00000001C0005DE7: movzx   edi, r9w
 * 00000001C0005DEB: mov     ebx, r8d
 * 00000001C0005DEE: mov     rbp, rcx
 * 00000001C0005DF1: shr     rbx, 10h
 * 00000001C0005DF5: lea     r11d, [rsi-1]
 * 00000001C0005DF9: mov     edx, r11d
 * 00000001C0005DFC: and     r11d, 1Fh
 * 00000001C0005E00: shr     rdx, 5
 * 00000001C0005E04: lea     rax, [rbx+rbx*4]
 * 00000001C0005E08: and     edx, 7FFh
 * 00000001C0005E0E: lea     r10, [rdx+rax*4]
 * 00000001C0005E12: mov     edx, r11d
 * 00000001C0005E15: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0005E1C: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0005E21: bt      eax, edx
 * 00000001C0005E24: jb      loc_1C000B36C
 * 00000001C0005E2A: and     [rsp+48h+var_10], 0
 * 00000001C0005E30: lea     rax, [rsp+48h+arg_28]
 * 00000001C0005E35: mov     [rsp+48h+var_18], 8
 * 00000001C0005E3E: lea     r9, WPP_574015e988713fe4ae42d4f724398a09_Traceguids
 * 00000001C0005E45: mov     [rsp+48h+var_20], rax
 * 00000001C0005E4A: mov     r8d, esi
 * 00000001C0005E4D: mov     edx, 2
 * 00000001C0005E52: mov     word ptr [rsp+48h+var_28], di
 * 00000001C0005E57: mov     rcx, rbp
 * 00000001C0005E5A: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005E60: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0005E65: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0005E6A: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0005E6F: add     rsp, 40h
 * 00000001C0005E73: pop     rdi
 * 00000001C0005E74: retn
 * 00000001C000B36C: lea     rcx, [rbx+rbx*4]
 * 00000001C000B370: add     rcx, rcx
 * 00000001C000B373: cmp     byte ptr [r11+rcx*8+29h], 2
 * 00000001C000B379: jb      loc_1C0005E2A
 * 00000001C000B37F: and     [rsp+48h+var_18], 0
 * 00000001C000B385: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000B38A: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+30h
 * 00000001C000B391: lea     r8, WPP_574015e988713fe4ae42d4f724398a09_Traceguids
 * 00000001C000B398: mov     rcx, [r11+rcx*8+18h]
 * 00000001C000B39D: mov     [rsp+48h+var_20], 8
 * 00000001C000B3A6: mov     [rsp+48h+var_28], rdx
 * 00000001C000B3AB: mov     edx, 2Bh ; '+'
 * 00000001C000B3B0: movzx   r9d, di
 * 00000001C000B3B4: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000B3BA: nop
 * 00000001C000B3BB: jmp     loc_1C0005E2A
 */
