/*
 * XREFs of WPP_SF_Zd @ 0x1C0155094
 * Callers:
 *     UQoSAttachClient @ 0x1C00C1C30 (UQoSAttachClient.c)
 *     EQoSpCounterSetCallback @ 0x1C0155DF0 (EQoSpCounterSetCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_Zd @ 0x1C0155094
 * Reason: Hex-Rays returned no pseudocode for 0x1C0155094
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0155094: push    rbx
 * 00000001C0155096: sub     rsp, 60h
 * 00000001C015509A: mov     r10, r8
 * 00000001C015509D: movzx   r11d, dx
 * 00000001C01550A1: mov     rbx, rcx
 * 00000001C01550A4: test    r9, r9
 * 00000001C01550A7: jz      short loc_1C01550AF
 * 00000001C01550A9: movzx   eax, word ptr [r9]
 * 00000001C01550AD: jmp     short loc_1C01550B4
 * 00000001C01550AF: mov     eax, 8
 * 00000001C01550B4: test    r9, r9
 * 00000001C01550B7: jz      short loc_1C01550BF
 * 00000001C01550B9: mov     r8, [r9+8]
 * 00000001C01550BD: jmp     short loc_1C01550C6
 * 00000001C01550BF: lea     r8, aNull; "NULL"
 * 00000001C01550C6: test    r9, r9
 * 00000001C01550C9: movsxd  rcx, eax
 * 00000001C01550CC: mov     rax, cs:pfnWppTraceMessage
 * 00000001C01550D3: lea     rdx, asc_1C00CA170; "\b"
 * 00000001C01550DA: cmovnz  rdx, r9
 * 00000001C01550DE: and     [rsp+68h+var_18], 0
 * 00000001C01550E4: mov     [rsp+68h+var_20], 4
 * 00000001C01550ED: lea     r9, [rsp+68h+arg_20]
 * 00000001C01550F5: mov     [rsp+68h+var_28], r9
 * 00000001C01550FA: mov     [rsp+68h+var_30], rcx
 * 00000001C01550FF: mov     rcx, rbx
 * 00000001C0155102: mov     [rsp+68h+var_38], r8
 * 00000001C0155107: mov     r8, r10
 * 00000001C015510A: mov     [rsp+68h+var_40], 2
 * 00000001C0155113: mov     [rsp+68h+var_48], rdx
 * 00000001C0155118: mov     edx, 2Bh ; '+'
 * 00000001C015511D: movzx   r9d, r11w
 * 00000001C0155121: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0155127: add     rsp, 60h
 * 00000001C015512B: pop     rbx
 * 00000001C015512C: retn
 */
