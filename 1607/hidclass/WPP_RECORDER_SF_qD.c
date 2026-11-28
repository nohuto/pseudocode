/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x1C000619C
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C00060DC (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0014050 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00079D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x1C000619C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000619C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000619C: mov     [rsp+arg_0], rbx
 * 00000001C00061A1: push    rdi
 * 00000001C00061A2: sub     rsp, 50h
 * 00000001C00061A6: mov     rdi, rcx
 * 00000001C00061A9: movzx   ebx, r9w
 * 00000001C00061AD: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00061B4: test    dword ptr [rcx+2Ch], 100h
 * 00000001C00061BB: jnz     loc_1C000B442
 * 00000001C00061C1: and     [rsp+58h+var_10], 0
 * 00000001C00061C7: lea     rax, [rsp+58h+arg_30]
 * 00000001C00061CF: mov     [rsp+58h+var_18], 4
 * 00000001C00061D8: lea     r9, WPP_8a5dddebd33c333acce575badb46a477_Traceguids
 * 00000001C00061DF: mov     [rsp+58h+var_20], rax
 * 00000001C00061E4: mov     edx, 4
 * 00000001C00061E9: lea     rax, [rsp+58h+arg_28]
 * 00000001C00061F1: mov     [rsp+58h+var_28], 8
 * 00000001C00061FA: mov     [rsp+58h+var_30], rax
 * 00000001C00061FF: mov     rcx, rdi
 * 00000001C0006202: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C0006207: lea     r8d, [rdx+5]
 * 00000001C000620B: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006211: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0006216: add     rsp, 50h
 * 00000001C000621A: pop     rdi
 * 00000001C000621B: retn
 * 00000001C000B442: cmp     byte ptr [rcx+29h], 4
 * 00000001C000B446: jb      loc_1C00061C1
 * 00000001C000B44C: and     [rsp+58h+var_18], 0
 * 00000001C000B452: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000B45A: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000B461: lea     r8, WPP_8a5dddebd33c333acce575badb46a477_Traceguids
 * 00000001C000B468: mov     rcx, [rcx+18h]
 * 00000001C000B46C: mov     [rsp+58h+var_20], 4
 * 00000001C000B475: mov     [rsp+58h+var_28], rdx
 * 00000001C000B47A: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000B482: mov     [rsp+58h+var_30], 8
 * 00000001C000B48B: mov     [rsp+58h+var_38], rdx
 * 00000001C000B490: mov     edx, 2Bh ; '+'
 * 00000001C000B495: movzx   r9d, bx
 * 00000001C000B499: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000B49F: nop
 * 00000001C000B4A0: jmp     loc_1C00061C1
 */
