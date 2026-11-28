/*
 * XREFs of WPP_RECORDER_SF_qdqqq @ 0x1C0017FFC
 * Callers:
 *     EnqueueCollectionWaitWakeIrp @ 0x1C0016E40 (EnqueueCollectionWaitWakeIrp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqq @ 0x1C0017FFC
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017FFC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017FFC: mov     r11, rsp
 * 00000001C0017FFF: mov     [r11+8], rbx
 * 00000001C0018003: mov     [r11+10h], rbp
 * 00000001C0018007: push    rdi
 * 00000001C0018008: sub     rsp, 80h
 * 00000001C001800F: mov     rbx, rcx
 * 00000001C0018012: mov     ebp, 18h
 * 00000001C0018017: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001801E: lea     edi, [rbp-10h]
 * 00000001C0018021: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0018028: jz      short loc_1C0018094
 * 00000001C001802A: cmp     byte ptr [rcx+29h], 2
 * 00000001C001802E: jb      short loc_1C0018094
 * 00000001C0018030: and     qword ptr [r11-18h], 0
 * 00000001C0018035: lea     rdx, [r11+50h]
 * 00000001C0018039: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0018040: lea     r8, WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids
 * 00000001C0018047: mov     rcx, [rcx+18h]
 * 00000001C001804B: mov     [r11-20h], rdi
 * 00000001C001804F: mov     [r11-28h], rdx
 * 00000001C0018053: lea     rdx, [r11+48h]
 * 00000001C0018057: mov     [r11-30h], rdi
 * 00000001C001805B: mov     [r11-38h], rdx
 * 00000001C001805F: lea     rdx, [r11+40h]
 * 00000001C0018063: mov     [r11-40h], rdi
 * 00000001C0018067: mov     [r11-48h], rdx
 * 00000001C001806B: lea     rdx, [r11+38h]
 * 00000001C001806F: mov     qword ptr [r11-50h], 4
 * 00000001C0018077: mov     [r11-58h], rdx
 * 00000001C001807B: lea     rdx, [r11+30h]
 * 00000001C001807F: mov     [r11-60h], rdi
 * 00000001C0018083: mov     [r11-68h], rdx
 * 00000001C0018087: lea     edx, [rbp+13h]
 * 00000001C001808A: movzx   r9d, bp
 * 00000001C001808E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018094: and     [rsp+88h+var_10], 0
 * 00000001C001809A: lea     rax, [rsp+88h+arg_48]
 * 00000001C00180A2: mov     [rsp+88h+var_18], rdi
 * 00000001C00180A7: lea     r9, WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids
 * 00000001C00180AE: mov     [rsp+88h+var_20], rax
 * 00000001C00180B3: mov     edx, 2
 * 00000001C00180B8: mov     [rsp+88h+var_28], rdi
 * 00000001C00180BD: lea     rax, [rsp+88h+arg_40]
 * 00000001C00180C5: mov     [rsp+88h+var_30], rax
 * 00000001C00180CA: mov     rcx, rbx
 * 00000001C00180CD: mov     [rsp+88h+var_38], rdi
 * 00000001C00180D2: lea     rax, [rsp+88h+arg_38]
 * 00000001C00180DA: mov     [rsp+88h+var_40], rax
 * 00000001C00180DF: lea     r8d, [rdx+7]
 * 00000001C00180E3: mov     [rsp+88h+var_48], 4
 * 00000001C00180EC: lea     rax, [rsp+88h+arg_30]
 * 00000001C00180F4: mov     [rsp+88h+var_50], rax
 * 00000001C00180F9: lea     rax, [rsp+88h+arg_28]
 * 00000001C0018101: mov     [rsp+88h+var_58], rdi
 * 00000001C0018106: mov     [rsp+88h+var_60], rax
 * 00000001C001810B: mov     [rsp+88h+var_68], bp
 * 00000001C0018110: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018116: lea     r11, [rsp+88h+var_8]
 * 00000001C001811E: mov     rbx, [r11+10h]
 * 00000001C0018122: mov     rbp, [r11+18h]
 * 00000001C0018126: mov     rsp, r11
 * 00000001C0018129: pop     rdi
 * 00000001C001812A: retn
 */
