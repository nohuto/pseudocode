/*
 * XREFs of WPP_RECORDER_SF_qdqd @ 0x1C0006C60
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001110 (HidpIrpMajorClose.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0002090 (HidpIrpMajorDeviceControl.c)
 *     HidpPdoPower @ 0x1C0004080 (HidpPdoPower.c)
 *     HidpGetSetReport @ 0x1C00059C0 (HidpGetSetReport.c)
 *     HidpRestrictAccess @ 0x1C0006D70 (HidpRestrictAccess.c)
 *     HidpRemoteWakeComplete @ 0x1C000E980 (HidpRemoteWakeComplete.c)
 *     HidpWriteReport @ 0x1C00131D8 (HidpWriteReport.c)
 *     HidpPdoRequestDIrp @ 0x1C0017C68 (HidpPdoRequestDIrp.c)
 *     HidpPdoPnp @ 0x1C0028190 (HidpPdoPnp.c)
 *     HidpQueryIdForClientPdo @ 0x1C0028530 (HidpQueryIdForClientPdo.c)
 *     HidpRegisterDeviceInterface @ 0x1C00293C0 (HidpRegisterDeviceInterface.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C002D020 (HidpCreateRemoteWakeIrp.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C002D880 (HidpGetRemoteWakeEnableState.c)
 *     HidpUnregisterDeviceInterface @ 0x1C002E834 (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqd @ 0x1C0006C60
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006C60
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006C60: mov     [rsp+arg_0], rbx
 * 00000001C0006C65: mov     [rsp+arg_8], rbp
 * 00000001C0006C6A: mov     [rsp+arg_10], rsi
 * 00000001C0006C6F: mov     [rsp+arg_18], rdi
 * 00000001C0006C74: push    r15
 * 00000001C0006C76: sub     rsp, 70h
 * 00000001C0006C7A: mov     ebx, r8d
 * 00000001C0006C7D: mov     r15, rcx
 * 00000001C0006C80: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006C87: movzx   ebp, r9w
 * 00000001C0006C8B: mov     edi, r8d
 * 00000001C0006C8E: movzx   esi, dl
 * 00000001C0006C91: shr     rdi, 10h
 * 00000001C0006C95: lea     r11d, [rbx-1]
 * 00000001C0006C99: mov     r8d, r11d
 * 00000001C0006C9C: and     r11d, 1Fh
 * 00000001C0006CA0: shr     r8, 5
 * 00000001C0006CA4: and     r8d, 7FFh
 * 00000001C0006CAB: lea     rax, [rdi+rdi*4]
 * 00000001C0006CAF: lea     r10, [r8+rax*4]
 * 00000001C0006CB3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006CB8: bt      eax, r11d
 * 00000001C0006CBC: jb      loc_1C000CAEC
 * 00000001C0006CC2: mov     r9, [rsp+78h+arg_20]
 * 00000001C0006CCA: lea     rax, [rsp+78h+arg_40]
 * 00000001C0006CD2: mov     [rsp+78h+var_10], 0
 * 00000001C0006CDB: mov     r8d, ebx
 * 00000001C0006CDE: mov     [rsp+78h+var_18], 4
 * 00000001C0006CE7: mov     rcx, r15
 * 00000001C0006CEA: mov     [rsp+78h+var_20], rax
 * 00000001C0006CEF: lea     rax, [rsp+78h+arg_38]
 * 00000001C0006CF7: mov     [rsp+78h+var_28], 8
 * 00000001C0006D00: mov     [rsp+78h+var_30], rax
 * 00000001C0006D05: lea     rax, [rsp+78h+arg_30]
 * 00000001C0006D0D: mov     [rsp+78h+var_38], 4
 * 00000001C0006D16: mov     [rsp+78h+var_40], rax
 * 00000001C0006D1B: lea     rax, [rsp+78h+arg_28]
 * 00000001C0006D23: mov     [rsp+78h+var_48], 8
 * 00000001C0006D2C: mov     [rsp+78h+var_50], rax
 * 00000001C0006D31: movzx   edx, sil
 * 00000001C0006D35: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0006D3A: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006D40: lea     r11, [rsp+78h+var_8]
 * 00000001C0006D45: mov     rbx, [r11+10h]
 * 00000001C0006D49: mov     rbp, [r11+18h]
 * 00000001C0006D4D: mov     rsi, [r11+20h]
 * 00000001C0006D51: mov     rdi, [r11+28h]
 * 00000001C0006D55: mov     rsp, r11
 * 00000001C0006D58: pop     r15
 * 00000001C0006D5A: retn
 * 00000001C000CAEC: lea     rax, [rdi+rdi*4]
 * 00000001C000CAF0: shl     rax, 4
 * 00000001C000CAF4: add     rcx, rax
 * 00000001C000CAF7: cmp     [rcx+29h], sil
 * 00000001C000CAFB: jb      loc_1C0006CC2
 * 00000001C000CB01: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000CB08: lea     rdx, [rsp+78h+arg_40]
 * 00000001C000CB10: mov     r8, [rsp+78h+arg_20]
 * 00000001C000CB18: mov     rcx, [rcx+18h]
 * 00000001C000CB1C: mov     [rsp+78h+var_18], 0
 * 00000001C000CB25: mov     [rsp+78h+var_20], 4
 * 00000001C000CB2E: mov     [rsp+78h+var_28], rdx
 * 00000001C000CB33: lea     rdx, [rsp+78h+arg_38]
 * 00000001C000CB3B: mov     [rsp+78h+var_30], 8
 * 00000001C000CB44: mov     [rsp+78h+var_38], rdx
 * 00000001C000CB49: lea     rdx, [rsp+78h+arg_30]
 * 00000001C000CB51: mov     [rsp+78h+var_40], 4
 * 00000001C000CB5A: mov     [rsp+78h+var_48], rdx
 * 00000001C000CB5F: lea     rdx, [rsp+78h+arg_28]
 * 00000001C000CB67: mov     [rsp+78h+var_50], 8
 * 00000001C000CB70: mov     [rsp+78h+var_58], rdx
 * 00000001C000CB75: mov     edx, 2Bh ; '+'
 * 00000001C000CB7A: movzx   r9d, bp
 * 00000001C000CB7E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000CB84: nop
 * 00000001C000CB85: jmp     loc_1C0006CC2
 */
