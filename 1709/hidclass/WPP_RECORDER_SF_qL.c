/*
 * XREFs of WPP_RECORDER_SF_qL @ 0x1C0016A94
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003A5C (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpFdoPower @ 0x1C0003D30 (HidpFdoPower.c)
 *     HidpConnectedStandbyCallback @ 0x1C0016F60 (HidpConnectedStandbyCallback.c)
 *     HidpFdoSendWaitWakeIrp @ 0x1C00175B4 (HidpFdoSendWaitWakeIrp.c)
 *     HidpStartDevice @ 0x1C0029F98 (HidpStartDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qL @ 0x1C0016A94
 * Reason: Hex-Rays returned no pseudocode for 0x1C0016A94
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0016A94: mov     [rsp+arg_0], rbx
 * 00000001C0016A99: mov     [rsp+arg_8], rbp
 * 00000001C0016A9E: mov     [rsp+arg_10], rsi
 * 00000001C0016AA3: push    rdi
 * 00000001C0016AA4: push    r14
 * 00000001C0016AA6: push    r15
 * 00000001C0016AA8: sub     rsp, 50h
 * 00000001C0016AAC: mov     r14d, r8d
 * 00000001C0016AAF: mov     sil, dl
 * 00000001C0016AB2: mov     edi, r8d
 * 00000001C0016AB5: movzx   ebp, r9w
 * 00000001C0016AB9: shr     rdi, 10h
 * 00000001C0016ABD: mov     r15, rcx
 * 00000001C0016AC0: lea     ebx, [r14-1]
 * 00000001C0016AC4: mov     r10d, ebx
 * 00000001C0016AC7: and     ebx, 1Fh
 * 00000001C0016ACA: shr     r10, 5
 * 00000001C0016ACE: lea     rax, [rdi+rdi*4]
 * 00000001C0016AD2: and     r10d, 7FFh
 * 00000001C0016AD9: mov     edx, ebx
 * 00000001C0016ADB: mov     ebx, 4
 * 00000001C0016AE0: lea     r11, [r10+rax*4]
 * 00000001C0016AE4: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0016AEB: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0016AF0: bt      eax, edx
 * 00000001C0016AF3: jnb     short loc_1C0016B52
 * 00000001C0016AF5: lea     rcx, [rdi+rdi*4]
 * 00000001C0016AF9: add     rcx, rcx
 * 00000001C0016AFC: cmp     [r10+rcx*8+29h], sil
 * 00000001C0016B01: jb      short loc_1C0016B52
 * 00000001C0016B03: and     [rsp+68h+var_28], 0
 * 00000001C0016B09: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0016B11: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0016B18: mov     r8, [rsp+68h+arg_20]
 * 00000001C0016B20: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0016B25: mov     [rsp+68h+var_30], rbx
 * 00000001C0016B2A: mov     [rsp+68h+var_38], rdx
 * 00000001C0016B2F: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0016B37: mov     [rsp+68h+var_40], 8
 * 00000001C0016B40: mov     [rsp+68h+var_48], rdx
 * 00000001C0016B45: lea     edx, [rbx+27h]
 * 00000001C0016B48: movzx   r9d, r9w
 * 00000001C0016B4C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016B52: and     [rsp+68h+var_20], 0
 * 00000001C0016B58: lea     rax, [rsp+68h+arg_30]
 * 00000001C0016B60: mov     r9, [rsp+68h+arg_20]
 * 00000001C0016B68: mov     r8d, r14d
 * 00000001C0016B6B: mov     [rsp+68h+var_28], rbx
 * 00000001C0016B70: mov     rcx, r15
 * 00000001C0016B73: mov     [rsp+68h+var_30], rax
 * 00000001C0016B78: lea     rax, [rsp+68h+arg_28]
 * 00000001C0016B80: mov     [rsp+68h+var_38], 8
 * 00000001C0016B89: mov     [rsp+68h+var_40], rax
 * 00000001C0016B8E: movzx   edx, sil
 * 00000001C0016B92: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C0016B97: call    cs:__imp_WppAutoLogTrace
 * 00000001C0016B9D: lea     r11, [rsp+68h+var_18]
 * 00000001C0016BA2: mov     rbx, [r11+20h]
 * 00000001C0016BA6: mov     rbp, [r11+28h]
 * 00000001C0016BAA: mov     rsi, [r11+30h]
 * 00000001C0016BAE: mov     rsp, r11
 * 00000001C0016BB1: pop     r15
 * 00000001C0016BB3: pop     r14
 * 00000001C0016BB5: pop     rdi
 * 00000001C0016BB6: retn
 */
