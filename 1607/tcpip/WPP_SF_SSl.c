/*
 * XREFs of WPP_SF_SSl @ 0x1C0156F1C
 * Callers:
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C01F6C00 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SSl @ 0x1C0156F1C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0156F1C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0156F1C: mov     [rsp+arg_0], rbx
 * 00000001C0156F21: push    rdi
 * 00000001C0156F22: sub     rsp, 60h
 * 00000001C0156F26: mov     rax, [rsp+68h+arg_20]
 * 00000001C0156F2E: movzx   r11d, dx
 * 00000001C0156F32: or      rdx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0156F36: xor     edi, edi
 * 00000001C0156F38: mov     rbx, rcx
 * 00000001C0156F3B: test    rax, rax
 * 00000001C0156F3E: jz      short loc_1C0156F51
 * 00000001C0156F40: mov     rcx, rdx
 * 00000001C0156F43: inc     rcx
 * 00000001C0156F46: cmp     [rax+rcx*2], di
 * 00000001C0156F4A: jnz     short loc_1C0156F43
 * 00000001C0156F4C: inc     rcx
 * 00000001C0156F4F: jmp     short loc_1C0156F56
 * 00000001C0156F51: mov     ecx, 5
 * 00000001C0156F56: test    rax, rax
 * 00000001C0156F59: lea     r10, aNull; "NULL"
 * 00000001C0156F60: mov     r8, r10
 * 00000001C0156F63: cmovnz  r8, rax
 * 00000001C0156F67: test    r9, r9
 * 00000001C0156F6A: jz      short loc_1C0156F7B
 * 00000001C0156F6C: inc     rdx
 * 00000001C0156F6F: cmp     [r9+rdx*2], di
 * 00000001C0156F74: jnz     short loc_1C0156F6C
 * 00000001C0156F76: inc     rdx
 * 00000001C0156F79: jmp     short loc_1C0156F80
 * 00000001C0156F7B: mov     edx, 5
 * 00000001C0156F80: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0156F87: test    r9, r9
 * 00000001C0156F8A: mov     [rsp+68h+var_18], rdi
 * 00000001C0156F8F: cmovnz  r10, r9
 * 00000001C0156F93: mov     [rsp+68h+var_20], 4
 * 00000001C0156F9C: lea     r9, [rsp+68h+arg_28]
 * 00000001C0156FA4: add     rcx, rcx
 * 00000001C0156FA7: mov     [rsp+68h+var_28], r9
 * 00000001C0156FAC: add     rdx, rdx
 * 00000001C0156FAF: mov     [rsp+68h+var_30], rcx
 * 00000001C0156FB4: mov     rcx, rbx
 * 00000001C0156FB7: mov     [rsp+68h+var_38], r8
 * 00000001C0156FBC: lea     r8, WPP_5af7ce960cc132426eb72d9c4244c4bb_Traceguids
 * 00000001C0156FC3: mov     [rsp+68h+var_40], rdx
 * 00000001C0156FC8: mov     edx, 2Bh ; '+'
 * 00000001C0156FCD: movzx   r9d, r11w
 * 00000001C0156FD1: mov     [rsp+68h+var_48], r10
 * 00000001C0156FD6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0156FDC: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0156FE1: add     rsp, 60h
 * 00000001C0156FE5: pop     rdi
 * 00000001C0156FE6: retn
 */
