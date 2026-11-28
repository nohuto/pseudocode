/*
 * XREFs of WPP_RECORDER_SF_qqLS @ 0x1C0004AF0
 * Callers:
 *     HidpWppDumpFdo @ 0x1C0005214 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLS @ 0x1C0004AF0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004AF0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004AF0: mov     [rsp+arg_0], rbx
 * 00000001C0004AF5: mov     [rsp+arg_8], rbp
 * 00000001C0004AFA: mov     [rsp+arg_10], rsi
 * 00000001C0004AFF: push    rdi
 * 00000001C0004B00: push    r12
 * 00000001C0004B02: push    r13
 * 00000001C0004B04: sub     rsp, 70h
 * 00000001C0004B08: mov     rdi, [rsp+88h+arg_40]
 * 00000001C0004B10: lea     r13, aNull; "NULL"
 * 00000001C0004B17: xor     ebp, ebp
 * 00000001C0004B19: mov     rsi, rcx
 * 00000001C0004B1C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004B23: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0004B27: lea     r8d, [rbp+4Bh]
 * 00000001C0004B2B: mov     eax, [rcx+2Ch]
 * 00000001C0004B2E: lea     r12d, [rbp+8]
 * 00000001C0004B32: test    al, 2
 * 00000001C0004B34: jnz     loc_1C00099A6
 * 00000001C0004B3A: test    rdi, rdi
 * 00000001C0004B3D: jz      loc_1C0009A4D
 * 00000001C0004B43: inc     rbx
 * 00000001C0004B46: cmp     [rdi+rbx*2], bp
 * 00000001C0004B4A: jnz     short loc_1C0004B43
 * 00000001C0004B4C: inc     rbx
 * 00000001C0004B4F: mov     [rsp+88h+var_20], rbp
 * 00000001C0004B54: lea     rax, [rbx+rbx]
 * 00000001C0004B58: mov     [rsp+88h+var_28], rax
 * 00000001C0004B5D: lea     r9, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C0004B64: test    rdi, rdi
 * 00000001C0004B67: lea     rax, [rsp+88h+arg_38]
 * 00000001C0004B6F: mov     edx, 4
 * 00000001C0004B74: mov     rcx, rsi
 * 00000001C0004B77: cmovz   rdi, r13
 * 00000001C0004B7B: mov     [rsp+88h+var_30], rdi
 * 00000001C0004B80: mov     [rsp+88h+var_38], 4
 * 00000001C0004B89: mov     [rsp+88h+var_40], rax
 * 00000001C0004B8E: lea     rax, [rsp+88h+arg_30]
 * 00000001C0004B96: mov     [rsp+88h+var_48], r12
 * 00000001C0004B9B: mov     [rsp+88h+var_50], rax
 * 00000001C0004BA0: lea     rax, [rsp+88h+arg_28]
 * 00000001C0004BA8: mov     [rsp+88h+var_58], r12
 * 00000001C0004BAD: mov     [rsp+88h+var_60], rax
 * 00000001C0004BB2: mov     word ptr [rsp+88h+var_68], r8w
 * 00000001C0004BB8: lea     r8d, [rdx-2]
 * 00000001C0004BBC: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004BC2: lea     r11, [rsp+88h+var_18]
 * 00000001C0004BC7: mov     rbx, [r11+20h]
 * 00000001C0004BCB: mov     rbp, [r11+28h]
 * 00000001C0004BCF: mov     rsi, [r11+30h]
 * 00000001C0004BD3: mov     rsp, r11
 * 00000001C0004BD6: pop     r13
 * 00000001C0004BD8: pop     r12
 * 00000001C0004BDA: pop     rdi
 * 00000001C0004BDB: retn
 * 00000001C00099A6: cmp     byte ptr [rcx+29h], 4
 * 00000001C00099AA: jb      loc_1C0004B3A
 * 00000001C00099B0: test    rdi, rdi
 * 00000001C00099B3: jz      short loc_1C00099C6
 * 00000001C00099B5: mov     rax, rbx
 * 00000001C00099B8: inc     rax
 * 00000001C00099BB: cmp     [rdi+rax*2], bp
 * 00000001C00099BF: jnz     short loc_1C00099B8
 * 00000001C00099C1: inc     rax
 * 00000001C00099C4: jmp     short loc_1C00099CB
 * 00000001C00099C6: mov     eax, 5
 * 00000001C00099CB: mov     rcx, [rcx+18h]
 * 00000001C00099CF: add     rax, rax
 * 00000001C00099D2: mov     [rsp+88h+var_28], rbp
 * 00000001C00099D7: test    rdi, rdi
 * 00000001C00099DA: mov     [rsp+88h+var_30], rax
 * 00000001C00099DF: mov     rdx, rdi
 * 00000001C00099E2: cmovz   rdx, r13
 * 00000001C00099E6: movzx   r9d, r8w
 * 00000001C00099EA: mov     [rsp+88h+var_38], rdx
 * 00000001C00099EF: lea     rax, [rsp+88h+arg_38]
 * 00000001C00099F7: mov     [rsp+88h+var_40], 4
 * 00000001C0009A00: lea     r8, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C0009A07: mov     [rsp+88h+var_48], rax
 * 00000001C0009A0C: mov     edx, 2Bh ; '+'
 * 00000001C0009A11: mov     [rsp+88h+var_50], r12
 * 00000001C0009A16: lea     rax, [rsp+88h+arg_30]
 * 00000001C0009A1E: mov     [rsp+88h+var_58], rax
 * 00000001C0009A23: lea     rax, [rsp+88h+arg_28]
 * 00000001C0009A2B: mov     [rsp+88h+var_60], r12
 * 00000001C0009A30: mov     [rsp+88h+var_68], rax
 * 00000001C0009A35: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0009A3C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0009A42: mov     r8d, 4Bh ; 'K'
 * 00000001C0009A48: jmp     loc_1C0004B3A
 * 00000001C0009A4D: mov     ebx, 5
 * 00000001C0009A52: jmp     loc_1C0004B4F
 */
