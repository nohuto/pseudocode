/*
 * XREFs of WPP_RECORDER_SF_qdLLiiI @ 0x1C00117D8
 * Callers:
 *     HidpDistributeInterruptReport @ 0x1C001115C (HidpDistributeInterruptReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdLLiiI @ 0x1C00117D8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00117D8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00117D8: mov     r11, rsp
 * 00000001C00117DB: mov     [r11+8], rbx
 * 00000001C00117DF: mov     [r11+10h], rsi
 * 00000001C00117E3: mov     [r11+18h], rdi
 * 00000001C00117E7: push    rbp
 * 00000001C00117E8: push    r14
 * 00000001C00117EA: push    r15
 * 00000001C00117EC: lea     rbp, [r11-1Fh]
 * 00000001C00117F0: sub     rsp, 0A0h
 * 00000001C00117F7: mov     rsi, rcx
 * 00000001C00117FA: mov     r14d, 8
 * 00000001C0011800: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0011807: movzx   edi, r9w
 * 00000001C001180B: mov     bl, dl
 * 00000001C001180D: lea     r15d, [r14-4]
 * 00000001C0011811: mov     eax, [rcx+2Ch]
 * 00000001C0011814: test    al, 10h
 * 00000001C0011816: jz      loc_1C001189D
 * 00000001C001181C: cmp     [rcx+29h], dl
 * 00000001C001181F: jb      short loc_1C001189D
 * 00000001C0011821: and     qword ptr [r11-28h], 0
 * 00000001C0011826: lea     rdx, [rbp+17h+arg_58]
 * 00000001C001182A: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0011831: lea     r8, WPP_8b9fe889386e3781a7b249faa11729da_Traceguids
 * 00000001C0011838: mov     rcx, [rcx+18h]
 * 00000001C001183C: mov     [r11-30h], r14
 * 00000001C0011840: mov     [r11-38h], rdx
 * 00000001C0011844: lea     rdx, [rbp+17h+arg_50]
 * 00000001C0011848: mov     [r11-40h], r14
 * 00000001C001184C: mov     [r11-48h], rdx
 * 00000001C0011850: lea     rdx, [rbp+17h+arg_48]
 * 00000001C0011854: mov     [r11-50h], r14
 * 00000001C0011858: mov     [r11-58h], rdx
 * 00000001C001185C: lea     rdx, [rbp+17h+arg_40]
 * 00000001C0011860: mov     [r11-60h], r15
 * 00000001C0011864: mov     [r11-68h], rdx
 * 00000001C0011868: lea     rdx, [rbp+17h+arg_38]
 * 00000001C001186C: mov     [r11-70h], r15
 * 00000001C0011870: mov     [r11-78h], rdx
 * 00000001C0011874: lea     rdx, [rbp+17h+arg_30]
 * 00000001C0011878: mov     [r11-80h], r15
 * 00000001C001187C: mov     [rsp+0B0h+var_80], rdx
 * 00000001C0011881: lea     rdx, [rbp+17h+arg_28]
 * 00000001C0011885: mov     [rsp+0B0h+var_88], r14
 * 00000001C001188A: mov     [rsp+0B0h+var_90], rdx
 * 00000001C001188F: lea     edx, [r14+23h]
 * 00000001C0011893: movzx   r9d, r9w
 * 00000001C0011897: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001189D: and     qword ptr [rsp+0B0h+var_18], 0
 * 00000001C00118A6: lea     rax, [rbp+17h+arg_58]
 * 00000001C00118AA: mov     [rsp+0B0h+var_20], r14
 * 00000001C00118B2: lea     r9, WPP_8b9fe889386e3781a7b249faa11729da_Traceguids
 * 00000001C00118B9: mov     [rsp+0B0h+var_28], rax
 * 00000001C00118C1: mov     r8d, 5
 * 00000001C00118C7: mov     [rsp+0B0h+var_30], r14
 * 00000001C00118CF: lea     rax, [rbp+17h+arg_50]
 * 00000001C00118D3: mov     [rsp+0B0h+var_38], rax
 * 00000001C00118D8: mov     rcx, rsi
 * 00000001C00118DB: mov     [rsp+0B0h+var_40], r14
 * 00000001C00118E0: lea     rax, [rbp+17h+arg_48]
 * 00000001C00118E4: mov     [rsp+0B0h+var_48], rax
 * 00000001C00118E9: lea     rax, [rbp+17h+arg_40]
 * 00000001C00118ED: mov     [rsp+0B0h+var_50], r15
 * 00000001C00118F2: mov     [rsp+0B0h+var_58], rax
 * 00000001C00118F7: lea     rax, [rbp+17h+arg_38]
 * 00000001C00118FB: mov     [rsp+0B0h+var_60], r15
 * 00000001C0011900: mov     [rsp+0B0h+var_68], rax
 * 00000001C0011905: lea     rax, [rbp+17h+arg_30]
 * 00000001C0011909: mov     [rsp+0B0h+var_70], r15
 * 00000001C001190E: mov     [rsp+0B0h+var_78], rax
 * 00000001C0011913: lea     rax, [rbp+17h+arg_28]
 * 00000001C0011917: mov     [rsp+0B0h+var_80], r14
 * 00000001C001191C: mov     [rsp+0B0h+var_88], rax
 * 00000001C0011921: movzx   edx, bl
 * 00000001C0011924: mov     word ptr [rsp+0B0h+var_90], di
 * 00000001C0011929: call    cs:__imp_WppAutoLogTrace
 * 00000001C001192F: lea     r11, [rsp+0B0h+var_10]
 * 00000001C0011937: mov     rbx, [r11+20h]
 * 00000001C001193B: mov     rsi, [r11+28h]
 * 00000001C001193F: mov     rdi, [r11+30h]
 * 00000001C0011943: mov     rsp, r11
 * 00000001C0011946: pop     r15
 * 00000001C0011948: pop     r14
 * 00000001C001194A: pop     rbp
 * 00000001C001194B: retn
 */
