/*
 * XREFs of ?AddEvent@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerPersistence@@@Z @ 0x18003ED94
 * Callers:
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18003FAF4 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18003EE34 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18003EF70 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x18003F0EC (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?AddEvent@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerPersistence@@@Z @ 0x18003ED94
 * Reason: Hex-Rays returned no pseudocode for 0x18003ED94
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018003ED94: mov     [rsp+arg_0], rbx
 * 000000018003ED99: mov     [rsp+arg_8], rsi
 * 000000018003ED9E: mov     [rsp+arg_10], r8b
 * 000000018003EDA3: push    rdi
 * 000000018003EDA4: sub     rsp, 20h
 * 000000018003EDA8: mov     eax, [rcx]
 * 000000018003EDAA: mov     sil, r8b
 * 000000018003EDAD: mov     rdi, rcx
 * 000000018003EDB0: cmp     [rcx+30h], rax
 * 000000018003EDB4: jnb     short loc_18003EE2A
 * 000000018003EDB6: mov     rax, [rcx+8]
 * 000000018003EDBA: cmp     [rcx+20h], rax
 * 000000018003EDBE: jnb     short loc_18003EE2A
 * 000000018003EDC0: or      r9, 0FFFFFFFFFFFFFFFFh
 * 000000018003EDC4: xor     r8d, r8d
 * 000000018003EDC7: add     rcx, 10h
 * 000000018003EDCB: call    ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z; std::string::append(std::string const &,unsigned __int64,unsigned __int64)
 * 000000018003EDD0: lea     rcx, asc_180111238; "\r\n"
 * 000000018003EDD7: call    ?length@?$char_traits@D@std@@SA_KPEBD@Z; std::char_traits<char>::length(char const *)
 * 000000018003EDDC: mov     r8, rax
 * 000000018003EDDF: lea     rdx, asc_180111238; "\r\n"
 * 000000018003EDE6: lea     rcx, [rdi+10h]
 * 000000018003EDEA: call    ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z; std::string::append(char const *,unsigned __int64)
 * 000000018003EDEF: inc     qword ptr [rdi+30h]
 * 000000018003EDF3: lea     rcx, [rdi+79h]
 * 000000018003EDF7: cmp     [rcx], sil
 * 000000018003EDFA: lea     rax, [rsp+28h+arg_10]
 * 000000018003EDFF: cmovge  rax, rcx
 * 000000018003EE03: mov     al, [rax]
 * 000000018003EE05: mov     [rcx], al
 * 000000018003EE07: mov     eax, [rdi]
 * 000000018003EE09: cmp     [rdi+30h], rax
 * 000000018003EE0D: jnb     short loc_18003EE2A
 * 000000018003EE0F: mov     rax, [rdi+8]
 * 000000018003EE13: cmp     [rdi+20h], rax
 * 000000018003EE17: setb    al
 * 000000018003EE1A: mov     rbx, [rsp+28h+arg_0]
 * 000000018003EE1F: mov     rsi, [rsp+28h+arg_8]
 * 000000018003EE24: add     rsp, 20h
 * 000000018003EE28: pop     rdi
 * 000000018003EE29: retn
 * 000000018003EE2A: xor     al, al
 * 000000018003EE2C: jmp     short loc_18003EE1A
 */
