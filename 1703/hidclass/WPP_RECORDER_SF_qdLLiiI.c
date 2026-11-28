/*
 * XREFs of WPP_RECORDER_SF_qdLLiiI @ 0x1C00117FC
 * Callers:
 *     HidpDistributeInterruptReport @ 0x1C0011180 (HidpDistributeInterruptReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdLLiiI @ 0x1C00117FC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00117FC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00117FC: mov     r11, rsp
 * 00000001C00117FF: mov     [r11+8], rbx
 * 00000001C0011803: mov     [r11+10h], rsi
 * 00000001C0011807: mov     [r11+18h], rdi
 * 00000001C001180B: push    rbp
 * 00000001C001180C: push    r14
 * 00000001C001180E: push    r15
 * 00000001C0011810: lea     rbp, [r11-1Fh]
 * 00000001C0011814: sub     rsp, 0A0h
 * 00000001C001181B: mov     rsi, rcx
 * 00000001C001181E: mov     r14d, 8
 * 00000001C0011824: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001182B: movzx   edi, r9w
 * 00000001C001182F: mov     bl, dl
 * 00000001C0011831: lea     r15d, [r14-4]
 * 00000001C0011835: mov     eax, [rcx+2Ch]
 * 00000001C0011838: test    al, 10h
 * 00000001C001183A: jz      loc_1C00118C1
 * 00000001C0011840: cmp     [rcx+29h], dl
 * 00000001C0011843: jb      short loc_1C00118C1
 * 00000001C0011845: and     qword ptr [r11-28h], 0
 * 00000001C001184A: lea     rdx, [rbp+17h+arg_58]
 * 00000001C001184E: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0011855: lea     r8, WPP_8b9fe889386e3781a7b249faa11729da_Traceguids
 * 00000001C001185C: mov     rcx, [rcx+18h]
 * 00000001C0011860: mov     [r11-30h], r14
 * 00000001C0011864: mov     [r11-38h], rdx
 * 00000001C0011868: lea     rdx, [rbp+17h+arg_50]
 * 00000001C001186C: mov     [r11-40h], r14
 * 00000001C0011870: mov     [r11-48h], rdx
 * 00000001C0011874: lea     rdx, [rbp+17h+arg_48]
 * 00000001C0011878: mov     [r11-50h], r14
 * 00000001C001187C: mov     [r11-58h], rdx
 * 00000001C0011880: lea     rdx, [rbp+17h+arg_40]
 * 00000001C0011884: mov     [r11-60h], r15
 * 00000001C0011888: mov     [r11-68h], rdx
 * 00000001C001188C: lea     rdx, [rbp+17h+arg_38]
 * 00000001C0011890: mov     [r11-70h], r15
 * 00000001C0011894: mov     [r11-78h], rdx
 * 00000001C0011898: lea     rdx, [rbp+17h+arg_30]
 * 00000001C001189C: mov     [r11-80h], r15
 * 00000001C00118A0: mov     [rsp+0B0h+var_80], rdx
 * 00000001C00118A5: lea     rdx, [rbp+17h+arg_28]
 * 00000001C00118A9: mov     [rsp+0B0h+var_88], r14
 * 00000001C00118AE: mov     [rsp+0B0h+var_90], rdx
 * 00000001C00118B3: lea     edx, [r14+23h]
 * 00000001C00118B7: movzx   r9d, r9w
 * 00000001C00118BB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00118C1: and     qword ptr [rsp+0B0h+var_18], 0
 * 00000001C00118CA: lea     rax, [rbp+17h+arg_58]
 * 00000001C00118CE: mov     [rsp+0B0h+var_20], r14
 * 00000001C00118D6: lea     r9, WPP_8b9fe889386e3781a7b249faa11729da_Traceguids
 * 00000001C00118DD: mov     [rsp+0B0h+var_28], rax
 * 00000001C00118E5: mov     r8d, 5
 * 00000001C00118EB: mov     [rsp+0B0h+var_30], r14
 * 00000001C00118F3: lea     rax, [rbp+17h+arg_50]
 * 00000001C00118F7: mov     [rsp+0B0h+var_38], rax
 * 00000001C00118FC: mov     rcx, rsi
 * 00000001C00118FF: mov     [rsp+0B0h+var_40], r14
 * 00000001C0011904: lea     rax, [rbp+17h+arg_48]
 * 00000001C0011908: mov     [rsp+0B0h+var_48], rax
 * 00000001C001190D: lea     rax, [rbp+17h+arg_40]
 * 00000001C0011911: mov     [rsp+0B0h+var_50], r15
 * 00000001C0011916: mov     [rsp+0B0h+var_58], rax
 * 00000001C001191B: lea     rax, [rbp+17h+arg_38]
 * 00000001C001191F: mov     [rsp+0B0h+var_60], r15
 * 00000001C0011924: mov     [rsp+0B0h+var_68], rax
 * 00000001C0011929: lea     rax, [rbp+17h+arg_30]
 * 00000001C001192D: mov     [rsp+0B0h+var_70], r15
 * 00000001C0011932: mov     [rsp+0B0h+var_78], rax
 * 00000001C0011937: lea     rax, [rbp+17h+arg_28]
 * 00000001C001193B: mov     [rsp+0B0h+var_80], r14
 * 00000001C0011940: mov     [rsp+0B0h+var_88], rax
 * 00000001C0011945: movzx   edx, bl
 * 00000001C0011948: mov     word ptr [rsp+0B0h+var_90], di
 * 00000001C001194D: call    cs:__imp_WppAutoLogTrace
 * 00000001C0011953: lea     r11, [rsp+0B0h+var_10]
 * 00000001C001195B: mov     rbx, [r11+20h]
 * 00000001C001195F: mov     rsi, [r11+28h]
 * 00000001C0011963: mov     rdi, [r11+30h]
 * 00000001C0011967: mov     rsp, r11
 * 00000001C001196A: pop     r15
 * 00000001C001196C: pop     r14
 * 00000001C001196E: pop     rbp
 * 00000001C001196F: retn
 */
