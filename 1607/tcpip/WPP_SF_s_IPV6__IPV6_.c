/*
 * XREFs of WPP_SF_s_IPV6__IPV6_ @ 0x1C015E768
 * Callers:
 *     IppSourceGroupTrace @ 0x1C015E470 (IppSourceGroupTrace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_s_IPV6__IPV6_ @ 0x1C015E768
 * Reason: Hex-Rays returned no pseudocode for 0x1C015E768
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C015E768: sub     rsp, 68h
 * 00000001C015E76C: mov     r10, rcx
 * 00000001C015E76F: test    r9, r9
 * 00000001C015E772: jz      short loc_1C015E787
 * 00000001C015E774: or      r8, 0FFFFFFFFFFFFFFFFh
 * 00000001C015E778: inc     r8
 * 00000001C015E77B: cmp     byte ptr [r9+r8], 0
 * 00000001C015E780: jnz     short loc_1C015E778
 * 00000001C015E782: inc     r8
 * 00000001C015E785: jmp     short loc_1C015E78D
 * 00000001C015E787: mov     r8d, 5
 * 00000001C015E78D: mov     rcx, [rsp+68h+arg_28]
 * 00000001C015E795: lea     rdx, aNull_0; "NULL"
 * 00000001C015E79C: mov     rax, cs:pfnWppTraceMessage
 * 00000001C015E7A3: mov     r11d, 0Dh
 * 00000001C015E7A9: test    r9, r9
 * 00000001C015E7AC: cmovnz  rdx, r9
 * 00000001C015E7B0: and     [rsp+68h+var_18], 0
 * 00000001C015E7B6: lea     r9d, [r11+3]
 * 00000001C015E7BA: mov     [rsp+68h+var_20], r9
 * 00000001C015E7BF: mov     [rsp+68h+var_28], rcx
 * 00000001C015E7C4: mov     rcx, [rsp+68h+arg_20]
 * 00000001C015E7CC: mov     [rsp+68h+var_30], r9
 * 00000001C015E7D1: mov     [rsp+68h+var_38], rcx
 * 00000001C015E7D6: mov     rcx, r10
 * 00000001C015E7D9: mov     [rsp+68h+var_40], r8
 * 00000001C015E7DE: lea     r8, WPP_943cfcd5b35b346715be0f0f76ba4fa6_Traceguids
 * 00000001C015E7E5: mov     [rsp+68h+var_48], rdx
 * 00000001C015E7EA: lea     edx, [r11+1Eh]
 * 00000001C015E7EE: movzx   r9d, r11w
 * 00000001C015E7F2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C015E7F8: add     rsp, 68h
 * 00000001C015E7FC: retn
 */
