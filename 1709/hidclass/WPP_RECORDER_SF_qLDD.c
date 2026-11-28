/*
 * XREFs of WPP_RECORDER_SF_qLDD @ 0x1C00189D4
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0002D80 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002F30 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDD @ 0x1C00189D4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00189D4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00189D4: mov     r11, rsp
 * 00000001C00189D7: mov     [r11+8], rbx
 * 00000001C00189DB: mov     [r11+10h], rsi
 * 00000001C00189DF: push    rdi
 * 00000001C00189E0: sub     rsp, 70h
 * 00000001C00189E4: mov     rdi, rcx
 * 00000001C00189E7: movzx   ebx, r9w
 * 00000001C00189EB: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00189F2: mov     esi, 4
 * 00000001C00189F7: test    dword ptr [rcx+2Ch], 100h
 * 00000001C00189FE: jz      short loc_1C0018A5E
 * 00000001C0018A00: cmp     byte ptr [rcx+29h], 5
 * 00000001C0018A04: jb      short loc_1C0018A5E
 * 00000001C0018A06: and     qword ptr [r11-18h], 0
 * 00000001C0018A0B: lea     rdx, [r11+48h]
 * 00000001C0018A0F: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0018A16: lea     r8, WPP_139f70878aa432e4d694bd04ed574942_Traceguids
 * 00000001C0018A1D: mov     rcx, [rcx+18h]
 * 00000001C0018A21: mov     [r11-20h], rsi
 * 00000001C0018A25: mov     [r11-28h], rdx
 * 00000001C0018A29: lea     rdx, [r11+40h]
 * 00000001C0018A2D: mov     [r11-30h], rsi
 * 00000001C0018A31: mov     [r11-38h], rdx
 * 00000001C0018A35: lea     rdx, [r11+38h]
 * 00000001C0018A39: mov     [r11-40h], rsi
 * 00000001C0018A3D: mov     [r11-48h], rdx
 * 00000001C0018A41: lea     rdx, [r11+30h]
 * 00000001C0018A45: mov     qword ptr [r11-50h], 8
 * 00000001C0018A4D: mov     [r11-58h], rdx
 * 00000001C0018A51: lea     edx, [rsi+27h]
 * 00000001C0018A54: movzx   r9d, bx
 * 00000001C0018A58: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018A5E: and     [rsp+78h+var_10], 0
 * 00000001C0018A64: lea     rax, [rsp+78h+arg_40]
 * 00000001C0018A6C: mov     [rsp+78h+var_18], rsi
 * 00000001C0018A71: lea     r9, WPP_139f70878aa432e4d694bd04ed574942_Traceguids
 * 00000001C0018A78: mov     [rsp+78h+var_20], rax
 * 00000001C0018A7D: mov     edx, 5
 * 00000001C0018A82: mov     [rsp+78h+var_28], rsi
 * 00000001C0018A87: lea     rax, [rsp+78h+arg_38]
 * 00000001C0018A8F: mov     [rsp+78h+var_30], rax
 * 00000001C0018A94: mov     rcx, rdi
 * 00000001C0018A97: mov     [rsp+78h+var_38], rsi
 * 00000001C0018A9C: lea     rax, [rsp+78h+arg_30]
 * 00000001C0018AA4: mov     [rsp+78h+var_40], rax
 * 00000001C0018AA9: lea     r8d, [rdx+4]
 * 00000001C0018AAD: lea     rax, [rsp+78h+arg_28]
 * 00000001C0018AB5: mov     [rsp+78h+var_48], 8
 * 00000001C0018ABE: mov     [rsp+78h+var_50], rax
 * 00000001C0018AC3: mov     [rsp+78h+var_58], bx
 * 00000001C0018AC8: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018ACE: lea     r11, [rsp+78h+var_8]
 * 00000001C0018AD3: mov     rbx, [r11+10h]
 * 00000001C0018AD7: mov     rsi, [r11+18h]
 * 00000001C0018ADB: mov     rsp, r11
 * 00000001C0018ADE: pop     rdi
 * 00000001C0018ADF: retn
 */
