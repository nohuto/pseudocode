/*
 * XREFs of WPP_RECORDER_SF_qdqdLq @ 0x1C0005630
 * Callers:
 *     HidpGetSetReport @ 0x1C0005720 (HidpGetSetReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqdLq @ 0x1C0005630
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005630
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005630: mov     [rsp+arg_0], rbx
 * 00000001C0005635: push    rsi
 * 00000001C0005636: sub     rsp, 90h
 * 00000001C000563D: mov     rbx, rcx
 * 00000001C0005640: mov     esi, 1Ch
 * 00000001C0005645: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000564C: mov     eax, [rcx+2Ch]
 * 00000001C000564F: test    al, al
 * 00000001C0005651: js      loc_1C0009E9C
 * 00000001C0005657: mov     [rsp+98h+var_10], 0
 * 00000001C0005663: lea     rax, [rsp+98h+arg_50]
 * 00000001C000566B: mov     [rsp+98h+var_18], 8
 * 00000001C0005677: lea     r9, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C000567E: mov     [rsp+98h+var_20], rax
 * 00000001C0005683: mov     edx, 4
 * 00000001C0005688: mov     [rsp+98h+var_28], 4
 * 00000001C0005691: lea     rax, [rsp+98h+arg_48]
 * 00000001C0005699: mov     [rsp+98h+var_30], rax
 * 00000001C000569E: mov     rcx, rbx
 * 00000001C00056A1: mov     [rsp+98h+var_38], 4
 * 00000001C00056AA: lea     rax, [rsp+98h+arg_40]
 * 00000001C00056B2: mov     [rsp+98h+var_40], rax
 * 00000001C00056B7: lea     r8d, [rdx+4]
 * 00000001C00056BB: mov     [rsp+98h+var_48], 8
 * 00000001C00056C4: lea     rax, [rsp+98h+arg_38]
 * 00000001C00056CC: mov     [rsp+98h+var_50], rax
 * 00000001C00056D1: lea     rax, [rsp+98h+arg_30]
 * 00000001C00056D9: mov     [rsp+98h+var_58], 4
 * 00000001C00056E2: mov     [rsp+98h+var_60], rax
 * 00000001C00056E7: lea     rax, [rsp+98h+arg_28]
 * 00000001C00056EF: mov     [rsp+98h+var_68], 8
 * 00000001C00056F8: mov     [rsp+98h+var_70], rax
 * 00000001C00056FD: mov     word ptr [rsp+98h+var_78], si
 * 00000001C0005702: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005708: mov     rbx, [rsp+98h+arg_0]
 * 00000001C0005710: add     rsp, 90h
 * 00000001C0005717: pop     rsi
 * 00000001C0005718: retn
 * 00000001C0009E9C: cmp     byte ptr [rcx+29h], 4
 * 00000001C0009EA0: jb      loc_1C0005657
 * 00000001C0009EA6: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0009EAD: lea     rdx, [rsp+98h+arg_50]
 * 00000001C0009EB5: mov     rcx, [rcx+18h]
 * 00000001C0009EB9: lea     r8, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C0009EC0: mov     [rsp+98h+var_18], 0
 * 00000001C0009ECC: mov     [rsp+98h+var_20], 8
 * 00000001C0009ED5: mov     [rsp+98h+var_28], rdx
 * 00000001C0009EDA: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0009EE2: mov     [rsp+98h+var_30], 4
 * 00000001C0009EEB: mov     [rsp+98h+var_38], rdx
 * 00000001C0009EF0: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0009EF8: mov     [rsp+98h+var_40], 4
 * 00000001C0009F01: mov     [rsp+98h+var_48], rdx
 * 00000001C0009F06: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0009F0E: mov     [rsp+98h+var_50], 8
 * 00000001C0009F17: mov     [rsp+98h+var_58], rdx
 * 00000001C0009F1C: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0009F24: mov     [rsp+98h+var_60], 4
 * 00000001C0009F2D: mov     [rsp+98h+var_68], rdx
 * 00000001C0009F32: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0009F3A: mov     [rsp+98h+var_70], 8
 * 00000001C0009F43: mov     [rsp+98h+var_78], rdx
 * 00000001C0009F48: mov     edx, 2Bh ; '+'
 * 00000001C0009F4D: movzx   r9d, si
 * 00000001C0009F51: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0009F57: nop
 * 00000001C0009F58: jmp     loc_1C0005657
 */
