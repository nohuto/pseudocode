/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C000569C
 * Callers:
 *     PciBus_PowerDereference @ 0x1C0004D10 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0004DB0 (PciBus_PowerReference.c)
 *     PciBus_PoFxIdle @ 0x1C00084C0 (PciBus_PoFxIdle.c)
 *     PciBus_PoFxActive @ 0x1C000F100 (PciBus_PoFxActive.c)
 *     PciScanBus @ 0x1C002FAD0 (PciScanBus.c)
 *     PciCancelStateTransition @ 0x1C0034820 (PciCancelStateTransition.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0035190 (PciBus_QueryDeviceRelations.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0036260 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     ExpressInitializeObffValue @ 0x1C0038A04 (ExpressInitializeObffValue.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0039B74 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciAttemptDeviceReset @ 0x1C0049E18 (PciAttemptDeviceReset.c)
 *     PciVirtualizationCheckAcsSupport @ 0x1C004D730 (PciVirtualizationCheckAcsSupport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C000569C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000569C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000569C: mov     [rsp+arg_0], rbx
 * 00000001C00056A1: mov     [rsp+arg_8], rbp
 * 00000001C00056A6: mov     [rsp+arg_10], rsi
 * 00000001C00056AB: push    rdi
 * 00000001C00056AC: push    r14
 * 00000001C00056AE: push    r15
 * 00000001C00056B0: sub     rsp, 30h
 * 00000001C00056B4: mov     r14d, r8d
 * 00000001C00056B7: movzx   ebp, r9w
 * 00000001C00056BB: mov     edi, r8d
 * 00000001C00056BE: mov     sil, dl
 * 00000001C00056C1: shr     rdi, 10h
 * 00000001C00056C5: mov     r15, rcx
 * 00000001C00056C8: lea     ebx, [r14-1]
 * 00000001C00056CC: mov     r10d, ebx
 * 00000001C00056CF: and     ebx, 1Fh
 * 00000001C00056D2: shr     r10, 5
 * 00000001C00056D6: lea     rax, [rdi+rdi*4]
 * 00000001C00056DA: and     r10d, 7FFh
 * 00000001C00056E1: lea     r11, [r10+rax*4]
 * 00000001C00056E5: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00056EC: mov     eax, [r10+r11*4+2Ch]
 * 00000001C00056F1: bt      eax, ebx
 * 00000001C00056F4: jb      loc_1C000BB38
 * 00000001C00056FA: and     [rsp+48h+var_20], 0
 * 00000001C0005700: mov     r8d, r14d
 * 00000001C0005703: mov     r9, [rsp+48h+arg_20]
 * 00000001C0005708: mov     rcx, r15
 * 00000001C000570B: movzx   edx, sil
 * 00000001C000570F: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0005714: call    cs:__imp_WppAutoLogTrace
 * 00000001C000571A: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000571F: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0005724: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0005729: add     rsp, 30h
 * 00000001C000572D: pop     r15
 * 00000001C000572F: pop     r14
 * 00000001C0005731: pop     rdi
 * 00000001C0005732: retn
 * 00000001C000BB38: lea     rcx, [rdi+rdi*4]
 * 00000001C000BB3C: add     rcx, rcx
 * 00000001C000BB3F: cmp     [r10+rcx*8+29h], sil
 * 00000001C000BB44: jb      loc_1C00056FA
 * 00000001C000BB4A: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000BB51: mov     edx, 2Bh ; '+'
 * 00000001C000BB56: and     [rsp+48h+var_28], 0
 * 00000001C000BB5C: mov     r8, [rsp+48h+arg_20]
 * 00000001C000BB61: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000BB66: movzx   r9d, bp
 * 00000001C000BB6A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000BB70: nop
 * 00000001C000BB71: jmp     loc_1C00056FA
 */
