/*
 * XREFs of WPP_RECORDER_SF_qqLL @ 0x1C0018FA8
 * Callers:
 *     HIDSM_FindAndSetTargetState @ 0x1C0007C00 (HIDSM_FindAndSetTargetState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLL @ 0x1C0018FA8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018FA8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018FA8: mov     r11, rsp
 * 00000001C0018FAB: mov     [r11+8], rbx
 * 00000001C0018FAF: mov     [r11+10h], rbp
 * 00000001C0018FB3: mov     [r11+18h], rsi
 * 00000001C0018FB7: push    rdi
 * 00000001C0018FB8: sub     rsp, 70h
 * 00000001C0018FBC: mov     ebp, 0Ah
 * 00000001C0018FC1: mov     rbx, rcx
 * 00000001C0018FC4: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0018FCB: lea     edi, [rbp-6]
 * 00000001C0018FCE: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0018FD5: lea     esi, [rbp-2]
 * 00000001C0018FD8: jz      short loc_1C0019034
 * 00000001C0018FDA: cmp     byte ptr [rcx+29h], 2
 * 00000001C0018FDE: jb      short loc_1C0019034
 * 00000001C0018FE0: and     qword ptr [r11-18h], 0
 * 00000001C0018FE5: lea     rdx, [r11+48h]
 * 00000001C0018FE9: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0018FF0: lea     r8, WPP_2e6a054dd16a3bbca6c07c0ff8da1437_Traceguids
 * 00000001C0018FF7: mov     rcx, [rcx+18h]
 * 00000001C0018FFB: mov     [r11-20h], rdi
 * 00000001C0018FFF: mov     [r11-28h], rdx
 * 00000001C0019003: lea     rdx, [r11+40h]
 * 00000001C0019007: mov     [r11-30h], rdi
 * 00000001C001900B: mov     [r11-38h], rdx
 * 00000001C001900F: lea     rdx, [r11+38h]
 * 00000001C0019013: mov     [r11-40h], rsi
 * 00000001C0019017: mov     [r11-48h], rdx
 * 00000001C001901B: lea     rdx, [r11+30h]
 * 00000001C001901F: mov     [r11-50h], rsi
 * 00000001C0019023: mov     [r11-58h], rdx
 * 00000001C0019027: lea     edx, [rbp+21h]
 * 00000001C001902A: movzx   r9d, bp
 * 00000001C001902E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019034: and     [rsp+78h+var_10], 0
 * 00000001C001903A: lea     rax, [rsp+78h+arg_40]
 * 00000001C0019042: mov     [rsp+78h+var_18], rdi
 * 00000001C0019047: lea     r9, WPP_2e6a054dd16a3bbca6c07c0ff8da1437_Traceguids
 * 00000001C001904E: mov     [rsp+78h+var_20], rax
 * 00000001C0019053: mov     edx, 2
 * 00000001C0019058: mov     [rsp+78h+var_28], rdi
 * 00000001C001905D: lea     rax, [rsp+78h+arg_38]
 * 00000001C0019065: mov     [rsp+78h+var_30], rax
 * 00000001C001906A: mov     rcx, rbx
 * 00000001C001906D: mov     [rsp+78h+var_38], rsi
 * 00000001C0019072: lea     rax, [rsp+78h+arg_30]
 * 00000001C001907A: mov     [rsp+78h+var_40], rax
 * 00000001C001907F: lea     r8d, [rdx+7]
 * 00000001C0019083: lea     rax, [rsp+78h+arg_28]
 * 00000001C001908B: mov     [rsp+78h+var_48], rsi
 * 00000001C0019090: mov     [rsp+78h+var_50], rax
 * 00000001C0019095: mov     [rsp+78h+var_58], bp
 * 00000001C001909A: call    cs:__imp_WppAutoLogTrace
 * 00000001C00190A0: lea     r11, [rsp+78h+var_8]
 * 00000001C00190A5: mov     rbx, [r11+10h]
 * 00000001C00190A9: mov     rbp, [r11+18h]
 * 00000001C00190AD: mov     rsi, [r11+20h]
 * 00000001C00190B1: mov     rsp, r11
 * 00000001C00190B4: pop     rdi
 * 00000001C00190B5: retn
 */
