/*
 * XREFs of sub_180424CDC @ 0x180424CDC
 * Callers:
 *     sub_18042938C @ 0x18042938C (sub_18042938C.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_18042006C @ 0x18042006C (sub_18042006C.c)
 *     sub_180424E10 @ 0x180424E10 (sub_180424E10.c)
 */

/*
 * Hex-Rays decompilation failed for sub_180424CDC @ 0x180424CDC
 * Reason: Hex-Rays returned no pseudocode for 0x180424CDC
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180424CDC: mov     [rsp+arg_0], rbx
 * 0000000180424CE1: mov     [rsp+arg_8], rsi
 * 0000000180424CE6: push    rdi
 * 0000000180424CE7: sub     rsp, 20h
 * 0000000180424CEB: mov     rdi, r8
 * 0000000180424CEE: mov     esi, edx
 * 0000000180424CF0: mov     rbx, rcx
 * 0000000180424CF3: test    r9, r9
 * 0000000180424CF6: jz      short loc_180424D08
 * 0000000180424CF8: lea     rdx, [rcx+60h]
 * 0000000180424CFC: mov     rcx, r9
 * 0000000180424CFF: call    sub_18042006C
 * 0000000180424D04: test    eax, eax
 * 0000000180424D06: js      short loc_180424D41
 * 0000000180424D08: mov     rcx, [rsp+28h+arg_20]
 * 0000000180424D0D: test    rcx, rcx
 * 0000000180424D10: jz      short loc_180424D1F
 * 0000000180424D12: lea     rdx, [rbx+68h]
 * 0000000180424D16: call    sub_18042006C
 * 0000000180424D1B: test    eax, eax
 * 0000000180424D1D: js      short loc_180424D41
 * 0000000180424D1F: mov     rdx, [rsp+28h+arg_28]
 * 0000000180424D24: lea     rcx, [rbx+70h]
 * 0000000180424D28: call    sub_180008134
 * 0000000180424D2D: lea     rcx, [rbx+28h]
 * 0000000180424D31: mov     r9, rdi
 * 0000000180424D34: mov     r8d, esi
 * 0000000180424D37: mov     edx, 3
 * 0000000180424D3C: call    sub_180424E10
 * 0000000180424D41: mov     rbx, [rsp+28h+arg_0]
 * 0000000180424D46: mov     rsi, [rsp+28h+arg_8]
 * 0000000180424D4B: add     rsp, 20h
 * 0000000180424D4F: pop     rdi
 * 0000000180424D50: retn
 */
