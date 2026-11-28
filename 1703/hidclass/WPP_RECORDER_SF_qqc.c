/*
 * XREFs of WPP_RECORDER_SF_qqc @ 0x1C0010D3C
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F30 (HidpMajorHandler.c)
 *     HidpIrpMajorDefault @ 0x1C000FCA0 (HidpIrpMajorDefault.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqc @ 0x1C0010D3C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010D3C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010D3C: mov     r11, rsp
 * 00000001C0010D3F: mov     [r11+8], rbx
 * 00000001C0010D43: mov     [r11+10h], rsi
 * 00000001C0010D47: push    rdi
 * 00000001C0010D48: sub     rsp, 60h
 * 00000001C0010D4C: mov     rdi, rcx
 * 00000001C0010D4F: mov     esi, 8
 * 00000001C0010D54: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0010D5B: movzx   ebx, r9w
 * 00000001C0010D5F: mov     eax, [rcx+2Ch]
 * 00000001C0010D62: test    sil, al
 * 00000001C0010D65: jz      short loc_1C0010DB9
 * 00000001C0010D67: cmp     byte ptr [rcx+29h], 5
 * 00000001C0010D6B: jb      short loc_1C0010DB9
 * 00000001C0010D6D: and     qword ptr [r11-18h], 0
 * 00000001C0010D72: lea     rdx, [r11+40h]
 * 00000001C0010D76: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0010D7D: lea     r8, WPP_c88aa066c266392bb595528843f1b3bc_Traceguids
 * 00000001C0010D84: mov     rcx, [rcx+18h]
 * 00000001C0010D88: mov     qword ptr [r11-20h], 1
 * 00000001C0010D90: mov     [r11-28h], rdx
 * 00000001C0010D94: lea     rdx, [r11+38h]
 * 00000001C0010D98: mov     [r11-30h], rsi
 * 00000001C0010D9C: mov     [r11-38h], rdx
 * 00000001C0010DA0: lea     rdx, [r11+30h]
 * 00000001C0010DA4: mov     [r11-40h], rsi
 * 00000001C0010DA8: mov     [r11-48h], rdx
 * 00000001C0010DAC: lea     edx, [rsi+23h]
 * 00000001C0010DAF: movzx   r9d, bx
 * 00000001C0010DB3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010DB9: and     [rsp+68h+var_10], 0
 * 00000001C0010DBF: lea     rax, [rsp+68h+arg_38]
 * 00000001C0010DC7: mov     [rsp+68h+var_18], 1
 * 00000001C0010DD0: lea     r9, WPP_c88aa066c266392bb595528843f1b3bc_Traceguids
 * 00000001C0010DD7: mov     [rsp+68h+var_20], rax
 * 00000001C0010DDC: mov     edx, 5
 * 00000001C0010DE1: mov     [rsp+68h+var_28], rsi
 * 00000001C0010DE6: lea     rax, [rsp+68h+arg_30]
 * 00000001C0010DEE: mov     [rsp+68h+var_30], rax
 * 00000001C0010DF3: mov     rcx, rdi
 * 00000001C0010DF6: lea     rax, [rsp+68h+arg_28]
 * 00000001C0010DFE: mov     [rsp+68h+var_38], rsi
 * 00000001C0010E03: mov     [rsp+68h+var_40], rax
 * 00000001C0010E08: lea     r8d, [rdx-1]
 * 00000001C0010E0C: mov     [rsp+68h+var_48], bx
 * 00000001C0010E11: call    cs:__imp_WppAutoLogTrace
 * 00000001C0010E17: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0010E1C: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0010E21: add     rsp, 60h
 * 00000001C0010E25: pop     rdi
 * 00000001C0010E26: retn
 */
