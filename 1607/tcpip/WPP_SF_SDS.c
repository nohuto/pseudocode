/*
 * XREFs of WPP_SF_SDS @ 0x1C0179D68
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C020BB3C (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SDS @ 0x1C0179D68
 * Reason: Hex-Rays returned no pseudocode for 0x1C0179D68
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0179D68: push    rbx
 * 00000001C0179D6A: sub     rsp, 60h
 * 00000001C0179D6E: mov     rax, [rsp+68h+arg_28]
 * 00000001C0179D76: or      rdx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0179D7A: xor     ebx, ebx
 * 00000001C0179D7C: mov     r11, rcx
 * 00000001C0179D7F: test    rax, rax
 * 00000001C0179D82: jz      short loc_1C0179D95
 * 00000001C0179D84: mov     rcx, rdx
 * 00000001C0179D87: inc     rcx
 * 00000001C0179D8A: cmp     [rax+rcx*2], bx
 * 00000001C0179D8E: jnz     short loc_1C0179D87
 * 00000001C0179D90: inc     rcx
 * 00000001C0179D93: jmp     short loc_1C0179D9A
 * 00000001C0179D95: mov     ecx, 5
 * 00000001C0179D9A: test    rax, rax
 * 00000001C0179D9D: lea     r10, aNull; "NULL"
 * 00000001C0179DA4: mov     r8, r10
 * 00000001C0179DA7: cmovnz  r8, rax
 * 00000001C0179DAB: test    r9, r9
 * 00000001C0179DAE: jz      short loc_1C0179DBF
 * 00000001C0179DB0: inc     rdx
 * 00000001C0179DB3: cmp     [r9+rdx*2], bx
 * 00000001C0179DB8: jnz     short loc_1C0179DB0
 * 00000001C0179DBA: inc     rdx
 * 00000001C0179DBD: jmp     short loc_1C0179DC4
 * 00000001C0179DBF: mov     edx, 5
 * 00000001C0179DC4: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0179DCB: test    r9, r9
 * 00000001C0179DCE: mov     [rsp+68h+var_18], rbx
 * 00000001C0179DD3: cmovnz  r10, r9
 * 00000001C0179DD7: add     rcx, rcx
 * 00000001C0179DDA: mov     [rsp+68h+var_20], rcx
 * 00000001C0179DDF: add     rdx, rdx
 * 00000001C0179DE2: mov     [rsp+68h+var_28], r8
 * 00000001C0179DE7: lea     rcx, [rsp+68h+arg_20]
 * 00000001C0179DEF: mov     [rsp+68h+var_30], 4
 * 00000001C0179DF8: lea     r8, WPP_b5330b99a8a533b4c8029330a13033d1_Traceguids
 * 00000001C0179DFF: mov     [rsp+68h+var_38], rcx
 * 00000001C0179E04: mov     r9d, 0Fh
 * 00000001C0179E0A: mov     [rsp+68h+var_40], rdx
 * 00000001C0179E0F: mov     rcx, r11
 * 00000001C0179E12: mov     [rsp+68h+var_48], r10
 * 00000001C0179E17: lea     edx, [r9+1Ch]
 * 00000001C0179E1B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0179E21: add     rsp, 60h
 * 00000001C0179E25: pop     rbx
 * 00000001C0179E26: retn
 */
