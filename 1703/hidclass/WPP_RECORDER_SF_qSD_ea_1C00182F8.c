/*
 * XREFs of WPP_RECORDER_SF_qSD @ 0x1C00182F8
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0025870 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSD @ 0x1C00182F8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00182F8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00182F8: mov     rax, rsp
 * 00000001C00182FB: mov     [rax+8], rbx
 * 00000001C00182FF: mov     [rax+10h], rbp
 * 00000001C0018303: mov     [rax+18h], rsi
 * 00000001C0018307: mov     [rax+20h], rdi
 * 00000001C001830B: push    r14
 * 00000001C001830D: sub     rsp, 60h
 * 00000001C0018311: mov     rdi, [rsp+68h+arg_30]
 * 00000001C0018319: mov     rbp, rcx
 * 00000001C001831C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0018323: xor     r14d, r14d
 * 00000001C0018326: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C001832A: movzx   esi, r9w
 * 00000001C001832E: lea     r9, aNull; "NULL"
 * 00000001C0018335: test    dword ptr [rcx+2Ch], 100h
 * 00000001C001833C: jz      loc_1C00183D9
 * 00000001C0018342: cmp     byte ptr [rcx+29h], 4
 * 00000001C0018346: jb      loc_1C00183D9
 * 00000001C001834C: test    rdi, rdi
 * 00000001C001834F: jz      short loc_1C0018363
 * 00000001C0018351: mov     r8, rbx
 * 00000001C0018354: inc     r8
 * 00000001C0018357: cmp     [rdi+r8*2], r14w
 * 00000001C001835C: jnz     short loc_1C0018354
 * 00000001C001835E: inc     r8
 * 00000001C0018361: jmp     short loc_1C0018369
 * 00000001C0018363: mov     r8d, 5
 * 00000001C0018369: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0018370: add     r8, r8
 * 00000001C0018373: mov     rcx, [rcx+18h]
 * 00000001C0018377: test    rdi, rdi
 * 00000001C001837A: mov     [rsp+68h+var_18], r14
 * 00000001C001837F: mov     rdx, rdi
 * 00000001C0018382: cmovz   rdx, r9
 * 00000001C0018386: mov     [rsp+68h+var_20], 4
 * 00000001C001838F: lea     r9, [rsp+68h+arg_38]
 * 00000001C0018397: mov     [rsp+68h+var_28], r9
 * 00000001C001839C: mov     [rsp+68h+var_30], r8
 * 00000001C00183A1: lea     r8, WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids
 * 00000001C00183A8: mov     [rsp+68h+var_38], rdx
 * 00000001C00183AD: lea     rdx, [rsp+68h+arg_28]
 * 00000001C00183B5: mov     [rsp+68h+var_40], 8
 * 00000001C00183BE: mov     [rsp+68h+var_48], rdx
 * 00000001C00183C3: mov     edx, 2Bh ; '+'
 * 00000001C00183C8: movzx   r9d, si
 * 00000001C00183CC: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00183D2: lea     r9, aNull; "NULL"
 * 00000001C00183D9: test    rdi, rdi
 * 00000001C00183DC: jz      short loc_1C00183ED
 * 00000001C00183DE: inc     rbx
 * 00000001C00183E1: cmp     [rdi+rbx*2], r14w
 * 00000001C00183E6: jnz     short loc_1C00183DE
 * 00000001C00183E8: inc     rbx
 * 00000001C00183EB: jmp     short loc_1C00183F2
 * 00000001C00183ED: mov     ebx, 5
 * 00000001C00183F2: mov     [rsp+68h+var_10], r14
 * 00000001C00183F7: lea     rcx, [rsp+68h+arg_38]
 * 00000001C00183FF: mov     [rsp+68h+var_18], 4
 * 00000001C0018408: lea     rax, [rbx+rbx]
 * 00000001C001840C: mov     [rsp+68h+var_20], rcx
 * 00000001C0018411: test    rdi, rdi
 * 00000001C0018414: mov     [rsp+68h+var_28], rax
 * 00000001C0018419: mov     edx, 4
 * 00000001C001841E: cmovz   rdi, r9
 * 00000001C0018422: lea     rax, [rsp+68h+arg_28]
 * 00000001C001842A: mov     [rsp+68h+var_30], rdi
 * 00000001C001842F: lea     r9, WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids
 * 00000001C0018436: mov     [rsp+68h+var_38], 8
 * 00000001C001843F: mov     rcx, rbp
 * 00000001C0018442: mov     [rsp+68h+var_40], rax
 * 00000001C0018447: lea     r8d, [rdx+5]
 * 00000001C001844B: mov     word ptr [rsp+68h+var_48], si
 * 00000001C0018450: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018456: lea     r11, [rsp+68h+var_8]
 * 00000001C001845B: mov     rbx, [r11+10h]
 * 00000001C001845F: mov     rbp, [r11+18h]
 * 00000001C0018463: mov     rsi, [r11+20h]
 * 00000001C0018467: mov     rdi, [r11+28h]
 * 00000001C001846B: mov     rsp, r11
 * 00000001C001846E: pop     r14
 * 00000001C0018470: retn
 */
