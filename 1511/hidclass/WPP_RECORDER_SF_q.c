/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C0004524
 * Callers:
 *     HidpIrpMajorRead @ 0x1C0003BF0 (HidpIrpMajorRead.c)
 *     HIDSM_AckingPowerRequired @ 0x1C00044D0 (HIDSM_AckingPowerRequired.c)
 *     HidpFdoPower @ 0x1C0004770 (HidpFdoPower.c)
 *     HidpFdoPowerCompletion @ 0x1C0004C30 (HidpFdoPowerCompletion.c)
 *     HIDSM_SendingD0OnS0 @ 0x1C0004F50 (HIDSM_SendingD0OnS0.c)
 *     HidpSetMaxReportSize @ 0x1C0006F70 (HidpSetMaxReportSize.c)
 *     HidpFdoSendD0IrpInS0Idle @ 0x1C00127CC (HidpFdoSendD0IrpInS0Idle.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C00136C0 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C0013710 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpFdoSendIdleIrp @ 0x1C00138C0 (HidpFdoSendIdleIrp.c)
 *     HIDSM_AckingPowerNotRequired @ 0x1C0013E40 (HIDSM_AckingPowerNotRequired.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C00146C4 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpQueryDeviceRelations @ 0x1C0020A60 (HidpQueryDeviceRelations.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0020D30 (HidpFdoConfigureIdleSettings.c)
 *     HidpAllocatePingPongIrps @ 0x1C0022F5C (HidpAllocatePingPongIrps.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0007480 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C0004524
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004524
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004524: mov     [rsp+arg_0], rbx
 * 00000001C0004529: mov     [rsp+arg_8], rbp
 * 00000001C000452E: mov     [rsp+arg_10], rsi
 * 00000001C0004533: push    rdi
 * 00000001C0004534: push    r14
 * 00000001C0004536: push    r15
 * 00000001C0004538: sub     rsp, 40h
 * 00000001C000453C: mov     r14d, r8d
 * 00000001C000453F: mov     sil, dl
 * 00000001C0004542: mov     edi, r8d
 * 00000001C0004545: movzx   ebp, r9w
 * 00000001C0004549: shr     rdi, 10h
 * 00000001C000454D: mov     r15, rcx
 * 00000001C0004550: lea     ebx, [r14-1]
 * 00000001C0004554: mov     r10d, ebx
 * 00000001C0004557: and     ebx, 1Fh
 * 00000001C000455A: shr     r10, 5
 * 00000001C000455E: lea     rax, [rdi+rdi*4]
 * 00000001C0004562: and     r10d, 7FFh
 * 00000001C0004569: mov     edx, ebx
 * 00000001C000456B: mov     ebx, 8
 * 00000001C0004570: lea     r11, [r10+rax*4]
 * 00000001C0004574: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000457B: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0004580: bt      eax, edx
 * 00000001C0004583: jb      loc_1C000AB72
 * 00000001C0004589: and     [rsp+58h+var_20], 0
 * 00000001C000458F: lea     rax, [rsp+58h+arg_28]
 * 00000001C0004597: mov     r9, [rsp+58h+arg_20]
 * 00000001C000459F: mov     r8d, r14d
 * 00000001C00045A2: mov     [rsp+58h+var_28], rbx
 * 00000001C00045A7: mov     rcx, r15
 * 00000001C00045AA: mov     [rsp+58h+var_30], rax
 * 00000001C00045AF: movzx   edx, sil
 * 00000001C00045B3: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C00045B8: call    cs:__imp_WppAutoLogTrace
 * 00000001C00045BE: mov     rbx, [rsp+58h+arg_0]
 * 00000001C00045C3: mov     rbp, [rsp+58h+arg_8]
 * 00000001C00045C8: mov     rsi, [rsp+58h+arg_10]
 * 00000001C00045CD: add     rsp, 40h
 * 00000001C00045D1: pop     r15
 * 00000001C00045D3: pop     r14
 * 00000001C00045D5: pop     rdi
 * 00000001C00045D6: retn
 * 00000001C000AB72: lea     rcx, [rdi+rdi*4]
 * 00000001C000AB76: add     rcx, rcx
 * 00000001C000AB79: cmp     [r10+rcx*8+29h], sil
 * 00000001C000AB7E: jb      loc_1C0004589
 * 00000001C000AB84: and     [rsp+58h+var_28], 0
 * 00000001C000AB8A: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000AB92: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000AB99: mov     r8, [rsp+58h+arg_20]
 * 00000001C000ABA1: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000ABA6: mov     [rsp+58h+var_30], rbx
 * 00000001C000ABAB: mov     [rsp+58h+var_38], rdx
 * 00000001C000ABB0: mov     edx, 2Bh ; '+'
 * 00000001C000ABB5: movzx   r9d, bp
 * 00000001C000ABB9: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000ABBF: nop
 * 00000001C000ABC0: jmp     loc_1C0004589
 */
