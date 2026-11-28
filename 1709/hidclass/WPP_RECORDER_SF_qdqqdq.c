/*
 * XREFs of WPP_RECORDER_SF_qdqqdq @ 0x1C001A2FC
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0019BF0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdq @ 0x1C001A2FC
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A2FC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A2FC: mov     r11, rsp
 * 00000001C001A2FF: mov     [r11+8], rbx
 * 00000001C001A303: mov     [r11+10h], rsi
 * 00000001C001A307: mov     [r11+18h], rdi
 * 00000001C001A30B: mov     [r11+20h], r14
 * 00000001C001A30F: push    rbp
 * 00000001C001A310: lea     rbp, [r11-27h]
 * 00000001C001A314: sub     rsp, 90h
 * 00000001C001A31B: mov     edi, 8
 * 00000001C001A320: mov     rbx, rcx
 * 00000001C001A323: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001A32A: lea     esi, [rdi-4]
 * 00000001C001A32D: test    dword ptr [rcx+2Ch], 200h
 * 00000001C001A334: lea     r14d, [rdi+16h]
 * 00000001C001A338: jz      short loc_1C001A3AC
 * 00000001C001A33A: cmp     byte ptr [rcx+29h], 3
 * 00000001C001A33E: jb      short loc_1C001A3AC
 * 00000001C001A340: and     qword ptr [r11-18h], 0
 * 00000001C001A345: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C001A349: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C001A350: lea     r8, WPP_8defbad965c13cbef389761fde60bcbf_Traceguids
 * 00000001C001A357: mov     rcx, [rcx+18h]
 * 00000001C001A35B: mov     [r11-20h], rdi
 * 00000001C001A35F: mov     [r11-28h], rdx
 * 00000001C001A363: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C001A367: mov     [r11-30h], rsi
 * 00000001C001A36B: mov     [r11-38h], rdx
 * 00000001C001A36F: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C001A373: mov     [r11-40h], rdi
 * 00000001C001A377: mov     [r11-48h], rdx
 * 00000001C001A37B: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C001A37F: mov     [r11-50h], rdi
 * 00000001C001A383: mov     [r11-58h], rdx
 * 00000001C001A387: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C001A38B: mov     [r11-60h], rsi
 * 00000001C001A38F: mov     [r11-68h], rdx
 * 00000001C001A393: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C001A397: mov     [r11-70h], rdi
 * 00000001C001A39B: mov     [r11-78h], rdx
 * 00000001C001A39F: lea     edx, [rdi+23h]
 * 00000001C001A3A2: movzx   r9d, r14w
 * 00000001C001A3A6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A3AC: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C001A3B5: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C001A3B9: mov     [rsp+90h+var_10], rdi
 * 00000001C001A3C1: lea     r9, WPP_8defbad965c13cbef389761fde60bcbf_Traceguids
 * 00000001C001A3C8: mov     [rsp+90h+var_18], rax
 * 00000001C001A3CD: mov     edx, 3
 * 00000001C001A3D2: mov     [rsp+90h+var_20], rsi
 * 00000001C001A3D7: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C001A3DB: mov     [rsp+90h+var_28], rax
 * 00000001C001A3E0: mov     rcx, rbx
 * 00000001C001A3E3: mov     [rsp+90h+var_30], rdi
 * 00000001C001A3E8: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C001A3EC: mov     [rsp+90h+var_38], rax
 * 00000001C001A3F1: lea     r8d, [rdx+7]
 * 00000001C001A3F5: mov     [rsp+90h+var_40], rdi
 * 00000001C001A3FA: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C001A3FE: mov     [rsp+90h+var_48], rax
 * 00000001C001A403: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C001A407: mov     [rsp+90h+var_50], rsi
 * 00000001C001A40C: mov     [rsp+90h+var_58], rax
 * 00000001C001A411: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C001A415: mov     [rsp+90h+var_60], rdi
 * 00000001C001A41A: mov     [rsp+90h+var_68], rax
 * 00000001C001A41F: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C001A425: call    cs:__imp_WppAutoLogTrace
 * 00000001C001A42B: lea     r11, [rsp+90h+var_s0]
 * 00000001C001A433: mov     rbx, [r11+10h]
 * 00000001C001A437: mov     rsi, [r11+18h]
 * 00000001C001A43B: mov     rdi, [r11+20h]
 * 00000001C001A43F: mov     r14, [r11+28h]
 * 00000001C001A443: mov     rsp, r11
 * 00000001C001A446: pop     rbp
 * 00000001C001A447: retn
 */
