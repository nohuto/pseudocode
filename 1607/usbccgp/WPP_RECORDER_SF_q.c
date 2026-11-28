/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C0004390
 * Callers:
 *     USBC_Dispatch @ 0x1C0001000 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1C0001450 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001530 (DispatchPdoUrb.c)
 *     ParentSetD0 @ 0x1C0002404 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x1C00037D0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0003A00 (DispatchPdoSetPower.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0005B10 (CompleteAllFunctionIdleIrps.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C0005C80 (DispatchPdoIdleNotificationRequest.c)
 *     ParentIdleNotificationCallback @ 0x1C0005EE0 (ParentIdleNotificationCallback.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C0007710 (DispatchPdoUrbSelectConfiguration.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C0007C98 (PretendToSubmitParentIdleIrp.c)
 *     ResumeIdleTimer @ 0x1C00083D8 (ResumeIdleTimer.c)
 *     CancelParentWaitWakeArg @ 0x1C00124D8 (CancelParentWaitWakeArg.c)
 *     CompletionRemoteWakeNotication @ 0x1C0012D80 (CompletionRemoteWakeNotication.c)
 *     ProcessWakeNotificationWorker @ 0x1C0013850 (ProcessWakeNotificationWorker.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x1C0013E50 (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     SubmitParentIdleIrp @ 0x1C0013F88 (SubmitParentIdleIrp.c)
 *     USBC_AddDevice @ 0x1C0020E80 (USBC_AddDevice.c)
 *     InvokeDeviceClassCallback @ 0x1C0021568 (InvokeDeviceClassCallback.c)
 *     GetDeviceText @ 0x1C00232F0 (GetDeviceText.c)
 *     QueryFunctionPdoID @ 0x1C0024020 (QueryFunctionPdoID.c)
 *     InstallExtPropDesc @ 0x1C0025130 (InstallExtPropDesc.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C0029440 (IsFunctionRemoteWakeCapable.c)
 *     PdoRemoveDevice @ 0x1C0029B48 (PdoRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008780 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C0004390
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004390
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004390: mov     [rsp+arg_0], rbx
 * 00000001C0004395: mov     [rsp+arg_8], rbp
 * 00000001C000439A: mov     [rsp+arg_10], rsi
 * 00000001C000439F: mov     [rsp+arg_18], rdi
 * 00000001C00043A4: push    r15
 * 00000001C00043A6: sub     rsp, 40h
 * 00000001C00043AA: mov     ebx, r8d
 * 00000001C00043AD: mov     r15, rcx
 * 00000001C00043B0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00043B7: movzx   ebp, r9w
 * 00000001C00043BB: mov     edi, r8d
 * 00000001C00043BE: movzx   esi, dl
 * 00000001C00043C1: shr     rdi, 10h
 * 00000001C00043C5: lea     r11d, [rbx-1]
 * 00000001C00043C9: mov     r8d, r11d
 * 00000001C00043CC: and     r11d, 1Fh
 * 00000001C00043D0: shr     r8, 5
 * 00000001C00043D4: and     r8d, 7FFh
 * 00000001C00043DB: lea     rax, [rdi+rdi*4]
 * 00000001C00043DF: lea     r10, [r8+rax*4]
 * 00000001C00043E3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00043E8: bt      eax, r11d
 * 00000001C00043EC: jb      loc_1C000C8BC
 * 00000001C00043F2: mov     r9, [rsp+48h+arg_20]
 * 00000001C00043F7: lea     rax, [rsp+48h+arg_28]
 * 00000001C00043FC: mov     [rsp+48h+var_10], 0
 * 00000001C0004405: mov     r8d, ebx
 * 00000001C0004408: mov     [rsp+48h+var_18], 8
 * 00000001C0004411: mov     rcx, r15
 * 00000001C0004414: mov     [rsp+48h+var_20], rax
 * 00000001C0004419: movzx   edx, sil
 * 00000001C000441D: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0004422: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004428: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000442D: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0004432: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0004437: mov     rdi, [rsp+48h+arg_18]
 * 00000001C000443C: add     rsp, 40h
 * 00000001C0004440: pop     r15
 * 00000001C0004442: retn
 * 00000001C000C8BC: lea     rax, [rdi+rdi*4]
 * 00000001C000C8C0: shl     rax, 4
 * 00000001C000C8C4: add     rcx, rax
 * 00000001C000C8C7: cmp     [rcx+29h], sil
 * 00000001C000C8CB: jb      loc_1C00043F2
 * 00000001C000C8D1: mov     rax, qword ptr cs:WPP_MAIN_CB.Queue+30h
 * 00000001C000C8D8: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000C8DD: mov     r8, [rsp+48h+arg_20]
 * 00000001C000C8E2: mov     rcx, [rcx+18h]
 * 00000001C000C8E6: mov     [rsp+48h+var_18], 0
 * 00000001C000C8EF: mov     [rsp+48h+var_20], 8
 * 00000001C000C8F8: mov     [rsp+48h+var_28], rdx
 * 00000001C000C8FD: mov     edx, 2Bh ; '+'
 * 00000001C000C902: movzx   r9d, bp
 * 00000001C000C906: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000C90C: nop
 * 00000001C000C90D: jmp     loc_1C00043F2
 */
