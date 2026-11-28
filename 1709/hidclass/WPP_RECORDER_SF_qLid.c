/*
 * XREFs of WPP_RECORDER_SF_qLid @ 0x1C0004E98
 * Callers:
 *     HidpWppDumpFdo @ 0x1C00054B0 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLid @ 0x1C0004E98
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004E98
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004E98: mov     [rsp+arg_0], rbx
 * 00000001C0004E9D: mov     [rsp+arg_8], rbp
 * 00000001C0004EA2: mov     [rsp+arg_10], rsi
 * 00000001C0004EA7: push    rdi
 * 00000001C0004EA8: sub     rsp, 70h
 * 00000001C0004EAC: mov     edi, 4
 * 00000001C0004EB1: mov     rbx, rcx
 * 00000001C0004EB4: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004EBB: lea     ebp, [rdi+49h]
 * 00000001C0004EBE: mov     eax, [rcx+2Ch]
 * 00000001C0004EC1: lea     esi, [rdi+4]
 * 00000001C0004EC4: test    al, 2
 * 00000001C0004EC6: jnz     loc_1C0009AB6
 * 00000001C0004ECC: and     [rsp+78h+var_10], 0
 * 00000001C0004ED2: lea     rax, [rsp+78h+arg_40]
 * 00000001C0004EDA: mov     [rsp+78h+var_18], rdi
 * 00000001C0004EDF: lea     r9, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C0004EE6: mov     [rsp+78h+var_20], rax
 * 00000001C0004EEB: mov     r8d, 2
 * 00000001C0004EF1: mov     [rsp+78h+var_28], rsi
 * 00000001C0004EF6: lea     rax, [rsp+78h+arg_38]
 * 00000001C0004EFE: mov     [rsp+78h+var_30], rax
 * 00000001C0004F03: mov     edx, edi
 * 00000001C0004F05: mov     [rsp+78h+var_38], rdi
 * 00000001C0004F0A: lea     rax, [rsp+78h+arg_30]
 * 00000001C0004F12: mov     [rsp+78h+var_40], rax
 * 00000001C0004F17: mov     rcx, rbx
 * 00000001C0004F1A: lea     rax, [rsp+78h+arg_28]
 * 00000001C0004F22: mov     [rsp+78h+var_48], rsi
 * 00000001C0004F27: mov     [rsp+78h+var_50], rax
 * 00000001C0004F2C: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0004F31: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004F37: lea     r11, [rsp+78h+var_8]
 * 00000001C0004F3C: mov     rbx, [r11+10h]
 * 00000001C0004F40: mov     rbp, [r11+18h]
 * 00000001C0004F44: mov     rsi, [r11+20h]
 * 00000001C0004F48: mov     rsp, r11
 * 00000001C0004F4B: pop     rdi
 * 00000001C0004F4C: retn
 * 00000001C0009AB6: cmp     [rcx+29h], dil
 * 00000001C0009ABA: jb      loc_1C0004ECC
 * 00000001C0009AC0: and     [rsp+78h+var_18], 0
 * 00000001C0009AC6: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0009ACE: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0009AD5: lea     r8, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C0009ADC: mov     rcx, [rcx+18h]
 * 00000001C0009AE0: mov     [rsp+78h+var_20], rdi
 * 00000001C0009AE5: mov     [rsp+78h+var_28], rdx
 * 00000001C0009AEA: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0009AF2: mov     [rsp+78h+var_30], rsi
 * 00000001C0009AF7: mov     [rsp+78h+var_38], rdx
 * 00000001C0009AFC: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0009B04: mov     [rsp+78h+var_40], rdi
 * 00000001C0009B09: mov     [rsp+78h+var_48], rdx
 * 00000001C0009B0E: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0009B16: mov     [rsp+78h+var_50], rsi
 * 00000001C0009B1B: mov     [rsp+78h+var_58], rdx
 * 00000001C0009B20: mov     edx, 2Bh ; '+'
 * 00000001C0009B25: movzx   r9d, bp
 * 00000001C0009B29: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0009B2F: nop
 * 00000001C0009B30: jmp     loc_1C0004ECC
 */
