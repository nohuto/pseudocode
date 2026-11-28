/*
 * XREFs of WPP_RECORDER_SF_qLDDLlll @ 0x1C0007E18
 * Callers:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002FC0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpSubmitInterruptRead @ 0x1C000730C (HidpSubmitInterruptRead.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007D3C (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDDLlll @ 0x1C0007E18
 * Reason: Hex-Rays returned no pseudocode for 0x1C0007E18
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0007E18: mov     rax, rsp
 * 00000001C0007E1B: mov     [rax+8], rbx
 * 00000001C0007E1F: mov     [rax+10h], rsi
 * 00000001C0007E23: mov     [rax+18h], rdi
 * 00000001C0007E27: mov     [rax+20h], r14
 * 00000001C0007E2B: push    rbp
 * 00000001C0007E2C: lea     rbp, [rax-17h]
 * 00000001C0007E30: sub     rsp, 0B0h
 * 00000001C0007E37: mov     rsi, rcx
 * 00000001C0007E3A: movzx   edi, r9w
 * 00000001C0007E3E: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0007E45: mov     bl, dl
 * 00000001C0007E47: mov     r14d, 4
 * 00000001C0007E4D: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0007E54: jnz     loc_1C000D706
 * 00000001C0007E5A: and     qword ptr [rsp+0B0h+var_8], 0
 * 00000001C0007E63: lea     rax, [rbp+0Fh+arg_60]
 * 00000001C0007E67: mov     [rsp+0B0h+var_10], r14
 * 00000001C0007E6F: lea     r9, WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids
 * 00000001C0007E76: mov     [rsp+0B0h+var_18], rax
 * 00000001C0007E7E: mov     r8d, 9
 * 00000001C0007E84: mov     [rsp+0B0h+var_20], r14
 * 00000001C0007E8C: lea     rax, [rbp+0Fh+arg_58]
 * 00000001C0007E90: mov     [rsp+0B0h+var_28], rax
 * 00000001C0007E98: mov     rcx, rsi
 * 00000001C0007E9B: mov     [rsp+0B0h+var_30], r14
 * 00000001C0007EA3: lea     rax, [rbp+0Fh+arg_50]
 * 00000001C0007EA7: mov     [rsp+0B0h+var_38], rax
 * 00000001C0007EAC: lea     rax, [rbp+0Fh+arg_48]
 * 00000001C0007EB0: mov     [rsp+0B0h+var_40], r14
 * 00000001C0007EB5: mov     [rsp+0B0h+var_48], rax
 * 00000001C0007EBA: lea     rax, [rbp+0Fh+arg_40]
 * 00000001C0007EBE: mov     [rsp+0B0h+var_50], r14
 * 00000001C0007EC3: mov     [rsp+0B0h+var_58], rax
 * 00000001C0007EC8: lea     rax, [rbp+0Fh+arg_38]
 * 00000001C0007ECC: mov     [rsp+0B0h+var_60], r14
 * 00000001C0007ED1: mov     [rsp+0B0h+var_68], rax
 * 00000001C0007ED6: lea     rax, [rbp+0Fh+arg_30]
 * 00000001C0007EDA: mov     [rsp+0B0h+var_70], r14
 * 00000001C0007EDF: mov     [rsp+0B0h+var_78], rax
 * 00000001C0007EE4: lea     rax, [rbp+0Fh+arg_28]
 * 00000001C0007EE8: mov     [rsp+0B0h+var_80], 8
 * 00000001C0007EF1: mov     [rsp+0B0h+var_88], rax
 * 00000001C0007EF6: movzx   edx, bl
 * 00000001C0007EF9: mov     word ptr [rsp+0B0h+var_90], di
 * 00000001C0007EFE: call    cs:__imp_WppAutoLogTrace
 * 00000001C0007F04: lea     r11, [rsp+0B0h+var_s0]
 * 00000001C0007F0C: mov     rbx, [r11+10h]
 * 00000001C0007F10: mov     rsi, [r11+18h]
 * 00000001C0007F14: mov     rdi, [r11+20h]
 * 00000001C0007F18: mov     r14, [r11+28h]
 * 00000001C0007F1C: mov     rsp, r11
 * 00000001C0007F1F: pop     rbp
 * 00000001C0007F20: retn
 * 00000001C000D706: cmp     [rcx+29h], bl
 * 00000001C000D709: jb      loc_1C0007E5A
 * 00000001C000D70F: and     [rsp+0B0h+var_10], 0
 * 00000001C000D718: lea     rdx, [rbp+0Fh+arg_60]
 * 00000001C000D71C: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000D723: lea     r8, WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids
 * 00000001C000D72A: mov     rcx, [rcx+18h]
 * 00000001C000D72E: mov     [rsp+0B0h+var_18], r14
 * 00000001C000D736: mov     [rsp+0B0h+var_20], rdx
 * 00000001C000D73E: lea     rdx, [rbp+0Fh+arg_58]
 * 00000001C000D742: mov     [rsp+0B0h+var_28], r14
 * 00000001C000D74A: mov     [rsp+0B0h+var_30], rdx
 * 00000001C000D752: lea     rdx, [rbp+0Fh+arg_50]
 * 00000001C000D756: mov     [rsp+0B0h+var_38], r14
 * 00000001C000D75B: mov     [rsp+0B0h+var_40], rdx
 * 00000001C000D760: lea     rdx, [rbp+0Fh+arg_48]
 * 00000001C000D764: mov     [rsp+0B0h+var_48], r14
 * 00000001C000D769: mov     [rsp+0B0h+var_50], rdx
 * 00000001C000D76E: lea     rdx, [rbp+0Fh+arg_40]
 * 00000001C000D772: mov     [rsp+0B0h+var_58], r14
 * 00000001C000D777: mov     [rsp+0B0h+var_60], rdx
 * 00000001C000D77C: lea     rdx, [rbp+0Fh+arg_38]
 * 00000001C000D780: mov     [rsp+0B0h+var_68], r14
 * 00000001C000D785: mov     [rsp+0B0h+var_70], rdx
 * 00000001C000D78A: lea     rdx, [rbp+0Fh+arg_30]
 * 00000001C000D78E: mov     [rsp+0B0h+var_78], r14
 * 00000001C000D793: mov     [rsp+0B0h+var_80], rdx
 * 00000001C000D798: lea     rdx, [rbp+0Fh+arg_28]
 * 00000001C000D79C: mov     [rsp+0B0h+var_88], 8
 * 00000001C000D7A5: mov     [rsp+0B0h+var_90], rdx
 * 00000001C000D7AA: mov     edx, 2Bh ; '+'
 * 00000001C000D7AF: movzx   r9d, di
 * 00000001C000D7B3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D7B9: nop
 * 00000001C000D7BA: jmp     loc_1C0007E5A
 */
