/*
 * XREFs of WPP_RECORDER_SF_qqcc @ 0x1C0004690
 * Callers:
 *     HidpFdoPower @ 0x1C0003CE0 (HidpFdoPower.c)
 *     HidpFdoPnp @ 0x1C0025D20 (HidpFdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqcc @ 0x1C0004690
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004690
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004690: mov     rax, rsp
 * 00000001C0004693: mov     [rax+8], rbx
 * 00000001C0004697: mov     [rax+10h], rbp
 * 00000001C000469B: mov     [rax+18h], rsi
 * 00000001C000469F: mov     [rax+20h], rdi
 * 00000001C00046A3: push    r12
 * 00000001C00046A5: push    r14
 * 00000001C00046A7: push    r15
 * 00000001C00046A9: sub     rsp, 70h
 * 00000001C00046AD: mov     r14d, r8d
 * 00000001C00046B0: mov     sil, dl
 * 00000001C00046B3: mov     edi, r8d
 * 00000001C00046B6: movzx   ebp, r9w
 * 00000001C00046BA: shr     rdi, 10h
 * 00000001C00046BE: mov     r15, rcx
 * 00000001C00046C1: lea     ebx, [r14-1]
 * 00000001C00046C5: mov     r10d, ebx
 * 00000001C00046C8: and     ebx, 1Fh
 * 00000001C00046CB: shr     r10, 5
 * 00000001C00046CF: lea     rax, [rdi+rdi*4]
 * 00000001C00046D3: and     r10d, 7FFh
 * 00000001C00046DA: mov     edx, ebx
 * 00000001C00046DC: mov     ebx, 1
 * 00000001C00046E1: lea     r11, [r10+rax*4]
 * 00000001C00046E5: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00046EC: lea     r12d, [rbx+7]
 * 00000001C00046F0: mov     eax, [r10+r11*4+2Ch]
 * 00000001C00046F5: bt      eax, edx
 * 00000001C00046F8: jb      loc_1C00096A8
 * 00000001C00046FE: and     [rsp+88h+var_20], 0
 * 00000001C0004704: lea     rax, [rsp+88h+arg_40]
 * 00000001C000470C: mov     r9, [rsp+88h+arg_20]
 * 00000001C0004714: mov     r8d, r14d
 * 00000001C0004717: mov     [rsp+88h+var_28], rbx
 * 00000001C000471C: mov     rcx, r15
 * 00000001C000471F: mov     [rsp+88h+var_30], rax
 * 00000001C0004724: lea     rax, [rsp+88h+arg_38]
 * 00000001C000472C: mov     [rsp+88h+var_38], rbx
 * 00000001C0004731: mov     [rsp+88h+var_40], rax
 * 00000001C0004736: lea     rax, [rsp+88h+arg_30]
 * 00000001C000473E: mov     [rsp+88h+var_48], r12
 * 00000001C0004743: mov     [rsp+88h+var_50], rax
 * 00000001C0004748: lea     rax, [rsp+88h+arg_28]
 * 00000001C0004750: mov     [rsp+88h+var_58], r12
 * 00000001C0004755: mov     [rsp+88h+var_60], rax
 * 00000001C000475A: movzx   edx, sil
 * 00000001C000475E: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0004763: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004769: lea     r11, [rsp+88h+var_18]
 * 00000001C000476E: mov     rbx, [r11+20h]
 * 00000001C0004772: mov     rbp, [r11+28h]
 * 00000001C0004776: mov     rsi, [r11+30h]
 * 00000001C000477A: mov     rdi, [r11+38h]
 * 00000001C000477E: mov     rsp, r11
 * 00000001C0004781: pop     r15
 * 00000001C0004783: pop     r14
 * 00000001C0004785: pop     r12
 * 00000001C0004787: retn
 * 00000001C00096A8: lea     rcx, [rdi+rdi*4]
 * 00000001C00096AC: add     rcx, rcx
 * 00000001C00096AF: cmp     [r10+rcx*8+29h], sil
 * 00000001C00096B4: jb      loc_1C00046FE
 * 00000001C00096BA: and     [rsp+88h+var_28], 0
 * 00000001C00096C0: lea     rdx, [rsp+88h+arg_40]
 * 00000001C00096C8: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C00096CF: mov     r8, [rsp+88h+arg_20]
 * 00000001C00096D7: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00096DC: mov     [rsp+88h+var_30], rbx
 * 00000001C00096E1: mov     [rsp+88h+var_38], rdx
 * 00000001C00096E6: lea     rdx, [rsp+88h+arg_38]
 * 00000001C00096EE: mov     [rsp+88h+var_40], rbx
 * 00000001C00096F3: mov     [rsp+88h+var_48], rdx
 * 00000001C00096F8: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0009700: mov     [rsp+88h+var_50], r12
 * 00000001C0009705: mov     [rsp+88h+var_58], rdx
 * 00000001C000970A: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0009712: mov     [rsp+88h+var_60], r12
 * 00000001C0009717: mov     [rsp+88h+var_68], rdx
 * 00000001C000971C: mov     edx, 2Bh ; '+'
 * 00000001C0009721: movzx   r9d, bp
 * 00000001C0009725: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000972B: nop
 * 00000001C000972C: jmp     loc_1C00046FE
 */
