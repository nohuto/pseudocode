/*
 * XREFs of WPP_RECORDER_SF_qDlll @ 0x1C0006260
 * Callers:
 *     HidpWppDumpFdo @ 0x1C00054B0 (HidpWppDumpFdo.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005E40 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDlll @ 0x1C0006260
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006260
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006260: mov     [rsp+arg_0], rbx
 * 00000001C0006265: push    rsi
 * 00000001C0006266: sub     rsp, 80h
 * 00000001C000626D: mov     rbx, rcx
 * 00000001C0006270: mov     esi, 50h ; 'P'
 * 00000001C0006275: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000627C: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0006283: jnz     loc_1C000A69C
 * 00000001C0006289: mov     [rsp+88h+var_10], 0
 * 00000001C0006292: lea     rax, [rsp+88h+arg_48]
 * 00000001C000629A: mov     [rsp+88h+var_18], 4
 * 00000001C00062A3: lea     r9, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C00062AA: mov     [rsp+88h+var_20], rax
 * 00000001C00062AF: mov     edx, 4
 * 00000001C00062B4: mov     [rsp+88h+var_28], 4
 * 00000001C00062BD: lea     rax, [rsp+88h+arg_40]
 * 00000001C00062C5: mov     [rsp+88h+var_30], rax
 * 00000001C00062CA: mov     rcx, rbx
 * 00000001C00062CD: mov     [rsp+88h+var_38], 4
 * 00000001C00062D6: lea     rax, [rsp+88h+arg_38]
 * 00000001C00062DE: mov     [rsp+88h+var_40], rax
 * 00000001C00062E3: lea     r8d, [rdx+5]
 * 00000001C00062E7: mov     [rsp+88h+var_48], 4
 * 00000001C00062F0: lea     rax, [rsp+88h+arg_30]
 * 00000001C00062F8: mov     [rsp+88h+var_50], rax
 * 00000001C00062FD: lea     rax, [rsp+88h+arg_28]
 * 00000001C0006305: mov     [rsp+88h+var_58], 8
 * 00000001C000630E: mov     [rsp+88h+var_60], rax
 * 00000001C0006313: mov     word ptr [rsp+88h+var_68], si
 * 00000001C0006318: call    cs:__imp_WppAutoLogTrace
 * 00000001C000631E: mov     rbx, [rsp+88h+arg_0]
 * 00000001C0006326: add     rsp, 80h
 * 00000001C000632D: pop     rsi
 * 00000001C000632E: retn
 * 00000001C000A69C: cmp     byte ptr [rcx+29h], 4
 * 00000001C000A6A0: jb      loc_1C0006289
 * 00000001C000A6A6: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000A6AD: lea     rdx, [rsp+88h+arg_48]
 * 00000001C000A6B5: mov     rcx, [rcx+18h]
 * 00000001C000A6B9: lea     r8, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C000A6C0: mov     [rsp+88h+var_18], 0
 * 00000001C000A6C9: mov     [rsp+88h+var_20], 4
 * 00000001C000A6D2: mov     [rsp+88h+var_28], rdx
 * 00000001C000A6D7: lea     rdx, [rsp+88h+arg_40]
 * 00000001C000A6DF: mov     [rsp+88h+var_30], 4
 * 00000001C000A6E8: mov     [rsp+88h+var_38], rdx
 * 00000001C000A6ED: lea     rdx, [rsp+88h+arg_38]
 * 00000001C000A6F5: mov     [rsp+88h+var_40], 4
 * 00000001C000A6FE: mov     [rsp+88h+var_48], rdx
 * 00000001C000A703: lea     rdx, [rsp+88h+arg_30]
 * 00000001C000A70B: mov     [rsp+88h+var_50], 4
 * 00000001C000A714: mov     [rsp+88h+var_58], rdx
 * 00000001C000A719: lea     rdx, [rsp+88h+arg_28]
 * 00000001C000A721: mov     [rsp+88h+var_60], 8
 * 00000001C000A72A: mov     [rsp+88h+var_68], rdx
 * 00000001C000A72F: mov     edx, 2Bh ; '+'
 * 00000001C000A734: movzx   r9d, si
 * 00000001C000A738: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000A73E: nop
 * 00000001C000A73F: jmp     loc_1C0006289
 */
