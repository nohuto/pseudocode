/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C00053E0
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001110 (HidpIrpMajorClose.c)
 *     HidpInterruptReadComplete @ 0x1C0003720 (HidpInterruptReadComplete.c)
 *     HidpFdoPower @ 0x1C0003D30 (HidpFdoPower.c)
 *     HidpGetDeviceFlags @ 0x1C000493C (HidpGetDeviceFlags.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0004A60 (HidpFdoRegisterWithPoFx.c)
 *     HidpFdoInitializeDevice @ 0x1C0006A44 (HidpFdoInitializeDevice.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0007804 (HidpFdoUpdatePdosInStableState.c)
 *     HIDSM_AddEvent @ 0x1C00078CC (HIDSM_AddEvent.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C0012E78 (HidpRegisterSleepstudyBlockerReasons.c)
 *     ReadPolledDevice @ 0x1C0015898 (ReadPolledDevice.c)
 *     HidpConnectedStandbyCallback @ 0x1C0016F60 (HidpConnectedStandbyCallback.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0017250 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendWaitWakeIrp @ 0x1C00175B4 (HidpFdoSendWaitWakeIrp.c)
 *     HidpInputSuppressWnfCallbackRoutine @ 0x1C0017A30 (HidpInputSuppressWnfCallbackRoutine.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C0018504 (HidpFdoPoFxUpdateIdleTimeout.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C0018610 (HidpFdoSendIdleIrpWorker.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C0027008 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     HidpAddDevice @ 0x1C0027100 (HidpAddDevice.c)
 *     HidpGetIoctlSupportabilities @ 0x1C00276B0 (HidpGetIoctlSupportabilities.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0027890 (HidpFdoConfigureIdleSettings.c)
 *     AllocCollectionResources @ 0x1C0029250 (AllocCollectionResources.c)
 *     HidpSetProperties @ 0x1C0029560 (HidpSetProperties.c)
 *     InitializeCollection @ 0x1C0029780 (InitializeCollection.c)
 *     HidpGetSessionSecurityState @ 0x1C0029880 (HidpGetSessionSecurityState.c)
 *     AllocateDeviceRecorderLog @ 0x1C00299D8 (AllocateDeviceRecorderLog.c)
 *     GetHIDRawReportDescriptor @ 0x1C0029DE4 (GetHIDRawReportDescriptor.c)
 *     AllocDeviceResources @ 0x1C0029EB8 (AllocDeviceResources.c)
 *     HidpStartDevice @ 0x1C0029F98 (HidpStartDevice.c)
 *     HidRegisterMinidriver @ 0x1C002A430 (HidRegisterMinidriver.c)
 *     SetPnpFailureDescription @ 0x1C002DF80 (SetPnpFailureDescription.c)
 *     HidpRemoveDevice @ 0x1C002E68C (HidpRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qd @ 0x1C00053E0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00053E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00053E0: mov     [rsp+arg_0], rbx
 * 00000001C00053E5: mov     [rsp+arg_8], rbp
 * 00000001C00053EA: mov     [rsp+arg_10], rsi
 * 00000001C00053EF: push    rdi
 * 00000001C00053F0: push    r14
 * 00000001C00053F2: push    r15
 * 00000001C00053F4: sub     rsp, 50h
 * 00000001C00053F8: mov     r14d, r8d
 * 00000001C00053FB: mov     sil, dl
 * 00000001C00053FE: mov     edi, r8d
 * 00000001C0005401: movzx   ebp, r9w
 * 00000001C0005405: shr     rdi, 10h
 * 00000001C0005409: mov     r15, rcx
 * 00000001C000540C: lea     ebx, [r14-1]
 * 00000001C0005410: mov     r10d, ebx
 * 00000001C0005413: and     ebx, 1Fh
 * 00000001C0005416: shr     r10, 5
 * 00000001C000541A: lea     rax, [rdi+rdi*4]
 * 00000001C000541E: and     r10d, 7FFh
 * 00000001C0005425: mov     edx, ebx
 * 00000001C0005427: mov     ebx, 4
 * 00000001C000542C: lea     r11, [r10+rax*4]
 * 00000001C0005430: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0005437: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000543C: bt      eax, edx
 * 00000001C000543F: jb      loc_1C0009CF2
 * 00000001C0005445: and     [rsp+68h+var_20], 0
 * 00000001C000544B: lea     rax, [rsp+68h+arg_30]
 * 00000001C0005453: mov     r9, [rsp+68h+arg_20]
 * 00000001C000545B: mov     r8d, r14d
 * 00000001C000545E: mov     [rsp+68h+var_28], rbx
 * 00000001C0005463: mov     rcx, r15
 * 00000001C0005466: mov     [rsp+68h+var_30], rax
 * 00000001C000546B: lea     rax, [rsp+68h+arg_28]
 * 00000001C0005473: mov     [rsp+68h+var_38], 8
 * 00000001C000547C: mov     [rsp+68h+var_40], rax
 * 00000001C0005481: movzx   edx, sil
 * 00000001C0005485: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C000548A: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005490: lea     r11, [rsp+68h+var_18]
 * 00000001C0005495: mov     rbx, [r11+20h]
 * 00000001C0005499: mov     rbp, [r11+28h]
 * 00000001C000549D: mov     rsi, [r11+30h]
 * 00000001C00054A1: mov     rsp, r11
 * 00000001C00054A4: pop     r15
 * 00000001C00054A6: pop     r14
 * 00000001C00054A8: pop     rdi
 * 00000001C00054A9: retn
 * 00000001C0009CF2: lea     rcx, [rdi+rdi*4]
 * 00000001C0009CF6: add     rcx, rcx
 * 00000001C0009CF9: cmp     [r10+rcx*8+29h], sil
 * 00000001C0009CFE: jb      loc_1C0005445
 * 00000001C0009D04: and     [rsp+68h+var_28], 0
 * 00000001C0009D0A: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0009D12: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0009D19: mov     r8, [rsp+68h+arg_20]
 * 00000001C0009D21: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0009D26: mov     [rsp+68h+var_30], rbx
 * 00000001C0009D2B: mov     [rsp+68h+var_38], rdx
 * 00000001C0009D30: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0009D38: mov     [rsp+68h+var_40], 8
 * 00000001C0009D41: mov     [rsp+68h+var_48], rdx
 * 00000001C0009D46: mov     edx, 2Bh ; '+'
 * 00000001C0009D4B: movzx   r9d, bp
 * 00000001C0009D4F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0009D55: nop
 * 00000001C0009D56: jmp     loc_1C0005445
 */
