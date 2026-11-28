/*
 * XREFs of WPP_RECORDER_SF_qLLL @ 0x1C0007D74
 * Callers:
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0007AD0 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C0007C00 (HIDSM_FindAndSetTargetState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLL @ 0x1C0007D74
 * Reason: Hex-Rays returned no pseudocode for 0x1C0007D74
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0007D74: mov     [rsp+arg_0], rbx
 * 00000001C0007D79: mov     [rsp+arg_8], rbp
 * 00000001C0007D7E: push    rdi
 * 00000001C0007D7F: sub     rsp, 70h
 * 00000001C0007D83: mov     rbx, rcx
 * 00000001C0007D86: mov     edi, 4
 * 00000001C0007D8B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0007D92: lea     ebp, [rdi+8]
 * 00000001C0007D95: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0007D9C: jnz     loc_1C000D45A
 * 00000001C0007DA2: and     [rsp+78h+var_10], 0
 * 00000001C0007DA8: lea     rax, [rsp+78h+arg_40]
 * 00000001C0007DB0: mov     [rsp+78h+var_18], rdi
 * 00000001C0007DB5: lea     r9, WPP_2e6a054dd16a3bbca6c07c0ff8da1437_Traceguids
 * 00000001C0007DBC: mov     [rsp+78h+var_20], rax
 * 00000001C0007DC1: mov     r8d, 9
 * 00000001C0007DC7: mov     [rsp+78h+var_28], rdi
 * 00000001C0007DCC: lea     rax, [rsp+78h+arg_38]
 * 00000001C0007DD4: mov     [rsp+78h+var_30], rax
 * 00000001C0007DD9: mov     edx, edi
 * 00000001C0007DDB: mov     [rsp+78h+var_38], rdi
 * 00000001C0007DE0: lea     rax, [rsp+78h+arg_30]
 * 00000001C0007DE8: mov     [rsp+78h+var_40], rax
 * 00000001C0007DED: mov     rcx, rbx
 * 00000001C0007DF0: lea     rax, [rsp+78h+arg_28]
 * 00000001C0007DF8: mov     [rsp+78h+var_48], 8
 * 00000001C0007E01: mov     [rsp+78h+var_50], rax
 * 00000001C0007E06: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0007E0B: call    cs:__imp_WppAutoLogTrace
 * 00000001C0007E11: lea     r11, [rsp+78h+var_8]
 * 00000001C0007E16: mov     rbx, [r11+10h]
 * 00000001C0007E1A: mov     rbp, [r11+18h]
 * 00000001C0007E1E: mov     rsp, r11
 * 00000001C0007E21: pop     rdi
 * 00000001C0007E22: retn
 * 00000001C000D45A: cmp     [rcx+29h], dil
 * 00000001C000D45E: jb      loc_1C0007DA2
 * 00000001C000D464: and     [rsp+78h+var_18], 0
 * 00000001C000D46A: lea     rdx, [rsp+78h+arg_40]
 * 00000001C000D472: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000D479: lea     r8, WPP_2e6a054dd16a3bbca6c07c0ff8da1437_Traceguids
 * 00000001C000D480: mov     rcx, [rcx+18h]
 * 00000001C000D484: mov     [rsp+78h+var_20], rdi
 * 00000001C000D489: mov     [rsp+78h+var_28], rdx
 * 00000001C000D48E: lea     rdx, [rsp+78h+arg_38]
 * 00000001C000D496: mov     [rsp+78h+var_30], rdi
 * 00000001C000D49B: mov     [rsp+78h+var_38], rdx
 * 00000001C000D4A0: lea     rdx, [rsp+78h+arg_30]
 * 00000001C000D4A8: mov     [rsp+78h+var_40], rdi
 * 00000001C000D4AD: mov     [rsp+78h+var_48], rdx
 * 00000001C000D4B2: lea     rdx, [rsp+78h+arg_28]
 * 00000001C000D4BA: mov     [rsp+78h+var_50], 8
 * 00000001C000D4C3: mov     [rsp+78h+var_58], rdx
 * 00000001C000D4C8: mov     edx, 2Bh ; '+'
 * 00000001C000D4CD: movzx   r9d, bp
 * 00000001C000D4D1: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D4D7: nop
 * 00000001C000D4D8: jmp     loc_1C0007DA2
 */
