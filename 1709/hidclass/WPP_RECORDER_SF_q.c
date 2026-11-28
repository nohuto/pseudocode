/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C000811C
 * Callers:
 *     HidpFdoPowerCompletion @ 0x1C0003580 (HidpFdoPowerCompletion.c)
 *     HidpInterruptReadComplete @ 0x1C0003720 (HidpInterruptReadComplete.c)
 *     HidpFdoCompletePoFxPowerRequired @ 0x1C0003910 (HidpFdoCompletePoFxPowerRequired.c)
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003A5C (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HIDSM_SendingD0OnS0 @ 0x1C0003CC0 (HIDSM_SendingD0OnS0.c)
 *     HidpFdoPower @ 0x1C0003D30 (HidpFdoPower.c)
 *     HidpGetDeviceFlags @ 0x1C000493C (HidpGetDeviceFlags.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005E40 (HidFdoRunTimePolicyEngine.c)
 *     HidpSetMaxReportSize @ 0x1C0008270 (HidpSetMaxReportSize.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C0018450 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C00184B0 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpFdoSendIdleIrp @ 0x1C0018570 (HidpFdoSendIdleIrp.c)
 *     HIDSM_AckingPowerNotRequired @ 0x1C00190C0 (HIDSM_AckingPowerNotRequired.c)
 *     HIDSM_SendingD0ResumingFromS0Idle @ 0x1C0019300 (HIDSM_SendingD0ResumingFromS0Idle.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001995C (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpQueryDeviceRelations @ 0x1C00274E0 (HidpQueryDeviceRelations.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0027890 (HidpFdoConfigureIdleSettings.c)
 *     AllocCollectionResources @ 0x1C0029250 (AllocCollectionResources.c)
 *     HidpAllocatePingPongIrps @ 0x1C002A1CC (HidpAllocatePingPongIrps.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C000811C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000811C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000811C: mov     [rsp+arg_0], rbx
 * 00000001C0008121: mov     [rsp+arg_8], rbp
 * 00000001C0008126: mov     [rsp+arg_10], rsi
 * 00000001C000812B: push    rdi
 * 00000001C000812C: push    r14
 * 00000001C000812E: push    r15
 * 00000001C0008130: sub     rsp, 40h
 * 00000001C0008134: mov     r14d, r8d
 * 00000001C0008137: mov     sil, dl
 * 00000001C000813A: mov     edi, r8d
 * 00000001C000813D: movzx   ebp, r9w
 * 00000001C0008141: shr     rdi, 10h
 * 00000001C0008145: mov     r15, rcx
 * 00000001C0008148: lea     ebx, [r14-1]
 * 00000001C000814C: mov     r10d, ebx
 * 00000001C000814F: and     ebx, 1Fh
 * 00000001C0008152: shr     r10, 5
 * 00000001C0008156: lea     rax, [rdi+rdi*4]
 * 00000001C000815A: and     r10d, 7FFh
 * 00000001C0008161: mov     edx, ebx
 * 00000001C0008163: mov     ebx, 8
 * 00000001C0008168: lea     r11, [r10+rax*4]
 * 00000001C000816C: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0008173: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0008178: bt      eax, edx
 * 00000001C000817B: jb      loc_1C000D694
 * 00000001C0008181: and     [rsp+58h+var_20], 0
 * 00000001C0008187: lea     rax, [rsp+58h+arg_28]
 * 00000001C000818F: mov     r9, [rsp+58h+arg_20]
 * 00000001C0008197: mov     r8d, r14d
 * 00000001C000819A: mov     [rsp+58h+var_28], rbx
 * 00000001C000819F: mov     rcx, r15
 * 00000001C00081A2: mov     [rsp+58h+var_30], rax
 * 00000001C00081A7: movzx   edx, sil
 * 00000001C00081AB: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C00081B0: call    cs:__imp_WppAutoLogTrace
 * 00000001C00081B6: mov     rbx, [rsp+58h+arg_0]
 * 00000001C00081BB: mov     rbp, [rsp+58h+arg_8]
 * 00000001C00081C0: mov     rsi, [rsp+58h+arg_10]
 * 00000001C00081C5: add     rsp, 40h
 * 00000001C00081C9: pop     r15
 * 00000001C00081CB: pop     r14
 * 00000001C00081CD: pop     rdi
 * 00000001C00081CE: retn
 * 00000001C000D694: lea     rcx, [rdi+rdi*4]
 * 00000001C000D698: add     rcx, rcx
 * 00000001C000D69B: cmp     [r10+rcx*8+29h], sil
 * 00000001C000D6A0: jb      loc_1C0008181
 * 00000001C000D6A6: and     [rsp+58h+var_28], 0
 * 00000001C000D6AC: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000D6B4: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000D6BB: mov     r8, [rsp+58h+arg_20]
 * 00000001C000D6C3: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000D6C8: mov     [rsp+58h+var_30], rbx
 * 00000001C000D6CD: mov     [rsp+58h+var_38], rdx
 * 00000001C000D6D2: mov     edx, 2Bh ; '+'
 * 00000001C000D6D7: movzx   r9d, bp
 * 00000001C000D6DB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D6E1: nop
 * 00000001C000D6E2: jmp     loc_1C0008181
 */
