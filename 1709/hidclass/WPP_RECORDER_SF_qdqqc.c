/*
 * XREFs of WPP_RECORDER_SF_qdqqc @ 0x1C001073C
 * Callers:
 *     HidpMajorHandler @ 0x1C0001E50 (HidpMajorHandler.c)
 *     HidpIrpMajorDefault @ 0x1C000FC7C (HidpIrpMajorDefault.c)
 *     HidpIrpMajorWrite @ 0x1C0015E68 (HidpIrpMajorWrite.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqc @ 0x1C001073C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001073C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001073C: mov     r11, rsp
 * 00000001C001073F: mov     [r11+8], rbx
 * 00000001C0010743: mov     [r11+10h], rbp
 * 00000001C0010747: mov     [r11+18h], rsi
 * 00000001C001074B: push    rdi
 * 00000001C001074C: sub     rsp, 80h
 * 00000001C0010753: mov     rsi, rcx
 * 00000001C0010756: mov     ebp, 8
 * 00000001C001075B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0010762: movzx   edi, r9w
 * 00000001C0010766: mov     bl, dl
 * 00000001C0010768: mov     eax, [rcx+2Ch]
 * 00000001C001076B: test    bpl, al
 * 00000001C001076E: jz      short loc_1C00107DE
 * 00000001C0010770: cmp     [rcx+29h], dl
 * 00000001C0010773: jb      short loc_1C00107DE
 * 00000001C0010775: and     qword ptr [r11-18h], 0
 * 00000001C001077A: lea     rdx, [r11+50h]
 * 00000001C001077E: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0010785: mov     r8, [rsp+88h+arg_20]
 * 00000001C001078D: mov     rcx, [rcx+18h]
 * 00000001C0010791: mov     qword ptr [r11-20h], 1
 * 00000001C0010799: mov     [r11-28h], rdx
 * 00000001C001079D: lea     rdx, [r11+48h]
 * 00000001C00107A1: mov     [r11-30h], rbp
 * 00000001C00107A5: mov     [r11-38h], rdx
 * 00000001C00107A9: lea     rdx, [r11+40h]
 * 00000001C00107AD: mov     [r11-40h], rbp
 * 00000001C00107B1: mov     [r11-48h], rdx
 * 00000001C00107B5: lea     rdx, [r11+38h]
 * 00000001C00107B9: mov     qword ptr [r11-50h], 4
 * 00000001C00107C1: mov     [r11-58h], rdx
 * 00000001C00107C5: lea     rdx, [r11+30h]
 * 00000001C00107C9: mov     [r11-60h], rbp
 * 00000001C00107CD: mov     [r11-68h], rdx
 * 00000001C00107D1: lea     edx, [rbp+23h]
 * 00000001C00107D4: movzx   r9d, r9w
 * 00000001C00107D8: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00107DE: and     [rsp+88h+var_10], 0
 * 00000001C00107E4: lea     rax, [rsp+88h+arg_48]
 * 00000001C00107EC: mov     r9, [rsp+88h+arg_20]
 * 00000001C00107F4: mov     r8d, 4
 * 00000001C00107FA: mov     [rsp+88h+var_18], 1
 * 00000001C0010803: mov     rcx, rsi
 * 00000001C0010806: mov     [rsp+88h+var_20], rax
 * 00000001C001080B: lea     rax, [rsp+88h+arg_40]
 * 00000001C0010813: mov     [rsp+88h+var_28], rbp
 * 00000001C0010818: mov     [rsp+88h+var_30], rax
 * 00000001C001081D: lea     rax, [rsp+88h+arg_38]
 * 00000001C0010825: mov     [rsp+88h+var_38], rbp
 * 00000001C001082A: mov     [rsp+88h+var_40], rax
 * 00000001C001082F: lea     rax, [rsp+88h+arg_30]
 * 00000001C0010837: mov     [rsp+88h+var_48], 4
 * 00000001C0010840: mov     [rsp+88h+var_50], rax
 * 00000001C0010845: lea     rax, [rsp+88h+arg_28]
 * 00000001C001084D: mov     [rsp+88h+var_58], rbp
 * 00000001C0010852: mov     [rsp+88h+var_60], rax
 * 00000001C0010857: movzx   edx, bl
 * 00000001C001085A: mov     [rsp+88h+var_68], di
 * 00000001C001085F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0010865: lea     r11, [rsp+88h+var_8]
 * 00000001C001086D: mov     rbx, [r11+10h]
 * 00000001C0010871: mov     rbp, [r11+18h]
 * 00000001C0010875: mov     rsi, [r11+20h]
 * 00000001C0010879: mov     rsp, r11
 * 00000001C001087C: pop     rdi
 * 00000001C001087D: retn
 */
