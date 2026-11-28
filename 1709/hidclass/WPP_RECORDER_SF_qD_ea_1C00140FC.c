/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x1C00140FC
 * Callers:
 *     LogParserError @ 0x1C002DB6C (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x1C00140FC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00140FC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00140FC: mov     r11, rsp
 * 00000001C00140FF: mov     [r11+8], rbx
 * 00000001C0014103: push    rdi
 * 00000001C0014104: sub     rsp, 50h
 * 00000001C0014108: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001410F: movzx   ebx, r9w
 * 00000001C0014113: mov     rdi, cs:WPP_MAIN_CB.Dpc.SystemArgument1
 * 00000001C001411A: mov     eax, [rcx+2Ch]
 * 00000001C001411D: test    al, 4
 * 00000001C001411F: jz      short loc_1C001416D
 * 00000001C0014121: cmp     byte ptr [rcx+29h], 2
 * 00000001C0014125: jb      short loc_1C001416D
 * 00000001C0014127: and     qword ptr [r11-18h], 0
 * 00000001C001412C: lea     rdx, [r11+38h]
 * 00000001C0014130: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0014137: lea     r8, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C001413E: mov     rcx, [rcx+18h]
 * 00000001C0014142: mov     qword ptr [r11-20h], 4
 * 00000001C001414A: mov     [r11-28h], rdx
 * 00000001C001414E: lea     rdx, [r11+30h]
 * 00000001C0014152: mov     qword ptr [r11-30h], 8
 * 00000001C001415A: mov     [r11-38h], rdx
 * 00000001C001415E: mov     edx, 2Bh ; '+'
 * 00000001C0014163: movzx   r9d, bx
 * 00000001C0014167: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001416D: and     [rsp+58h+var_10], 0
 * 00000001C0014173: lea     rax, [rsp+58h+arg_30]
 * 00000001C001417B: mov     [rsp+58h+var_18], 4
 * 00000001C0014184: lea     r9, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C001418B: mov     [rsp+58h+var_20], rax
 * 00000001C0014190: mov     edx, 2
 * 00000001C0014195: lea     rax, [rsp+58h+arg_28]
 * 00000001C001419D: mov     [rsp+58h+var_28], 8
 * 00000001C00141A6: mov     [rsp+58h+var_30], rax
 * 00000001C00141AB: mov     rcx, rdi
 * 00000001C00141AE: mov     [rsp+58h+var_38], bx
 * 00000001C00141B3: lea     r8d, [rdx+1]
 * 00000001C00141B7: call    cs:__imp_WppAutoLogTrace
 * 00000001C00141BD: mov     rbx, [rsp+58h+arg_0]
 * 00000001C00141C2: add     rsp, 50h
 * 00000001C00141C6: pop     rdi
 * 00000001C00141C7: retn
 */
