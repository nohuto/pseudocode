/*
 * XREFs of WPP_RECORDER_SF_qdqqdq @ 0x1C0019AFC
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C00193F0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdq @ 0x1C0019AFC
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019AFC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019AFC: mov     r11, rsp
 * 00000001C0019AFF: mov     [r11+8], rbx
 * 00000001C0019B03: mov     [r11+10h], rsi
 * 00000001C0019B07: mov     [r11+18h], rdi
 * 00000001C0019B0B: mov     [r11+20h], r14
 * 00000001C0019B0F: push    rbp
 * 00000001C0019B10: lea     rbp, [r11-27h]
 * 00000001C0019B14: sub     rsp, 90h
 * 00000001C0019B1B: mov     edi, 8
 * 00000001C0019B20: mov     rbx, rcx
 * 00000001C0019B23: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0019B2A: lea     esi, [rdi-4]
 * 00000001C0019B2D: test    dword ptr [rcx+2Ch], 200h
 * 00000001C0019B34: lea     r14d, [rdi+16h]
 * 00000001C0019B38: jz      short loc_1C0019BAC
 * 00000001C0019B3A: cmp     byte ptr [rcx+29h], 3
 * 00000001C0019B3E: jb      short loc_1C0019BAC
 * 00000001C0019B40: and     qword ptr [r11-18h], 0
 * 00000001C0019B45: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0019B49: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0019B50: lea     r8, WPP_8defbad965c13cbef389761fde60bcbf_Traceguids
 * 00000001C0019B57: mov     rcx, [rcx+18h]
 * 00000001C0019B5B: mov     [r11-20h], rdi
 * 00000001C0019B5F: mov     [r11-28h], rdx
 * 00000001C0019B63: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0019B67: mov     [r11-30h], rsi
 * 00000001C0019B6B: mov     [r11-38h], rdx
 * 00000001C0019B6F: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0019B73: mov     [r11-40h], rdi
 * 00000001C0019B77: mov     [r11-48h], rdx
 * 00000001C0019B7B: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0019B7F: mov     [r11-50h], rdi
 * 00000001C0019B83: mov     [r11-58h], rdx
 * 00000001C0019B87: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0019B8B: mov     [r11-60h], rsi
 * 00000001C0019B8F: mov     [r11-68h], rdx
 * 00000001C0019B93: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0019B97: mov     [r11-70h], rdi
 * 00000001C0019B9B: mov     [r11-78h], rdx
 * 00000001C0019B9F: lea     edx, [rdi+23h]
 * 00000001C0019BA2: movzx   r9d, r14w
 * 00000001C0019BA6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019BAC: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0019BB5: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0019BB9: mov     [rsp+90h+var_10], rdi
 * 00000001C0019BC1: lea     r9, WPP_8defbad965c13cbef389761fde60bcbf_Traceguids
 * 00000001C0019BC8: mov     [rsp+90h+var_18], rax
 * 00000001C0019BCD: mov     edx, 3
 * 00000001C0019BD2: mov     [rsp+90h+var_20], rsi
 * 00000001C0019BD7: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0019BDB: mov     [rsp+90h+var_28], rax
 * 00000001C0019BE0: mov     rcx, rbx
 * 00000001C0019BE3: mov     [rsp+90h+var_30], rdi
 * 00000001C0019BE8: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0019BEC: mov     [rsp+90h+var_38], rax
 * 00000001C0019BF1: lea     r8d, [rdx+7]
 * 00000001C0019BF5: mov     [rsp+90h+var_40], rdi
 * 00000001C0019BFA: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0019BFE: mov     [rsp+90h+var_48], rax
 * 00000001C0019C03: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0019C07: mov     [rsp+90h+var_50], rsi
 * 00000001C0019C0C: mov     [rsp+90h+var_58], rax
 * 00000001C0019C11: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0019C15: mov     [rsp+90h+var_60], rdi
 * 00000001C0019C1A: mov     [rsp+90h+var_68], rax
 * 00000001C0019C1F: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C0019C25: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019C2B: lea     r11, [rsp+90h+var_s0]
 * 00000001C0019C33: mov     rbx, [r11+10h]
 * 00000001C0019C37: mov     rsi, [r11+18h]
 * 00000001C0019C3B: mov     rdi, [r11+20h]
 * 00000001C0019C3F: mov     r14, [r11+28h]
 * 00000001C0019C43: mov     rsp, r11
 * 00000001C0019C46: pop     rbp
 * 00000001C0019C47: retn
 */
