/*
 * XREFs of sub_180424D58 @ 0x180424D58
 * Callers:
 *     sub_1804230F4 @ 0x1804230F4 (sub_1804230F4.c)
 *     sub_18042B5FC @ 0x18042B5FC (sub_18042B5FC.c)
 * Callees:
 *     sub_18042006C @ 0x18042006C (sub_18042006C.c)
 *     sub_180424E10 @ 0x180424E10 (sub_180424E10.c)
 */

/*
 * Hex-Rays decompilation failed for sub_180424D58 @ 0x180424D58
 * Reason: Hex-Rays returned no pseudocode for 0x180424D58
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180424D58: mov     [rsp+arg_0], rbx
 * 0000000180424D5D: mov     [rsp+arg_8], rsi
 * 0000000180424D62: push    rdi
 * 0000000180424D63: sub     rsp, 20h
 * 0000000180424D67: mov     rdi, r8
 * 0000000180424D6A: mov     esi, edx
 * 0000000180424D6C: mov     rbx, rcx
 * 0000000180424D6F: test    r9, r9
 * 0000000180424D72: jz      short loc_180424D84
 * 0000000180424D74: lea     rdx, [rcx+60h]
 * 0000000180424D78: mov     rcx, r9
 * 0000000180424D7B: call    sub_18042006C
 * 0000000180424D80: test    eax, eax
 * 0000000180424D82: js      short loc_180424DF7
 * 0000000180424D84: mov     rcx, [rsp+28h+arg_20]
 * 0000000180424D89: test    rcx, rcx
 * 0000000180424D8C: jz      short loc_180424D9B
 * 0000000180424D8E: lea     rdx, [rbx+68h]
 * 0000000180424D92: call    sub_18042006C
 * 0000000180424D97: test    eax, eax
 * 0000000180424D99: js      short loc_180424DF7
 * 0000000180424D9B: mov     rcx, [rsp+28h+arg_28]
 * 0000000180424DA0: test    rcx, rcx
 * 0000000180424DA3: jz      short loc_180424DB2
 * 0000000180424DA5: lea     rdx, [rbx+70h]
 * 0000000180424DA9: call    sub_18042006C
 * 0000000180424DAE: test    eax, eax
 * 0000000180424DB0: js      short loc_180424DF7
 * 0000000180424DB2: mov     rcx, [rsp+28h+arg_30]
 * 0000000180424DB7: test    rcx, rcx
 * 0000000180424DBA: jz      short loc_180424DC9
 * 0000000180424DBC: lea     rdx, [rbx+78h]
 * 0000000180424DC0: call    sub_18042006C
 * 0000000180424DC5: test    eax, eax
 * 0000000180424DC7: js      short loc_180424DF7
 * 0000000180424DC9: mov     rcx, [rsp+28h+arg_38]
 * 0000000180424DCE: test    rcx, rcx
 * 0000000180424DD1: jz      short loc_180424DE3
 * 0000000180424DD3: lea     rdx, [rbx+80h]
 * 0000000180424DDA: call    sub_18042006C
 * 0000000180424DDF: test    eax, eax
 * 0000000180424DE1: js      short loc_180424DF7
 * 0000000180424DE3: lea     rcx, [rbx+28h]
 * 0000000180424DE7: mov     r9, rdi
 * 0000000180424DEA: mov     r8d, esi
 * 0000000180424DED: mov     edx, 2
 * 0000000180424DF2: call    sub_180424E10
 * 0000000180424DF7: mov     rbx, [rsp+28h+arg_0]
 * 0000000180424DFC: mov     rsi, [rsp+28h+arg_8]
 * 0000000180424E01: add     rsp, 20h
 * 0000000180424E05: pop     rdi
 * 0000000180424E06: retn
 */
