/*
 * XREFs of WPP_RECORDER_SF_qdqqd @ 0x1C00031A0
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001110 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C0001660 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorRead @ 0x1C0008330 (HidpIrpMajorRead.c)
 *     HidpCancelReadIrp @ 0x1C00088A0 (HidpCancelReadIrp.c)
 *     CompleteAllPendingReadsForPdo @ 0x1C000FA04 (CompleteAllPendingReadsForPdo.c)
 *     HidpWriteReport @ 0x1C00131D8 (HidpWriteReport.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0019BF0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C001A030 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqd @ 0x1C00031A0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00031A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00031A0: mov     [rsp+arg_0], rbx
 * 00000001C00031A5: mov     [rsp+arg_8], rbp
 * 00000001C00031AA: mov     [rsp+arg_10], rsi
 * 00000001C00031AF: mov     [rsp+arg_18], rdi
 * 00000001C00031B4: push    r15
 * 00000001C00031B6: sub     rsp, 80h
 * 00000001C00031BD: mov     ebx, r8d
 * 00000001C00031C0: mov     r15, rcx
 * 00000001C00031C3: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00031CA: movzx   ebp, r9w
 * 00000001C00031CE: mov     edi, r8d
 * 00000001C00031D1: movzx   esi, dl
 * 00000001C00031D4: shr     rdi, 10h
 * 00000001C00031D8: lea     r11d, [rbx-1]
 * 00000001C00031DC: mov     r8d, r11d
 * 00000001C00031DF: and     r11d, 1Fh
 * 00000001C00031E3: shr     r8, 5
 * 00000001C00031E7: and     r8d, 7FFh
 * 00000001C00031EE: lea     rax, [rdi+rdi*4]
 * 00000001C00031F2: lea     r10, [r8+rax*4]
 * 00000001C00031F6: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00031FB: bt      eax, r11d
 * 00000001C00031FF: jb      loc_1C000C77A
 * 00000001C0003205: mov     r9, [rsp+88h+arg_20]
 * 00000001C000320D: lea     rax, [rsp+88h+arg_48]
 * 00000001C0003215: mov     [rsp+88h+var_10], 0
 * 00000001C000321E: mov     r8d, ebx
 * 00000001C0003221: mov     [rsp+88h+var_18], 4
 * 00000001C000322A: mov     rcx, r15
 * 00000001C000322D: mov     [rsp+88h+var_20], rax
 * 00000001C0003232: lea     rax, [rsp+88h+arg_40]
 * 00000001C000323A: mov     [rsp+88h+var_28], 8
 * 00000001C0003243: mov     [rsp+88h+var_30], rax
 * 00000001C0003248: lea     rax, [rsp+88h+arg_38]
 * 00000001C0003250: mov     [rsp+88h+var_38], 8
 * 00000001C0003259: mov     [rsp+88h+var_40], rax
 * 00000001C000325E: lea     rax, [rsp+88h+arg_30]
 * 00000001C0003266: mov     [rsp+88h+var_48], 4
 * 00000001C000326F: mov     [rsp+88h+var_50], rax
 * 00000001C0003274: lea     rax, [rsp+88h+arg_28]
 * 00000001C000327C: mov     [rsp+88h+var_58], 8
 * 00000001C0003285: mov     [rsp+88h+var_60], rax
 * 00000001C000328A: movzx   edx, sil
 * 00000001C000328E: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0003293: call    cs:__imp_WppAutoLogTrace
 * 00000001C0003299: lea     r11, [rsp+88h+var_8]
 * 00000001C00032A1: mov     rbx, [r11+10h]
 * 00000001C00032A5: mov     rbp, [r11+18h]
 * 00000001C00032A9: mov     rsi, [r11+20h]
 * 00000001C00032AD: mov     rdi, [r11+28h]
 * 00000001C00032B1: mov     rsp, r11
 * 00000001C00032B4: pop     r15
 * 00000001C00032B6: retn
 * 00000001C000C77A: lea     rax, [rdi+rdi*4]
 * 00000001C000C77E: shl     rax, 4
 * 00000001C000C782: add     rcx, rax
 * 00000001C000C785: cmp     [rcx+29h], sil
 * 00000001C000C789: jb      loc_1C0003205
 * 00000001C000C78F: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000C796: lea     rdx, [rsp+88h+arg_48]
 * 00000001C000C79E: mov     r8, [rsp+88h+arg_20]
 * 00000001C000C7A6: mov     rcx, [rcx+18h]
 * 00000001C000C7AA: mov     [rsp+88h+var_18], 0
 * 00000001C000C7B3: mov     [rsp+88h+var_20], 4
 * 00000001C000C7BC: mov     [rsp+88h+var_28], rdx
 * 00000001C000C7C1: lea     rdx, [rsp+88h+arg_40]
 * 00000001C000C7C9: mov     [rsp+88h+var_30], 8
 * 00000001C000C7D2: mov     [rsp+88h+var_38], rdx
 * 00000001C000C7D7: lea     rdx, [rsp+88h+arg_38]
 * 00000001C000C7DF: mov     [rsp+88h+var_40], 8
 * 00000001C000C7E8: mov     [rsp+88h+var_48], rdx
 * 00000001C000C7ED: lea     rdx, [rsp+88h+arg_30]
 * 00000001C000C7F5: mov     [rsp+88h+var_50], 4
 * 00000001C000C7FE: mov     [rsp+88h+var_58], rdx
 * 00000001C000C803: lea     rdx, [rsp+88h+arg_28]
 * 00000001C000C80B: mov     [rsp+88h+var_60], 8
 * 00000001C000C814: mov     [rsp+88h+var_68], rdx
 * 00000001C000C819: mov     edx, 2Bh ; '+'
 * 00000001C000C81E: movzx   r9d, bp
 * 00000001C000C822: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000C828: nop
 * 00000001C000C829: jmp     loc_1C0003205
 */
