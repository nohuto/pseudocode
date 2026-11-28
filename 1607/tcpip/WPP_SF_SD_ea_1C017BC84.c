/*
 * XREFs of WPP_SF_SD @ 0x1C017BC84
 * Callers:
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x1C0097C90 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     FlBindAdapter @ 0x1C00AE6B0 (FlBindAdapter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SD @ 0x1C017BC84
 * Reason: Hex-Rays returned no pseudocode for 0x1C017BC84
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C017BC84: push    rbx
 * 00000001C017BC86: sub     rsp, 50h
 * 00000001C017BC8A: xor     ebx, ebx
 * 00000001C017BC8C: movzx   r10d, dx
 * 00000001C017BC90: mov     r11, rcx
 * 00000001C017BC93: test    r9, r9
 * 00000001C017BC96: jz      short loc_1C017BCAB
 * 00000001C017BC98: or      rcx, 0FFFFFFFFFFFFFFFFh
 * 00000001C017BC9C: inc     rcx
 * 00000001C017BC9F: cmp     [r9+rcx*2], bx
 * 00000001C017BCA4: jnz     short loc_1C017BC9C
 * 00000001C017BCA6: inc     rcx
 * 00000001C017BCA9: jmp     short loc_1C017BCB0
 * 00000001C017BCAB: mov     ecx, 5
 * 00000001C017BCB0: mov     rax, cs:pfnWppTraceMessage
 * 00000001C017BCB7: lea     rdx, aNull; "NULL"
 * 00000001C017BCBE: test    r9, r9
 * 00000001C017BCC1: mov     [rsp+58h+var_18], rbx
 * 00000001C017BCC6: mov     [rsp+58h+var_20], 4
 * 00000001C017BCCF: cmovnz  rdx, r9
 * 00000001C017BCD3: lea     r9, [rsp+58h+arg_20]
 * 00000001C017BCDB: mov     [rsp+58h+var_28], r9
 * 00000001C017BCE0: add     rcx, rcx
 * 00000001C017BCE3: mov     [rsp+58h+var_30], rcx
 * 00000001C017BCE8: mov     rcx, r11
 * 00000001C017BCEB: mov     [rsp+58h+var_38], rdx
 * 00000001C017BCF0: mov     edx, 2Bh ; '+'
 * 00000001C017BCF5: movzx   r9d, r10w
 * 00000001C017BCF9: call    cs:__guard_dispatch_icall_fptr
 * 00000001C017BCFF: add     rsp, 50h
 * 00000001C017BD03: pop     rbx
 * 00000001C017BD04: retn
 */
