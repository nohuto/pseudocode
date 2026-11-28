/*
 * XREFs of WPP_RECORDER_SF_L @ 0x1C0011DE8
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0009C20 (RootPmeEventDispatcher.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0032ED0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_L @ 0x1C0011DE8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0011DE8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0011DE8: mov     rax, rsp
 * 00000001C0011DEB: mov     [rax+8], rbx
 * 00000001C0011DEF: mov     [rax+10h], rbp
 * 00000001C0011DF3: mov     [rax+18h], rsi
 * 00000001C0011DF7: mov     [rax+20h], rdi
 * 00000001C0011DFB: push    r15
 * 00000001C0011DFD: sub     rsp, 40h
 * 00000001C0011E01: mov     esi, r8d
 * 00000001C0011E04: mov     dil, dl
 * 00000001C0011E07: mov     ebx, r8d
 * 00000001C0011E0A: mov     rbp, rcx
 * 00000001C0011E0D: shr     rbx, 10h
 * 00000001C0011E11: mov     r15d, 0Ah
 * 00000001C0011E17: lea     r11d, [rsi-1]
 * 00000001C0011E1B: mov     r9d, r11d
 * 00000001C0011E1E: and     r11d, 1Fh
 * 00000001C0011E22: shr     r9, 5
 * 00000001C0011E26: lea     rax, [rbx+rbx*4]
 * 00000001C0011E2A: and     r9d, 7FFh
 * 00000001C0011E31: mov     edx, r11d
 * 00000001C0011E34: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0011E3B: lea     r10, [r9+rax*4]
 * 00000001C0011E3F: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0011E44: bt      eax, edx
 * 00000001C0011E47: jnb     short loc_1C0011E8F
 * 00000001C0011E49: lea     rcx, [rbx+rbx*4]
 * 00000001C0011E4D: add     rcx, rcx
 * 00000001C0011E50: cmp     [r11+rcx*8+29h], dil
 * 00000001C0011E55: jb      short loc_1C0011E8F
 * 00000001C0011E57: and     [rsp+48h+var_18], 0
 * 00000001C0011E5D: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0011E62: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0011E69: mov     r8, [rsp+48h+arg_20]
 * 00000001C0011E6E: mov     rcx, [r11+rcx*8+18h]
 * 00000001C0011E73: mov     [rsp+48h+var_20], 4
 * 00000001C0011E7C: mov     [rsp+48h+var_28], rdx
 * 00000001C0011E81: lea     edx, [r15+21h]
 * 00000001C0011E85: movzx   r9d, r15w
 * 00000001C0011E89: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011E8F: and     [rsp+48h+var_10], 0
 * 00000001C0011E95: lea     rax, [rsp+48h+arg_28]
 * 00000001C0011E9A: mov     r9, [rsp+48h+arg_20]
 * 00000001C0011E9F: mov     r8d, esi
 * 00000001C0011EA2: mov     [rsp+48h+var_18], 4
 * 00000001C0011EAB: mov     rcx, rbp
 * 00000001C0011EAE: mov     [rsp+48h+var_20], rax
 * 00000001C0011EB3: movzx   edx, dil
 * 00000001C0011EB7: mov     word ptr [rsp+48h+var_28], r15w
 * 00000001C0011EBD: call    cs:__imp_WppAutoLogTrace
 * 00000001C0011EC3: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0011EC8: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0011ECD: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0011ED2: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0011ED7: add     rsp, 40h
 * 00000001C0011EDB: pop     r15
 * 00000001C0011EDD: retn
 */
