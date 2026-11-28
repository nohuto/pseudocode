/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1C0006480
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C0038F70 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qq @ 0x1C0006480
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006480
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006480: mov     [rsp+arg_0], rbx
 * 00000001C0006485: mov     [rsp+arg_8], rsi
 * 00000001C000648A: push    rdi
 * 00000001C000648B: sub     rsp, 50h
 * 00000001C000648F: mov     rdi, rcx
 * 00000001C0006492: movzx   ebx, r9w
 * 00000001C0006496: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000649D: mov     esi, 8
 * 00000001C00064A2: mov     eax, [rcx+2Ch]
 * 00000001C00064A5: test    al, 2
 * 00000001C00064A7: jnz     loc_1C000D794
 * 00000001C00064AD: and     [rsp+58h+var_10], 0
 * 00000001C00064B3: lea     rax, [rsp+58h+arg_30]
 * 00000001C00064BB: mov     [rsp+58h+var_18], rsi
 * 00000001C00064C0: lea     r9, WPP_abfcf44808a034a8a8d9b11757036520_Traceguids
 * 00000001C00064C7: mov     [rsp+58h+var_20], rax
 * 00000001C00064CC: mov     edx, 4
 * 00000001C00064D1: lea     rax, [rsp+58h+arg_28]
 * 00000001C00064D9: mov     [rsp+58h+var_28], rsi
 * 00000001C00064DE: mov     [rsp+58h+var_30], rax
 * 00000001C00064E3: mov     rcx, rdi
 * 00000001C00064E6: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C00064EB: lea     r8d, [rdx-2]
 * 00000001C00064EF: call    cs:__imp_WppAutoLogTrace
 * 00000001C00064F5: mov     rbx, [rsp+58h+arg_0]
 * 00000001C00064FA: mov     rsi, [rsp+58h+arg_8]
 * 00000001C00064FF: add     rsp, 50h
 * 00000001C0006503: pop     rdi
 * 00000001C0006504: retn
 * 00000001C000D794: cmp     byte ptr [rcx+29h], 4
 * 00000001C000D798: jb      loc_1C00064AD
 * 00000001C000D79E: and     [rsp+58h+var_18], 0
 * 00000001C000D7A4: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000D7AC: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000D7B3: lea     r8, WPP_abfcf44808a034a8a8d9b11757036520_Traceguids
 * 00000001C000D7BA: mov     rcx, [rcx+18h]
 * 00000001C000D7BE: mov     [rsp+58h+var_20], rsi
 * 00000001C000D7C3: mov     [rsp+58h+var_28], rdx
 * 00000001C000D7C8: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000D7D0: mov     [rsp+58h+var_30], rsi
 * 00000001C000D7D5: mov     [rsp+58h+var_38], rdx
 * 00000001C000D7DA: mov     edx, 2Bh ; '+'
 * 00000001C000D7DF: movzx   r9d, bx
 * 00000001C000D7E3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D7E9: nop
 * 00000001C000D7EA: jmp     loc_1C00064AD
 */
