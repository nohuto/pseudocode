/*
 * XREFs of WPP_RECORDER_SF_qLid @ 0x1C0004CC0
 * Callers:
 *     HidpWppDumpFdo @ 0x1C0005214 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLid @ 0x1C0004CC0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004CC0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004CC0: mov     [rsp+arg_0], rbx
 * 00000001C0004CC5: mov     [rsp+arg_8], rbp
 * 00000001C0004CCA: mov     [rsp+arg_10], rsi
 * 00000001C0004CCF: push    rdi
 * 00000001C0004CD0: sub     rsp, 70h
 * 00000001C0004CD4: mov     edi, 4
 * 00000001C0004CD9: mov     rbx, rcx
 * 00000001C0004CDC: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004CE3: lea     ebp, [rdi+49h]
 * 00000001C0004CE6: mov     eax, [rcx+2Ch]
 * 00000001C0004CE9: lea     esi, [rdi+4]
 * 00000001C0004CEC: test    al, 2
 * 00000001C0004CEE: jnz     loc_1C0009AEA
 * 00000001C0004CF4: and     [rsp+78h+var_10], 0
 * 00000001C0004CFA: lea     rax, [rsp+78h+arg_40]
 * 00000001C0004D02: mov     [rsp+78h+var_18], rdi
 * 00000001C0004D07: lea     r9, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C0004D0E: mov     [rsp+78h+var_20], rax
 * 00000001C0004D13: mov     r8d, 2
 * 00000001C0004D19: mov     [rsp+78h+var_28], rsi
 * 00000001C0004D1E: lea     rax, [rsp+78h+arg_38]
 * 00000001C0004D26: mov     [rsp+78h+var_30], rax
 * 00000001C0004D2B: mov     edx, edi
 * 00000001C0004D2D: mov     [rsp+78h+var_38], rdi
 * 00000001C0004D32: lea     rax, [rsp+78h+arg_30]
 * 00000001C0004D3A: mov     [rsp+78h+var_40], rax
 * 00000001C0004D3F: mov     rcx, rbx
 * 00000001C0004D42: lea     rax, [rsp+78h+arg_28]
 * 00000001C0004D4A: mov     [rsp+78h+var_48], rsi
 * 00000001C0004D4F: mov     [rsp+78h+var_50], rax
 * 00000001C0004D54: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0004D59: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004D5F: lea     r11, [rsp+78h+var_8]
 * 00000001C0004D64: mov     rbx, [r11+10h]
 * 00000001C0004D68: mov     rbp, [r11+18h]
 * 00000001C0004D6C: mov     rsi, [r11+20h]
 * 00000001C0004D70: mov     rsp, r11
 * 00000001C0004D73: pop     rdi
 * 00000001C0004D74: retn
 * 00000001C0009AEA: cmp     [rcx+29h], dil
 * 00000001C0009AEE: jb      loc_1C0004CF4
 * 00000001C0009AF4: and     [rsp+78h+var_18], 0
 * 00000001C0009AFA: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0009B02: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0009B09: lea     r8, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C0009B10: mov     rcx, [rcx+18h]
 * 00000001C0009B14: mov     [rsp+78h+var_20], rdi
 * 00000001C0009B19: mov     [rsp+78h+var_28], rdx
 * 00000001C0009B1E: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0009B26: mov     [rsp+78h+var_30], rsi
 * 00000001C0009B2B: mov     [rsp+78h+var_38], rdx
 * 00000001C0009B30: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0009B38: mov     [rsp+78h+var_40], rdi
 * 00000001C0009B3D: mov     [rsp+78h+var_48], rdx
 * 00000001C0009B42: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0009B4A: mov     [rsp+78h+var_50], rsi
 * 00000001C0009B4F: mov     [rsp+78h+var_58], rdx
 * 00000001C0009B54: mov     edx, 2Bh ; '+'
 * 00000001C0009B59: movzx   r9d, bp
 * 00000001C0009B5D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0009B63: nop
 * 00000001C0009B64: jmp     loc_1C0004CF4
 */
