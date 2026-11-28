/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C00044E0
 * Callers:
 *     HidpIrpMajorWrite @ 0x1C0001270 (HidpIrpMajorWrite.c)
 *     HidpInterruptReadComplete @ 0x1C00018B0 (HidpInterruptReadComplete.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0002CE0 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorCreate @ 0x1C0003610 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorClose @ 0x1C0003C70 (HidpIrpMajorClose.c)
 *     HIDSM_AddEvent @ 0x1C0005970 (HIDSM_AddEvent.c)
 *     HidpGetSetReport @ 0x1C00062F0 (HidpGetSetReport.c)
 *     HidpFdoInitializeDevice @ 0x1C00067B0 (HidpFdoInitializeDevice.c)
 *     HidpRestrictAccess @ 0x1C00069D0 (HidpRestrictAccess.c)
 *     HidpGetDeviceFlags @ 0x1C00074A4 (HidpGetDeviceFlags.c)
 *     ReadPolledDevice @ 0x1C0011BE8 (ReadPolledDevice.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0012E60 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendWaitWakeIrp @ 0x1C0013210 (HidpFdoSendWaitWakeIrp.c)
 *     HidpStartDevice @ 0x1C00200E0 (HidpStartDevice.c)
 *     AllocDeviceResources @ 0x1C0020228 (AllocDeviceResources.c)
 *     HidpAddDevice @ 0x1C00202F0 (HidpAddDevice.c)
 *     HidpGetDeviceResetSettings @ 0x1C00206B0 (HidpGetDeviceResetSettings.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C00207D0 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     GetHIDRawReportDescriptor @ 0x1C00208AC (GetHIDRawReportDescriptor.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0020D20 (HidpFdoConfigureIdleSettings.c)
 *     HidpQueryIdForClientPdo @ 0x1C0021B30 (HidpQueryIdForClientPdo.c)
 *     AllocCollectionResources @ 0x1C00223C0 (AllocCollectionResources.c)
 *     InitializeCollection @ 0x1C0022830 (InitializeCollection.c)
 *     HidpGetSessionSecurityState @ 0x1C00228F0 (HidpGetSessionSecurityState.c)
 *     HidRegisterMinidriver @ 0x1C0022EC0 (HidRegisterMinidriver.c)
 *     HidpGetFastResumeDisableState @ 0x1C0023278 (HidpGetFastResumeDisableState.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0026EBC (HidpGetRemoteWakeEnableState.c)
 *     SetPnpFailureDescription @ 0x1C0027620 (SetPnpFailureDescription.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00079D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C00044E0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00044E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00044E0: mov     [rsp+arg_0], rbx
 * 00000001C00044E5: mov     [rsp+arg_8], rbp
 * 00000001C00044EA: mov     [rsp+arg_10], rsi
 * 00000001C00044EF: mov     [rsp+arg_18], rdi
 * 00000001C00044F4: push    r15
 * 00000001C00044F6: sub     rsp, 40h
 * 00000001C00044FA: mov     ebx, r8d
 * 00000001C00044FD: mov     r15, rcx
 * 00000001C0004500: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004507: movzx   ebp, r9w
 * 00000001C000450B: mov     edi, r8d
 * 00000001C000450E: movzx   esi, dl
 * 00000001C0004511: shr     rdi, 10h
 * 00000001C0004515: lea     r11d, [rbx-1]
 * 00000001C0004519: mov     r8d, r11d
 * 00000001C000451C: and     r11d, 1Fh
 * 00000001C0004520: shr     r8, 5
 * 00000001C0004524: and     r8d, 7FFh
 * 00000001C000452B: lea     rax, [rdi+rdi*4]
 * 00000001C000452F: lea     r10, [r8+rax*4]
 * 00000001C0004533: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0004538: bt      eax, r11d
 * 00000001C000453C: jb      loc_1C000AC56
 * 00000001C0004542: mov     r9, [rsp+48h+arg_20]
 * 00000001C0004547: lea     rax, [rsp+48h+arg_28]
 * 00000001C000454C: mov     [rsp+48h+var_10], 0
 * 00000001C0004555: mov     r8d, ebx
 * 00000001C0004558: mov     [rsp+48h+var_18], 4
 * 00000001C0004561: mov     rcx, r15
 * 00000001C0004564: mov     [rsp+48h+var_20], rax
 * 00000001C0004569: movzx   edx, sil
 * 00000001C000456D: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0004572: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004578: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000457D: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0004582: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0004587: mov     rdi, [rsp+48h+arg_18]
 * 00000001C000458C: add     rsp, 40h
 * 00000001C0004590: pop     r15
 * 00000001C0004592: retn
 * 00000001C000AC56: lea     rax, [rdi+rdi*4]
 * 00000001C000AC5A: shl     rax, 4
 * 00000001C000AC5E: add     rcx, rax
 * 00000001C000AC61: cmp     [rcx+29h], sil
 * 00000001C000AC65: jb      loc_1C0004542
 * 00000001C000AC6B: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000AC72: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000AC77: mov     r8, [rsp+48h+arg_20]
 * 00000001C000AC7C: mov     rcx, [rcx+18h]
 * 00000001C000AC80: mov     [rsp+48h+var_18], 0
 * 00000001C000AC89: mov     [rsp+48h+var_20], 4
 * 00000001C000AC92: mov     [rsp+48h+var_28], rdx
 * 00000001C000AC97: mov     edx, 2Bh ; '+'
 * 00000001C000AC9C: movzx   r9d, bp
 * 00000001C000ACA0: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000ACA6: nop
 * 00000001C000ACA7: jmp     loc_1C0004542
 */
