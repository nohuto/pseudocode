/*
 * XREFs of WPP_SF_ssi @ 0x1C0178F08
 * Callers:
 *     IPSecTraceTokens @ 0x1C02084C0 (IPSecTraceTokens.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_ssi @ 0x1C0178F08
 * Reason: Hex-Rays returned no pseudocode for 0x1C0178F08
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0178F08: push    rbx
 * 00000001C0178F0A: sub     rsp, 60h
 * 00000001C0178F0E: mov     rax, [rsp+68h+arg_20]
 * 00000001C0178F16: or      rdx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0178F1A: mov     r11, rcx
 * 00000001C0178F1D: mov     ebx, 5
 * 00000001C0178F22: test    rax, rax
 * 00000001C0178F25: jz      short loc_1C0178F39
 * 00000001C0178F27: mov     r8, rdx
 * 00000001C0178F2A: inc     r8
 * 00000001C0178F2D: cmp     byte ptr [rax+r8], 0
 * 00000001C0178F32: jnz     short loc_1C0178F2A
 * 00000001C0178F34: inc     r8
 * 00000001C0178F37: jmp     short loc_1C0178F3C
 * 00000001C0178F39: mov     r8, rbx
 * 00000001C0178F3C: test    rax, rax
 * 00000001C0178F3F: lea     r10, aNull_0; "NULL"
 * 00000001C0178F46: mov     rcx, r10
 * 00000001C0178F49: cmovnz  rcx, rax
 * 00000001C0178F4D: test    r9, r9
 * 00000001C0178F50: jz      short loc_1C0178F61
 * 00000001C0178F52: inc     rdx
 * 00000001C0178F55: cmp     byte ptr [r9+rdx], 0
 * 00000001C0178F5A: jnz     short loc_1C0178F52
 * 00000001C0178F5C: inc     rdx
 * 00000001C0178F5F: jmp     short loc_1C0178F64
 * 00000001C0178F61: mov     rdx, rbx
 * 00000001C0178F64: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0178F6B: test    r9, r9
 * 00000001C0178F6E: mov     ebx, 11h
 * 00000001C0178F73: cmovnz  r10, r9
 * 00000001C0178F77: and     [rsp+68h+var_18], 0
 * 00000001C0178F7D: mov     [rsp+68h+var_20], 8
 * 00000001C0178F86: lea     r9, [rsp+68h+arg_28]
 * 00000001C0178F8E: mov     [rsp+68h+var_28], r9
 * 00000001C0178F93: mov     [rsp+68h+var_30], r8
 * 00000001C0178F98: lea     r8, WPP_7957d43cc4f336425e4e780e45f7e81b_Traceguids
 * 00000001C0178F9F: mov     [rsp+68h+var_38], rcx
 * 00000001C0178FA4: mov     rcx, r11
 * 00000001C0178FA7: mov     [rsp+68h+var_40], rdx
 * 00000001C0178FAC: lea     edx, [rbx+1Ah]
 * 00000001C0178FAF: movzx   r9d, bx
 * 00000001C0178FB3: mov     [rsp+68h+var_48], r10
 * 00000001C0178FB8: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0178FBE: add     rsp, 60h
 * 00000001C0178FC2: pop     rbx
 * 00000001C0178FC3: retn
 */
