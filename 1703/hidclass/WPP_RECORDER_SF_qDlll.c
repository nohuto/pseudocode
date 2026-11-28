/*
 * XREFs of WPP_RECORDER_SF_qDlll @ 0x1C0005FC0
 * Callers:
 *     HidpWppDumpFdo @ 0x1C0005214 (HidpWppDumpFdo.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005BB0 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDlll @ 0x1C0005FC0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005FC0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005FC0: mov     [rsp+arg_0], rbx
 * 00000001C0005FC5: push    rsi
 * 00000001C0005FC6: sub     rsp, 80h
 * 00000001C0005FCD: mov     rbx, rcx
 * 00000001C0005FD0: mov     esi, 50h ; 'P'
 * 00000001C0005FD5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0005FDC: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0005FE3: jnz     loc_1C000A620
 * 00000001C0005FE9: mov     [rsp+88h+var_10], 0
 * 00000001C0005FF2: lea     rax, [rsp+88h+arg_48]
 * 00000001C0005FFA: mov     [rsp+88h+var_18], 4
 * 00000001C0006003: lea     r9, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C000600A: mov     [rsp+88h+var_20], rax
 * 00000001C000600F: mov     edx, 4
 * 00000001C0006014: mov     [rsp+88h+var_28], 4
 * 00000001C000601D: lea     rax, [rsp+88h+arg_40]
 * 00000001C0006025: mov     [rsp+88h+var_30], rax
 * 00000001C000602A: mov     rcx, rbx
 * 00000001C000602D: mov     [rsp+88h+var_38], 4
 * 00000001C0006036: lea     rax, [rsp+88h+arg_38]
 * 00000001C000603E: mov     [rsp+88h+var_40], rax
 * 00000001C0006043: lea     r8d, [rdx+5]
 * 00000001C0006047: mov     [rsp+88h+var_48], 4
 * 00000001C0006050: lea     rax, [rsp+88h+arg_30]
 * 00000001C0006058: mov     [rsp+88h+var_50], rax
 * 00000001C000605D: lea     rax, [rsp+88h+arg_28]
 * 00000001C0006065: mov     [rsp+88h+var_58], 8
 * 00000001C000606E: mov     [rsp+88h+var_60], rax
 * 00000001C0006073: mov     word ptr [rsp+88h+var_68], si
 * 00000001C0006078: call    cs:__imp_WppAutoLogTrace
 * 00000001C000607E: mov     rbx, [rsp+88h+arg_0]
 * 00000001C0006086: add     rsp, 80h
 * 00000001C000608D: pop     rsi
 * 00000001C000608E: retn
 * 00000001C000A620: cmp     byte ptr [rcx+29h], 4
 * 00000001C000A624: jb      loc_1C0005FE9
 * 00000001C000A62A: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000A631: lea     rdx, [rsp+88h+arg_48]
 * 00000001C000A639: mov     rcx, [rcx+18h]
 * 00000001C000A63D: lea     r8, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C000A644: mov     [rsp+88h+var_18], 0
 * 00000001C000A64D: mov     [rsp+88h+var_20], 4
 * 00000001C000A656: mov     [rsp+88h+var_28], rdx
 * 00000001C000A65B: lea     rdx, [rsp+88h+arg_40]
 * 00000001C000A663: mov     [rsp+88h+var_30], 4
 * 00000001C000A66C: mov     [rsp+88h+var_38], rdx
 * 00000001C000A671: lea     rdx, [rsp+88h+arg_38]
 * 00000001C000A679: mov     [rsp+88h+var_40], 4
 * 00000001C000A682: mov     [rsp+88h+var_48], rdx
 * 00000001C000A687: lea     rdx, [rsp+88h+arg_30]
 * 00000001C000A68F: mov     [rsp+88h+var_50], 4
 * 00000001C000A698: mov     [rsp+88h+var_58], rdx
 * 00000001C000A69D: lea     rdx, [rsp+88h+arg_28]
 * 00000001C000A6A5: mov     [rsp+88h+var_60], 8
 * 00000001C000A6AE: mov     [rsp+88h+var_68], rdx
 * 00000001C000A6B3: mov     edx, 2Bh ; '+'
 * 00000001C000A6B8: movzx   r9d, si
 * 00000001C000A6BC: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000A6C2: nop
 * 00000001C000A6C3: jmp     loc_1C0005FE9
 */
