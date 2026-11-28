/*
 * XREFs of WPP_RECORDER_SF_qsL @ 0x1C0005D60
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001110 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C0001660 (HidpIrpMajorCreate.c)
 *     HidpFdoUpdateOpenHandleCount @ 0x1C0018784 (HidpFdoUpdateOpenHandleCount.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qsL @ 0x1C0005D60
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005D60
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005D60: mov     [rsp+arg_0], rbx
 * 00000001C0005D65: mov     [rsp+arg_8], rbp
 * 00000001C0005D6A: mov     [rsp+arg_10], rsi
 * 00000001C0005D6F: mov     [rsp+arg_18], rdi
 * 00000001C0005D74: push    r15
 * 00000001C0005D76: sub     rsp, 60h
 * 00000001C0005D7A: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0005D81: lea     rbp, aNull_0; "NULL"
 * 00000001C0005D88: mov     rdi, [rsp+68h+arg_30]
 * 00000001C0005D90: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0005D94: mov     rsi, rcx
 * 00000001C0005D97: test    dword ptr [rdx+2Ch], 100h
 * 00000001C0005D9E: lea     r15d, [rbx+31h]
 * 00000001C0005DA2: jnz     loc_1C000A406
 * 00000001C0005DA8: test    rdi, rdi
 * 00000001C0005DAB: jz      loc_1C000A4A2
 * 00000001C0005DB1: inc     rbx
 * 00000001C0005DB4: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0005DB8: jnz     short loc_1C0005DB1
 * 00000001C0005DBA: inc     rbx
 * 00000001C0005DBD: mov     [rsp+68h+var_10], 0
 * 00000001C0005DC6: lea     rax, [rsp+68h+arg_38]
 * 00000001C0005DCE: mov     [rsp+68h+var_18], 4
 * 00000001C0005DD7: lea     r9, WPP_139f70878aa432e4d694bd04ed574942_Traceguids
 * 00000001C0005DDE: mov     [rsp+68h+var_20], rax
 * 00000001C0005DE3: mov     edx, 4
 * 00000001C0005DE8: mov     [rsp+68h+var_28], rbx
 * 00000001C0005DED: lea     rax, [rsp+68h+arg_28]
 * 00000001C0005DF5: mov     [rsp+68h+var_30], rdi
 * 00000001C0005DFA: mov     rcx, rsi
 * 00000001C0005DFD: mov     [rsp+68h+var_38], 8
 * 00000001C0005E06: mov     [rsp+68h+var_40], rax
 * 00000001C0005E0B: lea     r8d, [rdx+5]
 * 00000001C0005E0F: mov     word ptr [rsp+68h+var_48], r15w
 * 00000001C0005E15: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005E1B: lea     r11, [rsp+68h+var_8]
 * 00000001C0005E20: mov     rbx, [r11+10h]
 * 00000001C0005E24: mov     rbp, [r11+18h]
 * 00000001C0005E28: mov     rsi, [r11+20h]
 * 00000001C0005E2C: mov     rdi, [r11+28h]
 * 00000001C0005E30: mov     rsp, r11
 * 00000001C0005E33: pop     r15
 * 00000001C0005E35: retn
 * 00000001C000A406: cmp     byte ptr [rdx+29h], 4
 * 00000001C000A40A: jb      loc_1C0005DA8
 * 00000001C000A410: test    rdi, rdi
 * 00000001C000A413: jz      short loc_1C000A426
 * 00000001C000A415: mov     rdx, rbx
 * 00000001C000A418: inc     rdx
 * 00000001C000A41B: cmp     byte ptr [rdi+rdx], 0
 * 00000001C000A41F: jnz     short loc_1C000A418
 * 00000001C000A421: inc     rdx
 * 00000001C000A424: jmp     short loc_1C000A42B
 * 00000001C000A426: mov     edx, 5
 * 00000001C000A42B: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000A432: lea     r8, [rsp+68h+arg_38]
 * 00000001C000A43A: mov     [rsp+68h+var_18], 0
 * 00000001C000A443: test    rdi, rdi
 * 00000001C000A446: mov     [rsp+68h+var_20], 4
 * 00000001C000A44F: mov     rcx, rdi
 * 00000001C000A452: mov     [rsp+68h+var_28], r8
 * 00000001C000A457: cmovz   rcx, rbp
 * 00000001C000A45B: mov     [rsp+68h+var_30], rdx
 * 00000001C000A460: lea     r8, WPP_139f70878aa432e4d694bd04ed574942_Traceguids
 * 00000001C000A467: mov     [rsp+68h+var_38], rcx
 * 00000001C000A46C: mov     edx, 2Bh ; '+'
 * 00000001C000A471: lea     rcx, [rsp+68h+arg_28]
 * 00000001C000A479: mov     [rsp+68h+var_40], 8
 * 00000001C000A482: mov     [rsp+68h+var_48], rcx
 * 00000001C000A487: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000A48E: movzx   r9d, r15w
 * 00000001C000A492: mov     rcx, [rcx+18h]
 * 00000001C000A496: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000A49C: nop
 * 00000001C000A49D: jmp     loc_1C0005DA8
 * 00000001C000A4A2: mov     ebx, 5
 * 00000001C000A4A7: mov     rdi, rbp
 * 00000001C000A4AA: jmp     loc_1C0005DBD
 */
