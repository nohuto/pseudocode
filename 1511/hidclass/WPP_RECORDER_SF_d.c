/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0004050
 * Callers:
 *     HidpIrpMajorWrite @ 0x1C0001270 (HidpIrpMajorWrite.c)
 *     HidpInterruptReadComplete @ 0x1C00018B0 (HidpInterruptReadComplete.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0002870 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorCreate @ 0x1C0003180 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorClose @ 0x1C00037E0 (HidpIrpMajorClose.c)
 *     HIDSM_AddEvent @ 0x1C0005168 (HIDSM_AddEvent.c)
 *     HidpGetSetReport @ 0x1C0005E70 (HidpGetSetReport.c)
 *     HidpFdoInitializeDevice @ 0x1C0006330 (HidpFdoInitializeDevice.c)
 *     HidpRestrictAccess @ 0x1C0006550 (HidpRestrictAccess.c)
 *     HidpGetDeviceFlags @ 0x1C0006E48 (HidpGetDeviceFlags.c)
 *     ReadPolledDevice @ 0x1C00113E8 (ReadPolledDevice.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0012660 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendWaitWakeIrp @ 0x1C0012900 (HidpFdoSendWaitWakeIrp.c)
 *     HidpStartDevice @ 0x1C00200E4 (HidpStartDevice.c)
 *     AllocDeviceResources @ 0x1C002022C (AllocDeviceResources.c)
 *     HidpAddDevice @ 0x1C0020300 (HidpAddDevice.c)
 *     HidpGetDeviceResetSettings @ 0x1C00206C0 (HidpGetDeviceResetSettings.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C00207E0 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     GetHIDRawReportDescriptor @ 0x1C00208BC (GetHIDRawReportDescriptor.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0020D30 (HidpFdoConfigureIdleSettings.c)
 *     HidpQueryIdForClientPdo @ 0x1C0021E30 (HidpQueryIdForClientPdo.c)
 *     AllocCollectionResources @ 0x1C00226C0 (AllocCollectionResources.c)
 *     InitializeCollection @ 0x1C0022B30 (InitializeCollection.c)
 *     HidpGetSessionSecurityState @ 0x1C0022BF0 (HidpGetSessionSecurityState.c)
 *     HidRegisterMinidriver @ 0x1C00231C0 (HidRegisterMinidriver.c)
 *     HidpGetFastResumeDisableState @ 0x1C00234F8 (HidpGetFastResumeDisableState.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0026CEC (HidpGetRemoteWakeEnableState.c)
 *     SetPnpFailureDescription @ 0x1C0027450 (SetPnpFailureDescription.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0007480 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0004050
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004050
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004050: mov     [rsp+arg_0], rbx
 * 00000001C0004055: mov     [rsp+arg_8], rbp
 * 00000001C000405A: mov     [rsp+arg_10], rsi
 * 00000001C000405F: mov     [rsp+arg_18], rdi
 * 00000001C0004064: push    r15
 * 00000001C0004066: sub     rsp, 40h
 * 00000001C000406A: mov     ebx, r8d
 * 00000001C000406D: mov     r15, rcx
 * 00000001C0004070: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004077: movzx   ebp, r9w
 * 00000001C000407B: mov     edi, r8d
 * 00000001C000407E: movzx   esi, dl
 * 00000001C0004081: shr     rdi, 10h
 * 00000001C0004085: lea     r11d, [rbx-1]
 * 00000001C0004089: mov     r8d, r11d
 * 00000001C000408C: and     r11d, 1Fh
 * 00000001C0004090: shr     r8, 5
 * 00000001C0004094: and     r8d, 7FFh
 * 00000001C000409B: lea     rax, [rdi+rdi*4]
 * 00000001C000409F: lea     r10, [r8+rax*4]
 * 00000001C00040A3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00040A8: bt      eax, r11d
 * 00000001C00040AC: jb      loc_1C000AA52
 * 00000001C00040B2: mov     r9, [rsp+48h+arg_20]
 * 00000001C00040B7: lea     rax, [rsp+48h+arg_28]
 * 00000001C00040BC: mov     [rsp+48h+var_10], 0
 * 00000001C00040C5: mov     r8d, ebx
 * 00000001C00040C8: mov     [rsp+48h+var_18], 4
 * 00000001C00040D1: mov     rcx, r15
 * 00000001C00040D4: mov     [rsp+48h+var_20], rax
 * 00000001C00040D9: movzx   edx, sil
 * 00000001C00040DD: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C00040E2: call    cs:__imp_WppAutoLogTrace
 * 00000001C00040E8: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00040ED: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00040F2: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00040F7: mov     rdi, [rsp+48h+arg_18]
 * 00000001C00040FC: add     rsp, 40h
 * 00000001C0004100: pop     r15
 * 00000001C0004102: retn
 * 00000001C000AA52: lea     rax, [rdi+rdi*4]
 * 00000001C000AA56: shl     rax, 4
 * 00000001C000AA5A: add     rcx, rax
 * 00000001C000AA5D: cmp     [rcx+29h], sil
 * 00000001C000AA61: jb      loc_1C00040B2
 * 00000001C000AA67: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000AA6E: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000AA73: mov     r8, [rsp+48h+arg_20]
 * 00000001C000AA78: mov     rcx, [rcx+18h]
 * 00000001C000AA7C: mov     [rsp+48h+var_18], 0
 * 00000001C000AA85: mov     [rsp+48h+var_20], 4
 * 00000001C000AA8E: mov     [rsp+48h+var_28], rdx
 * 00000001C000AA93: mov     edx, 2Bh ; '+'
 * 00000001C000AA98: movzx   r9d, bp
 * 00000001C000AA9C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000AAA2: nop
 * 00000001C000AAA3: jmp     loc_1C00040B2
 */
