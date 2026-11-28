/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C00044F0
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1C0001460 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001550 (DispatchPdoUrb.c)
 *     ParentSetD0 @ 0x1C0002210 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x1C0003810 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0003A40 (DispatchPdoSetPower.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0005E80 (CompleteAllFunctionIdleIrps.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C00061D0 (DispatchPdoIdleNotificationRequest.c)
 *     ParentIdleNotificationCallback @ 0x1C0006350 (ParentIdleNotificationCallback.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C0007DD8 (PretendToSubmitParentIdleIrp.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C00081B0 (DispatchPdoUrbSelectConfiguration.c)
 *     ResumeIdleTimer @ 0x1C0008AF0 (ResumeIdleTimer.c)
 *     CancelParentWaitWakeArg @ 0x1C0011FCC (CancelParentWaitWakeArg.c)
 *     CompletionRemoteWakeNotication @ 0x1C0012890 (CompletionRemoteWakeNotication.c)
 *     ProcessWakeNotificationWorker @ 0x1C0013010 (ProcessWakeNotificationWorker.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x1C001372C (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     SubmitParentIdleIrp @ 0x1C0013988 (SubmitParentIdleIrp.c)
 *     USBC_AddDevice @ 0x1C0022230 (USBC_AddDevice.c)
 *     InvokeDeviceClassCallback @ 0x1C0022938 (InvokeDeviceClassCallback.c)
 *     InstallExtPropDesc @ 0x1C00232E0 (InstallExtPropDesc.c)
 *     GetDeviceText @ 0x1C0024BE0 (GetDeviceText.c)
 *     QueryFunctionPdoID @ 0x1C0025760 (QueryFunctionPdoID.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C00297E4 (IsFunctionRemoteWakeCapable.c)
 *     PdoRemoveDevice @ 0x1C0029F14 (PdoRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A2F0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C00044F0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00044F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00044F0: mov     [rsp+arg_0], rbx
 * 00000001C00044F5: mov     [rsp+arg_8], rbp
 * 00000001C00044FA: mov     [rsp+arg_10], rsi
 * 00000001C00044FF: mov     [rsp+arg_18], rdi
 * 00000001C0004504: push    r15
 * 00000001C0004506: sub     rsp, 40h
 * 00000001C000450A: mov     ebx, r8d
 * 00000001C000450D: mov     r15, rcx
 * 00000001C0004510: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004517: movzx   ebp, r9w
 * 00000001C000451B: mov     edi, r8d
 * 00000001C000451E: movzx   esi, dl
 * 00000001C0004521: shr     rdi, 10h
 * 00000001C0004525: lea     r11d, [rbx-1]
 * 00000001C0004529: mov     r8d, r11d
 * 00000001C000452C: and     r11d, 1Fh
 * 00000001C0004530: shr     r8, 5
 * 00000001C0004534: and     r8d, 7FFh
 * 00000001C000453B: lea     rax, [rdi+rdi*4]
 * 00000001C000453F: lea     r10, [r8+rax*4]
 * 00000001C0004543: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0004548: bt      eax, r11d
 * 00000001C000454C: jb      loc_1C000C726
 * 00000001C0004552: mov     r9, [rsp+48h+arg_20]
 * 00000001C0004557: lea     rax, [rsp+48h+arg_28]
 * 00000001C000455C: mov     [rsp+48h+var_10], 0
 * 00000001C0004565: mov     r8d, ebx
 * 00000001C0004568: mov     [rsp+48h+var_18], 8
 * 00000001C0004571: mov     rcx, r15
 * 00000001C0004574: mov     [rsp+48h+var_20], rax
 * 00000001C0004579: movzx   edx, sil
 * 00000001C000457D: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0004582: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004588: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000458D: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0004592: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0004597: mov     rdi, [rsp+48h+arg_18]
 * 00000001C000459C: add     rsp, 40h
 * 00000001C00045A0: pop     r15
 * 00000001C00045A2: retn
 * 00000001C000C726: lea     rax, [rdi+rdi*4]
 * 00000001C000C72A: shl     rax, 4
 * 00000001C000C72E: add     rcx, rax
 * 00000001C000C731: cmp     [rcx+29h], sil
 * 00000001C000C735: jb      loc_1C0004552
 * 00000001C000C73B: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+30h
 * 00000001C000C742: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000C747: mov     r8, [rsp+48h+arg_20]
 * 00000001C000C74C: mov     rcx, [rcx+18h]
 * 00000001C000C750: mov     [rsp+48h+var_18], 0
 * 00000001C000C759: mov     [rsp+48h+var_20], 8
 * 00000001C000C762: mov     [rsp+48h+var_28], rdx
 * 00000001C000C767: mov     edx, 2Bh ; '+'
 * 00000001C000C76C: movzx   r9d, bp
 * 00000001C000C770: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000C776: nop
 * 00000001C000C777: jmp     loc_1C0004552
 */
