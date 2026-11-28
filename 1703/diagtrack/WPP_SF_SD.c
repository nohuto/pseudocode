/*
 * XREFs of WPP_SF_SD @ 0x180163C08
 * Callers:
 *     ?UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z @ 0x18001DA2C (-UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SD @ 0x180163C08
 * Reason: Hex-Rays returned no pseudocode for 0x180163C08
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180163C08: sub     rsp, 58h
 * 0000000180163C0C: xor     r10d, r10d
 * 0000000180163C0F: test    r9, r9
 * 0000000180163C12: jz      short loc_180163C27
 * 0000000180163C14: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000180163C18: inc     rax
 * 0000000180163C1B: cmp     [r9+rax*2], r10w
 * 0000000180163C20: jnz     short loc_180163C18
 * 0000000180163C22: inc     rax
 * 0000000180163C25: jmp     short loc_180163C2C
 * 0000000180163C27: mov     eax, 5
 * 0000000180163C2C: mov     [rsp+58h+var_18], r10
 * 0000000180163C31: lea     r8, aNull_1; "NULL"
 * 0000000180163C38: add     rax, rax
 * 0000000180163C3B: mov     [rsp+58h+var_20], 4
 * 0000000180163C44: test    r9, r9
 * 0000000180163C47: cmovz   r9, r8
 * 0000000180163C4B: lea     r8, [rsp+58h+arg_20]
 * 0000000180163C53: mov     [rsp+58h+var_28], r8
 * 0000000180163C58: lea     r8, WPP_1be5c1090e5030457e857519c416814d_Traceguids
 * 0000000180163C5F: mov     [rsp+58h+var_30], rax
 * 0000000180163C64: mov     [rsp+58h+var_38], r9
 * 0000000180163C69: movzx   r9d, dx
 * 0000000180163C6D: mov     edx, 2Bh ; '+'
 * 0000000180163C72: call    cs:__imp_EtwTraceMessage
 * 0000000180163C78: add     rsp, 58h
 * 0000000180163C7C: retn
 */
