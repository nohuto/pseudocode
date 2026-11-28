/*
 * XREFs of WPP_RECORDER_SF_qs @ 0x1C0004870
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0027890 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qs @ 0x1C0004870
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004870
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004870: mov     rax, rsp
 * 00000001C0004873: mov     [rax+8], rbx
 * 00000001C0004877: mov     [rax+10h], rsi
 * 00000001C000487B: mov     [rax+18h], rdi
 * 00000001C000487F: mov     [rax+20h], r12
 * 00000001C0004883: push    r13
 * 00000001C0004885: sub     rsp, 50h
 * 00000001C0004889: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0004890: lea     r12, aNull_0; "NULL"
 * 00000001C0004897: mov     rdi, [rsp+58h+arg_30]
 * 00000001C000489F: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C00048A3: mov     rsi, rcx
 * 00000001C00048A6: test    dword ptr [rdx+2Ch], 100h
 * 00000001C00048AD: lea     r13d, [rbx+14h]
 * 00000001C00048B1: jnz     loc_1C00096B2
 * 00000001C00048B7: test    rdi, rdi
 * 00000001C00048BA: jz      loc_1C0009735
 * 00000001C00048C0: inc     rbx
 * 00000001C00048C3: cmp     byte ptr [rdi+rbx], 0
 * 00000001C00048C7: jnz     short loc_1C00048C0
 * 00000001C00048C9: inc     rbx
 * 00000001C00048CC: test    rdi, rdi
 * 00000001C00048CF: lea     rax, [rsp+58h+arg_28]
 * 00000001C00048D7: mov     edx, 4
 * 00000001C00048DC: lea     r9, WPP_139f70878aa432e4d694bd04ed574942_Traceguids
 * 00000001C00048E3: cmovz   rdi, r12
 * 00000001C00048E7: mov     rcx, rsi
 * 00000001C00048EA: and     [rsp+58h+var_10], 0
 * 00000001C00048F0: mov     [rsp+58h+var_18], rbx
 * 00000001C00048F5: mov     [rsp+58h+var_20], rdi
 * 00000001C00048FA: lea     r8d, [rdx+5]
 * 00000001C00048FE: mov     [rsp+58h+var_28], 8
 * 00000001C0004907: mov     [rsp+58h+var_30], rax
 * 00000001C000490C: mov     word ptr [rsp+58h+var_38], r13w
 * 00000001C0004912: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004918: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000491D: mov     rsi, [rsp+58h+arg_8]
 * 00000001C0004922: mov     rdi, [rsp+58h+arg_10]
 * 00000001C0004927: mov     r12, [rsp+58h+arg_18]
 * 00000001C000492C: add     rsp, 50h
 * 00000001C0004930: pop     r13
 * 00000001C0004932: retn
 * 00000001C00096B2: cmp     byte ptr [rdx+29h], 4
 * 00000001C00096B6: jb      loc_1C00048B7
 * 00000001C00096BC: test    rdi, rdi
 * 00000001C00096BF: jz      short loc_1C00096D2
 * 00000001C00096C1: mov     rdx, rbx
 * 00000001C00096C4: inc     rdx
 * 00000001C00096C7: cmp     byte ptr [rdi+rdx], 0
 * 00000001C00096CB: jnz     short loc_1C00096C4
 * 00000001C00096CD: inc     rdx
 * 00000001C00096D0: jmp     short loc_1C00096D7
 * 00000001C00096D2: mov     edx, 5
 * 00000001C00096D7: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C00096DE: lea     r8, WPP_139f70878aa432e4d694bd04ed574942_Traceguids
 * 00000001C00096E5: test    rdi, rdi
 * 00000001C00096E8: movzx   r9d, r13w
 * 00000001C00096EC: mov     rcx, rdi
 * 00000001C00096EF: cmovz   rcx, r12
 * 00000001C00096F3: and     [rsp+58h+var_18], 0
 * 00000001C00096F9: mov     [rsp+58h+var_20], rdx
 * 00000001C00096FE: mov     edx, 2Bh ; '+'
 * 00000001C0009703: mov     [rsp+58h+var_28], rcx
 * 00000001C0009708: lea     rcx, [rsp+58h+arg_28]
 * 00000001C0009710: mov     [rsp+58h+var_30], 8
 * 00000001C0009719: mov     [rsp+58h+var_38], rcx
 * 00000001C000971E: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0009725: mov     rcx, [rcx+18h]
 * 00000001C0009729: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000972F: nop
 * 00000001C0009730: jmp     loc_1C00048B7
 * 00000001C0009735: mov     ebx, 5
 * 00000001C000973A: jmp     loc_1C00048CC
 */
