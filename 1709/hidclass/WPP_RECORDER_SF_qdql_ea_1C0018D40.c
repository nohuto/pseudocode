/*
 * XREFs of WPP_RECORDER_SF_qdql @ 0x1C0018D40
 * Callers:
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C0018134 (CheckAndRecoverFromStopS0IdleLeak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdql @ 0x1C0018D40
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018D40
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018D40: mov     r11, rsp
 * 00000001C0018D43: mov     [r11+8], rbx
 * 00000001C0018D47: mov     [r11+10h], rbp
 * 00000001C0018D4B: mov     [r11+18h], rsi
 * 00000001C0018D4F: push    rdi
 * 00000001C0018D50: sub     rsp, 70h
 * 00000001C0018D54: mov     ebp, 3Dh ; '='
 * 00000001C0018D59: mov     rbx, rcx
 * 00000001C0018D5C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0018D63: lea     edi, [rbp-35h]
 * 00000001C0018D66: mov     eax, [rcx+2Ch]
 * 00000001C0018D69: lea     esi, [rbp-39h]
 * 00000001C0018D6C: test    dil, al
 * 00000001C0018D6F: jz      short loc_1C0018DCB
 * 00000001C0018D71: cmp     byte ptr [rcx+29h], 2
 * 00000001C0018D75: jb      short loc_1C0018DCB
 * 00000001C0018D77: and     qword ptr [r11-18h], 0
 * 00000001C0018D7C: lea     rdx, [r11+48h]
 * 00000001C0018D80: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0018D87: lea     r8, WPP_139f70878aa432e4d694bd04ed574942_Traceguids
 * 00000001C0018D8E: mov     rcx, [rcx+18h]
 * 00000001C0018D92: mov     [r11-20h], rsi
 * 00000001C0018D96: mov     [r11-28h], rdx
 * 00000001C0018D9A: lea     rdx, [r11+40h]
 * 00000001C0018D9E: mov     [r11-30h], rdi
 * 00000001C0018DA2: mov     [r11-38h], rdx
 * 00000001C0018DA6: lea     rdx, [r11+38h]
 * 00000001C0018DAA: mov     [r11-40h], rsi
 * 00000001C0018DAE: mov     [r11-48h], rdx
 * 00000001C0018DB2: lea     rdx, [r11+30h]
 * 00000001C0018DB6: mov     [r11-50h], rdi
 * 00000001C0018DBA: mov     [r11-58h], rdx
 * 00000001C0018DBE: lea     edx, [rbp-12h]
 * 00000001C0018DC1: movzx   r9d, bp
 * 00000001C0018DC5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018DCB: and     [rsp+78h+var_10], 0
 * 00000001C0018DD1: lea     rax, [rsp+78h+arg_40]
 * 00000001C0018DD9: mov     [rsp+78h+var_18], rsi
 * 00000001C0018DDE: lea     r9, WPP_139f70878aa432e4d694bd04ed574942_Traceguids
 * 00000001C0018DE5: mov     [rsp+78h+var_20], rax
 * 00000001C0018DEA: mov     r8d, esi
 * 00000001C0018DED: mov     [rsp+78h+var_28], rdi
 * 00000001C0018DF2: lea     rax, [rsp+78h+arg_38]
 * 00000001C0018DFA: mov     [rsp+78h+var_30], rax
 * 00000001C0018DFF: mov     edx, 2
 * 00000001C0018E04: mov     [rsp+78h+var_38], rsi
 * 00000001C0018E09: lea     rax, [rsp+78h+arg_30]
 * 00000001C0018E11: mov     [rsp+78h+var_40], rax
 * 00000001C0018E16: mov     rcx, rbx
 * 00000001C0018E19: lea     rax, [rsp+78h+arg_28]
 * 00000001C0018E21: mov     [rsp+78h+var_48], rdi
 * 00000001C0018E26: mov     [rsp+78h+var_50], rax
 * 00000001C0018E2B: mov     [rsp+78h+var_58], bp
 * 00000001C0018E30: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018E36: lea     r11, [rsp+78h+var_8]
 * 00000001C0018E3B: mov     rbx, [r11+10h]
 * 00000001C0018E3F: mov     rbp, [r11+18h]
 * 00000001C0018E43: mov     rsi, [r11+20h]
 * 00000001C0018E47: mov     rsp, r11
 * 00000001C0018E4A: pop     rdi
 * 00000001C0018E4B: retn
 */
