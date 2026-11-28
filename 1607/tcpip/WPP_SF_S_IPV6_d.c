/*
 * XREFs of WPP_SF_S_IPV6_d @ 0x1C0148A1C
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C007C160 (WfpAlepAuthorizeOrClassifyListen.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_S_IPV6_d @ 0x1C0148A1C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0148A1C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0148A1C: sub     rsp, 68h
 * 00000001C0148A20: mov     r11, rcx
 * 00000001C0148A23: movzx   r10d, dx
 * 00000001C0148A27: xor     ecx, ecx
 * 00000001C0148A29: test    r9, r9
 * 00000001C0148A2C: jz      short loc_1C0148A41
 * 00000001C0148A2E: or      rdx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0148A32: inc     rdx
 * 00000001C0148A35: cmp     [r9+rdx*2], cx
 * 00000001C0148A3A: jnz     short loc_1C0148A32
 * 00000001C0148A3C: inc     rdx
 * 00000001C0148A3F: jmp     short loc_1C0148A46
 * 00000001C0148A41: mov     edx, 5
 * 00000001C0148A46: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0148A4D: lea     r8, aNull; "NULL"
 * 00000001C0148A54: mov     [rsp+68h+var_18], rcx
 * 00000001C0148A59: test    r9, r9
 * 00000001C0148A5C: mov     [rsp+68h+var_20], 4
 * 00000001C0148A65: lea     rcx, [rsp+68h+arg_28]
 * 00000001C0148A6D: mov     [rsp+68h+var_28], rcx
 * 00000001C0148A72: cmovnz  r8, r9
 * 00000001C0148A76: mov     rcx, [rsp+68h+arg_20]
 * 00000001C0148A7E: add     rdx, rdx
 * 00000001C0148A81: mov     [rsp+68h+var_30], 10h
 * 00000001C0148A8A: mov     [rsp+68h+var_38], rcx
 * 00000001C0148A8F: mov     rcx, r11
 * 00000001C0148A92: mov     [rsp+68h+var_40], rdx
 * 00000001C0148A97: mov     edx, 2Bh ; '+'
 * 00000001C0148A9C: mov     [rsp+68h+var_48], r8
 * 00000001C0148AA1: lea     r8, WPP_17d663cb189536c6a7e75c53ee2b3c62_Traceguids
 * 00000001C0148AA8: movzx   r9d, r10w
 * 00000001C0148AAC: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0148AB2: add     rsp, 68h
 * 00000001C0148AB6: retn
 */
