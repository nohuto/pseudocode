/*
 * XREFs of WPP_RECORDER_SF_qdqd @ 0x1C00069C0
 * Callers:
 *     HidpIrpMajorClose @ 0x1C00011E0 (HidpIrpMajorClose.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00021A0 (HidpIrpMajorDeviceControl.c)
 *     HidpPdoPower @ 0x1C0004040 (HidpPdoPower.c)
 *     HidpGetSetReport @ 0x1C0005720 (HidpGetSetReport.c)
 *     HidpRestrictAccess @ 0x1C0006AD0 (HidpRestrictAccess.c)
 *     HidpRemoteWakeComplete @ 0x1C000E9C0 (HidpRemoteWakeComplete.c)
 *     HidpWriteReport @ 0x1C0012D78 (HidpWriteReport.c)
 *     HidpPdoRequestDIrp @ 0x1C00174F8 (HidpPdoRequestDIrp.c)
 *     HidpQueryIdForClientPdo @ 0x1C0026540 (HidpQueryIdForClientPdo.c)
 *     HidpRegisterDeviceInterface @ 0x1C0027360 (HidpRegisterDeviceInterface.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C002AF6C (HidpCreateRemoteWakeIrp.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C002B7A8 (HidpGetRemoteWakeEnableState.c)
 *     HidpUnregisterDeviceInterface @ 0x1C002C760 (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqd @ 0x1C00069C0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00069C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00069C0: mov     [rsp+arg_0], rbx
 * 00000001C00069C5: mov     [rsp+arg_8], rbp
 * 00000001C00069CA: mov     [rsp+arg_10], rsi
 * 00000001C00069CF: mov     [rsp+arg_18], rdi
 * 00000001C00069D4: push    r15
 * 00000001C00069D6: sub     rsp, 70h
 * 00000001C00069DA: mov     ebx, r8d
 * 00000001C00069DD: mov     r15, rcx
 * 00000001C00069E0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00069E7: movzx   ebp, r9w
 * 00000001C00069EB: mov     edi, r8d
 * 00000001C00069EE: movzx   esi, dl
 * 00000001C00069F1: shr     rdi, 10h
 * 00000001C00069F5: lea     r11d, [rbx-1]
 * 00000001C00069F9: mov     r8d, r11d
 * 00000001C00069FC: and     r11d, 1Fh
 * 00000001C0006A00: shr     r8, 5
 * 00000001C0006A04: and     r8d, 7FFh
 * 00000001C0006A0B: lea     rax, [rdi+rdi*4]
 * 00000001C0006A0F: lea     r10, [r8+rax*4]
 * 00000001C0006A13: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006A18: bt      eax, r11d
 * 00000001C0006A1C: jb      loc_1C000C98C
 * 00000001C0006A22: mov     r9, [rsp+78h+arg_20]
 * 00000001C0006A2A: lea     rax, [rsp+78h+arg_40]
 * 00000001C0006A32: mov     [rsp+78h+var_10], 0
 * 00000001C0006A3B: mov     r8d, ebx
 * 00000001C0006A3E: mov     [rsp+78h+var_18], 4
 * 00000001C0006A47: mov     rcx, r15
 * 00000001C0006A4A: mov     [rsp+78h+var_20], rax
 * 00000001C0006A4F: lea     rax, [rsp+78h+arg_38]
 * 00000001C0006A57: mov     [rsp+78h+var_28], 8
 * 00000001C0006A60: mov     [rsp+78h+var_30], rax
 * 00000001C0006A65: lea     rax, [rsp+78h+arg_30]
 * 00000001C0006A6D: mov     [rsp+78h+var_38], 4
 * 00000001C0006A76: mov     [rsp+78h+var_40], rax
 * 00000001C0006A7B: lea     rax, [rsp+78h+arg_28]
 * 00000001C0006A83: mov     [rsp+78h+var_48], 8
 * 00000001C0006A8C: mov     [rsp+78h+var_50], rax
 * 00000001C0006A91: movzx   edx, sil
 * 00000001C0006A95: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0006A9A: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006AA0: lea     r11, [rsp+78h+var_8]
 * 00000001C0006AA5: mov     rbx, [r11+10h]
 * 00000001C0006AA9: mov     rbp, [r11+18h]
 * 00000001C0006AAD: mov     rsi, [r11+20h]
 * 00000001C0006AB1: mov     rdi, [r11+28h]
 * 00000001C0006AB5: mov     rsp, r11
 * 00000001C0006AB8: pop     r15
 * 00000001C0006ABA: retn
 * 00000001C000C98C: lea     rax, [rdi+rdi*4]
 * 00000001C000C990: shl     rax, 4
 * 00000001C000C994: add     rcx, rax
 * 00000001C000C997: cmp     [rcx+29h], sil
 * 00000001C000C99B: jb      loc_1C0006A22
 * 00000001C000C9A1: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000C9A8: lea     rdx, [rsp+78h+arg_40]
 * 00000001C000C9B0: mov     r8, [rsp+78h+arg_20]
 * 00000001C000C9B8: mov     rcx, [rcx+18h]
 * 00000001C000C9BC: mov     [rsp+78h+var_18], 0
 * 00000001C000C9C5: mov     [rsp+78h+var_20], 4
 * 00000001C000C9CE: mov     [rsp+78h+var_28], rdx
 * 00000001C000C9D3: lea     rdx, [rsp+78h+arg_38]
 * 00000001C000C9DB: mov     [rsp+78h+var_30], 8
 * 00000001C000C9E4: mov     [rsp+78h+var_38], rdx
 * 00000001C000C9E9: lea     rdx, [rsp+78h+arg_30]
 * 00000001C000C9F1: mov     [rsp+78h+var_40], 4
 * 00000001C000C9FA: mov     [rsp+78h+var_48], rdx
 * 00000001C000C9FF: lea     rdx, [rsp+78h+arg_28]
 * 00000001C000CA07: mov     [rsp+78h+var_50], 8
 * 00000001C000CA10: mov     [rsp+78h+var_58], rdx
 * 00000001C000CA15: mov     edx, 2Bh ; '+'
 * 00000001C000CA1A: movzx   r9d, bp
 * 00000001C000CA1E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000CA24: nop
 * 00000001C000CA25: jmp     loc_1C0006A22
 */
