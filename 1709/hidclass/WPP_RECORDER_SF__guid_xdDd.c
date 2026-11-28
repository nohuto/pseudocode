/*
 * XREFs of WPP_RECORDER_SF__guid_xdDd @ 0x1C0013FB4
 * Callers:
 *     HidClassWppEnableCallback @ 0x1C00126F4 (HidClassWppEnableCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF__guid_xdDd @ 0x1C0013FB4
 * Reason: Hex-Rays returned no pseudocode for 0x1C0013FB4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0013FB4: mov     r11, rsp
 * 00000001C0013FB7: mov     [r11+8], rbx
 * 00000001C0013FBB: mov     [r11+10h], rsi
 * 00000001C0013FBF: mov     [r11+18h], rdi
 * 00000001C0013FC3: push    r15
 * 00000001C0013FC5: sub     rsp, 80h
 * 00000001C0013FCC: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0013FD3: mov     esi, 4
 * 00000001C0013FD8: mov     rdi, cs:WPP_MAIN_CB.Dpc.SystemArgument1
 * 00000001C0013FDF: mov     rbx, [rsp+88h+arg_28]
 * 00000001C0013FE7: mov     eax, [rcx+2Ch]
 * 00000001C0013FEA: lea     r15d, [rsi+43h]
 * 00000001C0013FEE: test    al, 1
 * 00000001C0013FF0: jz      short loc_1C001405C
 * 00000001C0013FF2: cmp     [rcx+29h], sil
 * 00000001C0013FF6: jb      short loc_1C001405C
 * 00000001C0013FF8: and     qword ptr [r11-18h], 0
 * 00000001C0013FFD: lea     rdx, [r11+50h]
 * 00000001C0014001: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0014008: lea     r8, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C001400F: mov     rcx, [rcx+18h]
 * 00000001C0014013: mov     [r11-20h], rsi
 * 00000001C0014017: mov     [r11-28h], rdx
 * 00000001C001401B: lea     rdx, [r11+48h]
 * 00000001C001401F: mov     [r11-30h], rsi
 * 00000001C0014023: mov     [r11-38h], rdx
 * 00000001C0014027: lea     rdx, [r11+40h]
 * 00000001C001402B: mov     [r11-40h], rsi
 * 00000001C001402F: mov     [r11-48h], rdx
 * 00000001C0014033: lea     rdx, [r11+38h]
 * 00000001C0014037: mov     qword ptr [r11-50h], 8
 * 00000001C001403F: mov     [r11-58h], rdx
 * 00000001C0014043: lea     edx, [rsi+27h]
 * 00000001C0014046: mov     qword ptr [r11-60h], 10h
 * 00000001C001404E: movzx   r9d, r15w
 * 00000001C0014052: mov     [r11-68h], rbx
 * 00000001C0014056: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001405C: and     [rsp+88h+var_10], 0
 * 00000001C0014062: lea     rax, [rsp+88h+arg_48]
 * 00000001C001406A: mov     [rsp+88h+var_18], rsi
 * 00000001C001406F: lea     r9, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C0014076: mov     [rsp+88h+var_20], rax
 * 00000001C001407B: mov     r8d, 1
 * 00000001C0014081: mov     [rsp+88h+var_28], rsi
 * 00000001C0014086: lea     rax, [rsp+88h+arg_40]
 * 00000001C001408E: mov     [rsp+88h+var_30], rax
 * 00000001C0014093: mov     edx, esi
 * 00000001C0014095: mov     [rsp+88h+var_38], rsi
 * 00000001C001409A: lea     rax, [rsp+88h+arg_38]
 * 00000001C00140A2: mov     [rsp+88h+var_40], rax
 * 00000001C00140A7: mov     rcx, rdi
 * 00000001C00140AA: mov     [rsp+88h+var_48], 8
 * 00000001C00140B3: lea     rax, [rsp+88h+arg_30]
 * 00000001C00140BB: mov     [rsp+88h+var_50], rax
 * 00000001C00140C0: mov     [rsp+88h+var_58], 10h
 * 00000001C00140C9: mov     [rsp+88h+var_60], rbx
 * 00000001C00140CE: mov     [rsp+88h+var_68], r15w
 * 00000001C00140D4: call    cs:__imp_WppAutoLogTrace
 * 00000001C00140DA: lea     r11, [rsp+88h+var_8]
 * 00000001C00140E2: mov     rbx, [r11+10h]
 * 00000001C00140E6: mov     rsi, [r11+18h]
 * 00000001C00140EA: mov     rdi, [r11+20h]
 * 00000001C00140EE: mov     rsp, r11
 * 00000001C00140F1: pop     r15
 * 00000001C00140F3: retn
 */
