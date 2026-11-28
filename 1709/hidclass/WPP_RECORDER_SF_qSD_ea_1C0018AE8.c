/*
 * XREFs of WPP_RECORDER_SF_qSD @ 0x1C0018AE8
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0027890 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSD @ 0x1C0018AE8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018AE8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018AE8: mov     rax, rsp
 * 00000001C0018AEB: mov     [rax+8], rbx
 * 00000001C0018AEF: mov     [rax+10h], rbp
 * 00000001C0018AF3: mov     [rax+18h], rsi
 * 00000001C0018AF7: mov     [rax+20h], rdi
 * 00000001C0018AFB: push    r14
 * 00000001C0018AFD: sub     rsp, 60h
 * 00000001C0018B01: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0018B08: lea     r8, aNull; "NULL"
 * 00000001C0018B0F: mov     rdi, [rsp+68h+arg_30]
 * 00000001C0018B17: xor     r14d, r14d
 * 00000001C0018B1A: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0018B1E: movzx   esi, r9w
 * 00000001C0018B22: mov     rbp, rcx
 * 00000001C0018B25: test    dword ptr [rdx+2Ch], 100h
 * 00000001C0018B2C: jz      loc_1C0018BCF
 * 00000001C0018B32: cmp     byte ptr [rdx+29h], 4
 * 00000001C0018B36: jb      loc_1C0018BCF
 * 00000001C0018B3C: test    rdi, rdi
 * 00000001C0018B3F: jz      short loc_1C0018B53
 * 00000001C0018B41: mov     rdx, rbx
 * 00000001C0018B44: inc     rdx
 * 00000001C0018B47: cmp     [rdi+rdx*2], r14w
 * 00000001C0018B4C: jnz     short loc_1C0018B44
 * 00000001C0018B4E: inc     rdx
 * 00000001C0018B51: jmp     short loc_1C0018B58
 * 00000001C0018B53: mov     edx, 5
 * 00000001C0018B58: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0018B5F: add     rdx, rdx
 * 00000001C0018B62: mov     [rsp+68h+var_18], r14
 * 00000001C0018B67: test    rdi, rdi
 * 00000001C0018B6A: mov     [rsp+68h+var_20], 4
 * 00000001C0018B73: mov     rcx, rdi
 * 00000001C0018B76: cmovz   rcx, r8
 * 00000001C0018B7A: movzx   r9d, si
 * 00000001C0018B7E: lea     r8, [rsp+68h+arg_38]
 * 00000001C0018B86: mov     [rsp+68h+var_28], r8
 * 00000001C0018B8B: lea     r8, WPP_139f70878aa432e4d694bd04ed574942_Traceguids
 * 00000001C0018B92: mov     [rsp+68h+var_30], rdx
 * 00000001C0018B97: mov     edx, 2Bh ; '+'
 * 00000001C0018B9C: mov     [rsp+68h+var_38], rcx
 * 00000001C0018BA1: lea     rcx, [rsp+68h+arg_28]
 * 00000001C0018BA9: mov     [rsp+68h+var_40], 8
 * 00000001C0018BB2: mov     [rsp+68h+var_48], rcx
 * 00000001C0018BB7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0018BBE: mov     rcx, [rcx+18h]
 * 00000001C0018BC2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018BC8: lea     r8, aNull; "NULL"
 * 00000001C0018BCF: test    rdi, rdi
 * 00000001C0018BD2: jz      short loc_1C0018BE3
 * 00000001C0018BD4: inc     rbx
 * 00000001C0018BD7: cmp     [rdi+rbx*2], r14w
 * 00000001C0018BDC: jnz     short loc_1C0018BD4
 * 00000001C0018BDE: inc     rbx
 * 00000001C0018BE1: jmp     short loc_1C0018BE8
 * 00000001C0018BE3: mov     ebx, 5
 * 00000001C0018BE8: mov     [rsp+68h+var_10], r14
 * 00000001C0018BED: lea     rcx, [rsp+68h+arg_38]
 * 00000001C0018BF5: mov     [rsp+68h+var_18], 4
 * 00000001C0018BFE: lea     rax, [rbx+rbx]
 * 00000001C0018C02: mov     [rsp+68h+var_20], rcx
 * 00000001C0018C07: lea     r9, WPP_139f70878aa432e4d694bd04ed574942_Traceguids
 * 00000001C0018C0E: mov     [rsp+68h+var_28], rax
 * 00000001C0018C13: test    rdi, rdi
 * 00000001C0018C16: mov     edx, 4
 * 00000001C0018C1B: lea     rax, [rsp+68h+arg_28]
 * 00000001C0018C23: cmovz   rdi, r8
 * 00000001C0018C27: mov     rcx, rbp
 * 00000001C0018C2A: mov     [rsp+68h+var_30], rdi
 * 00000001C0018C2F: mov     [rsp+68h+var_38], 8
 * 00000001C0018C38: mov     [rsp+68h+var_40], rax
 * 00000001C0018C3D: lea     r8d, [rdx+5]
 * 00000001C0018C41: mov     word ptr [rsp+68h+var_48], si
 * 00000001C0018C46: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018C4C: lea     r11, [rsp+68h+var_8]
 * 00000001C0018C51: mov     rbx, [r11+10h]
 * 00000001C0018C55: mov     rbp, [r11+18h]
 * 00000001C0018C59: mov     rsi, [r11+20h]
 * 00000001C0018C5D: mov     rdi, [r11+28h]
 * 00000001C0018C61: mov     rsp, r11
 * 00000001C0018C64: pop     r14
 * 00000001C0018C66: retn
 */
