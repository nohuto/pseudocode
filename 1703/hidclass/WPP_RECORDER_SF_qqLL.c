/*
 * XREFs of WPP_RECORDER_SF_qqLL @ 0x1C00187A8
 * Callers:
 *     HIDSM_FindAndSetTargetState @ 0x1C0007A00 (HIDSM_FindAndSetTargetState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLL @ 0x1C00187A8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00187A8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00187A8: mov     r11, rsp
 * 00000001C00187AB: mov     [r11+8], rbx
 * 00000001C00187AF: mov     [r11+10h], rbp
 * 00000001C00187B3: mov     [r11+18h], rsi
 * 00000001C00187B7: push    rdi
 * 00000001C00187B8: sub     rsp, 70h
 * 00000001C00187BC: mov     ebp, 0Ah
 * 00000001C00187C1: mov     rbx, rcx
 * 00000001C00187C4: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00187CB: lea     edi, [rbp-6]
 * 00000001C00187CE: test    dword ptr [rcx+2Ch], 100h
 * 00000001C00187D5: lea     esi, [rbp-2]
 * 00000001C00187D8: jz      short loc_1C0018834
 * 00000001C00187DA: cmp     byte ptr [rcx+29h], 2
 * 00000001C00187DE: jb      short loc_1C0018834
 * 00000001C00187E0: and     qword ptr [r11-18h], 0
 * 00000001C00187E5: lea     rdx, [r11+48h]
 * 00000001C00187E9: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C00187F0: lea     r8, WPP_2e6a054dd16a3bbca6c07c0ff8da1437_Traceguids
 * 00000001C00187F7: mov     rcx, [rcx+18h]
 * 00000001C00187FB: mov     [r11-20h], rdi
 * 00000001C00187FF: mov     [r11-28h], rdx
 * 00000001C0018803: lea     rdx, [r11+40h]
 * 00000001C0018807: mov     [r11-30h], rdi
 * 00000001C001880B: mov     [r11-38h], rdx
 * 00000001C001880F: lea     rdx, [r11+38h]
 * 00000001C0018813: mov     [r11-40h], rsi
 * 00000001C0018817: mov     [r11-48h], rdx
 * 00000001C001881B: lea     rdx, [r11+30h]
 * 00000001C001881F: mov     [r11-50h], rsi
 * 00000001C0018823: mov     [r11-58h], rdx
 * 00000001C0018827: lea     edx, [rbp+21h]
 * 00000001C001882A: movzx   r9d, bp
 * 00000001C001882E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018834: and     [rsp+78h+var_10], 0
 * 00000001C001883A: lea     rax, [rsp+78h+arg_40]
 * 00000001C0018842: mov     [rsp+78h+var_18], rdi
 * 00000001C0018847: lea     r9, WPP_2e6a054dd16a3bbca6c07c0ff8da1437_Traceguids
 * 00000001C001884E: mov     [rsp+78h+var_20], rax
 * 00000001C0018853: mov     edx, 2
 * 00000001C0018858: mov     [rsp+78h+var_28], rdi
 * 00000001C001885D: lea     rax, [rsp+78h+arg_38]
 * 00000001C0018865: mov     [rsp+78h+var_30], rax
 * 00000001C001886A: mov     rcx, rbx
 * 00000001C001886D: mov     [rsp+78h+var_38], rsi
 * 00000001C0018872: lea     rax, [rsp+78h+arg_30]
 * 00000001C001887A: mov     [rsp+78h+var_40], rax
 * 00000001C001887F: lea     r8d, [rdx+7]
 * 00000001C0018883: lea     rax, [rsp+78h+arg_28]
 * 00000001C001888B: mov     [rsp+78h+var_48], rsi
 * 00000001C0018890: mov     [rsp+78h+var_50], rax
 * 00000001C0018895: mov     [rsp+78h+var_58], bp
 * 00000001C001889A: call    cs:__imp_WppAutoLogTrace
 * 00000001C00188A0: lea     r11, [rsp+78h+var_8]
 * 00000001C00188A5: mov     rbx, [r11+10h]
 * 00000001C00188A9: mov     rbp, [r11+18h]
 * 00000001C00188AD: mov     rsi, [r11+20h]
 * 00000001C00188B1: mov     rsp, r11
 * 00000001C00188B4: pop     rdi
 * 00000001C00188B5: retn
 */
