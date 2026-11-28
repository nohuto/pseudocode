/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1C0001D34
 * Callers:
 *     PciBus_PoFxIdle @ 0x1C0001A90 (PciBus_PoFxIdle.c)
 *     PciBus_PowerDereference @ 0x1C00029D0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0002A70 (PciBus_PowerReference.c)
 *     PciDispatchPnpPower @ 0x1C0002BB0 (PciDispatchPnpPower.c)
 *     PciBus_PoFxActive @ 0x1C0012630 (PciBus_PoFxActive.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0032ED0 (PciBus_QueryDeviceRelations.c)
 *     PciCancelStateTransition @ 0x1C0034104 (PciCancelStateTransition.c)
 *     PciScanBus @ 0x1C003BB60 (PciScanBus.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C003C6E0 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     ExpressInitializeObffValue @ 0x1C003F958 (ExpressInitializeObffValue.c)
 *     PciPreScanBus @ 0x1C00419D0 (PciPreScanBus.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0046D20 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciAttemptDeviceReset @ 0x1C004FA20 (PciAttemptDeviceReset.c)
 *     PciVirtualizationCheckAcsSupport @ 0x1C0053E34 (PciVirtualizationCheckAcsSupport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1C0001D34
 * Reason: Hex-Rays returned no pseudocode for 0x1C0001D34
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0001D34: mov     [rsp+arg_0], rbx
 * 00000001C0001D39: mov     [rsp+arg_8], rbp
 * 00000001C0001D3E: mov     [rsp+arg_10], rsi
 * 00000001C0001D43: push    rdi
 * 00000001C0001D44: push    r14
 * 00000001C0001D46: push    r15
 * 00000001C0001D48: sub     rsp, 30h
 * 00000001C0001D4C: mov     r14d, r8d
 * 00000001C0001D4F: movzx   ebp, r9w
 * 00000001C0001D53: mov     edi, r8d
 * 00000001C0001D56: mov     sil, dl
 * 00000001C0001D59: shr     rdi, 10h
 * 00000001C0001D5D: mov     r15, rcx
 * 00000001C0001D60: lea     ebx, [r14-1]
 * 00000001C0001D64: mov     r10d, ebx
 * 00000001C0001D67: and     ebx, 1Fh
 * 00000001C0001D6A: shr     r10, 5
 * 00000001C0001D6E: lea     rax, [rdi+rdi*4]
 * 00000001C0001D72: and     r10d, 7FFh
 * 00000001C0001D79: lea     r11, [r10+rax*4]
 * 00000001C0001D7D: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0001D84: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0001D89: bt      eax, ebx
 * 00000001C0001D8C: jb      loc_1C000CCA2
 * 00000001C0001D92: and     [rsp+48h+var_20], 0
 * 00000001C0001D98: mov     r8d, r14d
 * 00000001C0001D9B: mov     r9, [rsp+48h+arg_20]
 * 00000001C0001DA0: mov     rcx, r15
 * 00000001C0001DA3: movzx   edx, sil
 * 00000001C0001DA7: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0001DAC: call    cs:__imp_WppAutoLogTrace
 * 00000001C0001DB2: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0001DB7: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0001DBC: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0001DC1: add     rsp, 30h
 * 00000001C0001DC5: pop     r15
 * 00000001C0001DC7: pop     r14
 * 00000001C0001DC9: pop     rdi
 * 00000001C0001DCA: retn
 * 00000001C000CCA2: lea     rcx, [rdi+rdi*4]
 * 00000001C000CCA6: add     rcx, rcx
 * 00000001C000CCA9: cmp     [r10+rcx*8+29h], sil
 * 00000001C000CCAE: jb      loc_1C0001D92
 * 00000001C000CCB4: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000CCBB: mov     edx, 2Bh ; '+'
 * 00000001C000CCC0: and     [rsp+48h+var_28], 0
 * 00000001C000CCC6: mov     r8, [rsp+48h+arg_20]
 * 00000001C000CCCB: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000CCD0: movzx   r9d, bp
 * 00000001C000CCD4: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000CCDA: nop
 * 00000001C000CCDB: jmp     loc_1C0001D92
 */
