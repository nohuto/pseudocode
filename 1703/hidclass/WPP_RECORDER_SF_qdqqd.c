/*
 * XREFs of WPP_RECORDER_SF_qdqqd @ 0x1C00031F0
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0001740 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorRead @ 0x1C0008220 (HidpIrpMajorRead.c)
 *     HidpCancelReadIrp @ 0x1C0008790 (HidpCancelReadIrp.c)
 *     HidpWriteReport @ 0x1C0012D78 (HidpWriteReport.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C00193F0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0019830 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqd @ 0x1C00031F0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00031F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00031F0: mov     [rsp+arg_0], rbx
 * 00000001C00031F5: mov     [rsp+arg_8], rbp
 * 00000001C00031FA: mov     [rsp+arg_10], rsi
 * 00000001C00031FF: mov     [rsp+arg_18], rdi
 * 00000001C0003204: push    r15
 * 00000001C0003206: sub     rsp, 80h
 * 00000001C000320D: mov     ebx, r8d
 * 00000001C0003210: mov     r15, rcx
 * 00000001C0003213: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000321A: movzx   ebp, r9w
 * 00000001C000321E: mov     edi, r8d
 * 00000001C0003221: movzx   esi, dl
 * 00000001C0003224: shr     rdi, 10h
 * 00000001C0003228: lea     r11d, [rbx-1]
 * 00000001C000322C: mov     r8d, r11d
 * 00000001C000322F: and     r11d, 1Fh
 * 00000001C0003233: shr     r8, 5
 * 00000001C0003237: and     r8d, 7FFh
 * 00000001C000323E: lea     rax, [rdi+rdi*4]
 * 00000001C0003242: lea     r10, [r8+rax*4]
 * 00000001C0003246: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000324B: bt      eax, r11d
 * 00000001C000324F: jb      loc_1C000C614
 * 00000001C0003255: mov     r9, [rsp+88h+arg_20]
 * 00000001C000325D: lea     rax, [rsp+88h+arg_48]
 * 00000001C0003265: mov     [rsp+88h+var_10], 0
 * 00000001C000326E: mov     r8d, ebx
 * 00000001C0003271: mov     [rsp+88h+var_18], 4
 * 00000001C000327A: mov     rcx, r15
 * 00000001C000327D: mov     [rsp+88h+var_20], rax
 * 00000001C0003282: lea     rax, [rsp+88h+arg_40]
 * 00000001C000328A: mov     [rsp+88h+var_28], 8
 * 00000001C0003293: mov     [rsp+88h+var_30], rax
 * 00000001C0003298: lea     rax, [rsp+88h+arg_38]
 * 00000001C00032A0: mov     [rsp+88h+var_38], 8
 * 00000001C00032A9: mov     [rsp+88h+var_40], rax
 * 00000001C00032AE: lea     rax, [rsp+88h+arg_30]
 * 00000001C00032B6: mov     [rsp+88h+var_48], 4
 * 00000001C00032BF: mov     [rsp+88h+var_50], rax
 * 00000001C00032C4: lea     rax, [rsp+88h+arg_28]
 * 00000001C00032CC: mov     [rsp+88h+var_58], 8
 * 00000001C00032D5: mov     [rsp+88h+var_60], rax
 * 00000001C00032DA: movzx   edx, sil
 * 00000001C00032DE: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C00032E3: call    cs:__imp_WppAutoLogTrace
 * 00000001C00032E9: lea     r11, [rsp+88h+var_8]
 * 00000001C00032F1: mov     rbx, [r11+10h]
 * 00000001C00032F5: mov     rbp, [r11+18h]
 * 00000001C00032F9: mov     rsi, [r11+20h]
 * 00000001C00032FD: mov     rdi, [r11+28h]
 * 00000001C0003301: mov     rsp, r11
 * 00000001C0003304: pop     r15
 * 00000001C0003306: retn
 * 00000001C000C614: lea     rax, [rdi+rdi*4]
 * 00000001C000C618: shl     rax, 4
 * 00000001C000C61C: add     rcx, rax
 * 00000001C000C61F: cmp     [rcx+29h], sil
 * 00000001C000C623: jb      loc_1C0003255
 * 00000001C000C629: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000C630: lea     rdx, [rsp+88h+arg_48]
 * 00000001C000C638: mov     r8, [rsp+88h+arg_20]
 * 00000001C000C640: mov     rcx, [rcx+18h]
 * 00000001C000C644: mov     [rsp+88h+var_18], 0
 * 00000001C000C64D: mov     [rsp+88h+var_20], 4
 * 00000001C000C656: mov     [rsp+88h+var_28], rdx
 * 00000001C000C65B: lea     rdx, [rsp+88h+arg_40]
 * 00000001C000C663: mov     [rsp+88h+var_30], 8
 * 00000001C000C66C: mov     [rsp+88h+var_38], rdx
 * 00000001C000C671: lea     rdx, [rsp+88h+arg_38]
 * 00000001C000C679: mov     [rsp+88h+var_40], 8
 * 00000001C000C682: mov     [rsp+88h+var_48], rdx
 * 00000001C000C687: lea     rdx, [rsp+88h+arg_30]
 * 00000001C000C68F: mov     [rsp+88h+var_50], 4
 * 00000001C000C698: mov     [rsp+88h+var_58], rdx
 * 00000001C000C69D: lea     rdx, [rsp+88h+arg_28]
 * 00000001C000C6A5: mov     [rsp+88h+var_60], 8
 * 00000001C000C6AE: mov     [rsp+88h+var_68], rdx
 * 00000001C000C6B3: mov     edx, 2Bh ; '+'
 * 00000001C000C6B8: movzx   r9d, bp
 * 00000001C000C6BC: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000C6C2: nop
 * 00000001C000C6C3: jmp     loc_1C0003255
 */
