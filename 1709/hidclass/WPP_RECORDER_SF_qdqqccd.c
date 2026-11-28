/*
 * XREFs of WPP_RECORDER_SF_qdqqccd @ 0x1C0010A30
 * Callers:
 *     HidpPdoPower @ 0x1C0004080 (HidpPdoPower.c)
 *     HidpPdoPnp @ 0x1C0028190 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqccd @ 0x1C0010A30
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010A30
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010A30: mov     rax, rsp
 * 00000001C0010A33: mov     [rax+8], rbx
 * 00000001C0010A37: mov     [rax+10h], rsi
 * 00000001C0010A3B: mov     [rax+18h], rdi
 * 00000001C0010A3F: mov     [rax+20h], r12
 * 00000001C0010A43: push    rbp
 * 00000001C0010A44: push    r14
 * 00000001C0010A46: push    r15
 * 00000001C0010A48: lea     rbp, [rax-1Fh]
 * 00000001C0010A4C: sub     rsp, 0A0h
 * 00000001C0010A53: mov     r14d, 4
 * 00000001C0010A59: mov     ebx, r8d
 * 00000001C0010A5C: mov     r11d, r8d
 * 00000001C0010A5F: mov     rsi, rcx
 * 00000001C0010A62: shr     r11, 10h
 * 00000001C0010A66: movzx   edi, r9w
 * 00000001C0010A6A: lea     r10d, [rbx-1]
 * 00000001C0010A6E: mov     edx, r10d
 * 00000001C0010A71: lea     r12d, [r14-3]
 * 00000001C0010A75: shr     rdx, 5
 * 00000001C0010A79: lea     rax, [r11+r11*4]
 * 00000001C0010A7D: and     r10d, 1Fh
 * 00000001C0010A81: lea     r15d, [r14+4]
 * 00000001C0010A85: and     edx, 7FFh
 * 00000001C0010A8B: mov     ecx, r10d
 * 00000001C0010A8E: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0010A95: lea     r9, [rdx+rax*4]
 * 00000001C0010A99: mov     eax, [r10+r9*4+2Ch]
 * 00000001C0010A9E: bt      eax, ecx
 * 00000001C0010AA1: jnb     loc_1C0010B48
 * 00000001C0010AA7: lea     rcx, [r11+r11*4]
 * 00000001C0010AAB: add     rcx, rcx
 * 00000001C0010AAE: cmp     [r10+rcx*8+29h], r14b
 * 00000001C0010AB3: jb      loc_1C0010B48
 * 00000001C0010AB9: and     [rsp+0B0h+var_20], 0
 * 00000001C0010AC2: lea     rdx, [rbp+17h+arg_58]
 * 00000001C0010AC6: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0010ACD: mov     r8, [rbp+17h+arg_20]
 * 00000001C0010AD1: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0010AD6: mov     [rsp+0B0h+var_28], r14
 * 00000001C0010ADE: mov     [rsp+0B0h+var_30], rdx
 * 00000001C0010AE6: lea     rdx, [rbp+17h+arg_50]
 * 00000001C0010AEA: mov     [rsp+0B0h+var_38], r12
 * 00000001C0010AEF: mov     [rsp+0B0h+var_40], rdx
 * 00000001C0010AF4: lea     rdx, [rbp+17h+arg_48]
 * 00000001C0010AF8: mov     [rsp+0B0h+var_48], r12
 * 00000001C0010AFD: mov     [rsp+0B0h+var_50], rdx
 * 00000001C0010B02: lea     rdx, [rbp+17h+arg_40]
 * 00000001C0010B06: mov     [rsp+0B0h+var_58], r15
 * 00000001C0010B0B: mov     [rsp+0B0h+var_60], rdx
 * 00000001C0010B10: lea     rdx, [rbp+17h+arg_38]
 * 00000001C0010B14: mov     [rsp+0B0h+var_68], r15
 * 00000001C0010B19: mov     [rsp+0B0h+var_70], rdx
 * 00000001C0010B1E: lea     rdx, [rbp+17h+arg_30]
 * 00000001C0010B22: mov     [rsp+0B0h+var_78], r14
 * 00000001C0010B27: mov     [rsp+0B0h+var_80], rdx
 * 00000001C0010B2C: lea     rdx, [rbp+17h+arg_28]
 * 00000001C0010B30: mov     [rsp+0B0h+var_88], r15
 * 00000001C0010B35: mov     [rsp+0B0h+var_90], rdx
 * 00000001C0010B3A: lea     edx, [r14+27h]
 * 00000001C0010B3E: movzx   r9d, di
 * 00000001C0010B42: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010B48: and     qword ptr [rsp+0B0h+var_18], 0
 * 00000001C0010B51: lea     rax, [rbp+17h+arg_58]
 * 00000001C0010B55: mov     r9, [rbp+17h+arg_20]
 * 00000001C0010B59: mov     r8d, ebx
 * 00000001C0010B5C: mov     [rsp+0B0h+var_20], r14
 * 00000001C0010B64: mov     edx, r14d
 * 00000001C0010B67: mov     [rsp+0B0h+var_28], rax
 * 00000001C0010B6F: mov     rcx, rsi
 * 00000001C0010B72: mov     [rsp+0B0h+var_30], r12
 * 00000001C0010B7A: lea     rax, [rbp+17h+arg_50]
 * 00000001C0010B7E: mov     [rsp+0B0h+var_38], rax
 * 00000001C0010B83: lea     rax, [rbp+17h+arg_48]
 * 00000001C0010B87: mov     [rsp+0B0h+var_40], r12
 * 00000001C0010B8C: mov     [rsp+0B0h+var_48], rax
 * 00000001C0010B91: lea     rax, [rbp+17h+arg_40]
 * 00000001C0010B95: mov     [rsp+0B0h+var_50], r15
 * 00000001C0010B9A: mov     [rsp+0B0h+var_58], rax
 * 00000001C0010B9F: lea     rax, [rbp+17h+arg_38]
 * 00000001C0010BA3: mov     [rsp+0B0h+var_60], r15
 * 00000001C0010BA8: mov     [rsp+0B0h+var_68], rax
 * 00000001C0010BAD: lea     rax, [rbp+17h+arg_30]
 * 00000001C0010BB1: mov     [rsp+0B0h+var_70], r14
 * 00000001C0010BB6: mov     [rsp+0B0h+var_78], rax
 * 00000001C0010BBB: lea     rax, [rbp+17h+arg_28]
 * 00000001C0010BBF: mov     [rsp+0B0h+var_80], r15
 * 00000001C0010BC4: mov     [rsp+0B0h+var_88], rax
 * 00000001C0010BC9: mov     word ptr [rsp+0B0h+var_90], di
 * 00000001C0010BCE: call    cs:__imp_WppAutoLogTrace
 * 00000001C0010BD4: lea     r11, [rsp+0B0h+var_10]
 * 00000001C0010BDC: mov     rbx, [r11+20h]
 * 00000001C0010BE0: mov     rsi, [r11+28h]
 * 00000001C0010BE4: mov     rdi, [r11+30h]
 * 00000001C0010BE8: mov     r12, [r11+38h]
 * 00000001C0010BEC: mov     rsp, r11
 * 00000001C0010BEF: pop     r15
 * 00000001C0010BF1: pop     r14
 * 00000001C0010BF3: pop     rbp
 * 00000001C0010BF4: retn
 */
