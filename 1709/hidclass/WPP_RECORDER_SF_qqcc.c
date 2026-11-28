/*
 * XREFs of WPP_RECORDER_SF_qqcc @ 0x1C0004770
 * Callers:
 *     HidpFdoPower @ 0x1C0003D30 (HidpFdoPower.c)
 *     HidpFdoPnp @ 0x1C0027D80 (HidpFdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqcc @ 0x1C0004770
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004770
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004770: mov     rax, rsp
 * 00000001C0004773: mov     [rax+8], rbx
 * 00000001C0004777: mov     [rax+10h], rbp
 * 00000001C000477B: mov     [rax+18h], rsi
 * 00000001C000477F: mov     [rax+20h], rdi
 * 00000001C0004783: push    r12
 * 00000001C0004785: push    r14
 * 00000001C0004787: push    r15
 * 00000001C0004789: sub     rsp, 70h
 * 00000001C000478D: mov     r14d, r8d
 * 00000001C0004790: mov     sil, dl
 * 00000001C0004793: mov     edi, r8d
 * 00000001C0004796: movzx   ebp, r9w
 * 00000001C000479A: shr     rdi, 10h
 * 00000001C000479E: mov     r15, rcx
 * 00000001C00047A1: lea     ebx, [r14-1]
 * 00000001C00047A5: mov     r10d, ebx
 * 00000001C00047A8: and     ebx, 1Fh
 * 00000001C00047AB: shr     r10, 5
 * 00000001C00047AF: lea     rax, [rdi+rdi*4]
 * 00000001C00047B3: and     r10d, 7FFh
 * 00000001C00047BA: mov     edx, ebx
 * 00000001C00047BC: mov     ebx, 1
 * 00000001C00047C1: lea     r11, [r10+rax*4]
 * 00000001C00047C5: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00047CC: lea     r12d, [rbx+7]
 * 00000001C00047D0: mov     eax, [r10+r11*4+2Ch]
 * 00000001C00047D5: bt      eax, edx
 * 00000001C00047D8: jb      loc_1C0009628
 * 00000001C00047DE: and     [rsp+88h+var_20], 0
 * 00000001C00047E4: lea     rax, [rsp+88h+arg_40]
 * 00000001C00047EC: mov     r9, [rsp+88h+arg_20]
 * 00000001C00047F4: mov     r8d, r14d
 * 00000001C00047F7: mov     [rsp+88h+var_28], rbx
 * 00000001C00047FC: mov     rcx, r15
 * 00000001C00047FF: mov     [rsp+88h+var_30], rax
 * 00000001C0004804: lea     rax, [rsp+88h+arg_38]
 * 00000001C000480C: mov     [rsp+88h+var_38], rbx
 * 00000001C0004811: mov     [rsp+88h+var_40], rax
 * 00000001C0004816: lea     rax, [rsp+88h+arg_30]
 * 00000001C000481E: mov     [rsp+88h+var_48], r12
 * 00000001C0004823: mov     [rsp+88h+var_50], rax
 * 00000001C0004828: lea     rax, [rsp+88h+arg_28]
 * 00000001C0004830: mov     [rsp+88h+var_58], r12
 * 00000001C0004835: mov     [rsp+88h+var_60], rax
 * 00000001C000483A: movzx   edx, sil
 * 00000001C000483E: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0004843: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004849: lea     r11, [rsp+88h+var_18]
 * 00000001C000484E: mov     rbx, [r11+20h]
 * 00000001C0004852: mov     rbp, [r11+28h]
 * 00000001C0004856: mov     rsi, [r11+30h]
 * 00000001C000485A: mov     rdi, [r11+38h]
 * 00000001C000485E: mov     rsp, r11
 * 00000001C0004861: pop     r15
 * 00000001C0004863: pop     r14
 * 00000001C0004865: pop     r12
 * 00000001C0004867: retn
 * 00000001C0009628: lea     rcx, [rdi+rdi*4]
 * 00000001C000962C: add     rcx, rcx
 * 00000001C000962F: cmp     [r10+rcx*8+29h], sil
 * 00000001C0009634: jb      loc_1C00047DE
 * 00000001C000963A: and     [rsp+88h+var_28], 0
 * 00000001C0009640: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0009648: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000964F: mov     r8, [rsp+88h+arg_20]
 * 00000001C0009657: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000965C: mov     [rsp+88h+var_30], rbx
 * 00000001C0009661: mov     [rsp+88h+var_38], rdx
 * 00000001C0009666: lea     rdx, [rsp+88h+arg_38]
 * 00000001C000966E: mov     [rsp+88h+var_40], rbx
 * 00000001C0009673: mov     [rsp+88h+var_48], rdx
 * 00000001C0009678: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0009680: mov     [rsp+88h+var_50], r12
 * 00000001C0009685: mov     [rsp+88h+var_58], rdx
 * 00000001C000968A: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0009692: mov     [rsp+88h+var_60], r12
 * 00000001C0009697: mov     [rsp+88h+var_68], rdx
 * 00000001C000969C: mov     edx, 2Bh ; '+'
 * 00000001C00096A1: movzx   r9d, bp
 * 00000001C00096A5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00096AB: nop
 * 00000001C00096AC: jmp     loc_1C00047DE
 */
