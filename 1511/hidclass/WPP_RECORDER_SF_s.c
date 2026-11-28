/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1C00109C0
 * Callers:
 *     HidpDbgBreak @ 0x1C000F300 (HidpDbgBreak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0007480 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1C00109C0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00109C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00109C0: mov     rax, rsp
 * 00000001C00109C3: mov     [rax+8], rbx
 * 00000001C00109C7: mov     [rax+10h], rbp
 * 00000001C00109CB: mov     [rax+18h], rsi
 * 00000001C00109CF: mov     [rax+20h], rdi
 * 00000001C00109D3: push    r12
 * 00000001C00109D5: sub     rsp, 40h
 * 00000001C00109D9: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00109E0: lea     rsi, aNull; "NULL"
 * 00000001C00109E7: mov     rbp, cs:WPP_MAIN_CB.Dpc.DeferredContext
 * 00000001C00109EE: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C00109F2: mov     rdi, [rsp+48h+arg_28]
 * 00000001C00109F7: mov     eax, [r10+2Ch]
 * 00000001C00109FB: lea     r12d, [rbx+44h]
 * 00000001C00109FF: test    al, al
 * 00000001C0010A01: jns     short loc_1C0010A60
 * 00000001C0010A03: cmp     byte ptr [r10+29h], 2
 * 00000001C0010A08: jb      short loc_1C0010A60
 * 00000001C0010A0A: test    rdi, rdi
 * 00000001C0010A0D: jz      short loc_1C0010A20
 * 00000001C0010A0F: mov     rdx, rbx
 * 00000001C0010A12: inc     rdx
 * 00000001C0010A15: cmp     byte ptr [rdi+rdx], 0
 * 00000001C0010A19: jnz     short loc_1C0010A12
 * 00000001C0010A1B: inc     rdx
 * 00000001C0010A1E: jmp     short loc_1C0010A25
 * 00000001C0010A20: mov     edx, 5
 * 00000001C0010A25: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0010A2C: lea     r8, WPP_db39a690e38fd2c2bd1a1fa49704fb8d_Traceguids
 * 00000001C0010A33: test    rdi, rdi
 * 00000001C0010A36: movzx   r9d, r12w
 * 00000001C0010A3A: mov     rcx, rsi
 * 00000001C0010A3D: cmovnz  rcx, rdi
 * 00000001C0010A41: and     [rsp+48h+var_18], 0
 * 00000001C0010A47: mov     [rsp+48h+var_20], rdx
 * 00000001C0010A4C: mov     edx, 2Bh ; '+'
 * 00000001C0010A51: mov     [rsp+48h+var_28], rcx
 * 00000001C0010A56: mov     rcx, [r10+18h]
 * 00000001C0010A5A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010A60: test    rdi, rdi
 * 00000001C0010A63: jz      short loc_1C0010A73
 * 00000001C0010A65: inc     rbx
 * 00000001C0010A68: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0010A6C: jnz     short loc_1C0010A65
 * 00000001C0010A6E: inc     rbx
 * 00000001C0010A71: jmp     short loc_1C0010A78
 * 00000001C0010A73: mov     ebx, 5
 * 00000001C0010A78: test    rdi, rdi
 * 00000001C0010A7B: lea     r9, WPP_db39a690e38fd2c2bd1a1fa49704fb8d_Traceguids
 * 00000001C0010A82: mov     edx, 2
 * 00000001C0010A87: mov     rcx, rbp
 * 00000001C0010A8A: cmovnz  rsi, rdi
 * 00000001C0010A8E: and     [rsp+48h+var_10], 0
 * 00000001C0010A94: mov     [rsp+48h+var_18], rbx
 * 00000001C0010A99: mov     [rsp+48h+var_20], rsi
 * 00000001C0010A9E: lea     r8d, [rdx+6]
 * 00000001C0010AA2: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C0010AA8: call    cs:__imp_WppAutoLogTrace
 * 00000001C0010AAE: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0010AB3: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0010AB8: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0010ABD: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0010AC2: add     rsp, 40h
 * 00000001C0010AC6: pop     r12
 * 00000001C0010AC8: retn
 */
