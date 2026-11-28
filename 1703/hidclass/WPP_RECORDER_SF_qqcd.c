/*
 * XREFs of WPP_RECORDER_SF_qqcd @ 0x1C0004F64
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F30 (HidpMajorHandler.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00021A0 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoPowerCompletion @ 0x1C00035C0 (HidpFdoPowerCompletion.c)
 *     HidpCallDriver @ 0x1C00065F0 (HidpCallDriver.c)
 *     HidpQueryDeviceRelations @ 0x1C00254D0 (HidpQueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqcd @ 0x1C0004F64
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004F64
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004F64: mov     [rsp+arg_0], rbx
 * 00000001C0004F69: mov     [rsp+arg_8], rbp
 * 00000001C0004F6E: mov     [rsp+arg_10], rsi
 * 00000001C0004F73: push    rdi
 * 00000001C0004F74: push    r14
 * 00000001C0004F76: push    r15
 * 00000001C0004F78: sub     rsp, 70h
 * 00000001C0004F7C: mov     r14d, r8d
 * 00000001C0004F7F: mov     sil, dl
 * 00000001C0004F82: mov     edi, r8d
 * 00000001C0004F85: movzx   ebp, r9w
 * 00000001C0004F89: shr     rdi, 10h
 * 00000001C0004F8D: mov     r15, rcx
 * 00000001C0004F90: lea     ebx, [r14-1]
 * 00000001C0004F94: mov     r10d, ebx
 * 00000001C0004F97: and     ebx, 1Fh
 * 00000001C0004F9A: shr     r10, 5
 * 00000001C0004F9E: lea     rax, [rdi+rdi*4]
 * 00000001C0004FA2: and     r10d, 7FFh
 * 00000001C0004FA9: mov     edx, ebx
 * 00000001C0004FAB: mov     ebx, 8
 * 00000001C0004FB0: lea     r11, [r10+rax*4]
 * 00000001C0004FB4: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0004FBB: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0004FC0: bt      eax, edx
 * 00000001C0004FC3: jb      loc_1C0009B6A
 * 00000001C0004FC9: and     [rsp+88h+var_20], 0
 * 00000001C0004FCF: lea     rax, [rsp+88h+arg_40]
 * 00000001C0004FD7: mov     r9, [rsp+88h+arg_20]
 * 00000001C0004FDF: mov     r8d, r14d
 * 00000001C0004FE2: mov     [rsp+88h+var_28], 4
 * 00000001C0004FEB: mov     rcx, r15
 * 00000001C0004FEE: mov     [rsp+88h+var_30], rax
 * 00000001C0004FF3: lea     rax, [rsp+88h+arg_38]
 * 00000001C0004FFB: mov     [rsp+88h+var_38], 1
 * 00000001C0005004: mov     [rsp+88h+var_40], rax
 * 00000001C0005009: lea     rax, [rsp+88h+arg_30]
 * 00000001C0005011: mov     [rsp+88h+var_48], rbx
 * 00000001C0005016: mov     [rsp+88h+var_50], rax
 * 00000001C000501B: lea     rax, [rsp+88h+arg_28]
 * 00000001C0005023: mov     [rsp+88h+var_58], rbx
 * 00000001C0005028: mov     [rsp+88h+var_60], rax
 * 00000001C000502D: movzx   edx, sil
 * 00000001C0005031: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0005036: call    cs:__imp_WppAutoLogTrace
 * 00000001C000503C: lea     r11, [rsp+88h+var_18]
 * 00000001C0005041: mov     rbx, [r11+20h]
 * 00000001C0005045: mov     rbp, [r11+28h]
 * 00000001C0005049: mov     rsi, [r11+30h]
 * 00000001C000504D: mov     rsp, r11
 * 00000001C0005050: pop     r15
 * 00000001C0005052: pop     r14
 * 00000001C0005054: pop     rdi
 * 00000001C0005055: retn
 * 00000001C0009B6A: lea     rcx, [rdi+rdi*4]
 * 00000001C0009B6E: add     rcx, rcx
 * 00000001C0009B71: cmp     [r10+rcx*8+29h], sil
 * 00000001C0009B76: jb      loc_1C0004FC9
 * 00000001C0009B7C: and     [rsp+88h+var_28], 0
 * 00000001C0009B82: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0009B8A: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0009B91: mov     r8, [rsp+88h+arg_20]
 * 00000001C0009B99: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0009B9E: mov     [rsp+88h+var_30], 4
 * 00000001C0009BA7: mov     [rsp+88h+var_38], rdx
 * 00000001C0009BAC: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0009BB4: mov     [rsp+88h+var_40], 1
 * 00000001C0009BBD: mov     [rsp+88h+var_48], rdx
 * 00000001C0009BC2: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0009BCA: mov     [rsp+88h+var_50], rbx
 * 00000001C0009BCF: mov     [rsp+88h+var_58], rdx
 * 00000001C0009BD4: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0009BDC: mov     [rsp+88h+var_60], rbx
 * 00000001C0009BE1: mov     [rsp+88h+var_68], rdx
 * 00000001C0009BE6: mov     edx, 2Bh ; '+'
 * 00000001C0009BEB: movzx   r9d, bp
 * 00000001C0009BEF: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0009BF5: nop
 * 00000001C0009BF6: jmp     loc_1C0004FC9
 */
