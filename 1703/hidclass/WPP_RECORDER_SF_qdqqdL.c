/*
 * XREFs of WPP_RECORDER_SF_qdqqdL @ 0x1C0014494
 * Callers:
 *     HidpWriteReport @ 0x1C0012D78 (HidpWriteReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdL @ 0x1C0014494
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014494
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014494: mov     r11, rsp
 * 00000001C0014497: mov     [r11+8], rbx
 * 00000001C001449B: mov     [r11+10h], rsi
 * 00000001C001449F: mov     [r11+18h], rdi
 * 00000001C00144A3: mov     [r11+20h], r14
 * 00000001C00144A7: push    rbp
 * 00000001C00144A8: lea     rbp, [r11-27h]
 * 00000001C00144AC: sub     rsp, 90h
 * 00000001C00144B3: mov     edi, 4
 * 00000001C00144B8: mov     rbx, rcx
 * 00000001C00144BB: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00144C2: lea     esi, [rdi+4]
 * 00000001C00144C5: mov     eax, [rcx+2Ch]
 * 00000001C00144C8: lea     r14d, [rdi+54h]
 * 00000001C00144CC: test    al, al
 * 00000001C00144CE: jns     short loc_1C0014542
 * 00000001C00144D0: cmp     [rcx+29h], dil
 * 00000001C00144D4: jb      short loc_1C0014542
 * 00000001C00144D6: and     qword ptr [r11-18h], 0
 * 00000001C00144DB: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C00144DF: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C00144E6: lea     r8, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C00144ED: mov     rcx, [rcx+18h]
 * 00000001C00144F1: mov     [r11-20h], rdi
 * 00000001C00144F5: mov     [r11-28h], rdx
 * 00000001C00144F9: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C00144FD: mov     [r11-30h], rdi
 * 00000001C0014501: mov     [r11-38h], rdx
 * 00000001C0014505: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0014509: mov     [r11-40h], rsi
 * 00000001C001450D: mov     [r11-48h], rdx
 * 00000001C0014511: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0014515: mov     [r11-50h], rsi
 * 00000001C0014519: mov     [r11-58h], rdx
 * 00000001C001451D: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0014521: mov     [r11-60h], rdi
 * 00000001C0014525: mov     [r11-68h], rdx
 * 00000001C0014529: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C001452D: mov     [r11-70h], rsi
 * 00000001C0014531: mov     [r11-78h], rdx
 * 00000001C0014535: lea     edx, [rdi+27h]
 * 00000001C0014538: movzx   r9d, r14w
 * 00000001C001453C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014542: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C001454B: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C001454F: mov     [rsp+90h+var_10], rdi
 * 00000001C0014557: lea     r9, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C001455E: mov     [rsp+90h+var_18], rax
 * 00000001C0014563: mov     r8d, esi
 * 00000001C0014566: mov     [rsp+90h+var_20], rdi
 * 00000001C001456B: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C001456F: mov     [rsp+90h+var_28], rax
 * 00000001C0014574: mov     edx, edi
 * 00000001C0014576: mov     [rsp+90h+var_30], rsi
 * 00000001C001457B: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C001457F: mov     [rsp+90h+var_38], rax
 * 00000001C0014584: mov     rcx, rbx
 * 00000001C0014587: mov     [rsp+90h+var_40], rsi
 * 00000001C001458C: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0014590: mov     [rsp+90h+var_48], rax
 * 00000001C0014595: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0014599: mov     [rsp+90h+var_50], rdi
 * 00000001C001459E: mov     [rsp+90h+var_58], rax
 * 00000001C00145A3: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C00145A7: mov     [rsp+90h+var_60], rsi
 * 00000001C00145AC: mov     [rsp+90h+var_68], rax
 * 00000001C00145B1: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C00145B7: call    cs:__imp_WppAutoLogTrace
 * 00000001C00145BD: lea     r11, [rsp+90h+var_s0]
 * 00000001C00145C5: mov     rbx, [r11+10h]
 * 00000001C00145C9: mov     rsi, [r11+18h]
 * 00000001C00145CD: mov     rdi, [r11+20h]
 * 00000001C00145D1: mov     r14, [r11+28h]
 * 00000001C00145D5: mov     rsp, r11
 * 00000001C00145D8: pop     rbp
 * 00000001C00145D9: retn
 */
