/*
 * XREFs of WPP_RECORDER_SF_qdqqdd @ 0x1C00145E0
 * Callers:
 *     HidpWriteReport @ 0x1C0012D78 (HidpWriteReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdd @ 0x1C00145E0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00145E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00145E0: mov     r11, rsp
 * 00000001C00145E3: mov     [r11+8], rbx
 * 00000001C00145E7: mov     [r11+10h], rsi
 * 00000001C00145EB: mov     [r11+18h], rdi
 * 00000001C00145EF: mov     [r11+20h], r14
 * 00000001C00145F3: push    rbp
 * 00000001C00145F4: lea     rbp, [r11-27h]
 * 00000001C00145F8: sub     rsp, 90h
 * 00000001C00145FF: mov     rdi, rcx
 * 00000001C0014602: mov     esi, 8
 * 00000001C0014607: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001460E: movzx   ebx, r9w
 * 00000001C0014612: lea     r14d, [rsi-4]
 * 00000001C0014616: mov     eax, [rcx+2Ch]
 * 00000001C0014619: test    al, al
 * 00000001C001461B: jns     short loc_1C001468F
 * 00000001C001461D: cmp     byte ptr [rcx+29h], 3
 * 00000001C0014621: jb      short loc_1C001468F
 * 00000001C0014623: and     qword ptr [r11-18h], 0
 * 00000001C0014628: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C001462C: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0014633: lea     r8, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C001463A: mov     rcx, [rcx+18h]
 * 00000001C001463E: mov     [r11-20h], r14
 * 00000001C0014642: mov     [r11-28h], rdx
 * 00000001C0014646: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C001464A: mov     [r11-30h], r14
 * 00000001C001464E: mov     [r11-38h], rdx
 * 00000001C0014652: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0014656: mov     [r11-40h], rsi
 * 00000001C001465A: mov     [r11-48h], rdx
 * 00000001C001465E: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0014662: mov     [r11-50h], rsi
 * 00000001C0014666: mov     [r11-58h], rdx
 * 00000001C001466A: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C001466E: mov     [r11-60h], r14
 * 00000001C0014672: mov     [r11-68h], rdx
 * 00000001C0014676: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C001467A: mov     [r11-70h], rsi
 * 00000001C001467E: mov     [r11-78h], rdx
 * 00000001C0014682: lea     edx, [rsi+23h]
 * 00000001C0014685: movzx   r9d, bx
 * 00000001C0014689: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001468F: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0014698: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C001469C: mov     [rsp+90h+var_10], r14
 * 00000001C00146A4: lea     r9, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C00146AB: mov     [rsp+90h+var_18], rax
 * 00000001C00146B0: mov     r8d, esi
 * 00000001C00146B3: mov     [rsp+90h+var_20], r14
 * 00000001C00146B8: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C00146BC: mov     [rsp+90h+var_28], rax
 * 00000001C00146C1: mov     edx, 3
 * 00000001C00146C6: mov     [rsp+90h+var_30], rsi
 * 00000001C00146CB: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C00146CF: mov     [rsp+90h+var_38], rax
 * 00000001C00146D4: mov     rcx, rdi
 * 00000001C00146D7: mov     [rsp+90h+var_40], rsi
 * 00000001C00146DC: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C00146E0: mov     [rsp+90h+var_48], rax
 * 00000001C00146E5: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C00146E9: mov     [rsp+90h+var_50], r14
 * 00000001C00146EE: mov     [rsp+90h+var_58], rax
 * 00000001C00146F3: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C00146F7: mov     [rsp+90h+var_60], rsi
 * 00000001C00146FC: mov     [rsp+90h+var_68], rax
 * 00000001C0014701: mov     word ptr [rsp+90h+var_70], bx
 * 00000001C0014706: call    cs:__imp_WppAutoLogTrace
 * 00000001C001470C: lea     r11, [rsp+90h+var_s0]
 * 00000001C0014714: mov     rbx, [r11+10h]
 * 00000001C0014718: mov     rsi, [r11+18h]
 * 00000001C001471C: mov     rdi, [r11+20h]
 * 00000001C0014720: mov     r14, [r11+28h]
 * 00000001C0014724: mov     rsp, r11
 * 00000001C0014727: pop     rbp
 * 00000001C0014728: retn
 */
