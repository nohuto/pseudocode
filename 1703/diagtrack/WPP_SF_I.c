/*
 * XREFs of WPP_SF_I @ 0x180166AB4
 * Callers:
 *     ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x18001DCB0 (-vSprintf@CString@@QEAAJPEBGPEAD@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_I @ 0x180166AB4
 * Reason: Hex-Rays returned no pseudocode for 0x180166AB4
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180166AB4: mov     r11, rsp
 * 0000000180166AB7: mov     [r11+20h], r9
 * 0000000180166ABB: sub     rsp, 48h
 * 0000000180166ABF: and     qword ptr [r11-18h], 0
 * 0000000180166AC4: lea     rax, [r11+20h]
 * 0000000180166AC8: mov     edx, 28h ; '('
 * 0000000180166ACD: mov     qword ptr [r11-20h], 8
 * 0000000180166AD5: movzx   r9d, dx
 * 0000000180166AD9: lea     r8, WPP_ceef28e44cc238afcd88b4325c31fb80_Traceguids
 * 0000000180166AE0: mov     edx, 2Bh ; '+'
 * 0000000180166AE5: mov     [r11-28h], rax
 * 0000000180166AE9: call    cs:__imp_EtwTraceMessage
 * 0000000180166AEF: add     rsp, 48h
 * 0000000180166AF3: retn
 */
