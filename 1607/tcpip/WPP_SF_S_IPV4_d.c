/*
 * XREFs of WPP_SF_S_IPV4_d @ 0x1C0148980
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C007C160 (WfpAlepAuthorizeOrClassifyListen.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_S_IPV4_d @ 0x1C0148980
 * Reason: Hex-Rays returned no pseudocode for 0x1C0148980
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0148980: sub     rsp, 68h
 * 00000001C0148984: mov     r11, rcx
 * 00000001C0148987: movzx   r10d, dx
 * 00000001C014898B: xor     ecx, ecx
 * 00000001C014898D: test    r9, r9
 * 00000001C0148990: jz      short loc_1C01489A5
 * 00000001C0148992: or      rdx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0148996: inc     rdx
 * 00000001C0148999: cmp     [r9+rdx*2], cx
 * 00000001C014899E: jnz     short loc_1C0148996
 * 00000001C01489A0: inc     rdx
 * 00000001C01489A3: jmp     short loc_1C01489AA
 * 00000001C01489A5: mov     edx, 5
 * 00000001C01489AA: mov     rax, cs:pfnWppTraceMessage
 * 00000001C01489B1: lea     r8, aNull; "NULL"
 * 00000001C01489B8: mov     [rsp+68h+var_18], rcx
 * 00000001C01489BD: test    r9, r9
 * 00000001C01489C0: lea     rcx, [rsp+68h+arg_28]
 * 00000001C01489C8: cmovnz  r8, r9
 * 00000001C01489CC: mov     r9d, 4
 * 00000001C01489D2: mov     [rsp+68h+var_20], r9
 * 00000001C01489D7: add     rdx, rdx
 * 00000001C01489DA: mov     [rsp+68h+var_28], rcx
 * 00000001C01489DF: mov     rcx, [rsp+68h+arg_20]
 * 00000001C01489E7: mov     [rsp+68h+var_30], r9
 * 00000001C01489EC: mov     [rsp+68h+var_38], rcx
 * 00000001C01489F1: mov     rcx, r11
 * 00000001C01489F4: mov     [rsp+68h+var_40], rdx
 * 00000001C01489F9: mov     edx, 2Bh ; '+'
 * 00000001C01489FE: mov     [rsp+68h+var_48], r8
 * 00000001C0148A03: lea     r8, WPP_17d663cb189536c6a7e75c53ee2b3c62_Traceguids
 * 00000001C0148A0A: movzx   r9d, r10w
 * 00000001C0148A0E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0148A14: add     rsp, 68h
 * 00000001C0148A18: retn
 */
