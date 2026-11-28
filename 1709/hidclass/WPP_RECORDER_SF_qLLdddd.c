/*
 * XREFs of WPP_RECORDER_SF_qLLdddd @ 0x1C0014440
 * Callers:
 *     HidpPdoPnp @ 0x1C0028190 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLdddd @ 0x1C0014440
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014440
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014440: mov     r11, rsp
 * 00000001C0014443: mov     [r11+8], rbx
 * 00000001C0014447: mov     [r11+10h], rdi
 * 00000001C001444B: mov     [r11+18h], r14
 * 00000001C001444F: push    rbp
 * 00000001C0014450: lea     rbp, [r11-1Fh]
 * 00000001C0014454: sub     rsp, 0A0h
 * 00000001C001445B: mov     rbx, rcx
 * 00000001C001445E: mov     edi, 4
 * 00000001C0014463: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001446A: lea     r14d, [rdi+22h]
 * 00000001C001446E: mov     eax, [rcx+2Ch]
 * 00000001C0014471: test    al, 2
 * 00000001C0014473: jz      loc_1C00144FC
 * 00000001C0014479: cmp     byte ptr [rcx+29h], 5
 * 00000001C001447D: jb      short loc_1C00144FC
 * 00000001C001447F: and     qword ptr [r11-18h], 0
 * 00000001C0014484: lea     rdx, [rbp+17h+arg_58]
 * 00000001C0014488: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C001448F: lea     r8, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C0014496: mov     rcx, [rcx+18h]
 * 00000001C001449A: mov     [r11-20h], rdi
 * 00000001C001449E: mov     [r11-28h], rdx
 * 00000001C00144A2: lea     rdx, [rbp+17h+arg_50]
 * 00000001C00144A6: mov     [r11-30h], rdi
 * 00000001C00144AA: mov     [r11-38h], rdx
 * 00000001C00144AE: lea     rdx, [rbp+17h+arg_48]
 * 00000001C00144B2: mov     [r11-40h], rdi
 * 00000001C00144B6: mov     [r11-48h], rdx
 * 00000001C00144BA: lea     rdx, [rbp+17h+arg_40]
 * 00000001C00144BE: mov     [r11-50h], rdi
 * 00000001C00144C2: mov     [r11-58h], rdx
 * 00000001C00144C6: lea     rdx, [rbp+17h+arg_38]
 * 00000001C00144CA: mov     [r11-60h], rdi
 * 00000001C00144CE: mov     [r11-68h], rdx
 * 00000001C00144D2: lea     rdx, [rbp+17h+arg_30]
 * 00000001C00144D6: mov     [r11-70h], rdi
 * 00000001C00144DA: mov     [r11-78h], rdx
 * 00000001C00144DE: lea     rdx, [rbp+17h+arg_28]
 * 00000001C00144E2: mov     qword ptr [r11-80h], 8
 * 00000001C00144EA: mov     [rsp+0A0h+var_80], rdx
 * 00000001C00144EF: lea     edx, [rdi+27h]
 * 00000001C00144F2: movzx   r9d, r14w
 * 00000001C00144F6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00144FC: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C0014505: lea     rax, [rbp+17h+arg_58]
 * 00000001C0014509: mov     [rsp+0A0h+var_10], rdi
 * 00000001C0014511: lea     r9, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C0014518: mov     [rsp+0A0h+var_18], rax
 * 00000001C0014520: mov     edx, 5
 * 00000001C0014525: mov     [rsp+0A0h+var_20], rdi
 * 00000001C001452D: lea     rax, [rbp+17h+arg_50]
 * 00000001C0014531: mov     [rsp+0A0h+var_28], rax
 * 00000001C0014536: mov     rcx, rbx
 * 00000001C0014539: mov     [rsp+0A0h+var_30], rdi
 * 00000001C001453E: lea     rax, [rbp+17h+arg_48]
 * 00000001C0014542: mov     [rsp+0A0h+var_38], rax
 * 00000001C0014547: lea     r8d, [rdx-3]
 * 00000001C001454B: mov     [rsp+0A0h+var_40], rdi
 * 00000001C0014550: lea     rax, [rbp+17h+arg_40]
 * 00000001C0014554: mov     [rsp+0A0h+var_48], rax
 * 00000001C0014559: lea     rax, [rbp+17h+arg_38]
 * 00000001C001455D: mov     [rsp+0A0h+var_50], rdi
 * 00000001C0014562: mov     [rsp+0A0h+var_58], rax
 * 00000001C0014567: lea     rax, [rbp+17h+arg_30]
 * 00000001C001456B: mov     [rsp+0A0h+var_60], rdi
 * 00000001C0014570: mov     [rsp+0A0h+var_68], rax
 * 00000001C0014575: lea     rax, [rbp+17h+arg_28]
 * 00000001C0014579: mov     [rsp+0A0h+var_70], 8
 * 00000001C0014582: mov     [rsp+0A0h+var_78], rax
 * 00000001C0014587: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C001458D: call    cs:__imp_WppAutoLogTrace
 * 00000001C0014593: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C001459B: mov     rbx, [r11+10h]
 * 00000001C001459F: mov     rdi, [r11+18h]
 * 00000001C00145A3: mov     r14, [r11+20h]
 * 00000001C00145A7: mov     rsp, r11
 * 00000001C00145AA: pop     rbp
 * 00000001C00145AB: retn
 */
