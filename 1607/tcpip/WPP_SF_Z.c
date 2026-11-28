/*
 * XREFs of WPP_SF_Z @ 0x1C01544E8
 * Callers:
 *     EQoSSetUrlEntry @ 0x1C015271C (EQoSSetUrlEntry.c)
 *     EQoSpTransplantNetBlock @ 0x1C0154148 (EQoSpTransplantNetBlock.c)
 *     UQoSDeleteAllPolicies @ 0x1C0154830 (UQoSDeleteAllPolicies.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_Z @ 0x1C01544E8
 * Reason: Hex-Rays returned no pseudocode for 0x1C01544E8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C01544E8: push    rbx
 * 00000001C01544EA: sub     rsp, 50h
 * 00000001C01544EE: mov     r10, r8
 * 00000001C01544F1: movzx   r11d, dx
 * 00000001C01544F5: mov     rbx, rcx
 * 00000001C01544F8: test    r9, r9
 * 00000001C01544FB: jz      short loc_1C0154503
 * 00000001C01544FD: movzx   eax, word ptr [r9]
 * 00000001C0154501: jmp     short loc_1C0154508
 * 00000001C0154503: mov     eax, 8
 * 00000001C0154508: test    r9, r9
 * 00000001C015450B: jz      short loc_1C0154513
 * 00000001C015450D: mov     r8, [r9+8]
 * 00000001C0154511: jmp     short loc_1C015451A
 * 00000001C0154513: lea     r8, aNull; "NULL"
 * 00000001C015451A: movsxd  rcx, eax
 * 00000001C015451D: lea     rdx, asc_1C00CA170; "\b"
 * 00000001C0154524: mov     rax, cs:pfnWppTraceMessage
 * 00000001C015452B: test    r9, r9
 * 00000001C015452E: cmovnz  rdx, r9
 * 00000001C0154532: and     [rsp+58h+var_18], 0
 * 00000001C0154538: mov     [rsp+58h+var_20], rcx
 * 00000001C015453D: mov     rcx, rbx
 * 00000001C0154540: mov     [rsp+58h+var_28], r8
 * 00000001C0154545: mov     r8, r10
 * 00000001C0154548: mov     [rsp+58h+var_30], 2
 * 00000001C0154551: mov     [rsp+58h+var_38], rdx
 * 00000001C0154556: mov     edx, 2Bh ; '+'
 * 00000001C015455B: movzx   r9d, r11w
 * 00000001C015455F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0154565: add     rsp, 50h
 * 00000001C0154569: pop     rbx
 * 00000001C015456A: retn
 */
