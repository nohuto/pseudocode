/*
 * XREFs of WPP_SF_sq @ 0x1C0178420
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C02042E4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C0204B04 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_sq @ 0x1C0178420
 * Reason: Hex-Rays returned no pseudocode for 0x1C0178420
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0178420: sub     rsp, 58h
 * 00000001C0178424: mov     r10, rcx
 * 00000001C0178427: test    r9, r9
 * 00000001C017842A: jz      short loc_1C017843F
 * 00000001C017842C: or      r8, 0FFFFFFFFFFFFFFFFh
 * 00000001C0178430: inc     r8
 * 00000001C0178433: cmp     byte ptr [r9+r8], 0
 * 00000001C0178438: jnz     short loc_1C0178430
 * 00000001C017843A: inc     r8
 * 00000001C017843D: jmp     short loc_1C0178445
 * 00000001C017843F: mov     r8d, 5
 * 00000001C0178445: mov     rax, cs:pfnWppTraceMessage
 * 00000001C017844C: lea     rcx, aNull_0; "NULL"
 * 00000001C0178453: test    r9, r9
 * 00000001C0178456: cmovnz  rcx, r9
 * 00000001C017845A: and     [rsp+58h+var_18], 0
 * 00000001C0178460: lea     r9, [rsp+58h+arg_20]
 * 00000001C0178468: mov     [rsp+58h+var_20], 8
 * 00000001C0178471: mov     [rsp+58h+var_28], r9
 * 00000001C0178476: mov     [rsp+58h+var_30], r8
 * 00000001C017847B: lea     r8, WPP_4be82b4008bd384d93a73960b5ef476d_Traceguids
 * 00000001C0178482: mov     [rsp+58h+var_38], rcx
 * 00000001C0178487: mov     rcx, r10
 * 00000001C017848A: movzx   r9d, dx
 * 00000001C017848E: mov     edx, 2Bh ; '+'
 * 00000001C0178493: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0178499: add     rsp, 58h
 * 00000001C017849D: retn
 */
