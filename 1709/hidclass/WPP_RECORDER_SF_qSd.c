/*
 * XREFs of WPP_RECORDER_SF_qSd @ 0x1C00052F8
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0027890 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSd @ 0x1C00052F8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00052F8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00052F8: mov     [rsp+arg_0], rbx
 * 00000001C00052FD: mov     [rsp+arg_8], rbp
 * 00000001C0005302: mov     [rsp+arg_10], rsi
 * 00000001C0005307: push    rdi
 * 00000001C0005308: push    r14
 * 00000001C000530A: push    r15
 * 00000001C000530C: sub     rsp, 60h
 * 00000001C0005310: mov     rdi, [rsp+78h+arg_30]
 * 00000001C0005318: mov     r14, rcx
 * 00000001C000531B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0005322: xor     r15d, r15d
 * 00000001C0005325: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0005329: movzx   ebp, r9w
 * 00000001C000532D: mov     sil, dl
 * 00000001C0005330: lea     r9, aNull; "NULL"
 * 00000001C0005337: test    dword ptr [rcx+2Ch], 100h
 * 00000001C000533E: jnz     loc_1C0009C4C
 * 00000001C0005344: test    rdi, rdi
 * 00000001C0005347: jz      loc_1C0009CE8
 * 00000001C000534D: inc     rbx
 * 00000001C0005350: cmp     [rdi+rbx*2], r15w
 * 00000001C0005355: jnz     short loc_1C000534D
 * 00000001C0005357: inc     rbx
 * 00000001C000535A: mov     [rsp+78h+var_20], r15
 * 00000001C000535F: lea     rcx, [rsp+78h+arg_38]
 * 00000001C0005367: mov     [rsp+78h+var_28], 4
 * 00000001C0005370: lea     rax, [rbx+rbx]
 * 00000001C0005374: mov     [rsp+78h+var_30], rcx
 * 00000001C0005379: test    rdi, rdi
 * 00000001C000537C: mov     [rsp+78h+var_38], rax
 * 00000001C0005381: mov     r8d, 9
 * 00000001C0005387: cmovz   rdi, r9
 * 00000001C000538B: movzx   edx, sil
 * 00000001C000538F: mov     [rsp+78h+var_40], rdi
 * 00000001C0005394: lea     rax, [rsp+78h+arg_28]
 * 00000001C000539C: mov     [rsp+78h+var_48], 8
 * 00000001C00053A5: lea     r9, WPP_139f70878aa432e4d694bd04ed574942_Traceguids
 * 00000001C00053AC: mov     [rsp+78h+var_50], rax
 * 00000001C00053B1: mov     rcx, r14
 * 00000001C00053B4: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C00053B9: call    cs:__imp_WppAutoLogTrace
 * 00000001C00053BF: lea     r11, [rsp+78h+var_18]
 * 00000001C00053C4: mov     rbx, [r11+20h]
 * 00000001C00053C8: mov     rbp, [r11+28h]
 * 00000001C00053CC: mov     rsi, [r11+30h]
 * 00000001C00053D0: mov     rsp, r11
 * 00000001C00053D3: pop     r15
 * 00000001C00053D5: pop     r14
 * 00000001C00053D7: pop     rdi
 * 00000001C00053D8: retn
 * 00000001C0009C4C: cmp     [rcx+29h], sil
 * 00000001C0009C50: jb      loc_1C0005344
 * 00000001C0009C56: test    rdi, rdi
 * 00000001C0009C59: jz      short loc_1C0009C6D
 * 00000001C0009C5B: mov     r8, rbx
 * 00000001C0009C5E: inc     r8
 * 00000001C0009C61: cmp     [rdi+r8*2], r15w
 * 00000001C0009C66: jnz     short loc_1C0009C5E
 * 00000001C0009C68: inc     r8
 * 00000001C0009C6B: jmp     short loc_1C0009C73
 * 00000001C0009C6D: mov     r8d, 5
 * 00000001C0009C73: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0009C7A: add     r8, r8
 * 00000001C0009C7D: mov     rcx, [rcx+18h]
 * 00000001C0009C81: test    rdi, rdi
 * 00000001C0009C84: mov     [rsp+78h+var_28], r15
 * 00000001C0009C89: mov     rdx, rdi
 * 00000001C0009C8C: cmovz   rdx, r9
 * 00000001C0009C90: mov     [rsp+78h+var_30], 4
 * 00000001C0009C99: lea     r9, [rsp+78h+arg_38]
 * 00000001C0009CA1: mov     [rsp+78h+var_38], r9
 * 00000001C0009CA6: mov     [rsp+78h+var_40], r8
 * 00000001C0009CAB: lea     r8, WPP_139f70878aa432e4d694bd04ed574942_Traceguids
 * 00000001C0009CB2: mov     [rsp+78h+var_48], rdx
 * 00000001C0009CB7: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0009CBF: mov     [rsp+78h+var_50], 8
 * 00000001C0009CC8: mov     [rsp+78h+var_58], rdx
 * 00000001C0009CCD: mov     edx, 2Bh ; '+'
 * 00000001C0009CD2: movzx   r9d, bp
 * 00000001C0009CD6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0009CDC: lea     r9, aNull; "NULL"
 * 00000001C0009CE3: jmp     loc_1C0005344
 * 00000001C0009CE8: mov     ebx, 5
 * 00000001C0009CED: jmp     loc_1C000535A
 */
