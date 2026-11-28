/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C0007F28
 * Callers:
 *     HidpFdoPowerCompletion @ 0x1C00035C0 (HidpFdoPowerCompletion.c)
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003774 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpInterruptReadComplete @ 0x1C0003870 (HidpInterruptReadComplete.c)
 *     HidpFdoCompletePoFxPowerRequired @ 0x1C0003A60 (HidpFdoCompletePoFxPowerRequired.c)
 *     HIDSM_SendingD0OnS0 @ 0x1C0003C70 (HIDSM_SendingD0OnS0.c)
 *     HidpFdoPower @ 0x1C0003CE0 (HidpFdoPower.c)
 *     HidpGetDeviceFlags @ 0x1C000485C (HidpGetDeviceFlags.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005BB0 (HidFdoRunTimePolicyEngine.c)
 *     HidpSetMaxReportSize @ 0x1C0008160 (HidpSetMaxReportSize.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C0017C60 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C0017CC0 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpFdoSendIdleIrp @ 0x1C0017D80 (HidpFdoSendIdleIrp.c)
 *     HIDSM_AckingPowerNotRequired @ 0x1C00188C0 (HIDSM_AckingPowerNotRequired.c)
 *     HIDSM_SendingD0ResumingFromS0Idle @ 0x1C0018AD0 (HIDSM_SendingD0ResumingFromS0Idle.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001915C (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpQueryDeviceRelations @ 0x1C00254D0 (HidpQueryDeviceRelations.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0025870 (HidpFdoConfigureIdleSettings.c)
 *     AllocCollectionResources @ 0x1C00271F0 (AllocCollectionResources.c)
 *     HidpAllocatePingPongIrps @ 0x1C0028164 (HidpAllocatePingPongIrps.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C0007F28
 * Reason: Hex-Rays returned no pseudocode for 0x1C0007F28
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0007F28: mov     [rsp+arg_0], rbx
 * 00000001C0007F2D: mov     [rsp+arg_8], rbp
 * 00000001C0007F32: mov     [rsp+arg_10], rsi
 * 00000001C0007F37: push    rdi
 * 00000001C0007F38: push    r14
 * 00000001C0007F3A: push    r15
 * 00000001C0007F3C: sub     rsp, 40h
 * 00000001C0007F40: mov     r14d, r8d
 * 00000001C0007F43: mov     sil, dl
 * 00000001C0007F46: mov     edi, r8d
 * 00000001C0007F49: movzx   ebp, r9w
 * 00000001C0007F4D: shr     rdi, 10h
 * 00000001C0007F51: mov     r15, rcx
 * 00000001C0007F54: lea     ebx, [r14-1]
 * 00000001C0007F58: mov     r10d, ebx
 * 00000001C0007F5B: and     ebx, 1Fh
 * 00000001C0007F5E: shr     r10, 5
 * 00000001C0007F62: lea     rax, [rdi+rdi*4]
 * 00000001C0007F66: and     r10d, 7FFh
 * 00000001C0007F6D: mov     edx, ebx
 * 00000001C0007F6F: mov     ebx, 8
 * 00000001C0007F74: lea     r11, [r10+rax*4]
 * 00000001C0007F78: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0007F7F: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0007F84: bt      eax, edx
 * 00000001C0007F87: jb      loc_1C000D7C0
 * 00000001C0007F8D: and     [rsp+58h+var_20], 0
 * 00000001C0007F93: lea     rax, [rsp+58h+arg_28]
 * 00000001C0007F9B: mov     r9, [rsp+58h+arg_20]
 * 00000001C0007FA3: mov     r8d, r14d
 * 00000001C0007FA6: mov     [rsp+58h+var_28], rbx
 * 00000001C0007FAB: mov     rcx, r15
 * 00000001C0007FAE: mov     [rsp+58h+var_30], rax
 * 00000001C0007FB3: movzx   edx, sil
 * 00000001C0007FB7: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0007FBC: call    cs:__imp_WppAutoLogTrace
 * 00000001C0007FC2: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0007FC7: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0007FCC: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0007FD1: add     rsp, 40h
 * 00000001C0007FD5: pop     r15
 * 00000001C0007FD7: pop     r14
 * 00000001C0007FD9: pop     rdi
 * 00000001C0007FDA: retn
 * 00000001C000D7C0: lea     rcx, [rdi+rdi*4]
 * 00000001C000D7C4: add     rcx, rcx
 * 00000001C000D7C7: cmp     [r10+rcx*8+29h], sil
 * 00000001C000D7CC: jb      loc_1C0007F8D
 * 00000001C000D7D2: and     [rsp+58h+var_28], 0
 * 00000001C000D7D8: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000D7E0: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000D7E7: mov     r8, [rsp+58h+arg_20]
 * 00000001C000D7EF: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000D7F4: mov     [rsp+58h+var_30], rbx
 * 00000001C000D7F9: mov     [rsp+58h+var_38], rdx
 * 00000001C000D7FE: mov     edx, 2Bh ; '+'
 * 00000001C000D803: movzx   r9d, bp
 * 00000001C000D807: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D80D: nop
 * 00000001C000D80E: jmp     loc_1C0007F8D
 */
