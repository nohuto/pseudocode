/*
 * XREFs of WPP_RECORDER_SF_qL @ 0x1C0004C40
 * Callers:
 *     PciDevice_SetPower @ 0x1C0011AA0 (PciDevice_SetPower.c)
 *     PciDevice_Start @ 0x1C0030B90 (PciDevice_Start.c)
 *     PciCancelStateTransition @ 0x1C0034820 (PciCancelStateTransition.c)
 *     PciBeginStateTransition @ 0x1C00348C0 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x1C0034A1C (PciCommitStateTransition.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qL @ 0x1C0004C40
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004C40
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004C40: mov     [rsp+arg_0], rbx
 * 00000001C0004C45: mov     [rsp+arg_8], rbp
 * 00000001C0004C4A: mov     [rsp+arg_10], rsi
 * 00000001C0004C4F: mov     [rsp+arg_18], rdi
 * 00000001C0004C54: push    r15
 * 00000001C0004C56: sub     rsp, 50h
 * 00000001C0004C5A: mov     ebx, r8d
 * 00000001C0004C5D: mov     r15, rcx
 * 00000001C0004C60: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004C67: movzx   ebp, r9w
 * 00000001C0004C6B: mov     edi, r8d
 * 00000001C0004C6E: movzx   esi, dl
 * 00000001C0004C71: shr     rdi, 10h
 * 00000001C0004C75: lea     r11d, [rbx-1]
 * 00000001C0004C79: mov     r8d, r11d
 * 00000001C0004C7C: and     r11d, 1Fh
 * 00000001C0004C80: shr     r8, 5
 * 00000001C0004C84: and     r8d, 7FFh
 * 00000001C0004C8B: lea     rax, [rdi+rdi*4]
 * 00000001C0004C8F: lea     r10, [r8+rax*4]
 * 00000001C0004C93: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0004C98: bt      eax, r11d
 * 00000001C0004C9C: jb      loc_1C000B676
 * 00000001C0004CA2: mov     r9, [rsp+58h+arg_20]
 * 00000001C0004CAA: lea     rax, [rsp+58h+arg_30]
 * 00000001C0004CB2: mov     [rsp+58h+var_10], 0
 * 00000001C0004CBB: mov     r8d, ebx
 * 00000001C0004CBE: mov     [rsp+58h+var_18], 4
 * 00000001C0004CC7: mov     rcx, r15
 * 00000001C0004CCA: mov     [rsp+58h+var_20], rax
 * 00000001C0004CCF: lea     rax, [rsp+58h+arg_28]
 * 00000001C0004CD7: mov     [rsp+58h+var_28], 8
 * 00000001C0004CE0: mov     [rsp+58h+var_30], rax
 * 00000001C0004CE5: movzx   edx, sil
 * 00000001C0004CE9: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0004CEE: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004CF4: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0004CF9: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0004CFE: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0004D03: mov     rdi, [rsp+58h+arg_18]
 * 00000001C0004D08: add     rsp, 50h
 * 00000001C0004D0C: pop     r15
 * 00000001C0004D0E: retn
 * 00000001C000B676: lea     rax, [rdi+rdi*4]
 * 00000001C000B67A: shl     rax, 4
 * 00000001C000B67E: add     rcx, rax
 * 00000001C000B681: cmp     [rcx+29h], sil
 * 00000001C000B685: jb      loc_1C0004CA2
 * 00000001C000B68B: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000B692: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000B69A: mov     r8, [rsp+58h+arg_20]
 * 00000001C000B6A2: mov     rcx, [rcx+18h]
 * 00000001C000B6A6: mov     [rsp+58h+var_18], 0
 * 00000001C000B6AF: mov     [rsp+58h+var_20], 4
 * 00000001C000B6B8: mov     [rsp+58h+var_28], rdx
 * 00000001C000B6BD: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000B6C5: mov     [rsp+58h+var_30], 8
 * 00000001C000B6CE: mov     [rsp+58h+var_38], rdx
 * 00000001C000B6D3: mov     edx, 2Bh ; '+'
 * 00000001C000B6D8: movzx   r9d, bp
 * 00000001C000B6DC: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000B6E2: nop
 * 00000001C000B6E3: jmp     loc_1C0004CA2
 */
