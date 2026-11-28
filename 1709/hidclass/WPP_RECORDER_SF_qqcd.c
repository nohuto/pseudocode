/*
 * XREFs of WPP_RECORDER_SF_qqcd @ 0x1C0005200
 * Callers:
 *     HidpMajorHandler @ 0x1C0001E50 (HidpMajorHandler.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0002090 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoPowerCompletion @ 0x1C0003580 (HidpFdoPowerCompletion.c)
 *     HidpCallDriver @ 0x1C0006890 (HidpCallDriver.c)
 *     HidpQueryDeviceRelations @ 0x1C00274E0 (HidpQueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqcd @ 0x1C0005200
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005200
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005200: mov     [rsp+arg_0], rbx
 * 00000001C0005205: mov     [rsp+arg_8], rbp
 * 00000001C000520A: mov     [rsp+arg_10], rsi
 * 00000001C000520F: push    rdi
 * 00000001C0005210: push    r14
 * 00000001C0005212: push    r15
 * 00000001C0005214: sub     rsp, 70h
 * 00000001C0005218: mov     r14d, r8d
 * 00000001C000521B: mov     sil, dl
 * 00000001C000521E: mov     edi, r8d
 * 00000001C0005221: movzx   ebp, r9w
 * 00000001C0005225: shr     rdi, 10h
 * 00000001C0005229: mov     r15, rcx
 * 00000001C000522C: lea     ebx, [r14-1]
 * 00000001C0005230: mov     r10d, ebx
 * 00000001C0005233: and     ebx, 1Fh
 * 00000001C0005236: shr     r10, 5
 * 00000001C000523A: lea     rax, [rdi+rdi*4]
 * 00000001C000523E: and     r10d, 7FFh
 * 00000001C0005245: mov     edx, ebx
 * 00000001C0005247: mov     ebx, 8
 * 00000001C000524C: lea     r11, [r10+rax*4]
 * 00000001C0005250: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0005257: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000525C: bt      eax, edx
 * 00000001C000525F: jb      loc_1C0009BBA
 * 00000001C0005265: and     [rsp+88h+var_20], 0
 * 00000001C000526B: lea     rax, [rsp+88h+arg_40]
 * 00000001C0005273: mov     r9, [rsp+88h+arg_20]
 * 00000001C000527B: mov     r8d, r14d
 * 00000001C000527E: mov     [rsp+88h+var_28], 4
 * 00000001C0005287: mov     rcx, r15
 * 00000001C000528A: mov     [rsp+88h+var_30], rax
 * 00000001C000528F: lea     rax, [rsp+88h+arg_38]
 * 00000001C0005297: mov     [rsp+88h+var_38], 1
 * 00000001C00052A0: mov     [rsp+88h+var_40], rax
 * 00000001C00052A5: lea     rax, [rsp+88h+arg_30]
 * 00000001C00052AD: mov     [rsp+88h+var_48], rbx
 * 00000001C00052B2: mov     [rsp+88h+var_50], rax
 * 00000001C00052B7: lea     rax, [rsp+88h+arg_28]
 * 00000001C00052BF: mov     [rsp+88h+var_58], rbx
 * 00000001C00052C4: mov     [rsp+88h+var_60], rax
 * 00000001C00052C9: movzx   edx, sil
 * 00000001C00052CD: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C00052D2: call    cs:__imp_WppAutoLogTrace
 * 00000001C00052D8: lea     r11, [rsp+88h+var_18]
 * 00000001C00052DD: mov     rbx, [r11+20h]
 * 00000001C00052E1: mov     rbp, [r11+28h]
 * 00000001C00052E5: mov     rsi, [r11+30h]
 * 00000001C00052E9: mov     rsp, r11
 * 00000001C00052EC: pop     r15
 * 00000001C00052EE: pop     r14
 * 00000001C00052F0: pop     rdi
 * 00000001C00052F1: retn
 * 00000001C0009BBA: lea     rcx, [rdi+rdi*4]
 * 00000001C0009BBE: add     rcx, rcx
 * 00000001C0009BC1: cmp     [r10+rcx*8+29h], sil
 * 00000001C0009BC6: jb      loc_1C0005265
 * 00000001C0009BCC: and     [rsp+88h+var_28], 0
 * 00000001C0009BD2: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0009BDA: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0009BE1: mov     r8, [rsp+88h+arg_20]
 * 00000001C0009BE9: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0009BEE: mov     [rsp+88h+var_30], 4
 * 00000001C0009BF7: mov     [rsp+88h+var_38], rdx
 * 00000001C0009BFC: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0009C04: mov     [rsp+88h+var_40], 1
 * 00000001C0009C0D: mov     [rsp+88h+var_48], rdx
 * 00000001C0009C12: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0009C1A: mov     [rsp+88h+var_50], rbx
 * 00000001C0009C1F: mov     [rsp+88h+var_58], rdx
 * 00000001C0009C24: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0009C2C: mov     [rsp+88h+var_60], rbx
 * 00000001C0009C31: mov     [rsp+88h+var_68], rdx
 * 00000001C0009C36: mov     edx, 2Bh ; '+'
 * 00000001C0009C3B: movzx   r9d, bp
 * 00000001C0009C3F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0009C45: nop
 * 00000001C0009C46: jmp     loc_1C0005265
 */
