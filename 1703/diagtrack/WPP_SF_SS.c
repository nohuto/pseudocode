/*
 * XREFs of WPP_SF_SS @ 0x180163C80
 * Callers:
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x18007EE50 (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SS @ 0x180163C80
 * Reason: Hex-Rays returned no pseudocode for 0x180163C80
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180163C80: mov     [rsp+arg_0], rbx
 * 0000000180163C85: push    rsi
 * 0000000180163C86: sub     rsp, 50h
 * 0000000180163C8A: mov     r10, [rsp+58h+arg_20]
 * 0000000180163C92: mov     r11, rcx
 * 0000000180163C95: or      rcx, 0FFFFFFFFFFFFFFFFh
 * 0000000180163C99: xor     ebx, ebx
 * 0000000180163C9B: test    r10, r10
 * 0000000180163C9E: jz      short loc_180163CB2
 * 0000000180163CA0: mov     rax, rcx
 * 0000000180163CA3: inc     rax
 * 0000000180163CA6: cmp     [r10+rax*2], bx
 * 0000000180163CAB: jnz     short loc_180163CA3
 * 0000000180163CAD: inc     rax
 * 0000000180163CB0: jmp     short loc_180163CB7
 * 0000000180163CB2: mov     eax, 5
 * 0000000180163CB7: test    r10, r10
 * 0000000180163CBA: lea     rsi, aNull_1; "NULL"
 * 0000000180163CC1: cmovz   r10, rsi
 * 0000000180163CC5: test    r9, r9
 * 0000000180163CC8: jz      short loc_180163CD9
 * 0000000180163CCA: inc     rcx
 * 0000000180163CCD: cmp     [r9+rcx*2], bx
 * 0000000180163CD2: jnz     short loc_180163CCA
 * 0000000180163CD4: inc     rcx
 * 0000000180163CD7: jmp     short loc_180163CDE
 * 0000000180163CD9: mov     ecx, 5
 * 0000000180163CDE: add     rcx, rcx
 * 0000000180163CE1: mov     [rsp+58h+var_18], rbx
 * 0000000180163CE6: add     rax, rax
 * 0000000180163CE9: mov     [rsp+58h+var_20], rax
 * 0000000180163CEE: test    r9, r9
 * 0000000180163CF1: mov     [rsp+58h+var_28], r10
 * 0000000180163CF6: cmovz   r9, rsi
 * 0000000180163CFA: mov     [rsp+58h+var_30], rcx
 * 0000000180163CFF: mov     [rsp+58h+var_38], r9
 * 0000000180163D04: mov     rcx, r11
 * 0000000180163D07: movzx   r9d, dx
 * 0000000180163D0B: mov     edx, 2Bh ; '+'
 * 0000000180163D10: call    cs:__imp_EtwTraceMessage
 * 0000000180163D16: mov     rbx, [rsp+58h+arg_0]
 * 0000000180163D1B: add     rsp, 50h
 * 0000000180163D1F: pop     rsi
 * 0000000180163D20: retn
 */
