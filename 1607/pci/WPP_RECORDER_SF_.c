/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0006A64
 * Callers:
 *     PciBus_PowerDereference @ 0x1C00060F0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0006190 (PciBus_PowerReference.c)
 *     PciDispatchPnpPower @ 0x1C0006270 (PciDispatchPnpPower.c)
 *     PciBus_PoFxIdle @ 0x1C0007080 (PciBus_PoFxIdle.c)
 *     PciBus_PoFxActive @ 0x1C000F630 (PciBus_PoFxActive.c)
 *     PciScanBus @ 0x1C002EDB0 (PciScanBus.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0035CB0 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0037320 (PciBus_QueryDeviceRelations.c)
 *     PciCancelStateTransition @ 0x1C00375F4 (PciCancelStateTransition.c)
 *     ExpressInitializeObffValue @ 0x1C00395AC (ExpressInitializeObffValue.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C003F1E0 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciAttemptDeviceReset @ 0x1C004AA68 (PciAttemptDeviceReset.c)
 *     PciVirtualizationCheckAcsSupport @ 0x1C004E4F0 (PciVirtualizationCheckAcsSupport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0006A64
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006A64
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006A64: mov     [rsp+arg_0], rbx
 * 00000001C0006A69: mov     [rsp+arg_8], rbp
 * 00000001C0006A6E: mov     [rsp+arg_10], rsi
 * 00000001C0006A73: push    rdi
 * 00000001C0006A74: push    r14
 * 00000001C0006A76: push    r15
 * 00000001C0006A78: sub     rsp, 30h
 * 00000001C0006A7C: mov     r14d, r8d
 * 00000001C0006A7F: movzx   ebp, r9w
 * 00000001C0006A83: mov     edi, r8d
 * 00000001C0006A86: mov     sil, dl
 * 00000001C0006A89: shr     rdi, 10h
 * 00000001C0006A8D: mov     r15, rcx
 * 00000001C0006A90: lea     ebx, [r14-1]
 * 00000001C0006A94: mov     r10d, ebx
 * 00000001C0006A97: and     ebx, 1Fh
 * 00000001C0006A9A: shr     r10, 5
 * 00000001C0006A9E: lea     rax, [rdi+rdi*4]
 * 00000001C0006AA2: and     r10d, 7FFh
 * 00000001C0006AA9: lea     r11, [r10+rax*4]
 * 00000001C0006AAD: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0006AB4: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0006AB9: bt      eax, ebx
 * 00000001C0006ABC: jb      loc_1C000C3AC
 * 00000001C0006AC2: and     [rsp+48h+var_20], 0
 * 00000001C0006AC8: mov     r8d, r14d
 * 00000001C0006ACB: mov     r9, [rsp+48h+arg_20]
 * 00000001C0006AD0: mov     rcx, r15
 * 00000001C0006AD3: movzx   edx, sil
 * 00000001C0006AD7: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0006ADC: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006AE2: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0006AE7: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0006AEC: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0006AF1: add     rsp, 30h
 * 00000001C0006AF5: pop     r15
 * 00000001C0006AF7: pop     r14
 * 00000001C0006AF9: pop     rdi
 * 00000001C0006AFA: retn
 * 00000001C000C3AC: lea     rcx, [rdi+rdi*4]
 * 00000001C000C3B0: add     rcx, rcx
 * 00000001C000C3B3: cmp     [r10+rcx*8+29h], sil
 * 00000001C000C3B8: jb      loc_1C0006AC2
 * 00000001C000C3BE: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000C3C5: mov     edx, 2Bh ; '+'
 * 00000001C000C3CA: and     [rsp+48h+var_28], 0
 * 00000001C000C3D0: mov     r8, [rsp+48h+arg_20]
 * 00000001C000C3D5: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000C3DA: movzx   r9d, bp
 * 00000001C000C3DE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000C3E4: nop
 * 00000001C000C3E5: jmp     loc_1C0006AC2
 */
