/*
 * XREFs of WPP_RECORDER_SF_qdD @ 0x1C00141D0
 * Callers:
 *     LogParserError @ 0x1C002DB6C (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdD @ 0x1C00141D0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00141D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00141D0: mov     r11, rsp
 * 00000001C00141D3: mov     [r11+8], rbx
 * 00000001C00141D7: mov     [r11+10h], rsi
 * 00000001C00141DB: push    rdi
 * 00000001C00141DC: sub     rsp, 60h
 * 00000001C00141E0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00141E7: mov     esi, 4
 * 00000001C00141EC: mov     rdi, cs:WPP_MAIN_CB.Dpc.SystemArgument1
 * 00000001C00141F3: movzx   ebx, r9w
 * 00000001C00141F7: mov     eax, [rcx+2Ch]
 * 00000001C00141FA: test    sil, al
 * 00000001C00141FD: jz      short loc_1C0014251
 * 00000001C00141FF: cmp     byte ptr [rcx+29h], 2
 * 00000001C0014203: jb      short loc_1C0014251
 * 00000001C0014205: and     qword ptr [r11-18h], 0
 * 00000001C001420A: lea     rdx, [r11+40h]
 * 00000001C001420E: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0014215: lea     r8, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C001421C: mov     rcx, [rcx+18h]
 * 00000001C0014220: mov     [r11-20h], rsi
 * 00000001C0014224: mov     [r11-28h], rdx
 * 00000001C0014228: lea     rdx, [r11+38h]
 * 00000001C001422C: mov     [r11-30h], rsi
 * 00000001C0014230: mov     [r11-38h], rdx
 * 00000001C0014234: lea     rdx, [r11+30h]
 * 00000001C0014238: mov     qword ptr [r11-40h], 8
 * 00000001C0014240: mov     [r11-48h], rdx
 * 00000001C0014244: lea     edx, [rsi+27h]
 * 00000001C0014247: movzx   r9d, bx
 * 00000001C001424B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014251: and     [rsp+68h+var_10], 0
 * 00000001C0014257: lea     rax, [rsp+68h+arg_38]
 * 00000001C001425F: mov     [rsp+68h+var_18], rsi
 * 00000001C0014264: lea     r9, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C001426B: mov     [rsp+68h+var_20], rax
 * 00000001C0014270: mov     edx, 2
 * 00000001C0014275: mov     [rsp+68h+var_28], rsi
 * 00000001C001427A: lea     rax, [rsp+68h+arg_30]
 * 00000001C0014282: mov     [rsp+68h+var_30], rax
 * 00000001C0014287: mov     rcx, rdi
 * 00000001C001428A: lea     rax, [rsp+68h+arg_28]
 * 00000001C0014292: mov     [rsp+68h+var_38], 8
 * 00000001C001429B: mov     [rsp+68h+var_40], rax
 * 00000001C00142A0: lea     r8d, [rdx+1]
 * 00000001C00142A4: mov     [rsp+68h+var_48], bx
 * 00000001C00142A9: call    cs:__imp_WppAutoLogTrace
 * 00000001C00142AF: mov     rbx, [rsp+68h+arg_0]
 * 00000001C00142B4: mov     rsi, [rsp+68h+arg_8]
 * 00000001C00142B9: add     rsp, 60h
 * 00000001C00142BD: pop     rdi
 * 00000001C00142BE: retn
 */
