/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C00042C0
 * Callers:
 *     USBC_Dispatch @ 0x1C0001000 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1C0001450 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001530 (DispatchPdoUrb.c)
 *     ParentSetD0 @ 0x1C00022A4 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x1C0003670 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C00038A0 (DispatchPdoSetPower.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0005D60 (CompleteAllFunctionIdleIrps.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C0005ED0 (DispatchPdoIdleNotificationRequest.c)
 *     ParentIdleNotificationCallback @ 0x1C0006130 (ParentIdleNotificationCallback.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C0007334 (PretendToSubmitParentIdleIrp.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C0007A10 (DispatchPdoUrbSelectConfiguration.c)
 *     ResumeIdleTimer @ 0x1C00083B8 (ResumeIdleTimer.c)
 *     CancelParentWaitWakeArg @ 0x1C0010D78 (CancelParentWaitWakeArg.c)
 *     CompletionRemoteWakeNotication @ 0x1C0011600 (CompletionRemoteWakeNotication.c)
 *     ProcessWakeNotificationWorker @ 0x1C0011D50 (ProcessWakeNotificationWorker.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x1C0012350 (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     SubmitParentIdleIrp @ 0x1C00125B8 (SubmitParentIdleIrp.c)
 *     USBC_AddDevice @ 0x1C001BC80 (USBC_AddDevice.c)
 *     InvokeDeviceClassCallback @ 0x1C001C368 (InvokeDeviceClassCallback.c)
 *     GetDeviceText @ 0x1C001DE20 (GetDeviceText.c)
 *     QueryFunctionPdoID @ 0x1C001E980 (QueryFunctionPdoID.c)
 *     InstallExtPropDesc @ 0x1C001F5D0 (InstallExtPropDesc.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002421C (IsFunctionRemoteWakeCapable.c)
 *     PdoRemoveDevice @ 0x1C0024924 (PdoRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00086C0 (_guard_dispatch_icall_nop.c)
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
 * 00000001C000431C: jb      loc_1C000BFBA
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
 * 00000001C000BFBA: lea     rax, [rdi+rdi*4]
 * 00000001C000BFBE: shl     rax, 4
 * 00000001C000BFC2: add     rcx, rax
 * 00000001C000BFC5: cmp     [rcx+29h], sil
 * 00000001C000BFC9: jb      loc_1C0004322
 * 00000001C000BFCF: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+20h
 * 00000001C000BFD6: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000BFDB: mov     r8, [rsp+48h+arg_20]
 * 00000001C000BFE0: mov     rcx, [rcx+18h]
 * 00000001C000BFE4: mov     [rsp+48h+var_18], 0
 * 00000001C000BFED: mov     [rsp+48h+var_20], 8
 * 00000001C000BFF6: mov     [rsp+48h+var_28], rdx
 * 00000001C000BFFB: mov     edx, 2Bh ; '+'
 * 00000001C000C000: movzx   r9d, bp
 * 00000001C000C004: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000C00A: nop
 * 00000001C000C00B: jmp     loc_1C0004322
 */
