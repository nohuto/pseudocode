/*
 * XREFs of WPP_RECORDER_SF_qLDDLlll @ 0x1C000800C
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0002D80 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002F30 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDDLlll @ 0x1C000800C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000800C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000800C: mov     rax, rsp
 * 00000001C000800F: mov     [rax+8], rbx
 * 00000001C0008013: mov     [rax+10h], rsi
 * 00000001C0008017: mov     [rax+18h], rdi
 * 00000001C000801B: mov     [rax+20h], r14
 * 00000001C000801F: push    rbp
 * 00000001C0008020: lea     rbp, [rax-17h]
 * 00000001C0008024: sub     rsp, 0B0h
 * 00000001C000802B: mov     rsi, rcx
 * 00000001C000802E: movzx   edi, r9w
 * 00000001C0008032: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0008039: mov     bl, dl
 * 00000001C000803B: mov     r14d, 4
 * 00000001C0008041: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0008048: jnz     loc_1C000D5DA
 * 00000001C000804E: and     qword ptr [rsp+0B0h+var_8], 0
 * 00000001C0008057: lea     rax, [rbp+0Fh+arg_60]
 * 00000001C000805B: mov     [rsp+0B0h+var_10], r14
 * 00000001C0008063: lea     r9, WPP_139f70878aa432e4d694bd04ed574942_Traceguids
 * 00000001C000806A: mov     [rsp+0B0h+var_18], rax
 * 00000001C0008072: mov     r8d, 9
 * 00000001C0008078: mov     [rsp+0B0h+var_20], r14
 * 00000001C0008080: lea     rax, [rbp+0Fh+arg_58]
 * 00000001C0008084: mov     [rsp+0B0h+var_28], rax
 * 00000001C000808C: mov     rcx, rsi
 * 00000001C000808F: mov     [rsp+0B0h+var_30], r14
 * 00000001C0008097: lea     rax, [rbp+0Fh+arg_50]
 * 00000001C000809B: mov     [rsp+0B0h+var_38], rax
 * 00000001C00080A0: lea     rax, [rbp+0Fh+arg_48]
 * 00000001C00080A4: mov     [rsp+0B0h+var_40], r14
 * 00000001C00080A9: mov     [rsp+0B0h+var_48], rax
 * 00000001C00080AE: lea     rax, [rbp+0Fh+arg_40]
 * 00000001C00080B2: mov     [rsp+0B0h+var_50], r14
 * 00000001C00080B7: mov     [rsp+0B0h+var_58], rax
 * 00000001C00080BC: lea     rax, [rbp+0Fh+arg_38]
 * 00000001C00080C0: mov     [rsp+0B0h+var_60], r14
 * 00000001C00080C5: mov     [rsp+0B0h+var_68], rax
 * 00000001C00080CA: lea     rax, [rbp+0Fh+arg_30]
 * 00000001C00080CE: mov     [rsp+0B0h+var_70], r14
 * 00000001C00080D3: mov     [rsp+0B0h+var_78], rax
 * 00000001C00080D8: lea     rax, [rbp+0Fh+arg_28]
 * 00000001C00080DC: mov     [rsp+0B0h+var_80], 8
 * 00000001C00080E5: mov     [rsp+0B0h+var_88], rax
 * 00000001C00080EA: movzx   edx, bl
 * 00000001C00080ED: mov     word ptr [rsp+0B0h+var_90], di
 * 00000001C00080F2: call    cs:__imp_WppAutoLogTrace
 * 00000001C00080F8: lea     r11, [rsp+0B0h+var_s0]
 * 00000001C0008100: mov     rbx, [r11+10h]
 * 00000001C0008104: mov     rsi, [r11+18h]
 * 00000001C0008108: mov     rdi, [r11+20h]
 * 00000001C000810C: mov     r14, [r11+28h]
 * 00000001C0008110: mov     rsp, r11
 * 00000001C0008113: pop     rbp
 * 00000001C0008114: retn
 * 00000001C000D5DA: cmp     [rcx+29h], bl
 * 00000001C000D5DD: jb      loc_1C000804E
 * 00000001C000D5E3: and     [rsp+0B0h+var_10], 0
 * 00000001C000D5EC: lea     rdx, [rbp+0Fh+arg_60]
 * 00000001C000D5F0: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000D5F7: lea     r8, WPP_139f70878aa432e4d694bd04ed574942_Traceguids
 * 00000001C000D5FE: mov     rcx, [rcx+18h]
 * 00000001C000D602: mov     [rsp+0B0h+var_18], r14
 * 00000001C000D60A: mov     [rsp+0B0h+var_20], rdx
 * 00000001C000D612: lea     rdx, [rbp+0Fh+arg_58]
 * 00000001C000D616: mov     [rsp+0B0h+var_28], r14
 * 00000001C000D61E: mov     [rsp+0B0h+var_30], rdx
 * 00000001C000D626: lea     rdx, [rbp+0Fh+arg_50]
 * 00000001C000D62A: mov     [rsp+0B0h+var_38], r14
 * 00000001C000D62F: mov     [rsp+0B0h+var_40], rdx
 * 00000001C000D634: lea     rdx, [rbp+0Fh+arg_48]
 * 00000001C000D638: mov     [rsp+0B0h+var_48], r14
 * 00000001C000D63D: mov     [rsp+0B0h+var_50], rdx
 * 00000001C000D642: lea     rdx, [rbp+0Fh+arg_40]
 * 00000001C000D646: mov     [rsp+0B0h+var_58], r14
 * 00000001C000D64B: mov     [rsp+0B0h+var_60], rdx
 * 00000001C000D650: lea     rdx, [rbp+0Fh+arg_38]
 * 00000001C000D654: mov     [rsp+0B0h+var_68], r14
 * 00000001C000D659: mov     [rsp+0B0h+var_70], rdx
 * 00000001C000D65E: lea     rdx, [rbp+0Fh+arg_30]
 * 00000001C000D662: mov     [rsp+0B0h+var_78], r14
 * 00000001C000D667: mov     [rsp+0B0h+var_80], rdx
 * 00000001C000D66C: lea     rdx, [rbp+0Fh+arg_28]
 * 00000001C000D670: mov     [rsp+0B0h+var_88], 8
 * 00000001C000D679: mov     [rsp+0B0h+var_90], rdx
 * 00000001C000D67E: mov     edx, 2Bh ; '+'
 * 00000001C000D683: movzx   r9d, di
 * 00000001C000D687: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D68D: nop
 * 00000001C000D68E: jmp     loc_1C000804E
 */
