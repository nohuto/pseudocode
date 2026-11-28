/*
 * XREFs of WPP_RECORDER_SF_qdqqcc @ 0x1C0006440
 * Callers:
 *     HidpPdoPower @ 0x1C0004040 (HidpPdoPower.c)
 *     HidpPdoPnp @ 0x1C0026130 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqcc @ 0x1C0006440
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006440
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006440: mov     [rsp+arg_0], rbx
 * 00000001C0006445: mov     [rsp+arg_8], rbp
 * 00000001C000644A: mov     [rsp+arg_10], rsi
 * 00000001C000644F: mov     [rsp+arg_18], rdi
 * 00000001C0006454: push    r15
 * 00000001C0006456: sub     rsp, 90h
 * 00000001C000645D: mov     ebx, r8d
 * 00000001C0006460: mov     r15, rcx
 * 00000001C0006463: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000646A: movzx   ebp, r9w
 * 00000001C000646E: mov     edi, r8d
 * 00000001C0006471: movzx   esi, dl
 * 00000001C0006474: shr     rdi, 10h
 * 00000001C0006478: lea     r11d, [rbx-1]
 * 00000001C000647C: mov     r8d, r11d
 * 00000001C000647F: and     r11d, 1Fh
 * 00000001C0006483: shr     r8, 5
 * 00000001C0006487: and     r8d, 7FFh
 * 00000001C000648E: lea     rax, [rdi+rdi*4]
 * 00000001C0006492: lea     r10, [r8+rax*4]
 * 00000001C0006496: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000649B: bt      eax, r11d
 * 00000001C000649F: jb      loc_1C000C546
 * 00000001C00064A5: mov     r9, [rsp+98h+arg_20]
 * 00000001C00064AD: lea     rax, [rsp+98h+arg_50]
 * 00000001C00064B5: mov     [rsp+98h+var_10], 0
 * 00000001C00064C1: mov     r8d, ebx
 * 00000001C00064C4: mov     [rsp+98h+var_18], 1
 * 00000001C00064D0: mov     rcx, r15
 * 00000001C00064D3: mov     [rsp+98h+var_20], rax
 * 00000001C00064D8: lea     rax, [rsp+98h+arg_48]
 * 00000001C00064E0: mov     [rsp+98h+var_28], 1
 * 00000001C00064E9: mov     [rsp+98h+var_30], rax
 * 00000001C00064EE: lea     rax, [rsp+98h+arg_40]
 * 00000001C00064F6: mov     [rsp+98h+var_38], 8
 * 00000001C00064FF: mov     [rsp+98h+var_40], rax
 * 00000001C0006504: lea     rax, [rsp+98h+arg_38]
 * 00000001C000650C: mov     [rsp+98h+var_48], 8
 * 00000001C0006515: mov     [rsp+98h+var_50], rax
 * 00000001C000651A: lea     rax, [rsp+98h+arg_30]
 * 00000001C0006522: mov     [rsp+98h+var_58], 4
 * 00000001C000652B: mov     [rsp+98h+var_60], rax
 * 00000001C0006530: lea     rax, [rsp+98h+arg_28]
 * 00000001C0006538: mov     [rsp+98h+var_68], 8
 * 00000001C0006541: mov     [rsp+98h+var_70], rax
 * 00000001C0006546: movzx   edx, sil
 * 00000001C000654A: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C000654F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006555: lea     r11, [rsp+98h+var_8]
 * 00000001C000655D: mov     rbx, [r11+10h]
 * 00000001C0006561: mov     rbp, [r11+18h]
 * 00000001C0006565: mov     rsi, [r11+20h]
 * 00000001C0006569: mov     rdi, [r11+28h]
 * 00000001C000656D: mov     rsp, r11
 * 00000001C0006570: pop     r15
 * 00000001C0006572: retn
 * 00000001C000C546: lea     rax, [rdi+rdi*4]
 * 00000001C000C54A: shl     rax, 4
 * 00000001C000C54E: add     rcx, rax
 * 00000001C000C551: cmp     [rcx+29h], sil
 * 00000001C000C555: jb      loc_1C00064A5
 * 00000001C000C55B: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000C562: lea     rdx, [rsp+98h+arg_50]
 * 00000001C000C56A: mov     r8, [rsp+98h+arg_20]
 * 00000001C000C572: mov     rcx, [rcx+18h]
 * 00000001C000C576: mov     [rsp+98h+var_18], 0
 * 00000001C000C582: mov     [rsp+98h+var_20], 1
 * 00000001C000C58B: mov     [rsp+98h+var_28], rdx
 * 00000001C000C590: lea     rdx, [rsp+98h+arg_48]
 * 00000001C000C598: mov     [rsp+98h+var_30], 1
 * 00000001C000C5A1: mov     [rsp+98h+var_38], rdx
 * 00000001C000C5A6: lea     rdx, [rsp+98h+arg_40]
 * 00000001C000C5AE: mov     [rsp+98h+var_40], 8
 * 00000001C000C5B7: mov     [rsp+98h+var_48], rdx
 * 00000001C000C5BC: lea     rdx, [rsp+98h+arg_38]
 * 00000001C000C5C4: mov     [rsp+98h+var_50], 8
 * 00000001C000C5CD: mov     [rsp+98h+var_58], rdx
 * 00000001C000C5D2: lea     rdx, [rsp+98h+arg_30]
 * 00000001C000C5DA: mov     [rsp+98h+var_60], 4
 * 00000001C000C5E3: mov     [rsp+98h+var_68], rdx
 * 00000001C000C5E8: lea     rdx, [rsp+98h+arg_28]
 * 00000001C000C5F0: mov     [rsp+98h+var_70], 8
 * 00000001C000C5F9: mov     [rsp+98h+var_78], rdx
 * 00000001C000C5FE: mov     edx, 2Bh ; '+'
 * 00000001C000C603: movzx   r9d, bp
 * 00000001C000C607: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000C60D: nop
 * 00000001C000C60E: jmp     loc_1C00064A5
 */
