/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C0005144
 * Callers:
 *     HidpIrpMajorClose @ 0x1C00011E0 (HidpIrpMajorClose.c)
 *     HidpInterruptReadComplete @ 0x1C0003870 (HidpInterruptReadComplete.c)
 *     HidpFdoPower @ 0x1C0003CE0 (HidpFdoPower.c)
 *     HidpGetDeviceFlags @ 0x1C000485C (HidpGetDeviceFlags.c)
 *     HidpFdoInitializeDevice @ 0x1C00067A4 (HidpFdoInitializeDevice.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0007568 (HidpFdoUpdatePdosInStableState.c)
 *     HIDSM_AddEvent @ 0x1C0007614 (HIDSM_AddEvent.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0007FF8 (HidpFdoRegisterWithPoFx.c)
 *     ReadPolledDevice @ 0x1C0015328 (ReadPolledDevice.c)
 *     HidpConnectedStandbyCallback @ 0x1C00168D0 (HidpConnectedStandbyCallback.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0016BC0 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoSendWaitWakeIrp @ 0x1C0016F20 (HidpFdoSendWaitWakeIrp.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C0017D14 (HidpFdoPoFxUpdateIdleTimeout.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C0017E20 (HidpFdoSendIdleIrpWorker.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C0025008 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     HidpAddDevice @ 0x1C00250F0 (HidpAddDevice.c)
 *     HidpGetIoctlSupportabilities @ 0x1C0025690 (HidpGetIoctlSupportabilities.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0025870 (HidpFdoConfigureIdleSettings.c)
 *     AllocCollectionResources @ 0x1C00271F0 (AllocCollectionResources.c)
 *     HidpSetProperties @ 0x1C0027510 (HidpSetProperties.c)
 *     InitializeCollection @ 0x1C0027730 (InitializeCollection.c)
 *     HidpGetSessionSecurityState @ 0x1C0027830 (HidpGetSessionSecurityState.c)
 *     AllocateDeviceRecorderLog @ 0x1C002798C (AllocateDeviceRecorderLog.c)
 *     GetHIDRawReportDescriptor @ 0x1C0027D8C (GetHIDRawReportDescriptor.c)
 *     AllocDeviceResources @ 0x1C0027E60 (AllocDeviceResources.c)
 *     HidpStartDevice @ 0x1C0027F30 (HidpStartDevice.c)
 *     HidRegisterMinidriver @ 0x1C00283D0 (HidRegisterMinidriver.c)
 *     SetPnpFailureDescription @ 0x1C002BEB0 (SetPnpFailureDescription.c)
 *     HidpRemoveDevice @ 0x1C002C5DC (HidpRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qd @ 0x1C0005144
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005144
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005144: mov     [rsp+arg_0], rbx
 * 00000001C0005149: mov     [rsp+arg_8], rbp
 * 00000001C000514E: mov     [rsp+arg_10], rsi
 * 00000001C0005153: push    rdi
 * 00000001C0005154: push    r14
 * 00000001C0005156: push    r15
 * 00000001C0005158: sub     rsp, 50h
 * 00000001C000515C: mov     r14d, r8d
 * 00000001C000515F: mov     sil, dl
 * 00000001C0005162: mov     edi, r8d
 * 00000001C0005165: movzx   ebp, r9w
 * 00000001C0005169: shr     rdi, 10h
 * 00000001C000516D: mov     r15, rcx
 * 00000001C0005170: lea     ebx, [r14-1]
 * 00000001C0005174: mov     r10d, ebx
 * 00000001C0005177: and     ebx, 1Fh
 * 00000001C000517A: shr     r10, 5
 * 00000001C000517E: lea     rax, [rdi+rdi*4]
 * 00000001C0005182: and     r10d, 7FFh
 * 00000001C0005189: mov     edx, ebx
 * 00000001C000518B: mov     ebx, 4
 * 00000001C0005190: lea     r11, [r10+rax*4]
 * 00000001C0005194: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000519B: mov     eax, [r10+r11*4+2Ch]
 * 00000001C00051A0: bt      eax, edx
 * 00000001C00051A3: jb      loc_1C0009CA2
 * 00000001C00051A9: and     [rsp+68h+var_20], 0
 * 00000001C00051AF: lea     rax, [rsp+68h+arg_30]
 * 00000001C00051B7: mov     r9, [rsp+68h+arg_20]
 * 00000001C00051BF: mov     r8d, r14d
 * 00000001C00051C2: mov     [rsp+68h+var_28], rbx
 * 00000001C00051C7: mov     rcx, r15
 * 00000001C00051CA: mov     [rsp+68h+var_30], rax
 * 00000001C00051CF: lea     rax, [rsp+68h+arg_28]
 * 00000001C00051D7: mov     [rsp+68h+var_38], 8
 * 00000001C00051E0: mov     [rsp+68h+var_40], rax
 * 00000001C00051E5: movzx   edx, sil
 * 00000001C00051E9: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C00051EE: call    cs:__imp_WppAutoLogTrace
 * 00000001C00051F4: lea     r11, [rsp+68h+var_18]
 * 00000001C00051F9: mov     rbx, [r11+20h]
 * 00000001C00051FD: mov     rbp, [r11+28h]
 * 00000001C0005201: mov     rsi, [r11+30h]
 * 00000001C0005205: mov     rsp, r11
 * 00000001C0005208: pop     r15
 * 00000001C000520A: pop     r14
 * 00000001C000520C: pop     rdi
 * 00000001C000520D: retn
 * 00000001C0009CA2: lea     rcx, [rdi+rdi*4]
 * 00000001C0009CA6: add     rcx, rcx
 * 00000001C0009CA9: cmp     [r10+rcx*8+29h], sil
 * 00000001C0009CAE: jb      loc_1C00051A9
 * 00000001C0009CB4: and     [rsp+68h+var_28], 0
 * 00000001C0009CBA: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0009CC2: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0009CC9: mov     r8, [rsp+68h+arg_20]
 * 00000001C0009CD1: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0009CD6: mov     [rsp+68h+var_30], rbx
 * 00000001C0009CDB: mov     [rsp+68h+var_38], rdx
 * 00000001C0009CE0: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0009CE8: mov     [rsp+68h+var_40], 8
 * 00000001C0009CF1: mov     [rsp+68h+var_48], rdx
 * 00000001C0009CF6: mov     edx, 2Bh ; '+'
 * 00000001C0009CFB: movzx   r9d, bp
 * 00000001C0009CFF: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0009D05: nop
 * 00000001C0009D06: jmp     loc_1C00051A9
 */
