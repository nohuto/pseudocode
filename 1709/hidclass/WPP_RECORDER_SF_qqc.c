/*
 * XREFs of WPP_RECORDER_SF_qqc @ 0x1C0010D18
 * Callers:
 *     HidpMajorHandler @ 0x1C0001E50 (HidpMajorHandler.c)
 *     HidpIrpMajorDefault @ 0x1C000FC7C (HidpIrpMajorDefault.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqc @ 0x1C0010D18
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010D18
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010D18: mov     r11, rsp
 * 00000001C0010D1B: mov     [r11+8], rbx
 * 00000001C0010D1F: mov     [r11+10h], rsi
 * 00000001C0010D23: push    rdi
 * 00000001C0010D24: sub     rsp, 60h
 * 00000001C0010D28: mov     rdi, rcx
 * 00000001C0010D2B: mov     esi, 8
 * 00000001C0010D30: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0010D37: movzx   ebx, r9w
 * 00000001C0010D3B: mov     eax, [rcx+2Ch]
 * 00000001C0010D3E: test    sil, al
 * 00000001C0010D41: jz      short loc_1C0010D95
 * 00000001C0010D43: cmp     byte ptr [rcx+29h], 5
 * 00000001C0010D47: jb      short loc_1C0010D95
 * 00000001C0010D49: and     qword ptr [r11-18h], 0
 * 00000001C0010D4E: lea     rdx, [r11+40h]
 * 00000001C0010D52: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0010D59: lea     r8, WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids
 * 00000001C0010D60: mov     rcx, [rcx+18h]
 * 00000001C0010D64: mov     qword ptr [r11-20h], 1
 * 00000001C0010D6C: mov     [r11-28h], rdx
 * 00000001C0010D70: lea     rdx, [r11+38h]
 * 00000001C0010D74: mov     [r11-30h], rsi
 * 00000001C0010D78: mov     [r11-38h], rdx
 * 00000001C0010D7C: lea     rdx, [r11+30h]
 * 00000001C0010D80: mov     [r11-40h], rsi
 * 00000001C0010D84: mov     [r11-48h], rdx
 * 00000001C0010D88: lea     edx, [rsi+23h]
 * 00000001C0010D8B: movzx   r9d, bx
 * 00000001C0010D8F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010D95: and     [rsp+68h+var_10], 0
 * 00000001C0010D9B: lea     rax, [rsp+68h+arg_38]
 * 00000001C0010DA3: mov     [rsp+68h+var_18], 1
 * 00000001C0010DAC: lea     r9, WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids
 * 00000001C0010DB3: mov     [rsp+68h+var_20], rax
 * 00000001C0010DB8: mov     edx, 5
 * 00000001C0010DBD: mov     [rsp+68h+var_28], rsi
 * 00000001C0010DC2: lea     rax, [rsp+68h+arg_30]
 * 00000001C0010DCA: mov     [rsp+68h+var_30], rax
 * 00000001C0010DCF: mov     rcx, rdi
 * 00000001C0010DD2: lea     rax, [rsp+68h+arg_28]
 * 00000001C0010DDA: mov     [rsp+68h+var_38], rsi
 * 00000001C0010DDF: mov     [rsp+68h+var_40], rax
 * 00000001C0010DE4: lea     r8d, [rdx-1]
 * 00000001C0010DE8: mov     [rsp+68h+var_48], bx
 * 00000001C0010DED: call    cs:__imp_WppAutoLogTrace
 * 00000001C0010DF3: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0010DF8: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0010DFD: add     rsp, 60h
 * 00000001C0010E01: pop     rdi
 * 00000001C0010E02: retn
 */
