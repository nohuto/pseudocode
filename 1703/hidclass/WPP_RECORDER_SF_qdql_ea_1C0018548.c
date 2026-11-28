/*
 * XREFs of WPP_RECORDER_SF_qdql @ 0x1C0018548
 * Callers:
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C00179C4 (CheckAndRecoverFromStopS0IdleLeak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdql @ 0x1C0018548
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018548
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018548: mov     r11, rsp
 * 00000001C001854B: mov     [r11+8], rbx
 * 00000001C001854F: mov     [r11+10h], rbp
 * 00000001C0018553: mov     [r11+18h], rsi
 * 00000001C0018557: push    rdi
 * 00000001C0018558: sub     rsp, 70h
 * 00000001C001855C: mov     ebp, 3Bh ; ';'
 * 00000001C0018561: mov     rbx, rcx
 * 00000001C0018564: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001856B: lea     edi, [rbp-33h]
 * 00000001C001856E: mov     eax, [rcx+2Ch]
 * 00000001C0018571: lea     esi, [rbp-37h]
 * 00000001C0018574: test    dil, al
 * 00000001C0018577: jz      short loc_1C00185D3
 * 00000001C0018579: cmp     byte ptr [rcx+29h], 2
 * 00000001C001857D: jb      short loc_1C00185D3
 * 00000001C001857F: and     qword ptr [r11-18h], 0
 * 00000001C0018584: lea     rdx, [r11+48h]
 * 00000001C0018588: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C001858F: lea     r8, WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids
 * 00000001C0018596: mov     rcx, [rcx+18h]
 * 00000001C001859A: mov     [r11-20h], rsi
 * 00000001C001859E: mov     [r11-28h], rdx
 * 00000001C00185A2: lea     rdx, [r11+40h]
 * 00000001C00185A6: mov     [r11-30h], rdi
 * 00000001C00185AA: mov     [r11-38h], rdx
 * 00000001C00185AE: lea     rdx, [r11+38h]
 * 00000001C00185B2: mov     [r11-40h], rsi
 * 00000001C00185B6: mov     [r11-48h], rdx
 * 00000001C00185BA: lea     rdx, [r11+30h]
 * 00000001C00185BE: mov     [r11-50h], rdi
 * 00000001C00185C2: mov     [r11-58h], rdx
 * 00000001C00185C6: lea     edx, [rbp-10h]
 * 00000001C00185C9: movzx   r9d, bp
 * 00000001C00185CD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00185D3: and     [rsp+78h+var_10], 0
 * 00000001C00185D9: lea     rax, [rsp+78h+arg_40]
 * 00000001C00185E1: mov     [rsp+78h+var_18], rsi
 * 00000001C00185E6: lea     r9, WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids
 * 00000001C00185ED: mov     [rsp+78h+var_20], rax
 * 00000001C00185F2: mov     r8d, esi
 * 00000001C00185F5: mov     [rsp+78h+var_28], rdi
 * 00000001C00185FA: lea     rax, [rsp+78h+arg_38]
 * 00000001C0018602: mov     [rsp+78h+var_30], rax
 * 00000001C0018607: mov     edx, 2
 * 00000001C001860C: mov     [rsp+78h+var_38], rsi
 * 00000001C0018611: lea     rax, [rsp+78h+arg_30]
 * 00000001C0018619: mov     [rsp+78h+var_40], rax
 * 00000001C001861E: mov     rcx, rbx
 * 00000001C0018621: lea     rax, [rsp+78h+arg_28]
 * 00000001C0018629: mov     [rsp+78h+var_48], rdi
 * 00000001C001862E: mov     [rsp+78h+var_50], rax
 * 00000001C0018633: mov     [rsp+78h+var_58], bp
 * 00000001C0018638: call    cs:__imp_WppAutoLogTrace
 * 00000001C001863E: lea     r11, [rsp+78h+var_8]
 * 00000001C0018643: mov     rbx, [r11+10h]
 * 00000001C0018647: mov     rbp, [r11+18h]
 * 00000001C001864B: mov     rsi, [r11+20h]
 * 00000001C001864F: mov     rsp, r11
 * 00000001C0018652: pop     rdi
 * 00000001C0018653: retn
 */
