/*
 * XREFs of WPP_SF_sqDD @ 0x1C01762CC
 * Callers:
 *     IPSecTracePacketProcessingFailure @ 0x1C0201760 (IPSecTracePacketProcessingFailure.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_sqDD @ 0x1C01762CC
 * Reason: Hex-Rays returned no pseudocode for 0x1C01762CC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C01762CC: sub     rsp, 78h
 * 00000001C01762D0: mov     r10, rcx
 * 00000001C01762D3: test    r9, r9
 * 00000001C01762D6: jz      short loc_1C01762EB
 * 00000001C01762D8: or      rdx, 0FFFFFFFFFFFFFFFFh
 * 00000001C01762DC: inc     rdx
 * 00000001C01762DF: cmp     byte ptr [r9+rdx], 0
 * 00000001C01762E4: jnz     short loc_1C01762DC
 * 00000001C01762E6: inc     rdx
 * 00000001C01762E9: jmp     short loc_1C01762F0
 * 00000001C01762EB: mov     edx, 5
 * 00000001C01762F0: mov     rax, cs:pfnWppTraceMessage
 * 00000001C01762F7: lea     r8, [rsp+78h+arg_30]
 * 00000001C01762FF: mov     r11d, 0Ah
 * 00000001C0176305: lea     rcx, aNull_0; "NULL"
 * 00000001C017630C: test    r9, r9
 * 00000001C017630F: cmovnz  rcx, r9
 * 00000001C0176313: and     [rsp+78h+var_18], 0
 * 00000001C0176319: lea     r9d, [r11-6]
 * 00000001C017631D: mov     [rsp+78h+var_20], r9
 * 00000001C0176322: mov     [rsp+78h+var_28], r8
 * 00000001C0176327: lea     r8, [rsp+78h+arg_28]
 * 00000001C017632F: mov     [rsp+78h+var_30], r9
 * 00000001C0176334: mov     [rsp+78h+var_38], r8
 * 00000001C0176339: lea     r8, [rsp+78h+arg_20]
 * 00000001C0176341: mov     [rsp+78h+var_40], 8
 * 00000001C017634A: mov     [rsp+78h+var_48], r8
 * 00000001C017634F: lea     r8, WPP_98dfb18cceb03fcc646dc0bd032f5624_Traceguids
 * 00000001C0176356: mov     [rsp+78h+var_50], rdx
 * 00000001C017635B: lea     edx, [r11+21h]
 * 00000001C017635F: mov     [rsp+78h+var_58], rcx
 * 00000001C0176364: mov     rcx, r10
 * 00000001C0176367: movzx   r9d, r11w
 * 00000001C017636B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0176371: add     rsp, 78h
 * 00000001C0176375: retn
 */
