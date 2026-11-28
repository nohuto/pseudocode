/*
 * XREFs of WPP_RECORDER_SF_qLLdddd @ 0x1C0013EDC
 * Callers:
 *     HidpPdoPnp @ 0x1C0026130 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLdddd @ 0x1C0013EDC
 * Reason: Hex-Rays returned no pseudocode for 0x1C0013EDC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0013EDC: mov     r11, rsp
 * 00000001C0013EDF: mov     [r11+8], rbx
 * 00000001C0013EE3: mov     [r11+10h], rdi
 * 00000001C0013EE7: mov     [r11+18h], r14
 * 00000001C0013EEB: push    rbp
 * 00000001C0013EEC: lea     rbp, [r11-1Fh]
 * 00000001C0013EF0: sub     rsp, 0A0h
 * 00000001C0013EF7: mov     rbx, rcx
 * 00000001C0013EFA: mov     edi, 4
 * 00000001C0013EFF: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0013F06: lea     r14d, [rdi+22h]
 * 00000001C0013F0A: mov     eax, [rcx+2Ch]
 * 00000001C0013F0D: test    al, 2
 * 00000001C0013F0F: jz      loc_1C0013F98
 * 00000001C0013F15: cmp     byte ptr [rcx+29h], 5
 * 00000001C0013F19: jb      short loc_1C0013F98
 * 00000001C0013F1B: and     qword ptr [r11-18h], 0
 * 00000001C0013F20: lea     rdx, [rbp+17h+arg_58]
 * 00000001C0013F24: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0013F2B: lea     r8, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C0013F32: mov     rcx, [rcx+18h]
 * 00000001C0013F36: mov     [r11-20h], rdi
 * 00000001C0013F3A: mov     [r11-28h], rdx
 * 00000001C0013F3E: lea     rdx, [rbp+17h+arg_50]
 * 00000001C0013F42: mov     [r11-30h], rdi
 * 00000001C0013F46: mov     [r11-38h], rdx
 * 00000001C0013F4A: lea     rdx, [rbp+17h+arg_48]
 * 00000001C0013F4E: mov     [r11-40h], rdi
 * 00000001C0013F52: mov     [r11-48h], rdx
 * 00000001C0013F56: lea     rdx, [rbp+17h+arg_40]
 * 00000001C0013F5A: mov     [r11-50h], rdi
 * 00000001C0013F5E: mov     [r11-58h], rdx
 * 00000001C0013F62: lea     rdx, [rbp+17h+arg_38]
 * 00000001C0013F66: mov     [r11-60h], rdi
 * 00000001C0013F6A: mov     [r11-68h], rdx
 * 00000001C0013F6E: lea     rdx, [rbp+17h+arg_30]
 * 00000001C0013F72: mov     [r11-70h], rdi
 * 00000001C0013F76: mov     [r11-78h], rdx
 * 00000001C0013F7A: lea     rdx, [rbp+17h+arg_28]
 * 00000001C0013F7E: mov     qword ptr [r11-80h], 8
 * 00000001C0013F86: mov     [rsp+0A0h+var_80], rdx
 * 00000001C0013F8B: lea     edx, [rdi+27h]
 * 00000001C0013F8E: movzx   r9d, r14w
 * 00000001C0013F92: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013F98: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C0013FA1: lea     rax, [rbp+17h+arg_58]
 * 00000001C0013FA5: mov     [rsp+0A0h+var_10], rdi
 * 00000001C0013FAD: lea     r9, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C0013FB4: mov     [rsp+0A0h+var_18], rax
 * 00000001C0013FBC: mov     edx, 5
 * 00000001C0013FC1: mov     [rsp+0A0h+var_20], rdi
 * 00000001C0013FC9: lea     rax, [rbp+17h+arg_50]
 * 00000001C0013FCD: mov     [rsp+0A0h+var_28], rax
 * 00000001C0013FD2: mov     rcx, rbx
 * 00000001C0013FD5: mov     [rsp+0A0h+var_30], rdi
 * 00000001C0013FDA: lea     rax, [rbp+17h+arg_48]
 * 00000001C0013FDE: mov     [rsp+0A0h+var_38], rax
 * 00000001C0013FE3: lea     r8d, [rdx-3]
 * 00000001C0013FE7: mov     [rsp+0A0h+var_40], rdi
 * 00000001C0013FEC: lea     rax, [rbp+17h+arg_40]
 * 00000001C0013FF0: mov     [rsp+0A0h+var_48], rax
 * 00000001C0013FF5: lea     rax, [rbp+17h+arg_38]
 * 00000001C0013FF9: mov     [rsp+0A0h+var_50], rdi
 * 00000001C0013FFE: mov     [rsp+0A0h+var_58], rax
 * 00000001C0014003: lea     rax, [rbp+17h+arg_30]
 * 00000001C0014007: mov     [rsp+0A0h+var_60], rdi
 * 00000001C001400C: mov     [rsp+0A0h+var_68], rax
 * 00000001C0014011: lea     rax, [rbp+17h+arg_28]
 * 00000001C0014015: mov     [rsp+0A0h+var_70], 8
 * 00000001C001401E: mov     [rsp+0A0h+var_78], rax
 * 00000001C0014023: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C0014029: call    cs:__imp_WppAutoLogTrace
 * 00000001C001402F: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C0014037: mov     rbx, [r11+10h]
 * 00000001C001403B: mov     rdi, [r11+18h]
 * 00000001C001403F: mov     r14, [r11+20h]
 * 00000001C0014043: mov     rsp, r11
 * 00000001C0014046: pop     rbp
 * 00000001C0014047: retn
 */
