/*
 * XREFs of WPP_RECORDER_SF_qdD @ 0x1C0013B40
 * Callers:
 *     LogParserError @ 0x1C002BA98 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdD @ 0x1C0013B40
 * Reason: Hex-Rays returned no pseudocode for 0x1C0013B40
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0013B40: mov     r11, rsp
 * 00000001C0013B43: mov     [r11+8], rbx
 * 00000001C0013B47: mov     [r11+10h], rsi
 * 00000001C0013B4B: push    rdi
 * 00000001C0013B4C: sub     rsp, 60h
 * 00000001C0013B50: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0013B57: mov     esi, 4
 * 00000001C0013B5C: mov     rdi, cs:WPP_MAIN_CB.Dpc.DeferredContext
 * 00000001C0013B63: movzx   ebx, r9w
 * 00000001C0013B67: mov     eax, [rcx+2Ch]
 * 00000001C0013B6A: test    sil, al
 * 00000001C0013B6D: jz      short loc_1C0013BC1
 * 00000001C0013B6F: cmp     byte ptr [rcx+29h], 2
 * 00000001C0013B73: jb      short loc_1C0013BC1
 * 00000001C0013B75: and     qword ptr [r11-18h], 0
 * 00000001C0013B7A: lea     rdx, [r11+40h]
 * 00000001C0013B7E: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0013B85: lea     r8, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C0013B8C: mov     rcx, [rcx+18h]
 * 00000001C0013B90: mov     [r11-20h], rsi
 * 00000001C0013B94: mov     [r11-28h], rdx
 * 00000001C0013B98: lea     rdx, [r11+38h]
 * 00000001C0013B9C: mov     [r11-30h], rsi
 * 00000001C0013BA0: mov     [r11-38h], rdx
 * 00000001C0013BA4: lea     rdx, [r11+30h]
 * 00000001C0013BA8: mov     qword ptr [r11-40h], 8
 * 00000001C0013BB0: mov     [r11-48h], rdx
 * 00000001C0013BB4: lea     edx, [rsi+27h]
 * 00000001C0013BB7: movzx   r9d, bx
 * 00000001C0013BBB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013BC1: and     [rsp+68h+var_10], 0
 * 00000001C0013BC7: lea     rax, [rsp+68h+arg_38]
 * 00000001C0013BCF: mov     [rsp+68h+var_18], rsi
 * 00000001C0013BD4: lea     r9, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C0013BDB: mov     [rsp+68h+var_20], rax
 * 00000001C0013BE0: mov     edx, 2
 * 00000001C0013BE5: mov     [rsp+68h+var_28], rsi
 * 00000001C0013BEA: lea     rax, [rsp+68h+arg_30]
 * 00000001C0013BF2: mov     [rsp+68h+var_30], rax
 * 00000001C0013BF7: mov     rcx, rdi
 * 00000001C0013BFA: lea     rax, [rsp+68h+arg_28]
 * 00000001C0013C02: mov     [rsp+68h+var_38], 8
 * 00000001C0013C0B: mov     [rsp+68h+var_40], rax
 * 00000001C0013C10: lea     r8d, [rdx+1]
 * 00000001C0013C14: mov     [rsp+68h+var_48], bx
 * 00000001C0013C19: call    cs:__imp_WppAutoLogTrace
 * 00000001C0013C1F: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0013C24: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0013C29: add     rsp, 60h
 * 00000001C0013C2D: pop     rdi
 * 00000001C0013C2E: retn
 */
