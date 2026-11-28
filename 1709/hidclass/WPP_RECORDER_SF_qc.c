/*
 * XREFs of WPP_RECORDER_SF_qc @ 0x1C0018C70
 * Callers:
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C00181B0 (HidFdoUpdateIdleEnabledInWmi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qc @ 0x1C0018C70
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018C70
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018C70: mov     r11, rsp
 * 00000001C0018C73: mov     [r11+8], rbx
 * 00000001C0018C77: push    rbp
 * 00000001C0018C78: sub     rsp, 50h
 * 00000001C0018C7C: mov     rbx, rcx
 * 00000001C0018C7F: mov     ebp, 2Fh ; '/'
 * 00000001C0018C84: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0018C8B: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0018C92: jz      short loc_1C0018CDE
 * 00000001C0018C94: cmp     byte ptr [rcx+29h], 4
 * 00000001C0018C98: jb      short loc_1C0018CDE
 * 00000001C0018C9A: and     qword ptr [r11-18h], 0
 * 00000001C0018C9F: lea     rdx, [r11+38h]
 * 00000001C0018CA3: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0018CAA: lea     r8, WPP_139f70878aa432e4d694bd04ed574942_Traceguids
 * 00000001C0018CB1: mov     rcx, [rcx+18h]
 * 00000001C0018CB5: mov     qword ptr [r11-20h], 1
 * 00000001C0018CBD: mov     [r11-28h], rdx
 * 00000001C0018CC1: lea     rdx, [r11+30h]
 * 00000001C0018CC5: mov     qword ptr [r11-30h], 8
 * 00000001C0018CCD: mov     [r11-38h], rdx
 * 00000001C0018CD1: lea     edx, [rbp-4]
 * 00000001C0018CD4: movzx   r9d, bp
 * 00000001C0018CD8: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018CDE: and     [rsp+58h+var_10], 0
 * 00000001C0018CE4: lea     rax, [rsp+58h+arg_30]
 * 00000001C0018CEC: mov     [rsp+58h+var_18], 1
 * 00000001C0018CF5: lea     r9, WPP_139f70878aa432e4d694bd04ed574942_Traceguids
 * 00000001C0018CFC: mov     [rsp+58h+var_20], rax
 * 00000001C0018D01: mov     edx, 4
 * 00000001C0018D06: lea     rax, [rsp+58h+arg_28]
 * 00000001C0018D0E: mov     [rsp+58h+var_28], 8
 * 00000001C0018D17: mov     [rsp+58h+var_30], rax
 * 00000001C0018D1C: mov     rcx, rbx
 * 00000001C0018D1F: mov     [rsp+58h+var_38], bp
 * 00000001C0018D24: lea     r8d, [rdx+5]
 * 00000001C0018D28: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018D2E: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0018D33: add     rsp, 50h
 * 00000001C0018D37: pop     rbp
 * 00000001C0018D38: retn
 */
