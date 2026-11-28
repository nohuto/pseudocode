/*
 * XREFs of WPP_RECORDER_SF_L @ 0x1C0010A6C
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0009D30 (RootPmeEventDispatcher.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0038F70 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_L @ 0x1C0010A6C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010A6C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010A6C: mov     rax, rsp
 * 00000001C0010A6F: mov     [rax+8], rbx
 * 00000001C0010A73: mov     [rax+10h], rbp
 * 00000001C0010A77: mov     [rax+18h], rsi
 * 00000001C0010A7B: mov     [rax+20h], rdi
 * 00000001C0010A7F: push    r15
 * 00000001C0010A81: sub     rsp, 40h
 * 00000001C0010A85: mov     esi, r8d
 * 00000001C0010A88: mov     dil, dl
 * 00000001C0010A8B: mov     ebx, r8d
 * 00000001C0010A8E: mov     rbp, rcx
 * 00000001C0010A91: shr     rbx, 10h
 * 00000001C0010A95: mov     r15d, 0Ah
 * 00000001C0010A9B: lea     r11d, [rsi-1]
 * 00000001C0010A9F: mov     r9d, r11d
 * 00000001C0010AA2: and     r11d, 1Fh
 * 00000001C0010AA6: shr     r9, 5
 * 00000001C0010AAA: lea     rax, [rbx+rbx*4]
 * 00000001C0010AAE: and     r9d, 7FFh
 * 00000001C0010AB5: mov     edx, r11d
 * 00000001C0010AB8: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0010ABF: lea     r10, [r9+rax*4]
 * 00000001C0010AC3: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0010AC8: bt      eax, edx
 * 00000001C0010ACB: jnb     short loc_1C0010B13
 * 00000001C0010ACD: lea     rcx, [rbx+rbx*4]
 * 00000001C0010AD1: add     rcx, rcx
 * 00000001C0010AD4: cmp     [r11+rcx*8+29h], dil
 * 00000001C0010AD9: jb      short loc_1C0010B13
 * 00000001C0010ADB: and     [rsp+48h+var_18], 0
 * 00000001C0010AE1: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0010AE6: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0010AED: mov     r8, [rsp+48h+arg_20]
 * 00000001C0010AF2: mov     rcx, [r11+rcx*8+18h]
 * 00000001C0010AF7: mov     [rsp+48h+var_20], 4
 * 00000001C0010B00: mov     [rsp+48h+var_28], rdx
 * 00000001C0010B05: lea     edx, [r15+21h]
 * 00000001C0010B09: movzx   r9d, r15w
 * 00000001C0010B0D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010B13: and     [rsp+48h+var_10], 0
 * 00000001C0010B19: lea     rax, [rsp+48h+arg_28]
 * 00000001C0010B1E: mov     r9, [rsp+48h+arg_20]
 * 00000001C0010B23: mov     r8d, esi
 * 00000001C0010B26: mov     [rsp+48h+var_18], 4
 * 00000001C0010B2F: mov     rcx, rbp
 * 00000001C0010B32: mov     [rsp+48h+var_20], rax
 * 00000001C0010B37: movzx   edx, dil
 * 00000001C0010B3B: mov     word ptr [rsp+48h+var_28], r15w
 * 00000001C0010B41: call    cs:__imp_WppAutoLogTrace
 * 00000001C0010B47: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0010B4C: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0010B51: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0010B56: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0010B5B: add     rsp, 40h
 * 00000001C0010B5F: pop     r15
 * 00000001C0010B61: retn
 */
