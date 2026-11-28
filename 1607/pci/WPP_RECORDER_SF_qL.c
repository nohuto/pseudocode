/*
 * XREFs of WPP_RECORDER_SF_qL @ 0x1C0006020
 * Callers:
 *     PciDevice_SetPower @ 0x1C0011CC0 (PciDevice_SetPower.c)
 *     PciBeginStateTransition @ 0x1C002FDB0 (PciBeginStateTransition.c)
 *     PciDevice_Start @ 0x1C002FE90 (PciDevice_Start.c)
 *     PciCancelStateTransition @ 0x1C00375F4 (PciCancelStateTransition.c)
 *     PciCommitStateTransition @ 0x1C0038424 (PciCommitStateTransition.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qL @ 0x1C0006020
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006020
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006020: mov     [rsp+arg_0], rbx
 * 00000001C0006025: mov     [rsp+arg_8], rbp
 * 00000001C000602A: mov     [rsp+arg_10], rsi
 * 00000001C000602F: mov     [rsp+arg_18], rdi
 * 00000001C0006034: push    r15
 * 00000001C0006036: sub     rsp, 50h
 * 00000001C000603A: mov     ebx, r8d
 * 00000001C000603D: mov     r15, rcx
 * 00000001C0006040: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006047: movzx   ebp, r9w
 * 00000001C000604B: mov     edi, r8d
 * 00000001C000604E: movzx   esi, dl
 * 00000001C0006051: shr     rdi, 10h
 * 00000001C0006055: lea     r11d, [rbx-1]
 * 00000001C0006059: mov     r8d, r11d
 * 00000001C000605C: and     r11d, 1Fh
 * 00000001C0006060: shr     r8, 5
 * 00000001C0006064: and     r8d, 7FFh
 * 00000001C000606B: lea     rax, [rdi+rdi*4]
 * 00000001C000606F: lea     r10, [r8+rax*4]
 * 00000001C0006073: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006078: bt      eax, r11d
 * 00000001C000607C: jb      loc_1C000BEBA
 * 00000001C0006082: mov     r9, [rsp+58h+arg_20]
 * 00000001C000608A: lea     rax, [rsp+58h+arg_30]
 * 00000001C0006092: mov     [rsp+58h+var_10], 0
 * 00000001C000609B: mov     r8d, ebx
 * 00000001C000609E: mov     [rsp+58h+var_18], 4
 * 00000001C00060A7: mov     rcx, r15
 * 00000001C00060AA: mov     [rsp+58h+var_20], rax
 * 00000001C00060AF: lea     rax, [rsp+58h+arg_28]
 * 00000001C00060B7: mov     [rsp+58h+var_28], 8
 * 00000001C00060C0: mov     [rsp+58h+var_30], rax
 * 00000001C00060C5: movzx   edx, sil
 * 00000001C00060C9: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C00060CE: call    cs:__imp_WppAutoLogTrace
 * 00000001C00060D4: mov     rbx, [rsp+58h+arg_0]
 * 00000001C00060D9: mov     rbp, [rsp+58h+arg_8]
 * 00000001C00060DE: mov     rsi, [rsp+58h+arg_10]
 * 00000001C00060E3: mov     rdi, [rsp+58h+arg_18]
 * 00000001C00060E8: add     rsp, 50h
 * 00000001C00060EC: pop     r15
 * 00000001C00060EE: retn
 * 00000001C000BEBA: lea     rax, [rdi+rdi*4]
 * 00000001C000BEBE: shl     rax, 4
 * 00000001C000BEC2: add     rcx, rax
 * 00000001C000BEC5: cmp     [rcx+29h], sil
 * 00000001C000BEC9: jb      loc_1C0006082
 * 00000001C000BECF: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000BED6: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000BEDE: mov     r8, [rsp+58h+arg_20]
 * 00000001C000BEE6: mov     rcx, [rcx+18h]
 * 00000001C000BEEA: mov     [rsp+58h+var_18], 0
 * 00000001C000BEF3: mov     [rsp+58h+var_20], 4
 * 00000001C000BEFC: mov     [rsp+58h+var_28], rdx
 * 00000001C000BF01: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000BF09: mov     [rsp+58h+var_30], 8
 * 00000001C000BF12: mov     [rsp+58h+var_38], rdx
 * 00000001C000BF17: mov     edx, 2Bh ; '+'
 * 00000001C000BF1C: movzx   r9d, bp
 * 00000001C000BF20: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000BF26: nop
 * 00000001C000BF27: jmp     loc_1C0006082
 */
