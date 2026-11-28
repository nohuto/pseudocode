/*
 * XREFs of WPP_RECORDER_SF_qL @ 0x1C00059A0
 * Callers:
 *     PciDevice_SetPower @ 0x1C0013570 (PciDevice_SetPower.c)
 *     PciDevice_Start @ 0x1C0032D30 (PciDevice_Start.c)
 *     PciBeginStateTransition @ 0x1C00333A0 (PciBeginStateTransition.c)
 *     PciCancelStateTransition @ 0x1C0039248 (PciCancelStateTransition.c)
 *     PciCommitStateTransition @ 0x1C003A09C (PciCommitStateTransition.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qL @ 0x1C00059A0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00059A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00059A0: mov     [rsp+arg_0], rbx
 * 00000001C00059A5: mov     [rsp+arg_8], rbp
 * 00000001C00059AA: mov     [rsp+arg_10], rsi
 * 00000001C00059AF: mov     [rsp+arg_18], rdi
 * 00000001C00059B4: push    r15
 * 00000001C00059B6: sub     rsp, 50h
 * 00000001C00059BA: mov     ebx, r8d
 * 00000001C00059BD: mov     r15, rcx
 * 00000001C00059C0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00059C7: movzx   ebp, r9w
 * 00000001C00059CB: mov     edi, r8d
 * 00000001C00059CE: movzx   esi, dl
 * 00000001C00059D1: shr     rdi, 10h
 * 00000001C00059D5: lea     r11d, [rbx-1]
 * 00000001C00059D9: mov     r8d, r11d
 * 00000001C00059DC: and     r11d, 1Fh
 * 00000001C00059E0: shr     r8, 5
 * 00000001C00059E4: and     r8d, 7FFh
 * 00000001C00059EB: lea     rax, [rdi+rdi*4]
 * 00000001C00059EF: lea     r10, [r8+rax*4]
 * 00000001C00059F3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00059F8: bt      eax, r11d
 * 00000001C00059FC: jb      loc_1C000D2BE
 * 00000001C0005A02: mov     r9, [rsp+58h+arg_20]
 * 00000001C0005A0A: lea     rax, [rsp+58h+arg_30]
 * 00000001C0005A12: mov     [rsp+58h+var_10], 0
 * 00000001C0005A1B: mov     r8d, ebx
 * 00000001C0005A1E: mov     [rsp+58h+var_18], 4
 * 00000001C0005A27: mov     rcx, r15
 * 00000001C0005A2A: mov     [rsp+58h+var_20], rax
 * 00000001C0005A2F: lea     rax, [rsp+58h+arg_28]
 * 00000001C0005A37: mov     [rsp+58h+var_28], 8
 * 00000001C0005A40: mov     [rsp+58h+var_30], rax
 * 00000001C0005A45: movzx   edx, sil
 * 00000001C0005A49: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0005A4E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005A54: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0005A59: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0005A5E: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0005A63: mov     rdi, [rsp+58h+arg_18]
 * 00000001C0005A68: add     rsp, 50h
 * 00000001C0005A6C: pop     r15
 * 00000001C0005A6E: retn
 * 00000001C000D2BE: lea     rax, [rdi+rdi*4]
 * 00000001C000D2C2: shl     rax, 4
 * 00000001C000D2C6: add     rcx, rax
 * 00000001C000D2C9: cmp     [rcx+29h], sil
 * 00000001C000D2CD: jb      loc_1C0005A02
 * 00000001C000D2D3: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000D2DA: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000D2E2: mov     r8, [rsp+58h+arg_20]
 * 00000001C000D2EA: mov     rcx, [rcx+18h]
 * 00000001C000D2EE: mov     [rsp+58h+var_18], 0
 * 00000001C000D2F7: mov     [rsp+58h+var_20], 4
 * 00000001C000D300: mov     [rsp+58h+var_28], rdx
 * 00000001C000D305: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000D30D: mov     [rsp+58h+var_30], 8
 * 00000001C000D316: mov     [rsp+58h+var_38], rdx
 * 00000001C000D31B: mov     edx, 2Bh ; '+'
 * 00000001C000D320: movzx   r9d, bp
 * 00000001C000D324: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D32A: nop
 * 00000001C000D32B: jmp     loc_1C0005A02
 */
