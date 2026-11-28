/*
 * XREFs of WPP_RECORDER_SF_qqLS @ 0x1C0004CC8
 * Callers:
 *     HidpWppDumpFdo @ 0x1C00054B0 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLS @ 0x1C0004CC8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004CC8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004CC8: mov     [rsp+arg_0], rbx
 * 00000001C0004CCD: mov     [rsp+arg_8], rbp
 * 00000001C0004CD2: mov     [rsp+arg_10], rsi
 * 00000001C0004CD7: push    rdi
 * 00000001C0004CD8: push    r12
 * 00000001C0004CDA: push    r13
 * 00000001C0004CDC: sub     rsp, 70h
 * 00000001C0004CE0: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0004CE7: lea     r13, aNull; "NULL"
 * 00000001C0004CEE: mov     rdi, [rsp+88h+arg_40]
 * 00000001C0004CF6: xor     ebp, ebp
 * 00000001C0004CF8: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0004CFC: mov     rsi, rcx
 * 00000001C0004CFF: mov     eax, [rdx+2Ch]
 * 00000001C0004D02: lea     r8d, [rbp+4Bh]
 * 00000001C0004D06: lea     r12d, [rbp+8]
 * 00000001C0004D0A: test    al, 2
 * 00000001C0004D0C: jnz     loc_1C000996C
 * 00000001C0004D12: test    rdi, rdi
 * 00000001C0004D15: jz      loc_1C0009A1A
 * 00000001C0004D1B: inc     rbx
 * 00000001C0004D1E: cmp     [rdi+rbx*2], bp
 * 00000001C0004D22: jnz     short loc_1C0004D1B
 * 00000001C0004D24: inc     rbx
 * 00000001C0004D27: mov     [rsp+88h+var_20], rbp
 * 00000001C0004D2C: lea     rax, [rbx+rbx]
 * 00000001C0004D30: mov     [rsp+88h+var_28], rax
 * 00000001C0004D35: lea     r9, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C0004D3C: test    rdi, rdi
 * 00000001C0004D3F: lea     rax, [rsp+88h+arg_38]
 * 00000001C0004D47: mov     edx, 4
 * 00000001C0004D4C: mov     rcx, rsi
 * 00000001C0004D4F: cmovz   rdi, r13
 * 00000001C0004D53: mov     [rsp+88h+var_30], rdi
 * 00000001C0004D58: mov     [rsp+88h+var_38], 4
 * 00000001C0004D61: mov     [rsp+88h+var_40], rax
 * 00000001C0004D66: lea     rax, [rsp+88h+arg_30]
 * 00000001C0004D6E: mov     [rsp+88h+var_48], r12
 * 00000001C0004D73: mov     [rsp+88h+var_50], rax
 * 00000001C0004D78: lea     rax, [rsp+88h+arg_28]
 * 00000001C0004D80: mov     [rsp+88h+var_58], r12
 * 00000001C0004D85: mov     [rsp+88h+var_60], rax
 * 00000001C0004D8A: mov     word ptr [rsp+88h+var_68], r8w
 * 00000001C0004D90: lea     r8d, [rdx-2]
 * 00000001C0004D94: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004D9A: lea     r11, [rsp+88h+var_18]
 * 00000001C0004D9F: mov     rbx, [r11+20h]
 * 00000001C0004DA3: mov     rbp, [r11+28h]
 * 00000001C0004DA7: mov     rsi, [r11+30h]
 * 00000001C0004DAB: mov     rsp, r11
 * 00000001C0004DAE: pop     r13
 * 00000001C0004DB0: pop     r12
 * 00000001C0004DB2: pop     rdi
 * 00000001C0004DB3: retn
 * 00000001C000996C: cmp     byte ptr [rdx+29h], 4
 * 00000001C0009970: jb      loc_1C0004D12
 * 00000001C0009976: test    rdi, rdi
 * 00000001C0009979: jz      short loc_1C000998C
 * 00000001C000997B: mov     rcx, rbx
 * 00000001C000997E: inc     rcx
 * 00000001C0009981: cmp     [rdi+rcx*2], bp
 * 00000001C0009985: jnz     short loc_1C000997E
 * 00000001C0009987: inc     rcx
 * 00000001C000998A: jmp     short loc_1C0009991
 * 00000001C000998C: mov     ecx, 5
 * 00000001C0009991: mov     [rsp+88h+var_28], rbp
 * 00000001C0009996: add     rcx, rcx
 * 00000001C0009999: mov     [rsp+88h+var_30], rcx
 * 00000001C000999E: test    rdi, rdi
 * 00000001C00099A1: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00099A8: mov     rax, rdi
 * 00000001C00099AB: cmovz   rax, r13
 * 00000001C00099AF: movzx   r9d, r8w
 * 00000001C00099B3: mov     [rsp+88h+var_38], rax
 * 00000001C00099B8: lea     r8, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C00099BF: mov     [rsp+88h+var_40], 4
 * 00000001C00099C8: lea     rax, [rsp+88h+arg_38]
 * 00000001C00099D0: mov     rcx, [rcx+18h]
 * 00000001C00099D4: mov     edx, 2Bh ; '+'
 * 00000001C00099D9: mov     [rsp+88h+var_48], rax
 * 00000001C00099DE: lea     rax, [rsp+88h+arg_30]
 * 00000001C00099E6: mov     [rsp+88h+var_50], r12
 * 00000001C00099EB: mov     [rsp+88h+var_58], rax
 * 00000001C00099F0: lea     rax, [rsp+88h+arg_28]
 * 00000001C00099F8: mov     [rsp+88h+var_60], r12
 * 00000001C00099FD: mov     [rsp+88h+var_68], rax
 * 00000001C0009A02: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0009A09: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0009A0F: mov     r8d, 4Bh ; 'K'
 * 00000001C0009A15: jmp     loc_1C0004D12
 * 00000001C0009A1A: mov     ebx, 5
 * 00000001C0009A1F: jmp     loc_1C0004D27
 */
