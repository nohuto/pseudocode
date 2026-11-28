/*
 * XREFs of WPP_RECORDER_SF_qdqqdI @ 0x1C0016034
 * Callers:
 *     HidpInterruptWriteComplete @ 0x1C0015D00 (HidpInterruptWriteComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdI @ 0x1C0016034
 * Reason: Hex-Rays returned no pseudocode for 0x1C0016034
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0016034: mov     r11, rsp
 * 00000001C0016037: mov     [r11+8], rbx
 * 00000001C001603B: mov     [r11+10h], rsi
 * 00000001C001603F: mov     [r11+18h], rdi
 * 00000001C0016043: mov     [r11+20h], r14
 * 00000001C0016047: push    rbp
 * 00000001C0016048: lea     rbp, [r11-27h]
 * 00000001C001604C: sub     rsp, 90h
 * 00000001C0016053: mov     edi, 4
 * 00000001C0016058: mov     rbx, rcx
 * 00000001C001605B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0016062: lea     esi, [rdi+4]
 * 00000001C0016065: mov     eax, [rcx+2Ch]
 * 00000001C0016068: lea     r14d, [rdi+7]
 * 00000001C001606C: test    al, 20h
 * 00000001C001606E: jz      short loc_1C00160E2
 * 00000001C0016070: cmp     [rcx+29h], dil
 * 00000001C0016074: jb      short loc_1C00160E2
 * 00000001C0016076: and     qword ptr [r11-18h], 0
 * 00000001C001607B: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C001607F: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0016086: lea     r8, WPP_dd8224b5e6fe3bca95bd460ae4d7db01_Traceguids
 * 00000001C001608D: mov     rcx, [rcx+18h]
 * 00000001C0016091: mov     [r11-20h], rsi
 * 00000001C0016095: mov     [r11-28h], rdx
 * 00000001C0016099: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C001609D: mov     [r11-30h], rdi
 * 00000001C00160A1: mov     [r11-38h], rdx
 * 00000001C00160A5: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C00160A9: mov     [r11-40h], rsi
 * 00000001C00160AD: mov     [r11-48h], rdx
 * 00000001C00160B1: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C00160B5: mov     [r11-50h], rsi
 * 00000001C00160B9: mov     [r11-58h], rdx
 * 00000001C00160BD: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C00160C1: mov     [r11-60h], rdi
 * 00000001C00160C5: mov     [r11-68h], rdx
 * 00000001C00160C9: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C00160CD: mov     [r11-70h], rsi
 * 00000001C00160D1: mov     [r11-78h], rdx
 * 00000001C00160D5: lea     edx, [rdi+27h]
 * 00000001C00160D8: movzx   r9d, r14w
 * 00000001C00160DC: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00160E2: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C00160EB: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C00160EF: mov     [rsp+90h+var_10], rsi
 * 00000001C00160F7: lea     r9, WPP_dd8224b5e6fe3bca95bd460ae4d7db01_Traceguids
 * 00000001C00160FE: mov     [rsp+90h+var_18], rax
 * 00000001C0016103: mov     r8d, 6
 * 00000001C0016109: mov     [rsp+90h+var_20], rdi
 * 00000001C001610E: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0016112: mov     [rsp+90h+var_28], rax
 * 00000001C0016117: mov     edx, edi
 * 00000001C0016119: mov     [rsp+90h+var_30], rsi
 * 00000001C001611E: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0016122: mov     [rsp+90h+var_38], rax
 * 00000001C0016127: mov     rcx, rbx
 * 00000001C001612A: mov     [rsp+90h+var_40], rsi
 * 00000001C001612F: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0016133: mov     [rsp+90h+var_48], rax
 * 00000001C0016138: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C001613C: mov     [rsp+90h+var_50], rdi
 * 00000001C0016141: mov     [rsp+90h+var_58], rax
 * 00000001C0016146: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C001614A: mov     [rsp+90h+var_60], rsi
 * 00000001C001614F: mov     [rsp+90h+var_68], rax
 * 00000001C0016154: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C001615A: call    cs:__imp_WppAutoLogTrace
 * 00000001C0016160: lea     r11, [rsp+90h+var_s0]
 * 00000001C0016168: mov     rbx, [r11+10h]
 * 00000001C001616C: mov     rsi, [r11+18h]
 * 00000001C0016170: mov     rdi, [r11+20h]
 * 00000001C0016174: mov     r14, [r11+28h]
 * 00000001C0016178: mov     rsp, r11
 * 00000001C001617B: pop     rbp
 * 00000001C001617C: retn
 */
