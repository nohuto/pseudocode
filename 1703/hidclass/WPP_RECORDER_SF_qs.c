/*
 * XREFs of WPP_RECORDER_SF_qs @ 0x1C0004790
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0025870 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qs @ 0x1C0004790
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004790
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004790: mov     rax, rsp
 * 00000001C0004793: mov     [rax+8], rbx
 * 00000001C0004797: mov     [rax+10h], rsi
 * 00000001C000479B: mov     [rax+18h], rdi
 * 00000001C000479F: mov     [rax+20h], r12
 * 00000001C00047A3: push    r13
 * 00000001C00047A5: sub     rsp, 50h
 * 00000001C00047A9: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00047B0: lea     r12, aNull_0; "NULL"
 * 00000001C00047B7: mov     rdi, [rsp+58h+arg_30]
 * 00000001C00047BF: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C00047C3: mov     rsi, rcx
 * 00000001C00047C6: test    dword ptr [r10+2Ch], 100h
 * 00000001C00047CE: lea     r13d, [rbx+14h]
 * 00000001C00047D2: jnz     loc_1C0009732
 * 00000001C00047D8: test    rdi, rdi
 * 00000001C00047DB: jz      loc_1C00097AF
 * 00000001C00047E1: inc     rbx
 * 00000001C00047E4: cmp     byte ptr [rdi+rbx], 0
 * 00000001C00047E8: jnz     short loc_1C00047E1
 * 00000001C00047EA: inc     rbx
 * 00000001C00047ED: test    rdi, rdi
 * 00000001C00047F0: lea     rax, [rsp+58h+arg_28]
 * 00000001C00047F8: mov     edx, 4
 * 00000001C00047FD: lea     r9, WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids
 * 00000001C0004804: cmovz   rdi, r12
 * 00000001C0004808: mov     rcx, rsi
 * 00000001C000480B: and     [rsp+58h+var_10], 0
 * 00000001C0004811: mov     [rsp+58h+var_18], rbx
 * 00000001C0004816: mov     [rsp+58h+var_20], rdi
 * 00000001C000481B: lea     r8d, [rdx+5]
 * 00000001C000481F: mov     [rsp+58h+var_28], 8
 * 00000001C0004828: mov     [rsp+58h+var_30], rax
 * 00000001C000482D: mov     word ptr [rsp+58h+var_38], r13w
 * 00000001C0004833: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004839: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000483E: mov     rsi, [rsp+58h+arg_8]
 * 00000001C0004843: mov     rdi, [rsp+58h+arg_10]
 * 00000001C0004848: mov     r12, [rsp+58h+arg_18]
 * 00000001C000484D: add     rsp, 50h
 * 00000001C0004851: pop     r13
 * 00000001C0004853: retn
 * 00000001C0009732: cmp     byte ptr [r10+29h], 4
 * 00000001C0009737: jb      loc_1C00047D8
 * 00000001C000973D: test    rdi, rdi
 * 00000001C0009740: jz      short loc_1C0009753
 * 00000001C0009742: mov     rcx, rbx
 * 00000001C0009745: inc     rcx
 * 00000001C0009748: cmp     byte ptr [rdi+rcx], 0
 * 00000001C000974C: jnz     short loc_1C0009745
 * 00000001C000974E: inc     rcx
 * 00000001C0009751: jmp     short loc_1C0009758
 * 00000001C0009753: mov     ecx, 5
 * 00000001C0009758: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000975F: lea     r8, WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids
 * 00000001C0009766: test    rdi, rdi
 * 00000001C0009769: movzx   r9d, r13w
 * 00000001C000976D: mov     rdx, rdi
 * 00000001C0009770: cmovz   rdx, r12
 * 00000001C0009774: and     [rsp+58h+var_18], 0
 * 00000001C000977A: mov     [rsp+58h+var_20], rcx
 * 00000001C000977F: lea     rcx, [rsp+58h+arg_28]
 * 00000001C0009787: mov     [rsp+58h+var_28], rdx
 * 00000001C000978C: mov     edx, 2Bh ; '+'
 * 00000001C0009791: mov     [rsp+58h+var_30], 8
 * 00000001C000979A: mov     [rsp+58h+var_38], rcx
 * 00000001C000979F: mov     rcx, [r10+18h]
 * 00000001C00097A3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00097A9: nop
 * 00000001C00097AA: jmp     loc_1C00047D8
 * 00000001C00097AF: mov     ebx, 5
 * 00000001C00097B4: jmp     loc_1C00047ED
 */
