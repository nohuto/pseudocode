/*
 * XREFs of WPP_RECORDER_SF_qdqqc @ 0x1C0010760
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F30 (HidpMajorHandler.c)
 *     HidpIrpMajorDefault @ 0x1C000FCA0 (HidpIrpMajorDefault.c)
 *     HidpIrpMajorWrite @ 0x1C00158F8 (HidpIrpMajorWrite.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqc @ 0x1C0010760
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010760
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010760: mov     r11, rsp
 * 00000001C0010763: mov     [r11+8], rbx
 * 00000001C0010767: mov     [r11+10h], rbp
 * 00000001C001076B: mov     [r11+18h], rsi
 * 00000001C001076F: push    rdi
 * 00000001C0010770: sub     rsp, 80h
 * 00000001C0010777: mov     rsi, rcx
 * 00000001C001077A: mov     ebp, 8
 * 00000001C001077F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0010786: movzx   edi, r9w
 * 00000001C001078A: mov     bl, dl
 * 00000001C001078C: mov     eax, [rcx+2Ch]
 * 00000001C001078F: test    bpl, al
 * 00000001C0010792: jz      short loc_1C0010802
 * 00000001C0010794: cmp     [rcx+29h], dl
 * 00000001C0010797: jb      short loc_1C0010802
 * 00000001C0010799: and     qword ptr [r11-18h], 0
 * 00000001C001079E: lea     rdx, [r11+50h]
 * 00000001C00107A2: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C00107A9: mov     r8, [rsp+88h+arg_20]
 * 00000001C00107B1: mov     rcx, [rcx+18h]
 * 00000001C00107B5: mov     qword ptr [r11-20h], 1
 * 00000001C00107BD: mov     [r11-28h], rdx
 * 00000001C00107C1: lea     rdx, [r11+48h]
 * 00000001C00107C5: mov     [r11-30h], rbp
 * 00000001C00107C9: mov     [r11-38h], rdx
 * 00000001C00107CD: lea     rdx, [r11+40h]
 * 00000001C00107D1: mov     [r11-40h], rbp
 * 00000001C00107D5: mov     [r11-48h], rdx
 * 00000001C00107D9: lea     rdx, [r11+38h]
 * 00000001C00107DD: mov     qword ptr [r11-50h], 4
 * 00000001C00107E5: mov     [r11-58h], rdx
 * 00000001C00107E9: lea     rdx, [r11+30h]
 * 00000001C00107ED: mov     [r11-60h], rbp
 * 00000001C00107F1: mov     [r11-68h], rdx
 * 00000001C00107F5: lea     edx, [rbp+23h]
 * 00000001C00107F8: movzx   r9d, r9w
 * 00000001C00107FC: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010802: and     [rsp+88h+var_10], 0
 * 00000001C0010808: lea     rax, [rsp+88h+arg_48]
 * 00000001C0010810: mov     r9, [rsp+88h+arg_20]
 * 00000001C0010818: mov     r8d, 4
 * 00000001C001081E: mov     [rsp+88h+var_18], 1
 * 00000001C0010827: mov     rcx, rsi
 * 00000001C001082A: mov     [rsp+88h+var_20], rax
 * 00000001C001082F: lea     rax, [rsp+88h+arg_40]
 * 00000001C0010837: mov     [rsp+88h+var_28], rbp
 * 00000001C001083C: mov     [rsp+88h+var_30], rax
 * 00000001C0010841: lea     rax, [rsp+88h+arg_38]
 * 00000001C0010849: mov     [rsp+88h+var_38], rbp
 * 00000001C001084E: mov     [rsp+88h+var_40], rax
 * 00000001C0010853: lea     rax, [rsp+88h+arg_30]
 * 00000001C001085B: mov     [rsp+88h+var_48], 4
 * 00000001C0010864: mov     [rsp+88h+var_50], rax
 * 00000001C0010869: lea     rax, [rsp+88h+arg_28]
 * 00000001C0010871: mov     [rsp+88h+var_58], rbp
 * 00000001C0010876: mov     [rsp+88h+var_60], rax
 * 00000001C001087B: movzx   edx, bl
 * 00000001C001087E: mov     [rsp+88h+var_68], di
 * 00000001C0010883: call    cs:__imp_WppAutoLogTrace
 * 00000001C0010889: lea     r11, [rsp+88h+var_8]
 * 00000001C0010891: mov     rbx, [r11+10h]
 * 00000001C0010895: mov     rbp, [r11+18h]
 * 00000001C0010899: mov     rsi, [r11+20h]
 * 00000001C001089D: mov     rsp, r11
 * 00000001C00108A0: pop     rdi
 * 00000001C00108A1: retn
 */
