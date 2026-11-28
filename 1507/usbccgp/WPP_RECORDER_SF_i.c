/*
 * XREFs of WPP_RECORDER_SF_i @ 0x1C0005CAC
 * Callers:
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00086C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_i @ 0x1C0005CAC
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005CAC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005CAC: mov     [rsp+arg_0], rbx
 * 00000001C0005CB1: mov     [rsp+arg_8], rbp
 * 00000001C0005CB6: mov     [rsp+arg_10], rsi
 * 00000001C0005CBB: push    rdi
 * 00000001C0005CBC: sub     rsp, 40h
 * 00000001C0005CC0: mov     esi, r8d
 * 00000001C0005CC3: movzx   edi, r9w
 * 00000001C0005CC7: mov     ebx, r8d
 * 00000001C0005CCA: mov     rbp, rcx
 * 00000001C0005CCD: shr     rbx, 10h
 * 00000001C0005CD1: lea     r11d, [rsi-1]
 * 00000001C0005CD5: mov     edx, r11d
 * 00000001C0005CD8: and     r11d, 1Fh
 * 00000001C0005CDC: shr     rdx, 5
 * 00000001C0005CE0: lea     rax, [rbx+rbx*4]
 * 00000001C0005CE4: and     edx, 7FFh
 * 00000001C0005CEA: lea     r10, [rdx+rax*4]
 * 00000001C0005CEE: mov     edx, r11d
 * 00000001C0005CF1: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0005CF8: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0005CFD: bt      eax, edx
 * 00000001C0005D00: jb      loc_1C000AE66
 * 00000001C0005D06: and     [rsp+48h+var_10], 0
 * 00000001C0005D0C: lea     rax, [rsp+48h+arg_28]
 * 00000001C0005D11: mov     [rsp+48h+var_18], 8
 * 00000001C0005D1A: lea     r9, WPP_7c815afcbbb12acde7a51a5d74ba2173_Traceguids
 * 00000001C0005D21: mov     [rsp+48h+var_20], rax
 * 00000001C0005D26: mov     r8d, esi
 * 00000001C0005D29: mov     edx, 2
 * 00000001C0005D2E: mov     word ptr [rsp+48h+var_28], di
 * 00000001C0005D33: mov     rcx, rbp
 * 00000001C0005D36: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005D3C: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0005D41: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0005D46: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0005D4B: add     rsp, 40h
 * 00000001C0005D4F: pop     rdi
 * 00000001C0005D50: retn
 * 00000001C000AE66: lea     rcx, [rbx+rbx*4]
 * 00000001C000AE6A: add     rcx, rcx
 * 00000001C000AE6D: cmp     byte ptr [r11+rcx*8+29h], 2
 * 00000001C000AE73: jb      loc_1C0005D06
 * 00000001C000AE79: and     [rsp+48h+var_18], 0
 * 00000001C000AE7F: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000AE84: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+20h
 * 00000001C000AE8B: lea     r8, WPP_7c815afcbbb12acde7a51a5d74ba2173_Traceguids
 * 00000001C000AE92: mov     rcx, [r11+rcx*8+18h]
 * 00000001C000AE97: mov     [rsp+48h+var_20], 8
 * 00000001C000AEA0: mov     [rsp+48h+var_28], rdx
 * 00000001C000AEA5: mov     edx, 2Bh ; '+'
 * 00000001C000AEAA: movzx   r9d, di
 * 00000001C000AEAE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000AEB4: nop
 * 00000001C000AEB5: jmp     loc_1C0005D06
 */
