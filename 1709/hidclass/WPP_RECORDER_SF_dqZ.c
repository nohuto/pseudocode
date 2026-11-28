/*
 * XREFs of WPP_RECORDER_SF_dqZ @ 0x1C0008730
 * Callers:
 *     HidRegisterMinidriver @ 0x1C002A430 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_dqZ @ 0x1C0008730
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008730
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008730: mov     [rsp+arg_0], rbx
 * 00000001C0008735: mov     [rsp+arg_8], rbp
 * 00000001C000873A: mov     [rsp+arg_10], rsi
 * 00000001C000873F: push    rdi
 * 00000001C0008740: push    r12
 * 00000001C0008742: push    r13
 * 00000001C0008744: sub     rsp, 70h
 * 00000001C0008748: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000874F: lea     rdi, aNull; "NULL"
 * 00000001C0008756: mov     rsi, cs:WPP_MAIN_CB.Dpc.SystemArgument1
 * 00000001C000875D: lea     r12, asc_1C001CF8C; "\b"
 * 00000001C0008764: mov     rbx, [rsp+88h+arg_38]
 * 00000001C000876C: mov     ebp, 8
 * 00000001C0008771: mov     eax, [r10+2Ch]
 * 00000001C0008775: lea     r13d, [rbp+6]
 * 00000001C0008779: test    al, 1
 * 00000001C000877B: jnz     loc_1C000E7E6
 * 00000001C0008781: test    rbx, rbx
 * 00000001C0008784: jz      loc_1C000E884
 * 00000001C000878A: movzx   eax, word ptr [rbx]
 * 00000001C000878D: test    rbx, rbx
 * 00000001C0008790: jz      short loc_1C0008796
 * 00000001C0008792: mov     rdi, [rbx+8]
 * 00000001C0008796: cmovz   rbx, r12
 * 00000001C000879A: lea     r9, WPP_099ab6ad89fa3498830c2ca4c846bf24_Traceguids
 * 00000001C00087A1: and     [rsp+88h+var_20], 0
 * 00000001C00087A7: mov     edx, 4
 * 00000001C00087AC: mov     [rsp+88h+var_28], rax
 * 00000001C00087B1: mov     rcx, rsi
 * 00000001C00087B4: mov     [rsp+88h+var_30], rdi
 * 00000001C00087B9: lea     rax, [rsp+88h+arg_30]
 * 00000001C00087C1: mov     [rsp+88h+var_38], 2
 * 00000001C00087CA: mov     [rsp+88h+var_40], rbx
 * 00000001C00087CF: lea     r8d, [rdx-3]
 * 00000001C00087D3: mov     [rsp+88h+var_48], rbp
 * 00000001C00087D8: mov     [rsp+88h+var_50], rax
 * 00000001C00087DD: lea     rax, [rsp+88h+arg_28]
 * 00000001C00087E5: mov     [rsp+88h+var_58], 4
 * 00000001C00087EE: mov     [rsp+88h+var_60], rax
 * 00000001C00087F3: mov     word ptr [rsp+88h+var_68], r13w
 * 00000001C00087F9: call    cs:__imp_WppAutoLogTrace
 * 00000001C00087FF: lea     r11, [rsp+88h+var_18]
 * 00000001C0008804: mov     rbx, [r11+20h]
 * 00000001C0008808: mov     rbp, [r11+28h]
 * 00000001C000880C: mov     rsi, [r11+30h]
 * 00000001C0008810: mov     rsp, r11
 * 00000001C0008813: pop     r13
 * 00000001C0008815: pop     r12
 * 00000001C0008817: pop     rdi
 * 00000001C0008818: retn
 * 00000001C000E7E6: cmp     byte ptr [r10+29h], 4
 * 00000001C000E7EB: jb      loc_1C0008781
 * 00000001C000E7F1: test    rbx, rbx
 * 00000001C000E7F4: jz      short loc_1C000E7FB
 * 00000001C000E7F6: movzx   eax, word ptr [rbx]
 * 00000001C000E7F9: jmp     short loc_1C000E7FD
 * 00000001C000E7FB: mov     eax, ebp
 * 00000001C000E7FD: test    rbx, rbx
 * 00000001C000E800: jz      short loc_1C000E808
 * 00000001C000E802: mov     r8, [rbx+8]
 * 00000001C000E806: jmp     short loc_1C000E80B
 * 00000001C000E808: mov     r8, rdi
 * 00000001C000E80B: mov     ecx, eax
 * 00000001C000E80D: test    rbx, rbx
 * 00000001C000E810: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000E817: mov     rdx, rbx
 * 00000001C000E81A: cmovz   rdx, r12
 * 00000001C000E81E: movzx   r9d, r13w
 * 00000001C000E822: and     [rsp+88h+var_28], 0
 * 00000001C000E828: mov     [rsp+88h+var_30], rcx
 * 00000001C000E82D: lea     rcx, [rsp+88h+arg_30]
 * 00000001C000E835: mov     [rsp+88h+var_38], r8
 * 00000001C000E83A: lea     r8, WPP_099ab6ad89fa3498830c2ca4c846bf24_Traceguids
 * 00000001C000E841: mov     [rsp+88h+var_40], 2
 * 00000001C000E84A: mov     [rsp+88h+var_48], rdx
 * 00000001C000E84F: mov     edx, 2Bh ; '+'
 * 00000001C000E854: mov     [rsp+88h+var_50], rbp
 * 00000001C000E859: mov     [rsp+88h+var_58], rcx
 * 00000001C000E85E: lea     rcx, [rsp+88h+arg_28]
 * 00000001C000E866: mov     [rsp+88h+var_60], 4
 * 00000001C000E86F: mov     [rsp+88h+var_68], rcx
 * 00000001C000E874: mov     rcx, [r10+18h]
 * 00000001C000E878: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000E87E: nop
 * 00000001C000E87F: jmp     loc_1C0008781
 * 00000001C000E884: mov     eax, ebp
 * 00000001C000E886: jmp     loc_1C000878D
 */
