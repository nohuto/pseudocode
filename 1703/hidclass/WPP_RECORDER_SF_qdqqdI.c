/*
 * XREFs of WPP_RECORDER_SF_qdqqdI @ 0x1C0015AC4
 * Callers:
 *     HidpInterruptWriteComplete @ 0x1C0015790 (HidpInterruptWriteComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdI @ 0x1C0015AC4
 * Reason: Hex-Rays returned no pseudocode for 0x1C0015AC4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0015AC4: mov     r11, rsp
 * 00000001C0015AC7: mov     [r11+8], rbx
 * 00000001C0015ACB: mov     [r11+10h], rsi
 * 00000001C0015ACF: mov     [r11+18h], rdi
 * 00000001C0015AD3: mov     [r11+20h], r14
 * 00000001C0015AD7: push    rbp
 * 00000001C0015AD8: lea     rbp, [r11-27h]
 * 00000001C0015ADC: sub     rsp, 90h
 * 00000001C0015AE3: mov     edi, 4
 * 00000001C0015AE8: mov     rbx, rcx
 * 00000001C0015AEB: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0015AF2: lea     esi, [rdi+4]
 * 00000001C0015AF5: mov     eax, [rcx+2Ch]
 * 00000001C0015AF8: lea     r14d, [rdi+7]
 * 00000001C0015AFC: test    al, 20h
 * 00000001C0015AFE: jz      short loc_1C0015B72
 * 00000001C0015B00: cmp     [rcx+29h], dil
 * 00000001C0015B04: jb      short loc_1C0015B72
 * 00000001C0015B06: and     qword ptr [r11-18h], 0
 * 00000001C0015B0B: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0015B0F: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0015B16: lea     r8, WPP_dd8224b5e6fe3bca95bd460ae4d7db01_Traceguids
 * 00000001C0015B1D: mov     rcx, [rcx+18h]
 * 00000001C0015B21: mov     [r11-20h], rsi
 * 00000001C0015B25: mov     [r11-28h], rdx
 * 00000001C0015B29: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0015B2D: mov     [r11-30h], rdi
 * 00000001C0015B31: mov     [r11-38h], rdx
 * 00000001C0015B35: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0015B39: mov     [r11-40h], rsi
 * 00000001C0015B3D: mov     [r11-48h], rdx
 * 00000001C0015B41: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0015B45: mov     [r11-50h], rsi
 * 00000001C0015B49: mov     [r11-58h], rdx
 * 00000001C0015B4D: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0015B51: mov     [r11-60h], rdi
 * 00000001C0015B55: mov     [r11-68h], rdx
 * 00000001C0015B59: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0015B5D: mov     [r11-70h], rsi
 * 00000001C0015B61: mov     [r11-78h], rdx
 * 00000001C0015B65: lea     edx, [rdi+27h]
 * 00000001C0015B68: movzx   r9d, r14w
 * 00000001C0015B6C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015B72: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0015B7B: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0015B7F: mov     [rsp+90h+var_10], rsi
 * 00000001C0015B87: lea     r9, WPP_dd8224b5e6fe3bca95bd460ae4d7db01_Traceguids
 * 00000001C0015B8E: mov     [rsp+90h+var_18], rax
 * 00000001C0015B93: mov     r8d, 6
 * 00000001C0015B99: mov     [rsp+90h+var_20], rdi
 * 00000001C0015B9E: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0015BA2: mov     [rsp+90h+var_28], rax
 * 00000001C0015BA7: mov     edx, edi
 * 00000001C0015BA9: mov     [rsp+90h+var_30], rsi
 * 00000001C0015BAE: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0015BB2: mov     [rsp+90h+var_38], rax
 * 00000001C0015BB7: mov     rcx, rbx
 * 00000001C0015BBA: mov     [rsp+90h+var_40], rsi
 * 00000001C0015BBF: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0015BC3: mov     [rsp+90h+var_48], rax
 * 00000001C0015BC8: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0015BCC: mov     [rsp+90h+var_50], rdi
 * 00000001C0015BD1: mov     [rsp+90h+var_58], rax
 * 00000001C0015BD6: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0015BDA: mov     [rsp+90h+var_60], rsi
 * 00000001C0015BDF: mov     [rsp+90h+var_68], rax
 * 00000001C0015BE4: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C0015BEA: call    cs:__imp_WppAutoLogTrace
 * 00000001C0015BF0: lea     r11, [rsp+90h+var_s0]
 * 00000001C0015BF8: mov     rbx, [r11+10h]
 * 00000001C0015BFC: mov     rsi, [r11+18h]
 * 00000001C0015C00: mov     rdi, [r11+20h]
 * 00000001C0015C04: mov     r14, [r11+28h]
 * 00000001C0015C08: mov     rsp, r11
 * 00000001C0015C0B: pop     rbp
 * 00000001C0015C0C: retn
 */
