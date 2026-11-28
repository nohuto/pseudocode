/*
 * XREFs of WPP_RECORDER_SF_qdqc @ 0x1C00104C8
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002090 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqc @ 0x1C00104C8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00104C8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00104C8: mov     r11, rsp
 * 00000001C00104CB: mov     [r11+8], rbx
 * 00000001C00104CF: mov     [r11+10h], rsi
 * 00000001C00104D3: mov     [r11+18h], rdi
 * 00000001C00104D7: push    r14
 * 00000001C00104D9: sub     rsp, 70h
 * 00000001C00104DD: mov     edi, 4
 * 00000001C00104E2: mov     rbx, rcx
 * 00000001C00104E5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00104EC: lea     esi, [rdi+4]
 * 00000001C00104EF: mov     eax, [rcx+2Ch]
 * 00000001C00104F2: lea     r14d, [rdi+2Ch]
 * 00000001C00104F6: test    sil, al
 * 00000001C00104F9: jz      short loc_1C0010559
 * 00000001C00104FB: cmp     [rcx+29h], dil
 * 00000001C00104FF: jb      short loc_1C0010559
 * 00000001C0010501: and     qword ptr [r11-18h], 0
 * 00000001C0010506: lea     rdx, [r11+48h]
 * 00000001C001050A: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0010511: lea     r8, WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids
 * 00000001C0010518: mov     rcx, [rcx+18h]
 * 00000001C001051C: mov     qword ptr [r11-20h], 1
 * 00000001C0010524: mov     [r11-28h], rdx
 * 00000001C0010528: lea     rdx, [r11+40h]
 * 00000001C001052C: mov     [r11-30h], rsi
 * 00000001C0010530: mov     [r11-38h], rdx
 * 00000001C0010534: lea     rdx, [r11+38h]
 * 00000001C0010538: mov     [r11-40h], rdi
 * 00000001C001053C: mov     [r11-48h], rdx
 * 00000001C0010540: lea     rdx, [r11+30h]
 * 00000001C0010544: mov     [r11-50h], rsi
 * 00000001C0010548: mov     [r11-58h], rdx
 * 00000001C001054C: lea     edx, [rdi+27h]
 * 00000001C001054F: movzx   r9d, r14w
 * 00000001C0010553: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010559: and     [rsp+78h+var_10], 0
 * 00000001C001055F: lea     rax, [rsp+78h+arg_40]
 * 00000001C0010567: mov     [rsp+78h+var_18], 1
 * 00000001C0010570: lea     r9, WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids
 * 00000001C0010577: mov     [rsp+78h+var_20], rax
 * 00000001C001057C: mov     r8d, edi
 * 00000001C001057F: mov     [rsp+78h+var_28], rsi
 * 00000001C0010584: lea     rax, [rsp+78h+arg_38]
 * 00000001C001058C: mov     [rsp+78h+var_30], rax
 * 00000001C0010591: mov     edx, edi
 * 00000001C0010593: mov     [rsp+78h+var_38], rdi
 * 00000001C0010598: lea     rax, [rsp+78h+arg_30]
 * 00000001C00105A0: mov     [rsp+78h+var_40], rax
 * 00000001C00105A5: mov     rcx, rbx
 * 00000001C00105A8: lea     rax, [rsp+78h+arg_28]
 * 00000001C00105B0: mov     [rsp+78h+var_48], rsi
 * 00000001C00105B5: mov     [rsp+78h+var_50], rax
 * 00000001C00105BA: mov     [rsp+78h+var_58], r14w
 * 00000001C00105C0: call    cs:__imp_WppAutoLogTrace
 * 00000001C00105C6: lea     r11, [rsp+78h+var_8]
 * 00000001C00105CB: mov     rbx, [r11+10h]
 * 00000001C00105CF: mov     rsi, [r11+18h]
 * 00000001C00105D3: mov     rdi, [r11+20h]
 * 00000001C00105D7: mov     rsp, r11
 * 00000001C00105DA: pop     r14
 * 00000001C00105DC: retn
 */
