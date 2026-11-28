/*
 * XREFs of WPP_RECORDER_SF_qDddddd @ 0x1C0013C38
 * Callers:
 *     LogParserError @ 0x1C002BA98 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDddddd @ 0x1C0013C38
 * Reason: Hex-Rays returned no pseudocode for 0x1C0013C38
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0013C38: mov     r11, rsp
 * 00000001C0013C3B: mov     [r11+8], rbx
 * 00000001C0013C3F: mov     [r11+10h], rdi
 * 00000001C0013C43: mov     [r11+18h], r14
 * 00000001C0013C47: push    rbp
 * 00000001C0013C48: lea     rbp, [r11-1Fh]
 * 00000001C0013C4C: sub     rsp, 0A0h
 * 00000001C0013C53: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0013C5A: mov     edi, 4
 * 00000001C0013C5F: mov     rbx, cs:WPP_MAIN_CB.Dpc.DeferredContext
 * 00000001C0013C66: mov     eax, [rcx+2Ch]
 * 00000001C0013C69: lea     r14d, [rdi+2Fh]
 * 00000001C0013C6D: test    dil, al
 * 00000001C0013C70: jz      loc_1C0013CF9
 * 00000001C0013C76: cmp     byte ptr [rcx+29h], 2
 * 00000001C0013C7A: jb      short loc_1C0013CF9
 * 00000001C0013C7C: and     qword ptr [r11-18h], 0
 * 00000001C0013C81: lea     rdx, [rbp+17h+arg_58]
 * 00000001C0013C85: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0013C8C: lea     r8, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C0013C93: mov     rcx, [rcx+18h]
 * 00000001C0013C97: mov     [r11-20h], rdi
 * 00000001C0013C9B: mov     [r11-28h], rdx
 * 00000001C0013C9F: lea     rdx, [rbp+17h+arg_50]
 * 00000001C0013CA3: mov     [r11-30h], rdi
 * 00000001C0013CA7: mov     [r11-38h], rdx
 * 00000001C0013CAB: lea     rdx, [rbp+17h+arg_48]
 * 00000001C0013CAF: mov     [r11-40h], rdi
 * 00000001C0013CB3: mov     [r11-48h], rdx
 * 00000001C0013CB7: lea     rdx, [rbp+17h+arg_40]
 * 00000001C0013CBB: mov     [r11-50h], rdi
 * 00000001C0013CBF: mov     [r11-58h], rdx
 * 00000001C0013CC3: lea     rdx, [rbp+17h+arg_38]
 * 00000001C0013CC7: mov     [r11-60h], rdi
 * 00000001C0013CCB: mov     [r11-68h], rdx
 * 00000001C0013CCF: lea     rdx, [rbp+17h+arg_30]
 * 00000001C0013CD3: mov     [r11-70h], rdi
 * 00000001C0013CD7: mov     [r11-78h], rdx
 * 00000001C0013CDB: lea     rdx, [rbp+17h+arg_28]
 * 00000001C0013CDF: mov     qword ptr [r11-80h], 8
 * 00000001C0013CE7: mov     [rsp+0A0h+var_80], rdx
 * 00000001C0013CEC: lea     edx, [rdi+27h]
 * 00000001C0013CEF: movzx   r9d, r14w
 * 00000001C0013CF3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013CF9: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C0013D02: lea     rax, [rbp+17h+arg_58]
 * 00000001C0013D06: mov     [rsp+0A0h+var_10], rdi
 * 00000001C0013D0E: lea     r9, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C0013D15: mov     [rsp+0A0h+var_18], rax
 * 00000001C0013D1D: mov     edx, 2
 * 00000001C0013D22: mov     [rsp+0A0h+var_20], rdi
 * 00000001C0013D2A: lea     rax, [rbp+17h+arg_50]
 * 00000001C0013D2E: mov     [rsp+0A0h+var_28], rax
 * 00000001C0013D33: mov     rcx, rbx
 * 00000001C0013D36: mov     [rsp+0A0h+var_30], rdi
 * 00000001C0013D3B: lea     rax, [rbp+17h+arg_48]
 * 00000001C0013D3F: mov     [rsp+0A0h+var_38], rax
 * 00000001C0013D44: lea     r8d, [rdx+1]
 * 00000001C0013D48: mov     [rsp+0A0h+var_40], rdi
 * 00000001C0013D4D: lea     rax, [rbp+17h+arg_40]
 * 00000001C0013D51: mov     [rsp+0A0h+var_48], rax
 * 00000001C0013D56: lea     rax, [rbp+17h+arg_38]
 * 00000001C0013D5A: mov     [rsp+0A0h+var_50], rdi
 * 00000001C0013D5F: mov     [rsp+0A0h+var_58], rax
 * 00000001C0013D64: lea     rax, [rbp+17h+arg_30]
 * 00000001C0013D68: mov     [rsp+0A0h+var_60], rdi
 * 00000001C0013D6D: mov     [rsp+0A0h+var_68], rax
 * 00000001C0013D72: lea     rax, [rbp+17h+arg_28]
 * 00000001C0013D76: mov     [rsp+0A0h+var_70], 8
 * 00000001C0013D7F: mov     [rsp+0A0h+var_78], rax
 * 00000001C0013D84: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C0013D8A: call    cs:__imp_WppAutoLogTrace
 * 00000001C0013D90: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C0013D98: mov     rbx, [r11+10h]
 * 00000001C0013D9C: mov     rdi, [r11+18h]
 * 00000001C0013DA0: mov     r14, [r11+20h]
 * 00000001C0013DA4: mov     rsp, r11
 * 00000001C0013DA7: pop     rbp
 * 00000001C0013DA8: retn
 */
