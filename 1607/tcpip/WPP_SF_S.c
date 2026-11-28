/*
 * XREFs of WPP_SF_S @ 0x1C0148914
 * Callers:
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C007B234 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     FlBindAdapter @ 0x1C00AE6B0 (FlBindAdapter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_S @ 0x1C0148914
 * Reason: Hex-Rays returned no pseudocode for 0x1C0148914
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0148914: push    rbx
 * 00000001C0148916: sub     rsp, 40h
 * 00000001C014891A: xor     ebx, ebx
 * 00000001C014891C: movzx   r10d, dx
 * 00000001C0148920: mov     r11, rcx
 * 00000001C0148923: test    r9, r9
 * 00000001C0148926: jz      short loc_1C014893B
 * 00000001C0148928: or      rcx, 0FFFFFFFFFFFFFFFFh
 * 00000001C014892C: inc     rcx
 * 00000001C014892F: cmp     [r9+rcx*2], bx
 * 00000001C0148934: jnz     short loc_1C014892C
 * 00000001C0148936: inc     rcx
 * 00000001C0148939: jmp     short loc_1C0148940
 * 00000001C014893B: mov     ecx, 5
 * 00000001C0148940: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0148947: lea     rdx, aNull; "NULL"
 * 00000001C014894E: test    r9, r9
 * 00000001C0148951: mov     [rsp+48h+var_18], rbx
 * 00000001C0148956: cmovnz  rdx, r9
 * 00000001C014895A: add     rcx, rcx
 * 00000001C014895D: mov     [rsp+48h+var_20], rcx
 * 00000001C0148962: mov     rcx, r11
 * 00000001C0148965: mov     [rsp+48h+var_28], rdx
 * 00000001C014896A: mov     edx, 2Bh ; '+'
 * 00000001C014896F: movzx   r9d, r10w
 * 00000001C0148973: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0148979: add     rsp, 40h
 * 00000001C014897D: pop     rbx
 * 00000001C014897E: retn
 */
