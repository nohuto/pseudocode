/*
 * XREFs of WPP_RECORDER_SF_qdL @ 0x1C0016530
 * Callers:
 *     AllocDeviceResources @ 0x1C0027E60 (AllocDeviceResources.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdL @ 0x1C0016530
 * Reason: Hex-Rays returned no pseudocode for 0x1C0016530
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0016530: mov     r11, rsp
 * 00000001C0016533: mov     [r11+8], rbx
 * 00000001C0016537: mov     [r11+10h], rbp
 * 00000001C001653B: push    rdi
 * 00000001C001653C: sub     rsp, 60h
 * 00000001C0016540: mov     rbx, rcx
 * 00000001C0016543: mov     ebp, 0Bh
 * 00000001C0016548: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001654F: lea     edi, [rbp-7]
 * 00000001C0016552: mov     eax, [rcx+2Ch]
 * 00000001C0016555: test    al, 2
 * 00000001C0016557: jz      short loc_1C00165AB
 * 00000001C0016559: cmp     byte ptr [rcx+29h], 3
 * 00000001C001655D: jb      short loc_1C00165AB
 * 00000001C001655F: and     qword ptr [r11-18h], 0
 * 00000001C0016564: lea     rdx, [r11+40h]
 * 00000001C0016568: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C001656F: lea     r8, WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids
 * 00000001C0016576: mov     rcx, [rcx+18h]
 * 00000001C001657A: mov     [r11-20h], rdi
 * 00000001C001657E: mov     [r11-28h], rdx
 * 00000001C0016582: lea     rdx, [r11+38h]
 * 00000001C0016586: mov     [r11-30h], rdi
 * 00000001C001658A: mov     [r11-38h], rdx
 * 00000001C001658E: lea     rdx, [r11+30h]
 * 00000001C0016592: mov     qword ptr [r11-40h], 8
 * 00000001C001659A: mov     [r11-48h], rdx
 * 00000001C001659E: lea     edx, [rbp+20h]
 * 00000001C00165A1: movzx   r9d, bp
 * 00000001C00165A5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00165AB: and     [rsp+68h+var_10], 0
 * 00000001C00165B1: lea     rax, [rsp+68h+arg_38]
 * 00000001C00165B9: mov     [rsp+68h+var_18], rdi
 * 00000001C00165BE: lea     r9, WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids
 * 00000001C00165C5: mov     [rsp+68h+var_20], rax
 * 00000001C00165CA: mov     edx, 3
 * 00000001C00165CF: mov     [rsp+68h+var_28], rdi
 * 00000001C00165D4: lea     rax, [rsp+68h+arg_30]
 * 00000001C00165DC: mov     [rsp+68h+var_30], rax
 * 00000001C00165E1: mov     rcx, rbx
 * 00000001C00165E4: lea     rax, [rsp+68h+arg_28]
 * 00000001C00165EC: mov     [rsp+68h+var_38], 8
 * 00000001C00165F5: mov     [rsp+68h+var_40], rax
 * 00000001C00165FA: lea     r8d, [rdx-1]
 * 00000001C00165FE: mov     [rsp+68h+var_48], bp
 * 00000001C0016603: call    cs:__imp_WppAutoLogTrace
 * 00000001C0016609: mov     rbx, [rsp+68h+arg_0]
 * 00000001C001660E: mov     rbp, [rsp+68h+arg_8]
 * 00000001C0016613: add     rsp, 60h
 * 00000001C0016617: pop     rdi
 * 00000001C0016618: retn
 */
