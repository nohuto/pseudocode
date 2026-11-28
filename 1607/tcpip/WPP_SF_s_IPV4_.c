/*
 * XREFs of WPP_SF_s_IPV4_ @ 0x1C015E5D0
 * Callers:
 *     IppGroupTrace @ 0x1C00A83EC (IppGroupTrace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_s_IPV4_ @ 0x1C015E5D0
 * Reason: Hex-Rays returned no pseudocode for 0x1C015E5D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C015E5D0: sub     rsp, 58h
 * 00000001C015E5D4: mov     r10, rcx
 * 00000001C015E5D7: test    r9, r9
 * 00000001C015E5DA: jz      short loc_1C015E5EF
 * 00000001C015E5DC: or      r8, 0FFFFFFFFFFFFFFFFh
 * 00000001C015E5E0: inc     r8
 * 00000001C015E5E3: cmp     byte ptr [r9+r8], 0
 * 00000001C015E5E8: jnz     short loc_1C015E5E0
 * 00000001C015E5EA: inc     r8
 * 00000001C015E5ED: jmp     short loc_1C015E5F5
 * 00000001C015E5EF: mov     r8d, 5
 * 00000001C015E5F5: mov     rcx, [rsp+58h+arg_20]
 * 00000001C015E5FD: lea     rdx, aNull_0; "NULL"
 * 00000001C015E604: mov     rax, cs:pfnWppTraceMessage
 * 00000001C015E60B: test    r9, r9
 * 00000001C015E60E: cmovnz  rdx, r9
 * 00000001C015E612: and     [rsp+58h+var_18], 0
 * 00000001C015E618: mov     [rsp+58h+var_20], 4
 * 00000001C015E621: mov     r9d, 0Ah
 * 00000001C015E627: mov     [rsp+58h+var_28], rcx
 * 00000001C015E62C: mov     rcx, r10
 * 00000001C015E62F: mov     [rsp+58h+var_30], r8
 * 00000001C015E634: lea     r8, WPP_943cfcd5b35b346715be0f0f76ba4fa6_Traceguids
 * 00000001C015E63B: mov     [rsp+58h+var_38], rdx
 * 00000001C015E640: lea     edx, [r9+21h]
 * 00000001C015E644: call    cs:__guard_dispatch_icall_fptr
 * 00000001C015E64A: add     rsp, 58h
 * 00000001C015E64E: retn
 */
