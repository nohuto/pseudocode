/*
 * XREFs of WPP_RECORDER_SF_qdqqdL @ 0x1C00149F8
 * Callers:
 *     HidpWriteReport @ 0x1C00131D8 (HidpWriteReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdL @ 0x1C00149F8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00149F8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00149F8: mov     r11, rsp
 * 00000001C00149FB: mov     [r11+8], rbx
 * 00000001C00149FF: mov     [r11+10h], rsi
 * 00000001C0014A03: mov     [r11+18h], rdi
 * 00000001C0014A07: mov     [r11+20h], r14
 * 00000001C0014A0B: push    rbp
 * 00000001C0014A0C: lea     rbp, [r11-27h]
 * 00000001C0014A10: sub     rsp, 90h
 * 00000001C0014A17: mov     edi, 4
 * 00000001C0014A1C: mov     rbx, rcx
 * 00000001C0014A1F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0014A26: lea     esi, [rdi+4]
 * 00000001C0014A29: mov     eax, [rcx+2Ch]
 * 00000001C0014A2C: lea     r14d, [rdi+54h]
 * 00000001C0014A30: test    al, al
 * 00000001C0014A32: jns     short loc_1C0014AA6
 * 00000001C0014A34: cmp     [rcx+29h], dil
 * 00000001C0014A38: jb      short loc_1C0014AA6
 * 00000001C0014A3A: and     qword ptr [r11-18h], 0
 * 00000001C0014A3F: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0014A43: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0014A4A: lea     r8, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C0014A51: mov     rcx, [rcx+18h]
 * 00000001C0014A55: mov     [r11-20h], rdi
 * 00000001C0014A59: mov     [r11-28h], rdx
 * 00000001C0014A5D: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0014A61: mov     [r11-30h], rdi
 * 00000001C0014A65: mov     [r11-38h], rdx
 * 00000001C0014A69: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0014A6D: mov     [r11-40h], rsi
 * 00000001C0014A71: mov     [r11-48h], rdx
 * 00000001C0014A75: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0014A79: mov     [r11-50h], rsi
 * 00000001C0014A7D: mov     [r11-58h], rdx
 * 00000001C0014A81: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0014A85: mov     [r11-60h], rdi
 * 00000001C0014A89: mov     [r11-68h], rdx
 * 00000001C0014A8D: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0014A91: mov     [r11-70h], rsi
 * 00000001C0014A95: mov     [r11-78h], rdx
 * 00000001C0014A99: lea     edx, [rdi+27h]
 * 00000001C0014A9C: movzx   r9d, r14w
 * 00000001C0014AA0: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014AA6: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0014AAF: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0014AB3: mov     [rsp+90h+var_10], rdi
 * 00000001C0014ABB: lea     r9, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C0014AC2: mov     [rsp+90h+var_18], rax
 * 00000001C0014AC7: mov     r8d, esi
 * 00000001C0014ACA: mov     [rsp+90h+var_20], rdi
 * 00000001C0014ACF: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0014AD3: mov     [rsp+90h+var_28], rax
 * 00000001C0014AD8: mov     edx, edi
 * 00000001C0014ADA: mov     [rsp+90h+var_30], rsi
 * 00000001C0014ADF: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0014AE3: mov     [rsp+90h+var_38], rax
 * 00000001C0014AE8: mov     rcx, rbx
 * 00000001C0014AEB: mov     [rsp+90h+var_40], rsi
 * 00000001C0014AF0: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0014AF4: mov     [rsp+90h+var_48], rax
 * 00000001C0014AF9: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0014AFD: mov     [rsp+90h+var_50], rdi
 * 00000001C0014B02: mov     [rsp+90h+var_58], rax
 * 00000001C0014B07: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0014B0B: mov     [rsp+90h+var_60], rsi
 * 00000001C0014B10: mov     [rsp+90h+var_68], rax
 * 00000001C0014B15: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C0014B1B: call    cs:__imp_WppAutoLogTrace
 * 00000001C0014B21: lea     r11, [rsp+90h+var_s0]
 * 00000001C0014B29: mov     rbx, [r11+10h]
 * 00000001C0014B2D: mov     rsi, [r11+18h]
 * 00000001C0014B31: mov     rdi, [r11+20h]
 * 00000001C0014B35: mov     r14, [r11+28h]
 * 00000001C0014B39: mov     rsp, r11
 * 00000001C0014B3C: pop     rbp
 * 00000001C0014B3D: retn
 */
