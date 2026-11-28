/*
 * XREFs of WPP_RECORDER_SF_qDddddd @ 0x1C00142C8
 * Callers:
 *     LogParserError @ 0x1C002DB6C (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDddddd @ 0x1C00142C8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00142C8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00142C8: mov     r11, rsp
 * 00000001C00142CB: mov     [r11+8], rbx
 * 00000001C00142CF: mov     [r11+10h], rdi
 * 00000001C00142D3: mov     [r11+18h], r14
 * 00000001C00142D7: push    rbp
 * 00000001C00142D8: lea     rbp, [r11-1Fh]
 * 00000001C00142DC: sub     rsp, 0A0h
 * 00000001C00142E3: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00142EA: mov     edi, 4
 * 00000001C00142EF: mov     rbx, cs:WPP_MAIN_CB.Dpc.SystemArgument1
 * 00000001C00142F6: mov     eax, [rcx+2Ch]
 * 00000001C00142F9: lea     r14d, [rdi+2Fh]
 * 00000001C00142FD: test    dil, al
 * 00000001C0014300: jz      loc_1C0014389
 * 00000001C0014306: cmp     byte ptr [rcx+29h], 2
 * 00000001C001430A: jb      short loc_1C0014389
 * 00000001C001430C: and     qword ptr [r11-18h], 0
 * 00000001C0014311: lea     rdx, [rbp+17h+arg_58]
 * 00000001C0014315: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C001431C: lea     r8, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C0014323: mov     rcx, [rcx+18h]
 * 00000001C0014327: mov     [r11-20h], rdi
 * 00000001C001432B: mov     [r11-28h], rdx
 * 00000001C001432F: lea     rdx, [rbp+17h+arg_50]
 * 00000001C0014333: mov     [r11-30h], rdi
 * 00000001C0014337: mov     [r11-38h], rdx
 * 00000001C001433B: lea     rdx, [rbp+17h+arg_48]
 * 00000001C001433F: mov     [r11-40h], rdi
 * 00000001C0014343: mov     [r11-48h], rdx
 * 00000001C0014347: lea     rdx, [rbp+17h+arg_40]
 * 00000001C001434B: mov     [r11-50h], rdi
 * 00000001C001434F: mov     [r11-58h], rdx
 * 00000001C0014353: lea     rdx, [rbp+17h+arg_38]
 * 00000001C0014357: mov     [r11-60h], rdi
 * 00000001C001435B: mov     [r11-68h], rdx
 * 00000001C001435F: lea     rdx, [rbp+17h+arg_30]
 * 00000001C0014363: mov     [r11-70h], rdi
 * 00000001C0014367: mov     [r11-78h], rdx
 * 00000001C001436B: lea     rdx, [rbp+17h+arg_28]
 * 00000001C001436F: mov     qword ptr [r11-80h], 8
 * 00000001C0014377: mov     [rsp+0A0h+var_80], rdx
 * 00000001C001437C: lea     edx, [rdi+27h]
 * 00000001C001437F: movzx   r9d, r14w
 * 00000001C0014383: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014389: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C0014392: lea     rax, [rbp+17h+arg_58]
 * 00000001C0014396: mov     [rsp+0A0h+var_10], rdi
 * 00000001C001439E: lea     r9, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C00143A5: mov     [rsp+0A0h+var_18], rax
 * 00000001C00143AD: mov     edx, 2
 * 00000001C00143B2: mov     [rsp+0A0h+var_20], rdi
 * 00000001C00143BA: lea     rax, [rbp+17h+arg_50]
 * 00000001C00143BE: mov     [rsp+0A0h+var_28], rax
 * 00000001C00143C3: mov     rcx, rbx
 * 00000001C00143C6: mov     [rsp+0A0h+var_30], rdi
 * 00000001C00143CB: lea     rax, [rbp+17h+arg_48]
 * 00000001C00143CF: mov     [rsp+0A0h+var_38], rax
 * 00000001C00143D4: lea     r8d, [rdx+1]
 * 00000001C00143D8: mov     [rsp+0A0h+var_40], rdi
 * 00000001C00143DD: lea     rax, [rbp+17h+arg_40]
 * 00000001C00143E1: mov     [rsp+0A0h+var_48], rax
 * 00000001C00143E6: lea     rax, [rbp+17h+arg_38]
 * 00000001C00143EA: mov     [rsp+0A0h+var_50], rdi
 * 00000001C00143EF: mov     [rsp+0A0h+var_58], rax
 * 00000001C00143F4: lea     rax, [rbp+17h+arg_30]
 * 00000001C00143F8: mov     [rsp+0A0h+var_60], rdi
 * 00000001C00143FD: mov     [rsp+0A0h+var_68], rax
 * 00000001C0014402: lea     rax, [rbp+17h+arg_28]
 * 00000001C0014406: mov     [rsp+0A0h+var_70], 8
 * 00000001C001440F: mov     [rsp+0A0h+var_78], rax
 * 00000001C0014414: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C001441A: call    cs:__imp_WppAutoLogTrace
 * 00000001C0014420: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C0014428: mov     rbx, [r11+10h]
 * 00000001C001442C: mov     rdi, [r11+18h]
 * 00000001C0014430: mov     r14, [r11+20h]
 * 00000001C0014434: mov     rsp, r11
 * 00000001C0014437: pop     rbp
 * 00000001C0014438: retn
 */
