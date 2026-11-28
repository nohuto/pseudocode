/*
 * XREFs of WPP_RECORDER_SF_qLDDLLDD @ 0x1C00065B0
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C0005E40 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDDLLDD @ 0x1C00065B0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00065B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00065B0: mov     [rsp+arg_0], rbx
 * 00000001C00065B5: push    rsi
 * 00000001C00065B6: sub     rsp, 0B0h
 * 00000001C00065BD: mov     rbx, rcx
 * 00000001C00065C0: mov     esi, 32h ; '2'
 * 00000001C00065C5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00065CC: test    dword ptr [rcx+2Ch], 100h
 * 00000001C00065D3: jnz     loc_1C000A96E
 * 00000001C00065D9: mov     [rsp+0B8h+var_10], 0
 * 00000001C00065E5: lea     rax, [rsp+0B8h+arg_60]
 * 00000001C00065ED: mov     [rsp+0B8h+var_18], 4
 * 00000001C00065F9: lea     r9, WPP_139f70878aa432e4d694bd04ed574942_Traceguids
 * 00000001C0006600: mov     [rsp+0B8h+var_20], rax
 * 00000001C0006608: mov     edx, 4
 * 00000001C000660D: mov     [rsp+0B8h+var_28], 4
 * 00000001C0006619: lea     rax, [rsp+0B8h+arg_58]
 * 00000001C0006621: mov     [rsp+0B8h+var_30], rax
 * 00000001C0006629: mov     rcx, rbx
 * 00000001C000662C: mov     [rsp+0B8h+var_38], 4
 * 00000001C0006638: lea     rax, [rsp+0B8h+arg_50]
 * 00000001C0006640: mov     [rsp+0B8h+var_40], rax
 * 00000001C0006645: lea     r8d, [rdx+5]
 * 00000001C0006649: mov     [rsp+0B8h+var_48], 4
 * 00000001C0006652: lea     rax, [rsp+0B8h+arg_48]
 * 00000001C000665A: mov     [rsp+0B8h+var_50], rax
 * 00000001C000665F: lea     rax, [rsp+0B8h+arg_40]
 * 00000001C0006667: mov     [rsp+0B8h+var_58], 4
 * 00000001C0006670: mov     [rsp+0B8h+var_60], rax
 * 00000001C0006675: lea     rax, [rsp+0B8h+arg_38]
 * 00000001C000667D: mov     [rsp+0B8h+var_68], 4
 * 00000001C0006686: mov     [rsp+0B8h+var_70], rax
 * 00000001C000668B: lea     rax, [rsp+0B8h+arg_30]
 * 00000001C0006693: mov     [rsp+0B8h+var_78], 4
 * 00000001C000669C: mov     [rsp+0B8h+var_80], rax
 * 00000001C00066A1: lea     rax, [rsp+0B8h+arg_28]
 * 00000001C00066A9: mov     [rsp+0B8h+var_88], 8
 * 00000001C00066B2: mov     [rsp+0B8h+var_90], rax
 * 00000001C00066B7: mov     word ptr [rsp+0B8h+var_98], si
 * 00000001C00066BC: call    cs:__imp_WppAutoLogTrace
 * 00000001C00066C2: mov     rbx, [rsp+0B8h+arg_0]
 * 00000001C00066CA: add     rsp, 0B0h
 * 00000001C00066D1: pop     rsi
 * 00000001C00066D2: retn
 * 00000001C000A96E: cmp     byte ptr [rcx+29h], 4
 * 00000001C000A972: jb      loc_1C00065D9
 * 00000001C000A978: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000A97F: lea     rdx, [rsp+0B8h+arg_60]
 * 00000001C000A987: mov     rcx, [rcx+18h]
 * 00000001C000A98B: lea     r8, WPP_139f70878aa432e4d694bd04ed574942_Traceguids
 * 00000001C000A992: mov     [rsp+0B8h+var_18], 0
 * 00000001C000A99E: mov     [rsp+0B8h+var_20], 4
 * 00000001C000A9AA: mov     [rsp+0B8h+var_28], rdx
 * 00000001C000A9B2: lea     rdx, [rsp+0B8h+arg_58]
 * 00000001C000A9BA: mov     [rsp+0B8h+var_30], 4
 * 00000001C000A9C6: mov     [rsp+0B8h+var_38], rdx
 * 00000001C000A9CE: lea     rdx, [rsp+0B8h+arg_50]
 * 00000001C000A9D6: mov     [rsp+0B8h+var_40], 4
 * 00000001C000A9DF: mov     [rsp+0B8h+var_48], rdx
 * 00000001C000A9E4: lea     rdx, [rsp+0B8h+arg_48]
 * 00000001C000A9EC: mov     [rsp+0B8h+var_50], 4
 * 00000001C000A9F5: mov     [rsp+0B8h+var_58], rdx
 * 00000001C000A9FA: lea     rdx, [rsp+0B8h+arg_40]
 * 00000001C000AA02: mov     [rsp+0B8h+var_60], 4
 * 00000001C000AA0B: mov     [rsp+0B8h+var_68], rdx
 * 00000001C000AA10: lea     rdx, [rsp+0B8h+arg_38]
 * 00000001C000AA18: mov     [rsp+0B8h+var_70], 4
 * 00000001C000AA21: mov     [rsp+0B8h+var_78], rdx
 * 00000001C000AA26: lea     rdx, [rsp+0B8h+arg_30]
 * 00000001C000AA2E: mov     [rsp+0B8h+var_80], 4
 * 00000001C000AA37: mov     [rsp+0B8h+var_88], rdx
 * 00000001C000AA3C: lea     rdx, [rsp+0B8h+arg_28]
 * 00000001C000AA44: mov     [rsp+0B8h+var_90], 8
 * 00000001C000AA4D: mov     [rsp+0B8h+var_98], rdx
 * 00000001C000AA52: mov     edx, 2Bh ; '+'
 * 00000001C000AA57: movzx   r9d, si
 * 00000001C000AA5B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000AA61: nop
 * 00000001C000AA62: jmp     loc_1C00065D9
 */
