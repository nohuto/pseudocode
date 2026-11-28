/*
 * XREFs of WPP_RECORDER_SF_i @ 0x1C0005A5C
 * Callers:
 *     StartParentFdo @ 0x1C00220F0 (StartParentFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008780 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_i @ 0x1C0005A5C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005A5C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005A5C: mov     [rsp+arg_0], rbx
 * 00000001C0005A61: mov     [rsp+arg_8], rbp
 * 00000001C0005A66: mov     [rsp+arg_10], rsi
 * 00000001C0005A6B: push    rdi
 * 00000001C0005A6C: sub     rsp, 40h
 * 00000001C0005A70: mov     esi, r8d
 * 00000001C0005A73: movzx   edi, r9w
 * 00000001C0005A77: mov     ebx, r8d
 * 00000001C0005A7A: mov     rbp, rcx
 * 00000001C0005A7D: shr     rbx, 10h
 * 00000001C0005A81: lea     r11d, [rsi-1]
 * 00000001C0005A85: mov     edx, r11d
 * 00000001C0005A88: and     r11d, 1Fh
 * 00000001C0005A8C: shr     rdx, 5
 * 00000001C0005A90: lea     rax, [rbx+rbx*4]
 * 00000001C0005A94: and     edx, 7FFh
 * 00000001C0005A9A: lea     r10, [rdx+rax*4]
 * 00000001C0005A9E: mov     edx, r11d
 * 00000001C0005AA1: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0005AA8: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0005AAD: bt      eax, edx
 * 00000001C0005AB0: jb      loc_1C000B77A
 * 00000001C0005AB6: and     [rsp+48h+var_10], 0
 * 00000001C0005ABC: lea     rax, [rsp+48h+arg_28]
 * 00000001C0005AC1: mov     [rsp+48h+var_18], 8
 * 00000001C0005ACA: lea     r9, WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids
 * 00000001C0005AD1: mov     [rsp+48h+var_20], rax
 * 00000001C0005AD6: mov     r8d, esi
 * 00000001C0005AD9: mov     edx, 2
 * 00000001C0005ADE: mov     word ptr [rsp+48h+var_28], di
 * 00000001C0005AE3: mov     rcx, rbp
 * 00000001C0005AE6: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005AEC: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0005AF1: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0005AF6: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0005AFB: add     rsp, 40h
 * 00000001C0005AFF: pop     rdi
 * 00000001C0005B00: retn
 * 00000001C000B77A: lea     rcx, [rbx+rbx*4]
 * 00000001C000B77E: add     rcx, rcx
 * 00000001C000B781: cmp     byte ptr [r11+rcx*8+29h], 2
 * 00000001C000B787: jb      loc_1C0005AB6
 * 00000001C000B78D: and     [rsp+48h+var_18], 0
 * 00000001C000B793: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000B798: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+30h
 * 00000001C000B79F: lea     r8, WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids
 * 00000001C000B7A6: mov     rcx, [r11+rcx*8+18h]
 * 00000001C000B7AB: mov     [rsp+48h+var_20], 8
 * 00000001C000B7B4: mov     [rsp+48h+var_28], rdx
 * 00000001C000B7B9: mov     edx, 2Bh ; '+'
 * 00000001C000B7BE: movzx   r9d, di
 * 00000001C000B7C2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000B7C8: nop
 * 00000001C000B7C9: jmp     loc_1C0005AB6
 */
