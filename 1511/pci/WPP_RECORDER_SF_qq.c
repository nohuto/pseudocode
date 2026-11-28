/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1C0005798
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C0035190 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qq @ 0x1C0005798
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005798
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005798: mov     [rsp+arg_0], rbx
 * 00000001C000579D: mov     [rsp+arg_8], rsi
 * 00000001C00057A2: push    rdi
 * 00000001C00057A3: sub     rsp, 50h
 * 00000001C00057A7: mov     rdi, rcx
 * 00000001C00057AA: movzx   ebx, r9w
 * 00000001C00057AE: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00057B5: mov     esi, 8
 * 00000001C00057BA: mov     eax, [rcx+2Ch]
 * 00000001C00057BD: test    al, 2
 * 00000001C00057BF: jnz     loc_1C000BC26
 * 00000001C00057C5: and     [rsp+58h+var_10], 0
 * 00000001C00057CB: lea     rax, [rsp+58h+arg_30]
 * 00000001C00057D3: mov     [rsp+58h+var_18], rsi
 * 00000001C00057D8: lea     r9, WPP_4fb9f86b3098a87b8589bd93ec0ded3a_Traceguids
 * 00000001C00057DF: mov     [rsp+58h+var_20], rax
 * 00000001C00057E4: mov     edx, 4
 * 00000001C00057E9: lea     rax, [rsp+58h+arg_28]
 * 00000001C00057F1: mov     [rsp+58h+var_28], rsi
 * 00000001C00057F6: mov     [rsp+58h+var_30], rax
 * 00000001C00057FB: mov     rcx, rdi
 * 00000001C00057FE: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C0005803: lea     r8d, [rdx-2]
 * 00000001C0005807: call    cs:__imp_WppAutoLogTrace
 * 00000001C000580D: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0005812: mov     rsi, [rsp+58h+arg_8]
 * 00000001C0005817: add     rsp, 50h
 * 00000001C000581B: pop     rdi
 * 00000001C000581C: retn
 * 00000001C000BC26: cmp     byte ptr [rcx+29h], 4
 * 00000001C000BC2A: jb      loc_1C00057C5
 * 00000001C000BC30: and     [rsp+58h+var_18], 0
 * 00000001C000BC36: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000BC3E: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000BC45: lea     r8, WPP_4fb9f86b3098a87b8589bd93ec0ded3a_Traceguids
 * 00000001C000BC4C: mov     rcx, [rcx+18h]
 * 00000001C000BC50: mov     [rsp+58h+var_20], rsi
 * 00000001C000BC55: mov     [rsp+58h+var_28], rdx
 * 00000001C000BC5A: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000BC62: mov     [rsp+58h+var_30], rsi
 * 00000001C000BC67: mov     [rsp+58h+var_38], rdx
 * 00000001C000BC6C: mov     edx, 2Bh ; '+'
 * 00000001C000BC71: movzx   r9d, bx
 * 00000001C000BC75: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000BC7B: nop
 * 00000001C000BC7C: jmp     loc_1C00057C5
 */
