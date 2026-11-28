/*
 * XREFs of WPP_SF_s_IPV4__IPV4_ @ 0x1C015E650
 * Callers:
 *     IppSourceGroupTrace @ 0x1C015E470 (IppSourceGroupTrace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_s_IPV4__IPV4_ @ 0x1C015E650
 * Reason: Hex-Rays returned no pseudocode for 0x1C015E650
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C015E650: sub     rsp, 68h
 * 00000001C015E654: mov     r10, rcx
 * 00000001C015E657: test    r9, r9
 * 00000001C015E65A: jz      short loc_1C015E66F
 * 00000001C015E65C: or      r8, 0FFFFFFFFFFFFFFFFh
 * 00000001C015E660: inc     r8
 * 00000001C015E663: cmp     byte ptr [r9+r8], 0
 * 00000001C015E668: jnz     short loc_1C015E660
 * 00000001C015E66A: inc     r8
 * 00000001C015E66D: jmp     short loc_1C015E675
 * 00000001C015E66F: mov     r8d, 5
 * 00000001C015E675: mov     rcx, [rsp+68h+arg_28]
 * 00000001C015E67D: lea     rdx, aNull_0; "NULL"
 * 00000001C015E684: mov     rax, cs:pfnWppTraceMessage
 * 00000001C015E68B: mov     r11d, 0Ch
 * 00000001C015E691: test    r9, r9
 * 00000001C015E694: cmovnz  rdx, r9
 * 00000001C015E698: and     [rsp+68h+var_18], 0
 * 00000001C015E69E: lea     r9d, [r11-8]
 * 00000001C015E6A2: mov     [rsp+68h+var_20], r9
 * 00000001C015E6A7: mov     [rsp+68h+var_28], rcx
 * 00000001C015E6AC: mov     rcx, [rsp+68h+arg_20]
 * 00000001C015E6B4: mov     [rsp+68h+var_30], r9
 * 00000001C015E6B9: mov     [rsp+68h+var_38], rcx
 * 00000001C015E6BE: mov     rcx, r10
 * 00000001C015E6C1: mov     [rsp+68h+var_40], r8
 * 00000001C015E6C6: lea     r8, WPP_943cfcd5b35b346715be0f0f76ba4fa6_Traceguids
 * 00000001C015E6CD: mov     [rsp+68h+var_48], rdx
 * 00000001C015E6D2: lea     edx, [r11+1Fh]
 * 00000001C015E6D6: movzx   r9d, r11w
 * 00000001C015E6DA: call    cs:__guard_dispatch_icall_fptr
 * 00000001C015E6E0: add     rsp, 68h
 * 00000001C015E6E4: retn
 */
