/*
 * XREFs of WPP_RECORDER_SF_qdqqq @ 0x1C001788C
 * Callers:
 *     EnqueueCollectionWaitWakeIrp @ 0x1C00167B0 (EnqueueCollectionWaitWakeIrp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqq @ 0x1C001788C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001788C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001788C: mov     r11, rsp
 * 00000001C001788F: mov     [r11+8], rbx
 * 00000001C0017893: mov     [r11+10h], rbp
 * 00000001C0017897: push    rdi
 * 00000001C0017898: sub     rsp, 80h
 * 00000001C001789F: mov     rbx, rcx
 * 00000001C00178A2: mov     ebp, 17h
 * 00000001C00178A7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00178AE: lea     edi, [rbp-0Fh]
 * 00000001C00178B1: test    dword ptr [rcx+2Ch], 100h
 * 00000001C00178B8: jz      short loc_1C0017924
 * 00000001C00178BA: cmp     byte ptr [rcx+29h], 2
 * 00000001C00178BE: jb      short loc_1C0017924
 * 00000001C00178C0: and     qword ptr [r11-18h], 0
 * 00000001C00178C5: lea     rdx, [r11+50h]
 * 00000001C00178C9: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C00178D0: lea     r8, WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids
 * 00000001C00178D7: mov     rcx, [rcx+18h]
 * 00000001C00178DB: mov     [r11-20h], rdi
 * 00000001C00178DF: mov     [r11-28h], rdx
 * 00000001C00178E3: lea     rdx, [r11+48h]
 * 00000001C00178E7: mov     [r11-30h], rdi
 * 00000001C00178EB: mov     [r11-38h], rdx
 * 00000001C00178EF: lea     rdx, [r11+40h]
 * 00000001C00178F3: mov     [r11-40h], rdi
 * 00000001C00178F7: mov     [r11-48h], rdx
 * 00000001C00178FB: lea     rdx, [r11+38h]
 * 00000001C00178FF: mov     qword ptr [r11-50h], 4
 * 00000001C0017907: mov     [r11-58h], rdx
 * 00000001C001790B: lea     rdx, [r11+30h]
 * 00000001C001790F: mov     [r11-60h], rdi
 * 00000001C0017913: mov     [r11-68h], rdx
 * 00000001C0017917: lea     edx, [rbp+14h]
 * 00000001C001791A: movzx   r9d, bp
 * 00000001C001791E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017924: and     [rsp+88h+var_10], 0
 * 00000001C001792A: lea     rax, [rsp+88h+arg_48]
 * 00000001C0017932: mov     [rsp+88h+var_18], rdi
 * 00000001C0017937: lea     r9, WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids
 * 00000001C001793E: mov     [rsp+88h+var_20], rax
 * 00000001C0017943: mov     edx, 2
 * 00000001C0017948: mov     [rsp+88h+var_28], rdi
 * 00000001C001794D: lea     rax, [rsp+88h+arg_40]
 * 00000001C0017955: mov     [rsp+88h+var_30], rax
 * 00000001C001795A: mov     rcx, rbx
 * 00000001C001795D: mov     [rsp+88h+var_38], rdi
 * 00000001C0017962: lea     rax, [rsp+88h+arg_38]
 * 00000001C001796A: mov     [rsp+88h+var_40], rax
 * 00000001C001796F: lea     r8d, [rdx+7]
 * 00000001C0017973: mov     [rsp+88h+var_48], 4
 * 00000001C001797C: lea     rax, [rsp+88h+arg_30]
 * 00000001C0017984: mov     [rsp+88h+var_50], rax
 * 00000001C0017989: lea     rax, [rsp+88h+arg_28]
 * 00000001C0017991: mov     [rsp+88h+var_58], rdi
 * 00000001C0017996: mov     [rsp+88h+var_60], rax
 * 00000001C001799B: mov     [rsp+88h+var_68], bp
 * 00000001C00179A0: call    cs:__imp_WppAutoLogTrace
 * 00000001C00179A6: lea     r11, [rsp+88h+var_8]
 * 00000001C00179AE: mov     rbx, [r11+10h]
 * 00000001C00179B2: mov     rbp, [r11+18h]
 * 00000001C00179B6: mov     rsp, r11
 * 00000001C00179B9: pop     rdi
 * 00000001C00179BA: retn
 */
