/*
 * XREFs of WPP_RECORDER_SF_qdqLc @ 0x1C0011978
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0003870 (HidpInterruptReadComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLc @ 0x1C0011978
 * Reason: Hex-Rays returned no pseudocode for 0x1C0011978
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0011978: mov     r11, rsp
 * 00000001C001197B: mov     [r11+8], rbx
 * 00000001C001197F: mov     [r11+10h], rsi
 * 00000001C0011983: mov     [r11+18h], rdi
 * 00000001C0011987: push    r14
 * 00000001C0011989: sub     rsp, 80h
 * 00000001C0011990: mov     edi, 4
 * 00000001C0011995: mov     rbx, rcx
 * 00000001C0011998: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001199F: lea     esi, [rdi+4]
 * 00000001C00119A2: mov     eax, [rcx+2Ch]
 * 00000001C00119A5: lea     r14d, [rdi+13h]
 * 00000001C00119A9: test    al, 10h
 * 00000001C00119AB: jz      short loc_1C0011A17
 * 00000001C00119AD: cmp     byte ptr [rcx+29h], 2
 * 00000001C00119B1: jb      short loc_1C0011A17
 * 00000001C00119B3: and     qword ptr [r11-18h], 0
 * 00000001C00119B8: lea     rdx, [r11+50h]
 * 00000001C00119BC: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C00119C3: lea     r8, WPP_8b9fe889386e3781a7b249faa11729da_Traceguids
 * 00000001C00119CA: mov     rcx, [rcx+18h]
 * 00000001C00119CE: mov     qword ptr [r11-20h], 1
 * 00000001C00119D6: mov     [r11-28h], rdx
 * 00000001C00119DA: lea     rdx, [r11+48h]
 * 00000001C00119DE: mov     [r11-30h], rdi
 * 00000001C00119E2: mov     [r11-38h], rdx
 * 00000001C00119E6: lea     rdx, [r11+40h]
 * 00000001C00119EA: mov     [r11-40h], rsi
 * 00000001C00119EE: mov     [r11-48h], rdx
 * 00000001C00119F2: lea     rdx, [r11+38h]
 * 00000001C00119F6: mov     [r11-50h], rdi
 * 00000001C00119FA: mov     [r11-58h], rdx
 * 00000001C00119FE: lea     rdx, [r11+30h]
 * 00000001C0011A02: mov     [r11-60h], rsi
 * 00000001C0011A06: mov     [r11-68h], rdx
 * 00000001C0011A0A: lea     edx, [rdi+27h]
 * 00000001C0011A0D: movzx   r9d, r14w
 * 00000001C0011A11: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011A17: and     [rsp+88h+var_10], 0
 * 00000001C0011A1D: lea     rax, [rsp+88h+arg_48]
 * 00000001C0011A25: mov     [rsp+88h+var_18], 1
 * 00000001C0011A2E: lea     r9, WPP_8b9fe889386e3781a7b249faa11729da_Traceguids
 * 00000001C0011A35: mov     [rsp+88h+var_20], rax
 * 00000001C0011A3A: mov     edx, 2
 * 00000001C0011A3F: mov     [rsp+88h+var_28], rdi
 * 00000001C0011A44: lea     rax, [rsp+88h+arg_40]
 * 00000001C0011A4C: mov     [rsp+88h+var_30], rax
 * 00000001C0011A51: mov     rcx, rbx
 * 00000001C0011A54: mov     [rsp+88h+var_38], rsi
 * 00000001C0011A59: lea     rax, [rsp+88h+arg_38]
 * 00000001C0011A61: mov     [rsp+88h+var_40], rax
 * 00000001C0011A66: lea     r8d, [rdx+3]
 * 00000001C0011A6A: mov     [rsp+88h+var_48], rdi
 * 00000001C0011A6F: lea     rax, [rsp+88h+arg_30]
 * 00000001C0011A77: mov     [rsp+88h+var_50], rax
 * 00000001C0011A7C: lea     rax, [rsp+88h+arg_28]
 * 00000001C0011A84: mov     [rsp+88h+var_58], rsi
 * 00000001C0011A89: mov     [rsp+88h+var_60], rax
 * 00000001C0011A8E: mov     [rsp+88h+var_68], r14w
 * 00000001C0011A94: call    cs:__imp_WppAutoLogTrace
 * 00000001C0011A9A: lea     r11, [rsp+88h+var_8]
 * 00000001C0011AA2: mov     rbx, [r11+10h]
 * 00000001C0011AA6: mov     rsi, [r11+18h]
 * 00000001C0011AAA: mov     rdi, [r11+20h]
 * 00000001C0011AAE: mov     rsp, r11
 * 00000001C0011AB1: pop     r14
 * 00000001C0011AB3: retn
 */
