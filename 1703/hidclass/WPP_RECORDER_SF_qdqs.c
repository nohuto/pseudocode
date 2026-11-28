/*
 * XREFs of WPP_RECORDER_SF_qdqs @ 0x1C0014730
 * Callers:
 *     HidpWaitForSignal @ 0x1C00080F0 (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqs @ 0x1C0014730
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014730
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014730: mov     [rsp+arg_0], rbx
 * 00000001C0014735: mov     [rsp+arg_8], rsi
 * 00000001C001473A: mov     [rsp+arg_10], rdi
 * 00000001C001473F: push    r12
 * 00000001C0014741: sub     rsp, 70h
 * 00000001C0014745: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C001474C: lea     r8, aNull_0; "NULL"
 * 00000001C0014753: mov     rdi, [rsp+78h+arg_40]
 * 00000001C001475B: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C001475F: mov     rsi, rcx
 * 00000001C0014762: mov     eax, [r10+2Ch]
 * 00000001C0014766: lea     r9d, [rbx+43h]
 * 00000001C001476A: lea     r12d, [rbx+9]
 * 00000001C001476E: test    al, 2
 * 00000001C0014770: jz      loc_1C001481A
 * 00000001C0014776: cmp     byte ptr [r10+29h], 2
 * 00000001C001477B: jb      loc_1C001481A
 * 00000001C0014781: test    rdi, rdi
 * 00000001C0014784: jz      short loc_1C0014797
 * 00000001C0014786: mov     rcx, rbx
 * 00000001C0014789: inc     rcx
 * 00000001C001478C: cmp     byte ptr [rdi+rcx], 0
 * 00000001C0014790: jnz     short loc_1C0014789
 * 00000001C0014792: inc     rcx
 * 00000001C0014795: jmp     short loc_1C001479C
 * 00000001C0014797: mov     ecx, 5
 * 00000001C001479C: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C00147A3: test    rdi, rdi
 * 00000001C00147A6: mov     rdx, rdi
 * 00000001C00147A9: cmovz   rdx, r8
 * 00000001C00147AD: and     [rsp+78h+var_18], 0
 * 00000001C00147B3: mov     [rsp+78h+var_20], rcx
 * 00000001C00147B8: lea     r8, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C00147BF: mov     [rsp+78h+var_28], rdx
 * 00000001C00147C4: lea     rcx, [rsp+78h+arg_38]
 * 00000001C00147CC: mov     [rsp+78h+var_30], r12
 * 00000001C00147D1: mov     edx, 2Bh ; '+'
 * 00000001C00147D6: mov     [rsp+78h+var_38], rcx
 * 00000001C00147DB: lea     rcx, [rsp+78h+arg_30]
 * 00000001C00147E3: mov     [rsp+78h+var_40], 4
 * 00000001C00147EC: mov     [rsp+78h+var_48], rcx
 * 00000001C00147F1: lea     rcx, [rsp+78h+arg_28]
 * 00000001C00147F9: mov     [rsp+78h+var_50], r12
 * 00000001C00147FE: mov     [rsp+78h+var_58], rcx
 * 00000001C0014803: mov     rcx, [r10+18h]
 * 00000001C0014807: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001480D: lea     r8, aNull_0; "NULL"
 * 00000001C0014814: mov     r9d, 42h ; 'B'
 * 00000001C001481A: test    rdi, rdi
 * 00000001C001481D: jz      short loc_1C001482D
 * 00000001C001481F: inc     rbx
 * 00000001C0014822: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0014826: jnz     short loc_1C001481F
 * 00000001C0014828: inc     rbx
 * 00000001C001482B: jmp     short loc_1C0014832
 * 00000001C001482D: mov     ebx, 5
 * 00000001C0014832: test    rdi, rdi
 * 00000001C0014835: lea     rax, [rsp+78h+arg_38]
 * 00000001C001483D: mov     edx, 2
 * 00000001C0014842: mov     rcx, rsi
 * 00000001C0014845: cmovz   rdi, r8
 * 00000001C0014849: and     [rsp+78h+var_10], 0
 * 00000001C001484F: mov     [rsp+78h+var_18], rbx
 * 00000001C0014854: mov     r8d, edx
 * 00000001C0014857: mov     [rsp+78h+var_20], rdi
 * 00000001C001485C: mov     [rsp+78h+var_28], r12
 * 00000001C0014861: mov     [rsp+78h+var_30], rax
 * 00000001C0014866: lea     rax, [rsp+78h+arg_30]
 * 00000001C001486E: mov     [rsp+78h+var_38], 4
 * 00000001C0014877: mov     [rsp+78h+var_40], rax
 * 00000001C001487C: lea     rax, [rsp+78h+arg_28]
 * 00000001C0014884: mov     [rsp+78h+var_48], r12
 * 00000001C0014889: mov     [rsp+78h+var_50], rax
 * 00000001C001488E: mov     word ptr [rsp+78h+var_58], r9w
 * 00000001C0014894: lea     r9, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C001489B: call    cs:__imp_WppAutoLogTrace
 * 00000001C00148A1: lea     r11, [rsp+78h+var_8]
 * 00000001C00148A6: mov     rbx, [r11+10h]
 * 00000001C00148AA: mov     rsi, [r11+18h]
 * 00000001C00148AE: mov     rdi, [r11+20h]
 * 00000001C00148B2: mov     rsp, r11
 * 00000001C00148B5: pop     r12
 * 00000001C00148B7: retn
 */
