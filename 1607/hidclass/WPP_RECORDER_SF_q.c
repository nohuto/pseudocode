/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C0004A6C
 * Callers:
 *     HidpIrpMajorRead @ 0x1C0004080 (HidpIrpMajorRead.c)
 *     HidpFdoCompletePoFxPowerRequired @ 0x1C0004B3C (HidpFdoCompletePoFxPowerRequired.c)
 *     HidpFdoPower @ 0x1C0004D20 (HidpFdoPower.c)
 *     HidpFdoPowerCompletion @ 0x1C00051E0 (HidpFdoPowerCompletion.c)
 *     HIDSM_SendingD0OnS0 @ 0x1C0005500 (HIDSM_SendingD0OnS0.c)
 *     HidpSetMaxReportSize @ 0x1C00075D0 (HidpSetMaxReportSize.c)
 *     HidpFdoSendD0IrpInS0Idle @ 0x1C0012FC4 (HidpFdoSendD0IrpInS0Idle.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C0013F50 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C0013FA0 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpFdoSendIdleIrp @ 0x1C0014170 (HidpFdoSendIdleIrp.c)
 *     HIDSM_AckingPowerNotRequired @ 0x1C00147E0 (HIDSM_AckingPowerNotRequired.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C00150C4 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpQueryDeviceRelations @ 0x1C0020A50 (HidpQueryDeviceRelations.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0020D20 (HidpFdoConfigureIdleSettings.c)
 *     HidpAllocatePingPongIrps @ 0x1C0022C5C (HidpAllocatePingPongIrps.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00079D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C0004A6C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004A6C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004A6C: mov     [rsp+arg_0], rbx
 * 00000001C0004A71: mov     [rsp+arg_8], rbp
 * 00000001C0004A76: mov     [rsp+arg_10], rsi
 * 00000001C0004A7B: push    rdi
 * 00000001C0004A7C: push    r14
 * 00000001C0004A7E: push    r15
 * 00000001C0004A80: sub     rsp, 40h
 * 00000001C0004A84: mov     r14d, r8d
 * 00000001C0004A87: mov     sil, dl
 * 00000001C0004A8A: mov     edi, r8d
 * 00000001C0004A8D: movzx   ebp, r9w
 * 00000001C0004A91: shr     rdi, 10h
 * 00000001C0004A95: mov     r15, rcx
 * 00000001C0004A98: lea     ebx, [r14-1]
 * 00000001C0004A9C: mov     r10d, ebx
 * 00000001C0004A9F: and     ebx, 1Fh
 * 00000001C0004AA2: shr     r10, 5
 * 00000001C0004AA6: lea     rax, [rdi+rdi*4]
 * 00000001C0004AAA: and     r10d, 7FFh
 * 00000001C0004AB1: mov     edx, ebx
 * 00000001C0004AB3: mov     ebx, 8
 * 00000001C0004AB8: lea     r11, [r10+rax*4]
 * 00000001C0004ABC: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0004AC3: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0004AC8: bt      eax, edx
 * 00000001C0004ACB: jb      loc_1C000AD76
 * 00000001C0004AD1: and     [rsp+58h+var_20], 0
 * 00000001C0004AD7: lea     rax, [rsp+58h+arg_28]
 * 00000001C0004ADF: mov     r9, [rsp+58h+arg_20]
 * 00000001C0004AE7: mov     r8d, r14d
 * 00000001C0004AEA: mov     [rsp+58h+var_28], rbx
 * 00000001C0004AEF: mov     rcx, r15
 * 00000001C0004AF2: mov     [rsp+58h+var_30], rax
 * 00000001C0004AF7: movzx   edx, sil
 * 00000001C0004AFB: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0004B00: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004B06: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0004B0B: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0004B10: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0004B15: add     rsp, 40h
 * 00000001C0004B19: pop     r15
 * 00000001C0004B1B: pop     r14
 * 00000001C0004B1D: pop     rdi
 * 00000001C0004B1E: retn
 * 00000001C000AD76: lea     rcx, [rdi+rdi*4]
 * 00000001C000AD7A: add     rcx, rcx
 * 00000001C000AD7D: cmp     [r10+rcx*8+29h], sil
 * 00000001C000AD82: jb      loc_1C0004AD1
 * 00000001C000AD88: and     [rsp+58h+var_28], 0
 * 00000001C000AD8E: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000AD96: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000AD9D: mov     r8, [rsp+58h+arg_20]
 * 00000001C000ADA5: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000ADAA: mov     [rsp+58h+var_30], rbx
 * 00000001C000ADAF: mov     [rsp+58h+var_38], rdx
 * 00000001C000ADB4: mov     edx, 2Bh ; '+'
 * 00000001C000ADB9: movzx   r9d, bp
 * 00000001C000ADBD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000ADC3: nop
 * 00000001C000ADC4: jmp     loc_1C0004AD1
 */
