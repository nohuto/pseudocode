/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C000650C
 * Callers:
 *     PciBus_PowerDereference @ 0x1C0005A80 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0005B20 (PciBus_PowerReference.c)
 *     PciDispatchPnpPower @ 0x1C0005C00 (PciDispatchPnpPower.c)
 *     PciBus_PoFxIdle @ 0x1C0009E90 (PciBus_PoFxIdle.c)
 *     PciBus_PoFxActive @ 0x1C00111D0 (PciBus_PoFxActive.c)
 *     PciPreScanBus @ 0x1C002F0F0 (PciPreScanBus.c)
 *     PciScanBus @ 0x1C00328E0 (PciScanBus.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0037FC0 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0038F70 (PciBus_QueryDeviceRelations.c)
 *     PciCancelStateTransition @ 0x1C0039248 (PciCancelStateTransition.c)
 *     ExpressInitializeObffValue @ 0x1C0041970 (ExpressInitializeObffValue.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0043048 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciAttemptDeviceReset @ 0x1C004D970 (PciAttemptDeviceReset.c)
 *     PciVirtualizationCheckAcsSupport @ 0x1C0051C4C (PciVirtualizationCheckAcsSupport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C000650C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000650C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000650C: mov     [rsp+arg_0], rbx
 * 00000001C0006511: mov     [rsp+arg_8], rbp
 * 00000001C0006516: mov     [rsp+arg_10], rsi
 * 00000001C000651B: push    rdi
 * 00000001C000651C: push    r14
 * 00000001C000651E: push    r15
 * 00000001C0006520: sub     rsp, 30h
 * 00000001C0006524: mov     r14d, r8d
 * 00000001C0006527: movzx   ebp, r9w
 * 00000001C000652B: mov     edi, r8d
 * 00000001C000652E: mov     sil, dl
 * 00000001C0006531: shr     rdi, 10h
 * 00000001C0006535: mov     r15, rcx
 * 00000001C0006538: lea     ebx, [r14-1]
 * 00000001C000653C: mov     r10d, ebx
 * 00000001C000653F: and     ebx, 1Fh
 * 00000001C0006542: shr     r10, 5
 * 00000001C0006546: lea     rax, [rdi+rdi*4]
 * 00000001C000654A: and     r10d, 7FFh
 * 00000001C0006551: lea     r11, [r10+rax*4]
 * 00000001C0006555: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000655C: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0006561: bt      eax, ebx
 * 00000001C0006564: jb      loc_1C000D7F0
 * 00000001C000656A: and     [rsp+48h+var_20], 0
 * 00000001C0006570: mov     r8d, r14d
 * 00000001C0006573: mov     r9, [rsp+48h+arg_20]
 * 00000001C0006578: mov     rcx, r15
 * 00000001C000657B: movzx   edx, sil
 * 00000001C000657F: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0006584: call    cs:__imp_WppAutoLogTrace
 * 00000001C000658A: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000658F: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0006594: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0006599: add     rsp, 30h
 * 00000001C000659D: pop     r15
 * 00000001C000659F: pop     r14
 * 00000001C00065A1: pop     rdi
 * 00000001C00065A2: retn
 * 00000001C000D7F0: lea     rcx, [rdi+rdi*4]
 * 00000001C000D7F4: add     rcx, rcx
 * 00000001C000D7F7: cmp     [r10+rcx*8+29h], sil
 * 00000001C000D7FC: jb      loc_1C000656A
 * 00000001C000D802: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000D809: mov     edx, 2Bh ; '+'
 * 00000001C000D80E: and     [rsp+48h+var_28], 0
 * 00000001C000D814: mov     r8, [rsp+48h+arg_20]
 * 00000001C000D819: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000D81E: movzx   r9d, bp
 * 00000001C000D822: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D828: nop
 * 00000001C000D829: jmp     loc_1C000656A
 */
