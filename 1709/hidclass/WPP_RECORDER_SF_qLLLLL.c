/*
 * XREFs of WPP_RECORDER_SF_qLLLLL @ 0x1C0004DBC
 * Callers:
 *     HidpWppDumpFdo @ 0x1C00054B0 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLLLL @ 0x1C0004DBC
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004DBC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004DBC: mov     rax, rsp
 * 00000001C0004DBF: mov     [rax+8], rbx
 * 00000001C0004DC3: mov     [rax+10h], rdi
 * 00000001C0004DC7: mov     [rax+18h], r14
 * 00000001C0004DCB: push    rbp
 * 00000001C0004DCC: lea     rbp, [rax-27h]
 * 00000001C0004DD0: sub     rsp, 90h
 * 00000001C0004DD7: mov     rbx, rcx
 * 00000001C0004DDA: mov     edi, 4
 * 00000001C0004DDF: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004DE6: lea     r14d, [rdi+48h]
 * 00000001C0004DEA: mov     eax, [rcx+2Ch]
 * 00000001C0004DED: test    al, 2
 * 00000001C0004DEF: jnz     loc_1C0009A24
 * 00000001C0004DF5: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0004DFE: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0004E02: mov     [rsp+90h+var_10], rdi
 * 00000001C0004E0A: lea     r9, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C0004E11: mov     [rsp+90h+var_18], rax
 * 00000001C0004E16: mov     r8d, 2
 * 00000001C0004E1C: mov     [rsp+90h+var_20], rdi
 * 00000001C0004E21: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0004E25: mov     [rsp+90h+var_28], rax
 * 00000001C0004E2A: mov     edx, edi
 * 00000001C0004E2C: mov     [rsp+90h+var_30], rdi
 * 00000001C0004E31: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0004E35: mov     [rsp+90h+var_38], rax
 * 00000001C0004E3A: mov     rcx, rbx
 * 00000001C0004E3D: mov     [rsp+90h+var_40], rdi
 * 00000001C0004E42: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0004E46: mov     [rsp+90h+var_48], rax
 * 00000001C0004E4B: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0004E4F: mov     [rsp+90h+var_50], rdi
 * 00000001C0004E54: mov     [rsp+90h+var_58], rax
 * 00000001C0004E59: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0004E5D: mov     [rsp+90h+var_60], 8
 * 00000001C0004E66: mov     [rsp+90h+var_68], rax
 * 00000001C0004E6B: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C0004E71: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004E77: lea     r11, [rsp+90h+var_s0]
 * 00000001C0004E7F: mov     rbx, [r11+10h]
 * 00000001C0004E83: mov     rdi, [r11+18h]
 * 00000001C0004E87: mov     r14, [r11+20h]
 * 00000001C0004E8B: mov     rsp, r11
 * 00000001C0004E8E: pop     rbp
 * 00000001C0004E8F: retn
 * 00000001C0009A24: cmp     [rcx+29h], dil
 * 00000001C0009A28: jb      loc_1C0004DF5
 * 00000001C0009A2E: and     [rsp+90h+var_10], 0
 * 00000001C0009A37: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0009A3B: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0009A42: lea     r8, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C0009A49: mov     rcx, [rcx+18h]
 * 00000001C0009A4D: mov     [rsp+90h+var_18], rdi
 * 00000001C0009A52: mov     [rsp+90h+var_20], rdx
 * 00000001C0009A57: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0009A5B: mov     [rsp+90h+var_28], rdi
 * 00000001C0009A60: mov     [rsp+90h+var_30], rdx
 * 00000001C0009A65: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0009A69: mov     [rsp+90h+var_38], rdi
 * 00000001C0009A6E: mov     [rsp+90h+var_40], rdx
 * 00000001C0009A73: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0009A77: mov     [rsp+90h+var_48], rdi
 * 00000001C0009A7C: mov     [rsp+90h+var_50], rdx
 * 00000001C0009A81: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0009A85: mov     [rsp+90h+var_58], rdi
 * 00000001C0009A8A: mov     [rsp+90h+var_60], rdx
 * 00000001C0009A8F: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0009A93: mov     [rsp+90h+var_68], 8
 * 00000001C0009A9C: mov     [rsp+90h+var_70], rdx
 * 00000001C0009AA1: mov     edx, 2Bh ; '+'
 * 00000001C0009AA6: movzx   r9d, r14w
 * 00000001C0009AAA: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0009AB0: nop
 * 00000001C0009AB1: jmp     loc_1C0004DF5
 */
