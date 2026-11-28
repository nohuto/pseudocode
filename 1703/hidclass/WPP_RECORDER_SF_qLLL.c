/*
 * XREFs of WPP_RECORDER_SF_qLLL @ 0x1C0007B70
 * Callers:
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C00078D0 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C0007A00 (HIDSM_FindAndSetTargetState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLL @ 0x1C0007B70
 * Reason: Hex-Rays returned no pseudocode for 0x1C0007B70
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0007B70: mov     [rsp+arg_0], rbx
 * 00000001C0007B75: push    rsi
 * 00000001C0007B76: sub     rsp, 70h
 * 00000001C0007B7A: mov     rbx, rcx
 * 00000001C0007B7D: mov     esi, 0Ch
 * 00000001C0007B82: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0007B89: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0007B90: jnz     loc_1C000D4CE
 * 00000001C0007B96: mov     [rsp+78h+var_10], 0
 * 00000001C0007B9F: lea     rax, [rsp+78h+arg_40]
 * 00000001C0007BA7: mov     [rsp+78h+var_18], 4
 * 00000001C0007BB0: lea     r9, WPP_2e6a054dd16a3bbca6c07c0ff8da1437_Traceguids
 * 00000001C0007BB7: mov     [rsp+78h+var_20], rax
 * 00000001C0007BBC: mov     edx, 4
 * 00000001C0007BC1: mov     [rsp+78h+var_28], 4
 * 00000001C0007BCA: lea     rax, [rsp+78h+arg_38]
 * 00000001C0007BD2: mov     [rsp+78h+var_30], rax
 * 00000001C0007BD7: mov     rcx, rbx
 * 00000001C0007BDA: mov     [rsp+78h+var_38], 4
 * 00000001C0007BE3: lea     rax, [rsp+78h+arg_30]
 * 00000001C0007BEB: mov     [rsp+78h+var_40], rax
 * 00000001C0007BF0: lea     r8d, [rdx+5]
 * 00000001C0007BF4: lea     rax, [rsp+78h+arg_28]
 * 00000001C0007BFC: mov     [rsp+78h+var_48], 8
 * 00000001C0007C05: mov     [rsp+78h+var_50], rax
 * 00000001C0007C0A: mov     word ptr [rsp+78h+var_58], si
 * 00000001C0007C0F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0007C15: mov     rbx, [rsp+78h+arg_0]
 * 00000001C0007C1D: add     rsp, 70h
 * 00000001C0007C21: pop     rsi
 * 00000001C0007C22: retn
 * 00000001C000D4CE: cmp     byte ptr [rcx+29h], 4
 * 00000001C000D4D2: jb      loc_1C0007B96
 * 00000001C000D4D8: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000D4DF: lea     rdx, [rsp+78h+arg_40]
 * 00000001C000D4E7: mov     rcx, [rcx+18h]
 * 00000001C000D4EB: lea     r8, WPP_2e6a054dd16a3bbca6c07c0ff8da1437_Traceguids
 * 00000001C000D4F2: mov     [rsp+78h+var_18], 0
 * 00000001C000D4FB: mov     [rsp+78h+var_20], 4
 * 00000001C000D504: mov     [rsp+78h+var_28], rdx
 * 00000001C000D509: lea     rdx, [rsp+78h+arg_38]
 * 00000001C000D511: mov     [rsp+78h+var_30], 4
 * 00000001C000D51A: mov     [rsp+78h+var_38], rdx
 * 00000001C000D51F: lea     rdx, [rsp+78h+arg_30]
 * 00000001C000D527: mov     [rsp+78h+var_40], 4
 * 00000001C000D530: mov     [rsp+78h+var_48], rdx
 * 00000001C000D535: lea     rdx, [rsp+78h+arg_28]
 * 00000001C000D53D: mov     [rsp+78h+var_50], 8
 * 00000001C000D546: mov     [rsp+78h+var_58], rdx
 * 00000001C000D54B: mov     edx, 2Bh ; '+'
 * 00000001C000D550: movzx   r9d, si
 * 00000001C000D554: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D55A: nop
 * 00000001C000D55B: jmp     loc_1C0007B96
 */
