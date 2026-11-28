/*
 * XREFs of WPP_RECORDER_SF_qdqdLq @ 0x1C00058D0
 * Callers:
 *     HidpGetSetReport @ 0x1C00059C0 (HidpGetSetReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqdLq @ 0x1C00058D0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00058D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00058D0: mov     [rsp+arg_0], rbx
 * 00000001C00058D5: push    rsi
 * 00000001C00058D6: sub     rsp, 90h
 * 00000001C00058DD: mov     rbx, rcx
 * 00000001C00058E0: mov     esi, 1Ch
 * 00000001C00058E5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00058EC: mov     eax, [rcx+2Ch]
 * 00000001C00058EF: test    al, al
 * 00000001C00058F1: js      loc_1C0009EEC
 * 00000001C00058F7: mov     [rsp+98h+var_10], 0
 * 00000001C0005903: lea     rax, [rsp+98h+arg_50]
 * 00000001C000590B: mov     [rsp+98h+var_18], 8
 * 00000001C0005917: lea     r9, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C000591E: mov     [rsp+98h+var_20], rax
 * 00000001C0005923: mov     edx, 4
 * 00000001C0005928: mov     [rsp+98h+var_28], 4
 * 00000001C0005931: lea     rax, [rsp+98h+arg_48]
 * 00000001C0005939: mov     [rsp+98h+var_30], rax
 * 00000001C000593E: mov     rcx, rbx
 * 00000001C0005941: mov     [rsp+98h+var_38], 4
 * 00000001C000594A: lea     rax, [rsp+98h+arg_40]
 * 00000001C0005952: mov     [rsp+98h+var_40], rax
 * 00000001C0005957: lea     r8d, [rdx+4]
 * 00000001C000595B: mov     [rsp+98h+var_48], 8
 * 00000001C0005964: lea     rax, [rsp+98h+arg_38]
 * 00000001C000596C: mov     [rsp+98h+var_50], rax
 * 00000001C0005971: lea     rax, [rsp+98h+arg_30]
 * 00000001C0005979: mov     [rsp+98h+var_58], 4
 * 00000001C0005982: mov     [rsp+98h+var_60], rax
 * 00000001C0005987: lea     rax, [rsp+98h+arg_28]
 * 00000001C000598F: mov     [rsp+98h+var_68], 8
 * 00000001C0005998: mov     [rsp+98h+var_70], rax
 * 00000001C000599D: mov     word ptr [rsp+98h+var_78], si
 * 00000001C00059A2: call    cs:__imp_WppAutoLogTrace
 * 00000001C00059A8: mov     rbx, [rsp+98h+arg_0]
 * 00000001C00059B0: add     rsp, 90h
 * 00000001C00059B7: pop     rsi
 * 00000001C00059B8: retn
 * 00000001C0009EEC: cmp     byte ptr [rcx+29h], 4
 * 00000001C0009EF0: jb      loc_1C00058F7
 * 00000001C0009EF6: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0009EFD: lea     rdx, [rsp+98h+arg_50]
 * 00000001C0009F05: mov     rcx, [rcx+18h]
 * 00000001C0009F09: lea     r8, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C0009F10: mov     [rsp+98h+var_18], 0
 * 00000001C0009F1C: mov     [rsp+98h+var_20], 8
 * 00000001C0009F25: mov     [rsp+98h+var_28], rdx
 * 00000001C0009F2A: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0009F32: mov     [rsp+98h+var_30], 4
 * 00000001C0009F3B: mov     [rsp+98h+var_38], rdx
 * 00000001C0009F40: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0009F48: mov     [rsp+98h+var_40], 4
 * 00000001C0009F51: mov     [rsp+98h+var_48], rdx
 * 00000001C0009F56: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0009F5E: mov     [rsp+98h+var_50], 8
 * 00000001C0009F67: mov     [rsp+98h+var_58], rdx
 * 00000001C0009F6C: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0009F74: mov     [rsp+98h+var_60], 4
 * 00000001C0009F7D: mov     [rsp+98h+var_68], rdx
 * 00000001C0009F82: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0009F8A: mov     [rsp+98h+var_70], 8
 * 00000001C0009F93: mov     [rsp+98h+var_78], rdx
 * 00000001C0009F98: mov     edx, 2Bh ; '+'
 * 00000001C0009F9D: movzx   r9d, si
 * 00000001C0009FA1: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0009FA7: nop
 * 00000001C0009FA8: jmp     loc_1C00058F7
 */
