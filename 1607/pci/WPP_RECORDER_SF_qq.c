/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1C00069DC
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C0037320 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qq @ 0x1C00069DC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00069DC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00069DC: mov     [rsp+arg_0], rbx
 * 00000001C00069E1: mov     [rsp+arg_8], rsi
 * 00000001C00069E6: push    rdi
 * 00000001C00069E7: sub     rsp, 50h
 * 00000001C00069EB: mov     rdi, rcx
 * 00000001C00069EE: movzx   ebx, r9w
 * 00000001C00069F2: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00069F9: mov     esi, 8
 * 00000001C00069FE: mov     eax, [rcx+2Ch]
 * 00000001C0006A01: test    al, 2
 * 00000001C0006A03: jnz     loc_1C000C350
 * 00000001C0006A09: and     [rsp+58h+var_10], 0
 * 00000001C0006A0F: lea     rax, [rsp+58h+arg_30]
 * 00000001C0006A17: mov     [rsp+58h+var_18], rsi
 * 00000001C0006A1C: lea     r9, WPP_59872b8bc43435369216ca2ce5b1c09b_Traceguids
 * 00000001C0006A23: mov     [rsp+58h+var_20], rax
 * 00000001C0006A28: mov     edx, 4
 * 00000001C0006A2D: lea     rax, [rsp+58h+arg_28]
 * 00000001C0006A35: mov     [rsp+58h+var_28], rsi
 * 00000001C0006A3A: mov     [rsp+58h+var_30], rax
 * 00000001C0006A3F: mov     rcx, rdi
 * 00000001C0006A42: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C0006A47: lea     r8d, [rdx-2]
 * 00000001C0006A4B: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006A51: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0006A56: mov     rsi, [rsp+58h+arg_8]
 * 00000001C0006A5B: add     rsp, 50h
 * 00000001C0006A5F: pop     rdi
 * 00000001C0006A60: retn
 * 00000001C000C350: cmp     byte ptr [rcx+29h], 4
 * 00000001C000C354: jb      loc_1C0006A09
 * 00000001C000C35A: and     [rsp+58h+var_18], 0
 * 00000001C000C360: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000C368: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000C36F: lea     r8, WPP_59872b8bc43435369216ca2ce5b1c09b_Traceguids
 * 00000001C000C376: mov     rcx, [rcx+18h]
 * 00000001C000C37A: mov     [rsp+58h+var_20], rsi
 * 00000001C000C37F: mov     [rsp+58h+var_28], rdx
 * 00000001C000C384: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000C38C: mov     [rsp+58h+var_30], rsi
 * 00000001C000C391: mov     [rsp+58h+var_38], rdx
 * 00000001C000C396: mov     edx, 2Bh ; '+'
 * 00000001C000C39B: movzx   r9d, bx
 * 00000001C000C39F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000C3A5: nop
 * 00000001C000C3A6: jmp     loc_1C0006A09
 */
