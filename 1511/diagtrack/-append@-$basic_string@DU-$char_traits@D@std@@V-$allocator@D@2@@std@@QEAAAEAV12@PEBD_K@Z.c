/*
 * XREFs of ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18003EE34
 * Callers:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x180017FB4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 *     ?AddEvent@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerPersistence@@@Z @ 0x18003ED94 (-AddEvent@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@DU-$char_traits@D@s.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18003EF70 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18003F044 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Inside@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_NPEBD@Z @ 0x18003F0A8 (-_Inside@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_NPEBD@Z.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 */

/*
 * Hex-Rays decompilation failed for ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18003EE34
 * Reason: Hex-Rays returned no pseudocode for 0x18003EE34
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018003EE34: mov     [rsp+arg_0], rbx
 * 000000018003EE39: mov     [rsp+arg_8], rbp
 * 000000018003EE3E: mov     [rsp+arg_10], rsi
 * 000000018003EE43: push    rdi
 * 000000018003EE44: sub     rsp, 20h
 * 000000018003EE48: mov     rdi, r8
 * 000000018003EE4B: mov     rbp, rdx
 * 000000018003EE4E: mov     rbx, rcx
 * 000000018003EE51: call    ?_Inside@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_NPEBD@Z; std::string::_Inside(char const *)
 * 000000018003EE56: test    al, al
 * 000000018003EE58: jnz     loc_1800A9798
 * 000000018003EE5E: mov     rcx, [rbx+10h]
 * 000000018003EE62: or      rax, 0FFFFFFFFFFFFFFFFh
 * 000000018003EE66: sub     rax, rcx
 * 000000018003EE69: cmp     rax, rdi
 * 000000018003EE6C: jbe     loc_1800A97C1
 * 000000018003EE72: test    rdi, rdi
 * 000000018003EE75: jz      short loc_18003EEBD
 * 000000018003EE77: lea     rsi, [rcx+rdi]
 * 000000018003EE7B: xor     r8d, r8d
 * 000000018003EE7E: mov     rdx, rsi
 * 000000018003EE81: mov     rcx, rbx
 * 000000018003EE84: call    ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z; std::string::_Grow(unsigned __int64,bool)
 * 000000018003EE89: test    al, al
 * 000000018003EE8B: jz      short loc_18003EEBD
 * 000000018003EE8D: cmp     qword ptr [rbx+18h], 10h
 * 000000018003EE92: jb      short loc_18003EEDA
 * 000000018003EE94: mov     rcx, [rbx]
 * 000000018003EE97: test    rdi, rdi
 * 000000018003EE9A: jz      short loc_18003EEAB
 * 000000018003EE9C: add     rcx, [rbx+10h]; void *
 * 000000018003EEA0: mov     r8, rdi; Size
 * 000000018003EEA3: mov     rdx, rbp; Src
 * 000000018003EEA6: call    memcpy_0
 * 000000018003EEAB: cmp     qword ptr [rbx+18h], 10h
 * 000000018003EEB0: mov     [rbx+10h], rsi
 * 000000018003EEB4: jb      short loc_18003EED5
 * 000000018003EEB6: mov     rax, [rbx]
 * 000000018003EEB9: mov     byte ptr [rax+rsi], 0
 * 000000018003EEBD: mov     rax, rbx
 * 000000018003EEC0: mov     rbx, [rsp+28h+arg_0]
 * 000000018003EEC5: mov     rbp, [rsp+28h+arg_8]
 * 000000018003EECA: mov     rsi, [rsp+28h+arg_10]
 * 000000018003EECF: add     rsp, 20h
 * 000000018003EED3: pop     rdi
 * 000000018003EED4: retn
 * 000000018003EED5: mov     rax, rbx
 * 000000018003EED8: jmp     short loc_18003EEB9
 * 000000018003EEDA: mov     rcx, rbx
 * 000000018003EEDD: jmp     short loc_18003EE97
 * 00000001800A9798: cmp     qword ptr [rbx+18h], 10h
 * 00000001800A979D: jb      short loc_1800A97A4
 * 00000001800A979F: mov     rax, [rbx]
 * 00000001800A97A2: jmp     short loc_1800A97A7
 * 00000001800A97A4: mov     rax, rbx
 * 00000001800A97A7: sub     rbp, rax
 * 00000001800A97AA: mov     r9, rdi
 * 00000001800A97AD: mov     r8, rbp
 * 00000001800A97B0: mov     rdx, rbx
 * 00000001800A97B3: mov     rcx, rbx
 * 00000001800A97B6: call    ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z; std::string::append(std::string const &,unsigned __int64,unsigned __int64)
 * 00000001800A97BB: nop
 * 00000001800A97BC: jmp     loc_18003EEC0
 * 00000001800A97C1: lea     rcx, aStringTooLong; "string too long"
 * 00000001800A97C8: call    ?JsonThrowLengthError@@YAXPEBD@Z; JsonThrowLengthError(char const *)
 */
