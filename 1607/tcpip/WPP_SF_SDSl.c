/*
 * XREFs of WPP_SF_SDSl @ 0x1C0156E3C
 * Callers:
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C01F6C00 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SDSl @ 0x1C0156E3C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0156E3C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0156E3C: mov     [rsp+arg_0], rbx
 * 00000001C0156E41: push    rdi
 * 00000001C0156E42: sub     rsp, 70h
 * 00000001C0156E46: mov     rax, [rsp+78h+arg_28]
 * 00000001C0156E4E: movzx   r11d, dx
 * 00000001C0156E52: or      rdx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0156E56: xor     edi, edi
 * 00000001C0156E58: mov     rbx, rcx
 * 00000001C0156E5B: test    rax, rax
 * 00000001C0156E5E: jz      short loc_1C0156E71
 * 00000001C0156E60: mov     rcx, rdx
 * 00000001C0156E63: inc     rcx
 * 00000001C0156E66: cmp     [rax+rcx*2], di
 * 00000001C0156E6A: jnz     short loc_1C0156E63
 * 00000001C0156E6C: inc     rcx
 * 00000001C0156E6F: jmp     short loc_1C0156E76
 * 00000001C0156E71: mov     ecx, 5
 * 00000001C0156E76: test    rax, rax
 * 00000001C0156E79: lea     r10, aNull; "NULL"
 * 00000001C0156E80: mov     r8, r10
 * 00000001C0156E83: cmovnz  r8, rax
 * 00000001C0156E87: test    r9, r9
 * 00000001C0156E8A: jz      short loc_1C0156E9B
 * 00000001C0156E8C: inc     rdx
 * 00000001C0156E8F: cmp     [r9+rdx*2], di
 * 00000001C0156E94: jnz     short loc_1C0156E8C
 * 00000001C0156E96: inc     rdx
 * 00000001C0156E99: jmp     short loc_1C0156EA0
 * 00000001C0156E9B: mov     edx, 5
 * 00000001C0156EA0: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0156EA7: test    r9, r9
 * 00000001C0156EAA: mov     [rsp+78h+var_18], rdi
 * 00000001C0156EAF: mov     edi, 4
 * 00000001C0156EB4: mov     [rsp+78h+var_20], rdi
 * 00000001C0156EB9: cmovnz  r10, r9
 * 00000001C0156EBD: add     rcx, rcx
 * 00000001C0156EC0: lea     r9, [rsp+78h+arg_30]
 * 00000001C0156EC8: mov     [rsp+78h+var_28], r9
 * 00000001C0156ECD: add     rdx, rdx
 * 00000001C0156ED0: mov     [rsp+78h+var_30], rcx
 * 00000001C0156ED5: lea     rcx, [rsp+78h+arg_20]
 * 00000001C0156EDD: mov     [rsp+78h+var_38], r8
 * 00000001C0156EE2: lea     r8, WPP_5af7ce960cc132426eb72d9c4244c4bb_Traceguids
 * 00000001C0156EE9: mov     [rsp+78h+var_40], rdi
 * 00000001C0156EEE: mov     [rsp+78h+var_48], rcx
 * 00000001C0156EF3: mov     rcx, rbx
 * 00000001C0156EF6: mov     [rsp+78h+var_50], rdx
 * 00000001C0156EFB: lea     edx, [rdi+27h]
 * 00000001C0156EFE: movzx   r9d, r11w
 * 00000001C0156F02: mov     [rsp+78h+var_58], r10
 * 00000001C0156F07: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0156F0D: mov     rbx, [rsp+78h+arg_0]
 * 00000001C0156F15: add     rsp, 70h
 * 00000001C0156F19: pop     rdi
 * 00000001C0156F1A: retn
 */
