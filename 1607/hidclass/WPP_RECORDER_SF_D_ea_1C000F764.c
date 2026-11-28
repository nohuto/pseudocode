/*
 * XREFs of WPP_RECORDER_SF_D @ 0x1C000F764
 * Callers:
 *     HidpIrpMajorRead @ 0x1C0004080 (HidpIrpMajorRead.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00079D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_D @ 0x1C000F764
 * Reason: Hex-Rays returned no pseudocode for 0x1C000F764
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000F764: mov     r11, rsp
 * 00000001C000F767: mov     [r11+8], rbx
 * 00000001C000F76B: push    rsi
 * 00000001C000F76C: sub     rsp, 40h
 * 00000001C000F770: mov     rbx, rcx
 * 00000001C000F773: mov     esi, 14h
 * 00000001C000F778: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000F77F: mov     eax, [rcx+2Ch]
 * 00000001C000F782: test    al, 10h
 * 00000001C000F784: jz      short loc_1C000F7C0
 * 00000001C000F786: cmp     byte ptr [rcx+29h], 4
 * 00000001C000F78A: jb      short loc_1C000F7C0
 * 00000001C000F78C: and     qword ptr [r11-18h], 0
 * 00000001C000F791: lea     rdx, [r11+30h]
 * 00000001C000F795: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000F79C: lea     r8, WPP_e8af7fa8e66b303a865596dc3c49b135_Traceguids
 * 00000001C000F7A3: mov     rcx, [rcx+18h]
 * 00000001C000F7A7: mov     qword ptr [r11-20h], 4
 * 00000001C000F7AF: mov     [r11-28h], rdx
 * 00000001C000F7B3: lea     edx, [rsi+17h]
 * 00000001C000F7B6: movzx   r9d, si
 * 00000001C000F7BA: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F7C0: and     [rsp+48h+var_10], 0
 * 00000001C000F7C6: lea     rax, [rsp+48h+arg_28]
 * 00000001C000F7CB: mov     edx, 4
 * 00000001C000F7D0: mov     [rsp+48h+var_18], 4
 * 00000001C000F7D9: mov     [rsp+48h+var_20], rax
 * 00000001C000F7DE: lea     r9, WPP_e8af7fa8e66b303a865596dc3c49b135_Traceguids
 * 00000001C000F7E5: mov     rcx, rbx
 * 00000001C000F7E8: mov     [rsp+48h+var_28], si
 * 00000001C000F7ED: lea     r8d, [rdx+1]
 * 00000001C000F7F1: call    cs:__imp_WppAutoLogTrace
 * 00000001C000F7F7: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000F7FC: add     rsp, 40h
 * 00000001C000F800: pop     rsi
 * 00000001C000F801: retn
 */
