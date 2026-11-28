/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C00042C0
 * Callers:
 *     USBC_Dispatch @ 0x1C0001000 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1C0001450 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001530 (DispatchPdoUrb.c)
 *     ParentSetD0 @ 0x1C00022A4 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x1C0003670 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C00038A0 (DispatchPdoSetPower.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0005C20 (CompleteAllFunctionIdleIrps.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C0005D90 (DispatchPdoIdleNotificationRequest.c)
 *     ParentIdleNotificationCallback @ 0x1C0005FF0 (ParentIdleNotificationCallback.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C00071F4 (PretendToSubmitParentIdleIrp.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C00078D0 (DispatchPdoUrbSelectConfiguration.c)
 *     ResumeIdleTimer @ 0x1C0008278 (ResumeIdleTimer.c)
 *     CancelParentWaitWakeArg @ 0x1C0010D48 (CancelParentWaitWakeArg.c)
 *     CompletionRemoteWakeNotication @ 0x1C00115D0 (CompletionRemoteWakeNotication.c)
 *     ProcessWakeNotificationWorker @ 0x1C0011D20 (ProcessWakeNotificationWorker.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x1C0012320 (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     SubmitParentIdleIrp @ 0x1C0012588 (SubmitParentIdleIrp.c)
 *     USBC_AddDevice @ 0x1C001BC80 (USBC_AddDevice.c)
 *     InvokeDeviceClassCallback @ 0x1C001C368 (InvokeDeviceClassCallback.c)
 *     GetDeviceText @ 0x1C001DD10 (GetDeviceText.c)
 *     QueryFunctionPdoID @ 0x1C001E4C0 (QueryFunctionPdoID.c)
 *     InstallExtPropDesc @ 0x1C001F110 (InstallExtPropDesc.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C00241FC (IsFunctionRemoteWakeCapable.c)
 *     PdoRemoveDevice @ 0x1C0024904 (PdoRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008580 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C00042C0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00042C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00042C0: mov     [rsp+arg_0], rbx
 * 00000001C00042C5: mov     [rsp+arg_8], rbp
 * 00000001C00042CA: mov     [rsp+arg_10], rsi
 * 00000001C00042CF: mov     [rsp+arg_18], rdi
 * 00000001C00042D4: push    r15
 * 00000001C00042D6: sub     rsp, 40h
 * 00000001C00042DA: mov     ebx, r8d
 * 00000001C00042DD: mov     r15, rcx
 * 00000001C00042E0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00042E7: movzx   ebp, r9w
 * 00000001C00042EB: mov     edi, r8d
 * 00000001C00042EE: movzx   esi, dl
 * 00000001C00042F1: shr     rdi, 10h
 * 00000001C00042F5: lea     r11d, [rbx-1]
 * 00000001C00042F9: mov     r8d, r11d
 * 00000001C00042FC: and     r11d, 1Fh
 * 00000001C0004300: shr     r8, 5
 * 00000001C0004304: and     r8d, 7FFh
 * 00000001C000430B: lea     rax, [rdi+rdi*4]
 * 00000001C000430F: lea     r10, [r8+rax*4]
 * 00000001C0004313: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0004318: bt      eax, r11d
 * 00000001C000431C: jb      loc_1C000BF7E
 * 00000001C0004322: mov     r9, [rsp+48h+arg_20]
 * 00000001C0004327: lea     rax, [rsp+48h+arg_28]
 * 00000001C000432C: mov     [rsp+48h+var_10], 0
 * 00000001C0004335: mov     r8d, ebx
 * 00000001C0004338: mov     [rsp+48h+var_18], 8
 * 00000001C0004341: mov     rcx, r15
 * 00000001C0004344: mov     [rsp+48h+var_20], rax
 * 00000001C0004349: movzx   edx, sil
 * 00000001C000434D: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0004352: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004358: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000435D: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0004362: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0004367: mov     rdi, [rsp+48h+arg_18]
 * 00000001C000436C: add     rsp, 40h
 * 00000001C0004370: pop     r15
 * 00000001C0004372: retn
 * 00000001C000BF7E: lea     rax, [rdi+rdi*4]
 * 00000001C000BF82: shl     rax, 4
 * 00000001C000BF86: add     rcx, rax
 * 00000001C000BF89: cmp     [rcx+29h], sil
 * 00000001C000BF8D: jb      loc_1C0004322
 * 00000001C000BF93: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+20h
 * 00000001C000BF9A: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000BF9F: mov     r8, [rsp+48h+arg_20]
 * 00000001C000BFA4: mov     rcx, [rcx+18h]
 * 00000001C000BFA8: mov     [rsp+48h+var_18], 0
 * 00000001C000BFB1: mov     [rsp+48h+var_20], 8
 * 00000001C000BFBA: mov     [rsp+48h+var_28], rdx
 * 00000001C000BFBF: mov     edx, 2Bh ; '+'
 * 00000001C000BFC4: movzx   r9d, bp
 * 00000001C000BFC8: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000BFCE: nop
 * 00000001C000BFCF: jmp     loc_1C0004322
 */
