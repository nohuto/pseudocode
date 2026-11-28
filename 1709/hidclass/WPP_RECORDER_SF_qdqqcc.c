/*
 * XREFs of WPP_RECORDER_SF_qdqqcc @ 0x1C00066E0
 * Callers:
 *     HidpPdoPower @ 0x1C0004080 (HidpPdoPower.c)
 *     HidpPdoPnp @ 0x1C0028190 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqcc @ 0x1C00066E0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00066E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00066E0: mov     [rsp+arg_0], rbx
 * 00000001C00066E5: mov     [rsp+arg_8], rbp
 * 00000001C00066EA: mov     [rsp+arg_10], rsi
 * 00000001C00066EF: mov     [rsp+arg_18], rdi
 * 00000001C00066F4: push    r15
 * 00000001C00066F6: sub     rsp, 90h
 * 00000001C00066FD: mov     ebx, r8d
 * 00000001C0006700: mov     r15, rcx
 * 00000001C0006703: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000670A: movzx   ebp, r9w
 * 00000001C000670E: mov     edi, r8d
 * 00000001C0006711: movzx   esi, dl
 * 00000001C0006714: shr     rdi, 10h
 * 00000001C0006718: lea     r11d, [rbx-1]
 * 00000001C000671C: mov     r8d, r11d
 * 00000001C000671F: and     r11d, 1Fh
 * 00000001C0006723: shr     r8, 5
 * 00000001C0006727: and     r8d, 7FFh
 * 00000001C000672E: lea     rax, [rdi+rdi*4]
 * 00000001C0006732: lea     r10, [r8+rax*4]
 * 00000001C0006736: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000673B: bt      eax, r11d
 * 00000001C000673F: jb      loc_1C000C6AC
 * 00000001C0006745: mov     r9, [rsp+98h+arg_20]
 * 00000001C000674D: lea     rax, [rsp+98h+arg_50]
 * 00000001C0006755: mov     [rsp+98h+var_10], 0
 * 00000001C0006761: mov     r8d, ebx
 * 00000001C0006764: mov     [rsp+98h+var_18], 1
 * 00000001C0006770: mov     rcx, r15
 * 00000001C0006773: mov     [rsp+98h+var_20], rax
 * 00000001C0006778: lea     rax, [rsp+98h+arg_48]
 * 00000001C0006780: mov     [rsp+98h+var_28], 1
 * 00000001C0006789: mov     [rsp+98h+var_30], rax
 * 00000001C000678E: lea     rax, [rsp+98h+arg_40]
 * 00000001C0006796: mov     [rsp+98h+var_38], 8
 * 00000001C000679F: mov     [rsp+98h+var_40], rax
 * 00000001C00067A4: lea     rax, [rsp+98h+arg_38]
 * 00000001C00067AC: mov     [rsp+98h+var_48], 8
 * 00000001C00067B5: mov     [rsp+98h+var_50], rax
 * 00000001C00067BA: lea     rax, [rsp+98h+arg_30]
 * 00000001C00067C2: mov     [rsp+98h+var_58], 4
 * 00000001C00067CB: mov     [rsp+98h+var_60], rax
 * 00000001C00067D0: lea     rax, [rsp+98h+arg_28]
 * 00000001C00067D8: mov     [rsp+98h+var_68], 8
 * 00000001C00067E1: mov     [rsp+98h+var_70], rax
 * 00000001C00067E6: movzx   edx, sil
 * 00000001C00067EA: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C00067EF: call    cs:__imp_WppAutoLogTrace
 * 00000001C00067F5: lea     r11, [rsp+98h+var_8]
 * 00000001C00067FD: mov     rbx, [r11+10h]
 * 00000001C0006801: mov     rbp, [r11+18h]
 * 00000001C0006805: mov     rsi, [r11+20h]
 * 00000001C0006809: mov     rdi, [r11+28h]
 * 00000001C000680D: mov     rsp, r11
 * 00000001C0006810: pop     r15
 * 00000001C0006812: retn
 * 00000001C000C6AC: lea     rax, [rdi+rdi*4]
 * 00000001C000C6B0: shl     rax, 4
 * 00000001C000C6B4: add     rcx, rax
 * 00000001C000C6B7: cmp     [rcx+29h], sil
 * 00000001C000C6BB: jb      loc_1C0006745
 * 00000001C000C6C1: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000C6C8: lea     rdx, [rsp+98h+arg_50]
 * 00000001C000C6D0: mov     r8, [rsp+98h+arg_20]
 * 00000001C000C6D8: mov     rcx, [rcx+18h]
 * 00000001C000C6DC: mov     [rsp+98h+var_18], 0
 * 00000001C000C6E8: mov     [rsp+98h+var_20], 1
 * 00000001C000C6F1: mov     [rsp+98h+var_28], rdx
 * 00000001C000C6F6: lea     rdx, [rsp+98h+arg_48]
 * 00000001C000C6FE: mov     [rsp+98h+var_30], 1
 * 00000001C000C707: mov     [rsp+98h+var_38], rdx
 * 00000001C000C70C: lea     rdx, [rsp+98h+arg_40]
 * 00000001C000C714: mov     [rsp+98h+var_40], 8
 * 00000001C000C71D: mov     [rsp+98h+var_48], rdx
 * 00000001C000C722: lea     rdx, [rsp+98h+arg_38]
 * 00000001C000C72A: mov     [rsp+98h+var_50], 8
 * 00000001C000C733: mov     [rsp+98h+var_58], rdx
 * 00000001C000C738: lea     rdx, [rsp+98h+arg_30]
 * 00000001C000C740: mov     [rsp+98h+var_60], 4
 * 00000001C000C749: mov     [rsp+98h+var_68], rdx
 * 00000001C000C74E: lea     rdx, [rsp+98h+arg_28]
 * 00000001C000C756: mov     [rsp+98h+var_70], 8
 * 00000001C000C75F: mov     [rsp+98h+var_78], rdx
 * 00000001C000C764: mov     edx, 2Bh ; '+'
 * 00000001C000C769: movzx   r9d, bp
 * 00000001C000C76D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000C773: nop
 * 00000001C000C774: jmp     loc_1C0006745
 */
