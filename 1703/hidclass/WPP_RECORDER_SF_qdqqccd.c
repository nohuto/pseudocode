/*
 * XREFs of WPP_RECORDER_SF_qdqqccd @ 0x1C0010A54
 * Callers:
 *     HidpPdoPower @ 0x1C0004040 (HidpPdoPower.c)
 *     HidpPdoPnp @ 0x1C0026130 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqccd @ 0x1C0010A54
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010A54
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010A54: mov     rax, rsp
 * 00000001C0010A57: mov     [rax+8], rbx
 * 00000001C0010A5B: mov     [rax+10h], rsi
 * 00000001C0010A5F: mov     [rax+18h], rdi
 * 00000001C0010A63: mov     [rax+20h], r12
 * 00000001C0010A67: push    rbp
 * 00000001C0010A68: push    r14
 * 00000001C0010A6A: push    r15
 * 00000001C0010A6C: lea     rbp, [rax-1Fh]
 * 00000001C0010A70: sub     rsp, 0A0h
 * 00000001C0010A77: mov     r14d, 4
 * 00000001C0010A7D: mov     ebx, r8d
 * 00000001C0010A80: mov     r11d, r8d
 * 00000001C0010A83: mov     rsi, rcx
 * 00000001C0010A86: shr     r11, 10h
 * 00000001C0010A8A: movzx   edi, r9w
 * 00000001C0010A8E: lea     r10d, [rbx-1]
 * 00000001C0010A92: mov     edx, r10d
 * 00000001C0010A95: lea     r12d, [r14-3]
 * 00000001C0010A99: shr     rdx, 5
 * 00000001C0010A9D: lea     rax, [r11+r11*4]
 * 00000001C0010AA1: and     r10d, 1Fh
 * 00000001C0010AA5: lea     r15d, [r14+4]
 * 00000001C0010AA9: and     edx, 7FFh
 * 00000001C0010AAF: mov     ecx, r10d
 * 00000001C0010AB2: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0010AB9: lea     r9, [rdx+rax*4]
 * 00000001C0010ABD: mov     eax, [r10+r9*4+2Ch]
 * 00000001C0010AC2: bt      eax, ecx
 * 00000001C0010AC5: jnb     loc_1C0010B6C
 * 00000001C0010ACB: lea     rcx, [r11+r11*4]
 * 00000001C0010ACF: add     rcx, rcx
 * 00000001C0010AD2: cmp     [r10+rcx*8+29h], r14b
 * 00000001C0010AD7: jb      loc_1C0010B6C
 * 00000001C0010ADD: and     [rsp+0B0h+var_20], 0
 * 00000001C0010AE6: lea     rdx, [rbp+17h+arg_58]
 * 00000001C0010AEA: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0010AF1: mov     r8, [rbp+17h+arg_20]
 * 00000001C0010AF5: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0010AFA: mov     [rsp+0B0h+var_28], r14
 * 00000001C0010B02: mov     [rsp+0B0h+var_30], rdx
 * 00000001C0010B0A: lea     rdx, [rbp+17h+arg_50]
 * 00000001C0010B0E: mov     [rsp+0B0h+var_38], r12
 * 00000001C0010B13: mov     [rsp+0B0h+var_40], rdx
 * 00000001C0010B18: lea     rdx, [rbp+17h+arg_48]
 * 00000001C0010B1C: mov     [rsp+0B0h+var_48], r12
 * 00000001C0010B21: mov     [rsp+0B0h+var_50], rdx
 * 00000001C0010B26: lea     rdx, [rbp+17h+arg_40]
 * 00000001C0010B2A: mov     [rsp+0B0h+var_58], r15
 * 00000001C0010B2F: mov     [rsp+0B0h+var_60], rdx
 * 00000001C0010B34: lea     rdx, [rbp+17h+arg_38]
 * 00000001C0010B38: mov     [rsp+0B0h+var_68], r15
 * 00000001C0010B3D: mov     [rsp+0B0h+var_70], rdx
 * 00000001C0010B42: lea     rdx, [rbp+17h+arg_30]
 * 00000001C0010B46: mov     [rsp+0B0h+var_78], r14
 * 00000001C0010B4B: mov     [rsp+0B0h+var_80], rdx
 * 00000001C0010B50: lea     rdx, [rbp+17h+arg_28]
 * 00000001C0010B54: mov     [rsp+0B0h+var_88], r15
 * 00000001C0010B59: mov     [rsp+0B0h+var_90], rdx
 * 00000001C0010B5E: lea     edx, [r14+27h]
 * 00000001C0010B62: movzx   r9d, di
 * 00000001C0010B66: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010B6C: and     qword ptr [rsp+0B0h+var_18], 0
 * 00000001C0010B75: lea     rax, [rbp+17h+arg_58]
 * 00000001C0010B79: mov     r9, [rbp+17h+arg_20]
 * 00000001C0010B7D: mov     r8d, ebx
 * 00000001C0010B80: mov     [rsp+0B0h+var_20], r14
 * 00000001C0010B88: mov     edx, r14d
 * 00000001C0010B8B: mov     [rsp+0B0h+var_28], rax
 * 00000001C0010B93: mov     rcx, rsi
 * 00000001C0010B96: mov     [rsp+0B0h+var_30], r12
 * 00000001C0010B9E: lea     rax, [rbp+17h+arg_50]
 * 00000001C0010BA2: mov     [rsp+0B0h+var_38], rax
 * 00000001C0010BA7: lea     rax, [rbp+17h+arg_48]
 * 00000001C0010BAB: mov     [rsp+0B0h+var_40], r12
 * 00000001C0010BB0: mov     [rsp+0B0h+var_48], rax
 * 00000001C0010BB5: lea     rax, [rbp+17h+arg_40]
 * 00000001C0010BB9: mov     [rsp+0B0h+var_50], r15
 * 00000001C0010BBE: mov     [rsp+0B0h+var_58], rax
 * 00000001C0010BC3: lea     rax, [rbp+17h+arg_38]
 * 00000001C0010BC7: mov     [rsp+0B0h+var_60], r15
 * 00000001C0010BCC: mov     [rsp+0B0h+var_68], rax
 * 00000001C0010BD1: lea     rax, [rbp+17h+arg_30]
 * 00000001C0010BD5: mov     [rsp+0B0h+var_70], r14
 * 00000001C0010BDA: mov     [rsp+0B0h+var_78], rax
 * 00000001C0010BDF: lea     rax, [rbp+17h+arg_28]
 * 00000001C0010BE3: mov     [rsp+0B0h+var_80], r15
 * 00000001C0010BE8: mov     [rsp+0B0h+var_88], rax
 * 00000001C0010BED: mov     word ptr [rsp+0B0h+var_90], di
 * 00000001C0010BF2: call    cs:__imp_WppAutoLogTrace
 * 00000001C0010BF8: lea     r11, [rsp+0B0h+var_10]
 * 00000001C0010C00: mov     rbx, [r11+20h]
 * 00000001C0010C04: mov     rsi, [r11+28h]
 * 00000001C0010C08: mov     rdi, [r11+30h]
 * 00000001C0010C0C: mov     r12, [r11+38h]
 * 00000001C0010C10: mov     rsp, r11
 * 00000001C0010C13: pop     r15
 * 00000001C0010C15: pop     r14
 * 00000001C0010C17: pop     rbp
 * 00000001C0010C18: retn
 */
