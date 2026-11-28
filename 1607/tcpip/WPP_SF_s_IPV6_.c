/*
 * XREFs of WPP_SF_s_IPV6_ @ 0x1C015E6E8
 * Callers:
 *     IppGroupTrace @ 0x1C00A83EC (IppGroupTrace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_s_IPV6_ @ 0x1C015E6E8
 * Reason: Hex-Rays returned no pseudocode for 0x1C015E6E8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C015E6E8: sub     rsp, 58h
 * 00000001C015E6EC: mov     r10, rcx
 * 00000001C015E6EF: test    r9, r9
 * 00000001C015E6F2: jz      short loc_1C015E707
 * 00000001C015E6F4: or      r8, 0FFFFFFFFFFFFFFFFh
 * 00000001C015E6F8: inc     r8
 * 00000001C015E6FB: cmp     byte ptr [r9+r8], 0
 * 00000001C015E700: jnz     short loc_1C015E6F8
 * 00000001C015E702: inc     r8
 * 00000001C015E705: jmp     short loc_1C015E70D
 * 00000001C015E707: mov     r8d, 5
 * 00000001C015E70D: mov     rcx, [rsp+58h+arg_20]
 * 00000001C015E715: lea     rdx, aNull_0; "NULL"
 * 00000001C015E71C: mov     rax, cs:pfnWppTraceMessage
 * 00000001C015E723: test    r9, r9
 * 00000001C015E726: cmovnz  rdx, r9
 * 00000001C015E72A: and     [rsp+58h+var_18], 0
 * 00000001C015E730: mov     [rsp+58h+var_20], 10h
 * 00000001C015E739: mov     r9d, 0Bh
 * 00000001C015E73F: mov     [rsp+58h+var_28], rcx
 * 00000001C015E744: mov     rcx, r10
 * 00000001C015E747: mov     [rsp+58h+var_30], r8
 * 00000001C015E74C: lea     r8, WPP_943cfcd5b35b346715be0f0f76ba4fa6_Traceguids
 * 00000001C015E753: mov     [rsp+58h+var_38], rdx
 * 00000001C015E758: lea     edx, [r9+20h]
 * 00000001C015E75C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C015E762: add     rsp, 58h
 * 00000001C015E766: retn
 */
