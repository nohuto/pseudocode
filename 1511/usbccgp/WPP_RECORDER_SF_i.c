/*
 * XREFs of WPP_RECORDER_SF_i @ 0x1C0005B6C
 * Callers:
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008580 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_i @ 0x1C0005B6C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005B6C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005B6C: mov     [rsp+arg_0], rbx
 * 00000001C0005B71: mov     [rsp+arg_8], rbp
 * 00000001C0005B76: mov     [rsp+arg_10], rsi
 * 00000001C0005B7B: push    rdi
 * 00000001C0005B7C: sub     rsp, 40h
 * 00000001C0005B80: mov     esi, r8d
 * 00000001C0005B83: movzx   edi, r9w
 * 00000001C0005B87: mov     ebx, r8d
 * 00000001C0005B8A: mov     rbp, rcx
 * 00000001C0005B8D: shr     rbx, 10h
 * 00000001C0005B91: lea     r11d, [rsi-1]
 * 00000001C0005B95: mov     edx, r11d
 * 00000001C0005B98: and     r11d, 1Fh
 * 00000001C0005B9C: shr     rdx, 5
 * 00000001C0005BA0: lea     rax, [rbx+rbx*4]
 * 00000001C0005BA4: and     edx, 7FFh
 * 00000001C0005BAA: lea     r10, [rdx+rax*4]
 * 00000001C0005BAE: mov     edx, r11d
 * 00000001C0005BB1: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0005BB8: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0005BBD: bt      eax, edx
 * 00000001C0005BC0: jb      loc_1C000AE2A
 * 00000001C0005BC6: and     [rsp+48h+var_10], 0
 * 00000001C0005BCC: lea     rax, [rsp+48h+arg_28]
 * 00000001C0005BD1: mov     [rsp+48h+var_18], 8
 * 00000001C0005BDA: lea     r9, WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids
 * 00000001C0005BE1: mov     [rsp+48h+var_20], rax
 * 00000001C0005BE6: mov     r8d, esi
 * 00000001C0005BE9: mov     edx, 2
 * 00000001C0005BEE: mov     word ptr [rsp+48h+var_28], di
 * 00000001C0005BF3: mov     rcx, rbp
 * 00000001C0005BF6: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005BFC: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0005C01: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0005C06: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0005C0B: add     rsp, 40h
 * 00000001C0005C0F: pop     rdi
 * 00000001C0005C10: retn
 * 00000001C000AE2A: lea     rcx, [rbx+rbx*4]
 * 00000001C000AE2E: add     rcx, rcx
 * 00000001C000AE31: cmp     byte ptr [r11+rcx*8+29h], 2
 * 00000001C000AE37: jb      loc_1C0005BC6
 * 00000001C000AE3D: and     [rsp+48h+var_18], 0
 * 00000001C000AE43: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000AE48: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+20h
 * 00000001C000AE4F: lea     r8, WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids
 * 00000001C000AE56: mov     rcx, [r11+rcx*8+18h]
 * 00000001C000AE5B: mov     [rsp+48h+var_20], 8
 * 00000001C000AE64: mov     [rsp+48h+var_28], rdx
 * 00000001C000AE69: mov     edx, 2Bh ; '+'
 * 00000001C000AE6E: movzx   r9d, di
 * 00000001C000AE72: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000AE78: nop
 * 00000001C000AE79: jmp     loc_1C0005BC6
 */
