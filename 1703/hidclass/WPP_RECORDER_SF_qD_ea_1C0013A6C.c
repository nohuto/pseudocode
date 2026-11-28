/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x1C0013A6C
 * Callers:
 *     LogParserError @ 0x1C002BA98 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x1C0013A6C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0013A6C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0013A6C: mov     r11, rsp
 * 00000001C0013A6F: mov     [r11+8], rbx
 * 00000001C0013A73: push    rdi
 * 00000001C0013A74: sub     rsp, 50h
 * 00000001C0013A78: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0013A7F: movzx   ebx, r9w
 * 00000001C0013A83: mov     rdi, cs:WPP_MAIN_CB.Dpc.DeferredContext
 * 00000001C0013A8A: mov     eax, [rcx+2Ch]
 * 00000001C0013A8D: test    al, 4
 * 00000001C0013A8F: jz      short loc_1C0013ADD
 * 00000001C0013A91: cmp     byte ptr [rcx+29h], 2
 * 00000001C0013A95: jb      short loc_1C0013ADD
 * 00000001C0013A97: and     qword ptr [r11-18h], 0
 * 00000001C0013A9C: lea     rdx, [r11+38h]
 * 00000001C0013AA0: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0013AA7: lea     r8, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C0013AAE: mov     rcx, [rcx+18h]
 * 00000001C0013AB2: mov     qword ptr [r11-20h], 4
 * 00000001C0013ABA: mov     [r11-28h], rdx
 * 00000001C0013ABE: lea     rdx, [r11+30h]
 * 00000001C0013AC2: mov     qword ptr [r11-30h], 8
 * 00000001C0013ACA: mov     [r11-38h], rdx
 * 00000001C0013ACE: mov     edx, 2Bh ; '+'
 * 00000001C0013AD3: movzx   r9d, bx
 * 00000001C0013AD7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013ADD: and     [rsp+58h+var_10], 0
 * 00000001C0013AE3: lea     rax, [rsp+58h+arg_30]
 * 00000001C0013AEB: mov     [rsp+58h+var_18], 4
 * 00000001C0013AF4: lea     r9, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C0013AFB: mov     [rsp+58h+var_20], rax
 * 00000001C0013B00: mov     edx, 2
 * 00000001C0013B05: lea     rax, [rsp+58h+arg_28]
 * 00000001C0013B0D: mov     [rsp+58h+var_28], 8
 * 00000001C0013B16: mov     [rsp+58h+var_30], rax
 * 00000001C0013B1B: mov     rcx, rdi
 * 00000001C0013B1E: mov     [rsp+58h+var_38], bx
 * 00000001C0013B23: lea     r8d, [rdx+1]
 * 00000001C0013B27: call    cs:__imp_WppAutoLogTrace
 * 00000001C0013B2D: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0013B32: add     rsp, 50h
 * 00000001C0013B36: pop     rdi
 * 00000001C0013B37: retn
 */
