/*
 * XREFs of WPP_RECORDER_SF_qc @ 0x1C0018478
 * Callers:
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C0017A40 (HidFdoUpdateIdleEnabledInWmi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qc @ 0x1C0018478
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018478
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018478: mov     r11, rsp
 * 00000001C001847B: mov     [r11+8], rbx
 * 00000001C001847F: push    rbp
 * 00000001C0018480: sub     rsp, 50h
 * 00000001C0018484: mov     rbx, rcx
 * 00000001C0018487: mov     ebp, 2Dh ; '-'
 * 00000001C001848C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0018493: test    dword ptr [rcx+2Ch], 100h
 * 00000001C001849A: jz      short loc_1C00184E6
 * 00000001C001849C: cmp     byte ptr [rcx+29h], 4
 * 00000001C00184A0: jb      short loc_1C00184E6
 * 00000001C00184A2: and     qword ptr [r11-18h], 0
 * 00000001C00184A7: lea     rdx, [r11+38h]
 * 00000001C00184AB: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C00184B2: lea     r8, WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids
 * 00000001C00184B9: mov     rcx, [rcx+18h]
 * 00000001C00184BD: mov     qword ptr [r11-20h], 1
 * 00000001C00184C5: mov     [r11-28h], rdx
 * 00000001C00184C9: lea     rdx, [r11+30h]
 * 00000001C00184CD: mov     qword ptr [r11-30h], 8
 * 00000001C00184D5: mov     [r11-38h], rdx
 * 00000001C00184D9: lea     edx, [rbp-2]
 * 00000001C00184DC: movzx   r9d, bp
 * 00000001C00184E0: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00184E6: and     [rsp+58h+var_10], 0
 * 00000001C00184EC: lea     rax, [rsp+58h+arg_30]
 * 00000001C00184F4: mov     [rsp+58h+var_18], 1
 * 00000001C00184FD: lea     r9, WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids
 * 00000001C0018504: mov     [rsp+58h+var_20], rax
 * 00000001C0018509: mov     edx, 4
 * 00000001C001850E: lea     rax, [rsp+58h+arg_28]
 * 00000001C0018516: mov     [rsp+58h+var_28], 8
 * 00000001C001851F: mov     [rsp+58h+var_30], rax
 * 00000001C0018524: mov     rcx, rbx
 * 00000001C0018527: mov     [rsp+58h+var_38], bp
 * 00000001C001852C: lea     r8d, [rdx+5]
 * 00000001C0018530: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018536: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001853B: add     rsp, 50h
 * 00000001C001853F: pop     rbp
 * 00000001C0018540: retn
 */
