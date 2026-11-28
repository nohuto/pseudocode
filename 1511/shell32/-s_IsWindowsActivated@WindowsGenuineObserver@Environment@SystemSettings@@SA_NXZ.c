/*
 * XREFs of ?s_IsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x18004E644
 * Callers:
 *     ?s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z @ 0x180046E40 (-s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z.c)
 *     ?GetDefaultIsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z @ 0x18056F7C0 (-GetDefaultIsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800640EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180093B00 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180093B38 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800C8558 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     RtlULongLongAdd @ 0x1800E8C80 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800E8CA0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800E8CC0 (StringCchLengthW.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18055E394 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_IsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x18004E644
 * Reason: Hex-Rays returned no pseudocode for 0x18004E644
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018004E644: push    rbp
 * 000000018004E646: push    rbx
 * 000000018004E647: push    rsi
 * 000000018004E648: push    rdi
 * 000000018004E649: push    r12
 * 000000018004E64B: push    r13
 * 000000018004E64D: push    r14
 * 000000018004E64F: push    r15
 * 000000018004E651: lea     rbp, [rsp-928h]
 * 000000018004E659: sub     rsp, 0A28h
 * 000000018004E660: xor     eax, eax
 * 000000018004E662: mov     byte ptr [rbp+960h+arg_0], al
 * 000000018004E668: mov     [rbp+960h+Str], rax
 * 000000018004E66F: mov     [rbp+960h+var_660], rax
 * 000000018004E676: mov     [rbp+960h+arg_10], eax
 * 000000018004E67C: mov     [rbp+960h+arg_18], eax
 * 000000018004E682: mov     [rsp+0A60h+var_A38], rax
 * 000000018004E687: mov     [rbp+960h+var_718], eax
 * 000000018004E68D: lea     esi, [rax+4]
 * 000000018004E690: mov     [rbp+960h+var_6C8], eax
 * 000000018004E696: mov     edx, esi; uBytes
 * 000000018004E698: lea     ecx, [rax+40h]; uFlags
 * 000000018004E69B: call    cs:__imp_LocalAlloc
 * 000000018004E6A1: mov     rdx, rax
 * 000000018004E6A4: lea     rcx, [rsp+0A60h+var_A38]
 * 000000018004E6A9: call    ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z; SP<uchar,SP_HLOCAL<uchar>>::Attach(uchar *)
 * 000000018004E6AE: mov     rax, [rsp+0A60h+var_A38]
 * 000000018004E6B3: lea     r13, unk_180708820
 * 000000018004E6BA: or      [rbp+960h+var_6BC], 0FFFFFFFFh
 * 000000018004E6C1: mov     edi, 0C0000017h
 * 000000018004E6C6: mov     [rbp+960h+var_9A0], rax
 * 000000018004E6CA: mov     ebx, 10000000h
 * 000000018004E6CF: mov     r12d, 8007007Ah
 * 000000018004E6D5: test    rax, rax
 * 000000018004E6D8: jz      loc_1801A6862
 * 000000018004E6DE: xor     eax, eax
 * 000000018004E6E0: mov     [rbp+960h+Src], r13
 * 000000018004E6E7: mov     r15d, eax
 * 000000018004E6EA: mov     [rbp+960h+var_1C8], eax
 * 000000018004E6F0: mov     r14d, eax
 * 000000018004E6F3: mov     [rbp+960h+var_1C4], rax
 * 000000018004E6FA: mov     [rbp+960h+var_1BC], eax
 * 000000018004E700: mov     [rbp+960h+var_68C], eax
 * 000000018004E706: mov     [rbp+960h+var_1A8], eax
 * 000000018004E70C: mov     [rbp+960h+var_1A4], rax
 * 000000018004E713: mov     [rbp+960h+var_19C], eax
 * 000000018004E719: mov     [rbp+960h+var_988], eax
 * 000000018004E71C: mov     [rbp+960h+Size], 0A0h
 * 000000018004E727: call    cs:__imp_GetProcessHeap
 * 000000018004E72D: lea     edx, [rsi+4]; dwFlags
 * 000000018004E730: mov     r8d, 0A0h; dwBytes
 * 000000018004E736: mov     rcx, rax; hHeap
 * 000000018004E739: call    cs:__imp_HeapAlloc
 * 000000018004E73F: mov     r12, rax
 * 000000018004E742: xor     eax, eax
 * 000000018004E744: test    r12, r12
 * 000000018004E747: jz      loc_180050DEE
 * 000000018004E74D: mov     r8, [rbp+960h+Size]; Size
 * 000000018004E754: mov     rcx, r12; void *
 * 000000018004E757: mov     rdx, [rbp+960h+Src]; Src
 * 000000018004E75E: call    memcpy_0
 * 000000018004E763: mov     r14d, dword ptr [rbp+960h+Size]
 * 000000018004E76A: mov     r15, r12
 * 000000018004E76D: mov     [rsp+0A60h+var_A20], r12
 * 000000018004E772: lea     rax, unk_180708960
 * 000000018004E779: mov     [rbp+960h+var_638], 8
 * 000000018004E784: mov     [rbp+960h+var_200], rax
 * 000000018004E78B: call    cs:__imp_GetProcessHeap
 * 000000018004E791: lea     edx, [rsi+4]; dwFlags
 * 000000018004E794: mov     rcx, rax; hHeap
 * 000000018004E797: mov     r8d, edx; dwBytes
 * 000000018004E79A: call    cs:__imp_HeapAlloc
 * 000000018004E7A0: mov     r13, rax
 * 000000018004E7A3: xor     eax, eax
 * 000000018004E7A5: test    r13, r13
 * 000000018004E7A8: jz      loc_1801A686C
 * 000000018004E7AE: mov     r8, [rbp+960h+var_638]; Size
 * 000000018004E7B5: mov     rcx, r13; void *
 * 000000018004E7B8: mov     rdx, [rbp+960h+var_200]; Src
 * 000000018004E7BF: call    memcpy_0
 * 000000018004E7C4: mov     r15, [rbp+960h+var_638]
 * 000000018004E7CB: mov     [rsp+0A60h+var_A08], r13
 * 000000018004E7D0: rdtsc
 * 000000018004E7D2: shl     rdx, 20h
 * 000000018004E7D6: or      rax, rdx
 * 000000018004E7D9: mov     [rbp+960h+var_5F8], rax
 * 000000018004E7E0: xor     eax, eax
 * 000000018004E7E2: lea     r8, [rsp+0A60h+var_A00]
 * 000000018004E7E7: mov     edx, esi
 * 000000018004E7E9: mov     dword ptr [rbp+960h+dwBytes], eax
 * 000000018004E7EF: mov     ecx, esi
 * 000000018004E7F1: call    RtlUIntAdd
 * 000000018004E7F6: mov     r10d, [rsp+0A60h+var_9F4]
 * 000000018004E7FB: mov     edi, eax
 * 000000018004E7FD: xor     eax, eax
 * 000000018004E7FF: test    edi, edi
 * 000000018004E801: cmovns  r10d, [rsp+0A60h+var_A00]
 * 000000018004E807: mov     [rsp+0A60h+var_9F4], r10d
 * 000000018004E80C: js      loc_1801A687B
 * 000000018004E812: lea     r8, [rbp+960h+dwBytes]
 * 000000018004E819: mov     edx, r10d
 * 000000018004E81C: xor     ecx, ecx
 * 000000018004E81E: call    RtlUIntAdd
 * 000000018004E823: mov     edi, eax
 * 000000018004E825: or      edi, ebx
 * 000000018004E827: jl      loc_1801A6879
 * 000000018004E82D: lea     r8, [rsp+0A60h+var_9F4]
 * 000000018004E832: mov     edx, r14d
 * 000000018004E835: mov     ecx, esi
 * 000000018004E837: call    RtlUIntAdd
 * 000000018004E83C: mov     edi, eax
 * 000000018004E83E: xor     eax, eax
 * 000000018004E840: test    edi, edi
 * 000000018004E842: cmovns  r10d, [rsp+0A60h+var_9F4]
 * 000000018004E848: mov     [rsp+0A60h+var_9F4], r10d
 * 000000018004E84D: js      loc_1801A687B
 * 000000018004E853: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018004E859: lea     r8, [rbp+960h+dwBytes]
 * 000000018004E860: mov     edx, r10d
 * 000000018004E863: call    RtlUIntAdd
 * 000000018004E868: mov     edi, eax
 * 000000018004E86A: or      edi, ebx
 * 000000018004E86C: jl      loc_1801A6879
 * 000000018004E872: lea     r8, [rsp+0A60h+var_9F4]
 * 000000018004E877: mov     edx, r15d
 * 000000018004E87A: mov     ecx, esi
 * 000000018004E87C: call    RtlUIntAdd
 * 000000018004E881: mov     edi, eax
 * 000000018004E883: xor     eax, eax
 * 000000018004E885: test    edi, edi
 * 000000018004E887: cmovns  r10d, [rsp+0A60h+var_9F4]
 * 000000018004E88D: mov     [rsp+0A60h+var_9F4], r10d
 * 000000018004E892: js      loc_1801A687B
 * 000000018004E898: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018004E89E: lea     r8, [rbp+960h+dwBytes]
 * 000000018004E8A5: mov     edx, r10d
 * 000000018004E8A8: call    RtlUIntAdd
 * 000000018004E8AD: mov     edi, eax
 * 000000018004E8AF: or      edi, ebx
 * 000000018004E8B1: jl      loc_1801A6879
 * 000000018004E8B7: lea     r8, [rsp+0A60h+var_9F4]
 * 000000018004E8BC: mov     ecx, esi
 * 000000018004E8BE: lea     edx, [rsi+4]
 * 000000018004E8C1: call    RtlUIntAdd
 * 000000018004E8C6: mov     edi, eax
 * 000000018004E8C8: xor     eax, eax
 * 000000018004E8CA: test    edi, edi
 * 000000018004E8CC: cmovns  r10d, [rsp+0A60h+var_9F4]
 * 000000018004E8D2: mov     [rsp+0A60h+var_9F4], r10d
 * 000000018004E8D7: js      loc_1801A687B
 * 000000018004E8DD: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018004E8E3: lea     r8, [rbp+960h+dwBytes]
 * 000000018004E8EA: mov     edx, r10d
 * 000000018004E8ED: call    RtlUIntAdd
 * 000000018004E8F2: mov     edi, eax
 * 000000018004E8F4: or      edi, ebx
 * 000000018004E8F6: jl      loc_1801A6879
 * 000000018004E8FC: lea     r8, [rsp+0A60h+pcchLength]; pcchLength
 * 000000018004E901: lea     rcx, aSecuritySppGen; "Security-SPP-GenuineLocalStatus"
 * 000000018004E908: call    StringCchLengthW
 * 000000018004E90D: test    eax, eax
 * 000000018004E90F: js      loc_1801A6874
 * 000000018004E915: mov     rax, [rsp+0A60h+pcchLength]
 * 000000018004E91A: lea     r8, [rsp+0A60h+var_9F4]
 * 000000018004E91F: inc     rax
 * 000000018004E922: mov     ecx, esi
 * 000000018004E924: lea     edx, [rax+rax]
 * 000000018004E927: call    RtlUIntAdd
 * 000000018004E92C: mov     edi, eax
 * 000000018004E92E: xor     eax, eax
 * 000000018004E930: test    edi, edi
 * 000000018004E932: cmovns  r10d, [rsp+0A60h+var_9F4]
 * 000000018004E938: mov     [rsp+0A60h+var_9F4], r10d
 * 000000018004E93D: js      loc_1801A687B
 * 000000018004E943: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018004E949: lea     r8, [rbp+960h+dwBytes]
 * 000000018004E950: mov     edx, r10d
 * 000000018004E953: call    RtlUIntAdd
 * 000000018004E958: mov     edi, eax
 * 000000018004E95A: or      edi, ebx
 * 000000018004E95C: jl      loc_1801A6879
 * 000000018004E962: lea     r8, [rsp+0A60h+var_9F4]
 * 000000018004E967: mov     edx, esi
 * 000000018004E969: mov     ecx, esi
 * 000000018004E96B: call    RtlUIntAdd
 * 000000018004E970: mov     edi, eax
 * 000000018004E972: xor     eax, eax
 * 000000018004E974: test    edi, edi
 * 000000018004E976: cmovns  r10d, [rsp+0A60h+var_9F4]
 * 000000018004E97C: mov     [rsp+0A60h+var_9F4], r10d
 * 000000018004E981: js      loc_1801A687B
 * 000000018004E987: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018004E98D: lea     r8, [rbp+960h+dwBytes]
 * 000000018004E994: mov     edx, r10d
 * 000000018004E997: call    RtlUIntAdd
 * 000000018004E99C: mov     edi, eax
 * 000000018004E99E: or      edi, ebx
 * 000000018004E9A0: jl      loc_1801A6879
 * 000000018004E9A6: lea     r8, [rsp+0A60h+var_9F4]
 * 000000018004E9AB: mov     edx, esi
 * 000000018004E9AD: mov     ecx, esi
 * 000000018004E9AF: call    RtlUIntAdd
 * 000000018004E9B4: mov     edi, eax
 * 000000018004E9B6: xor     eax, eax
 * 000000018004E9B8: test    edi, edi
 * 000000018004E9BA: cmovns  r10d, [rsp+0A60h+var_9F4]
 * 000000018004E9C0: mov     [rsp+0A60h+var_9F4], r10d
 * 000000018004E9C5: js      loc_1801A687B
 * 000000018004E9CB: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018004E9D1: lea     r8, [rbp+960h+dwBytes]
 * 000000018004E9D8: mov     edx, r10d
 * 000000018004E9DB: call    RtlUIntAdd
 * 000000018004E9E0: mov     edi, eax
 * 000000018004E9E2: or      edi, ebx
 * 000000018004E9E4: jl      loc_1801A6879
 * 000000018004E9EA: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 000000018004E9F0: mov     dword ptr [rbp+960h+var_1C4], eax
 * 000000018004E9F6: mov     ebx, eax
 * 000000018004E9F8: call    cs:__imp_GetProcessHeap
 * 000000018004E9FE: mov     r8d, ebx; dwBytes
 * 000000018004EA01: lea     edx, [rsi+4]; dwFlags
 * 000000018004EA04: mov     rcx, rax; hHeap
 * 000000018004EA07: call    cs:__imp_HeapAlloc
 * 000000018004EA0D: mov     r9, rax
 * 000000018004EA10: xor     eax, eax
 * 000000018004EA12: test    r9, r9
 * 000000018004EA15: jz      loc_1801A6886
 * 000000018004EA1B: mov     [rbp+960h+var_1C4+4], r9
 * 000000018004EA22: mov     [rbp+960h+var_1C8], eax
 * 000000018004EA28: mov     [rbp+960h+var_8A8], eax
 * 000000018004EA2E: lea     rax, [rbp+960h+var_8A8]
 * 000000018004EA35: test    rax, rax
 * 000000018004EA38: jz      loc_1801A6894
 * 000000018004EA3E: lea     r8, [rbp+960h+var_9B8]
 * 000000018004EA42: mov     edx, esi
 * 000000018004EA44: mov     rcx, r9
 * 000000018004EA47: call    RtlULongLongAdd
 * 000000018004EA4C: mov     edi, eax
 * 000000018004EA4E: xor     eax, eax
 * 000000018004EA50: test    edi, edi
 * 000000018004EA52: js      loc_1801A6879
 * 000000018004EA58: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 000000018004EA5E: lea     rax, [r9+8]
 * 000000018004EA62: add     rcx, r9
 * 000000018004EA65: cmp     rax, rcx
 * 000000018004EA68: ja      loc_1801A688D
 * 000000018004EA6E: mov     rcx, [rbp+960h+var_9B8]
 * 000000018004EA72: mov     [r9], esi
 * 000000018004EA75: mov     eax, [rbp+960h+var_8A8]
 * 000000018004EA7B: mov     [rcx], eax
 * 000000018004EA7D: inc     [rbp+960h+var_1C8]
 * 000000018004EA83: xor     eax, eax
 * 000000018004EA85: test    edi, edi
 * 000000018004EA87: js      loc_1801A6879
 * 000000018004EA8D: test    r14d, r14d
 * 000000018004EA90: jz      loc_1801A68EF
 * 000000018004EA96: cmp     [rbp+960h+var_1C4+4], rax
 * 000000018004EA9D: jz      loc_1801A689E
 * 000000018004EAA3: mov     r11d, eax
 * 000000018004EAA6: mov     r9, [rbp+960h+var_1C4+4]
 * 000000018004EAAD: mov     [rsp+0A60h+pcchLength], r9
 * 000000018004EAB2: cmp     [rbp+960h+var_1C8], eax
 * 000000018004EAB8: jbe     short loc_18004EB1A
 * 000000018004EABA: mov     r10d, dword ptr [rbp+960h+var_870+4]
 * 000000018004EAC1: mov     edx, [r9]
 * 000000018004EAC4: lea     r8, [rbp+960h+dwBytes]
 * 000000018004EACB: mov     ecx, esi
 * 000000018004EACD: call    RtlUIntAdd
 * 000000018004EAD2: mov     edi, eax
 * 000000018004EAD4: xor     eax, eax
 * 000000018004EAD6: test    edi, edi
 * 000000018004EAD8: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 000000018004EAE0: mov     dword ptr [rbp+960h+var_870+4], r10d
 * 000000018004EAE7: js      loc_1801A6879
 * 000000018004EAED: mov     edx, r10d
 * 000000018004EAF0: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018004EAF5: mov     rcx, r9
 * 000000018004EAF8: call    RtlULongLongAdd
 * 000000018004EAFD: mov     edi, eax
 * 000000018004EAFF: xor     eax, eax
 * 000000018004EB01: test    edi, edi
 * 000000018004EB03: js      loc_1801A6879
 * 000000018004EB09: mov     r9, [rsp+0A60h+pcchLength]
 * 000000018004EB0E: inc     r11d
 * 000000018004EB11: cmp     r11d, [rbp+960h+var_1C8]
 * 000000018004EB18: jb      short loc_18004EAC1
 * 000000018004EB1A: lea     r8, [rbp+960h+var_9B8]
 * 000000018004EB1E: mov     rdx, rsi
 * 000000018004EB21: mov     rcx, r9
 * 000000018004EB24: call    RtlULongLongAdd
 * 000000018004EB29: mov     edi, eax
 * 000000018004EB2B: xor     eax, eax
 * 000000018004EB2D: test    edi, edi
 * 000000018004EB2F: js      loc_1801A6879
 * 000000018004EB35: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 000000018004EB3B: lea     rax, [r14+4]
 * 000000018004EB3F: add     rcx, [rbp+960h+var_1C4+4]
 * 000000018004EB46: add     rax, r9
 * 000000018004EB49: mov     r8, r14; Size
 * 000000018004EB4C: cmp     rax, rcx
 * 000000018004EB4F: ja      loc_1801A688D
 * 000000018004EB55: mov     rcx, [rbp+960h+var_9B8]; void *
 * 000000018004EB59: mov     rdx, r12; Src
 * 000000018004EB5C: mov     [r9], r14d
 * 000000018004EB5F: call    memcpy_0
 * 000000018004EB64: inc     [rbp+960h+var_1C8]
 * 000000018004EB6A: xor     eax, eax
 * 000000018004EB6C: test    edi, edi
 * 000000018004EB6E: js      loc_1801A6879
 * 000000018004EB74: test    r15d, r15d
 * 000000018004EB77: jz      loc_1801A6948
 * 000000018004EB7D: cmp     [rbp+960h+var_1C4+4], rax
 * 000000018004EB84: jz      loc_1801A68F9
 * 000000018004EB8A: mov     r11d, eax
 * 000000018004EB8D: mov     r9, [rbp+960h+var_1C4+4]
 * 000000018004EB94: mov     [rsp+0A60h+pcchLength], r9
 * 000000018004EB99: cmp     [rbp+960h+var_1C8], eax
 * 000000018004EB9F: jbe     short loc_18004EBF7
 * 000000018004EBA1: mov     r10d, [rbp+960h+var_8EC]
 * 000000018004EBA5: mov     edx, [r9]
 * 000000018004EBA8: lea     r8, [rbp+960h+dwBytes]
 * 000000018004EBAF: mov     ecx, esi
 * 000000018004EBB1: call    RtlUIntAdd
 * 000000018004EBB6: test    eax, eax
 * 000000018004EBB8: mov     edi, eax
 * 000000018004EBBA: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 000000018004EBC2: mov     [rbp+960h+var_8EC], r10d
 * 000000018004EBC6: js      loc_1801A6879
 * 000000018004EBCC: mov     edx, r10d
 * 000000018004EBCF: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018004EBD4: mov     rcx, r9
 * 000000018004EBD7: call    RtlULongLongAdd
 * 000000018004EBDC: mov     edi, eax
 * 000000018004EBDE: test    eax, eax
 * 000000018004EBE0: js      loc_1801A6879
 * 000000018004EBE6: mov     r9, [rsp+0A60h+pcchLength]
 * 000000018004EBEB: inc     r11d
 * 000000018004EBEE: cmp     r11d, [rbp+960h+var_1C8]
 * 000000018004EBF5: jb      short loc_18004EBA5
 * 000000018004EBF7: lea     r8, [rbp+960h+var_9B8]
 * 000000018004EBFB: mov     rdx, rsi
 * 000000018004EBFE: mov     rcx, r9
 * 000000018004EC01: call    RtlULongLongAdd
 * 000000018004EC06: mov     edi, eax
 * 000000018004EC08: test    eax, eax
 * 000000018004EC0A: js      loc_1801A6879
 * 000000018004EC10: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 000000018004EC16: add     rcx, [rbp+960h+var_1C4+4]
 * 000000018004EC1D: mov     r8d, r15d; Size
 * 000000018004EC20: lea     rax, [r8+4]
 * 000000018004EC24: add     rax, r9
 * 000000018004EC27: cmp     rax, rcx
 * 000000018004EC2A: ja      loc_1801A688D
 * 000000018004EC30: mov     rcx, [rbp+960h+var_9B8]; void *
 * 000000018004EC34: mov     rdx, r13; Src
 * 000000018004EC37: mov     [r9], r15d
 * 000000018004EC3A: call    memcpy_0
 * 000000018004EC3F: inc     [rbp+960h+var_1C8]
 * 000000018004EC45: test    edi, edi
 * 000000018004EC47: js      loc_1801A6879
 * 000000018004EC4D: mov     rax, [rbp+960h+var_5F8]
 * 000000018004EC54: mov     [rbp+960h+var_398], rax
 * 000000018004EC5B: lea     rax, [rbp+960h+var_398]
 * 000000018004EC62: test    rax, rax
 * 000000018004EC65: jz      loc_1801A69A9
 * 000000018004EC6B: xor     eax, eax
 * 000000018004EC6D: cmp     [rbp+960h+var_1C4+4], rax
 * 000000018004EC74: jz      loc_1801A6952
 * 000000018004EC7A: mov     r11d, eax
 * 000000018004EC7D: mov     r9, [rbp+960h+var_1C4+4]
 * 000000018004EC84: mov     [rsp+0A60h+pcchLength], r9
 * 000000018004EC89: cmp     [rbp+960h+var_1C8], eax
 * 000000018004EC8F: jbe     short loc_18004ECED
 * 000000018004EC91: mov     r10d, [rbp+960h+var_880]
 * 000000018004EC98: mov     edx, [r9]
 * 000000018004EC9B: lea     r8, [rbp+960h+dwBytes]
 * 000000018004ECA2: mov     ecx, esi
 * 000000018004ECA4: call    RtlUIntAdd
 * 000000018004ECA9: test    eax, eax
 * 000000018004ECAB: mov     edi, eax
 * 000000018004ECAD: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 000000018004ECB5: mov     [rbp+960h+var_880], r10d
 * 000000018004ECBC: js      loc_1801A6879
 * 000000018004ECC2: mov     edx, r10d
 * 000000018004ECC5: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018004ECCA: mov     rcx, r9
 * 000000018004ECCD: call    RtlULongLongAdd
 * 000000018004ECD2: mov     edi, eax
 * 000000018004ECD4: test    eax, eax
 * 000000018004ECD6: js      loc_1801A6879
 * 000000018004ECDC: mov     r9, [rsp+0A60h+pcchLength]
 * 000000018004ECE1: inc     r11d
 * 000000018004ECE4: cmp     r11d, [rbp+960h+var_1C8]
 * 000000018004ECEB: jb      short loc_18004EC98
 * 000000018004ECED: lea     r8, [rbp+960h+var_9B8]
 * 000000018004ECF1: mov     rdx, rsi
 * 000000018004ECF4: mov     rcx, r9
 * 000000018004ECF7: call    RtlULongLongAdd
 * 000000018004ECFC: mov     edi, eax
 * 000000018004ECFE: test    eax, eax
 * 000000018004ED00: js      loc_1801A6879
 * 000000018004ED06: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 000000018004ED0C: lea     rax, [r9+0Ch]
 * 000000018004ED10: add     rcx, [rbp+960h+var_1C4+4]
 * 000000018004ED17: cmp     rax, rcx
 * 000000018004ED1A: ja      loc_1801A688D
 * 000000018004ED20: mov     rax, [rbp+960h+var_9B8]
 * 000000018004ED24: mov     dword ptr [r9], 8
 * 000000018004ED2B: movsd   xmm0, [rbp+960h+var_398]
 * 000000018004ED33: movsd   qword ptr [rax], xmm0
 * 000000018004ED37: inc     [rbp+960h+var_1C8]
 * 000000018004ED3D: test    edi, edi
 * 000000018004ED3F: js      loc_1801A6879
 * 000000018004ED45: lea     r14, aSecuritySppGen; "Security-SPP-GenuineLocalStatus"
 * 000000018004ED4C: mov     rcx, r14; psz
 * 000000018004ED4F: lea     r8, [rbp+960h+dwBytes]; pcchLength
 * 000000018004ED56: call    StringCchLengthW
 * 000000018004ED5B: test    eax, eax
 * 000000018004ED5D: js      loc_1801A6874
 * 000000018004ED63: mov     rcx, [rbp+960h+dwBytes]
 * 000000018004ED6A: lea     r8, [rbp+960h+dwBytes]
 * 000000018004ED71: mov     edx, 1
 * 000000018004ED76: call    RtlULongLongAdd
 * 000000018004ED7B: mov     edi, eax
 * 000000018004ED7D: test    eax, eax
 * 000000018004ED7F: js      loc_1801A6879
 * 000000018004ED85: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 000000018004ED8B: lea     r11d, [rax+rax]
 * 000000018004ED8F: xor     eax, eax
 * 000000018004ED91: test    r14, r14
 * 000000018004ED94: jz      loc_1801A69B3
 * 000000018004ED9A: test    r11d, r11d
 * 000000018004ED9D: jz      loc_1801A69BC
 * 000000018004EDA3: cmp     [rbp+960h+var_1C4+4], rax
 * 000000018004EDAA: jz      loc_1801A69C6
 * 000000018004EDB0: mov     ebx, eax
 * 000000018004EDB2: mov     r9, [rbp+960h+var_1C4+4]
 * 000000018004EDB9: mov     [rsp+0A60h+pcchLength], r9
 * 000000018004EDBE: cmp     [rbp+960h+var_1C8], eax
 * 000000018004EDC4: jbe     short loc_18004EE20
 * 000000018004EDC6: mov     r10d, [rbp+960h+var_6C0]
 * 000000018004EDCD: mov     edx, [r9]
 * 000000018004EDD0: lea     r8, [rbp+960h+dwBytes]
 * 000000018004EDD7: mov     ecx, esi
 * 000000018004EDD9: call    RtlUIntAdd
 * 000000018004EDDE: test    eax, eax
 * 000000018004EDE0: mov     edi, eax
 * 000000018004EDE2: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 000000018004EDEA: mov     [rbp+960h+var_6C0], r10d
 * 000000018004EDF1: js      loc_1801A6879
 * 000000018004EDF7: mov     edx, r10d
 * 000000018004EDFA: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018004EDFF: mov     rcx, r9
 * 000000018004EE02: call    RtlULongLongAdd
 * 000000018004EE07: mov     edi, eax
 * 000000018004EE09: test    eax, eax
 * 000000018004EE0B: js      loc_1801A6879
 * 000000018004EE11: mov     r9, [rsp+0A60h+pcchLength]
 * 000000018004EE16: inc     ebx
 * 000000018004EE18: cmp     ebx, [rbp+960h+var_1C8]
 * 000000018004EE1E: jb      short loc_18004EDCD
 * 000000018004EE20: lea     r8, [rbp+960h+var_9B8]
 * 000000018004EE24: mov     rdx, rsi
 * 000000018004EE27: mov     rcx, r9
 * 000000018004EE2A: call    RtlULongLongAdd
 * 000000018004EE2F: mov     edi, eax
 * 000000018004EE31: test    eax, eax
 * 000000018004EE33: js      loc_1801A6879
 * 000000018004EE39: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 000000018004EE3F: lea     rax, [r11+4]
 * 000000018004EE43: add     rcx, [rbp+960h+var_1C4+4]
 * 000000018004EE4A: add     rax, r9
 * 000000018004EE4D: mov     r8d, r11d; Size
 * 000000018004EE50: cmp     rax, rcx
 * 000000018004EE53: ja      loc_1801A6A1F
 * 000000018004EE59: mov     rcx, [rbp+960h+var_9B8]; void *
 * 000000018004EE5D: mov     rdx, r14; Src
 * 000000018004EE60: mov     [r9], r11d
 * 000000018004EE63: call    memcpy_0
 * 000000018004EE68: inc     [rbp+960h+var_1C8]
 * 000000018004EE6E: test    edi, edi
 * 000000018004EE70: js      loc_1801A6879
 * 000000018004EE76: mov     eax, [rbp+960h+var_718]
 * 000000018004EE7C: mov     [rbp+960h+var_6B8], eax
 * 000000018004EE82: lea     rax, [rbp+960h+var_6B8]
 * 000000018004EE89: test    rax, rax
 * 000000018004EE8C: jz      loc_1801A6A7D
 * 000000018004EE92: xor     eax, eax
 * 000000018004EE94: cmp     [rbp+960h+var_1C4+4], rax
 * 000000018004EE9B: jz      loc_1801A6A29
 * 000000018004EEA1: mov     r11d, eax
 * 000000018004EEA4: mov     r9, [rbp+960h+var_1C4+4]
 * 000000018004EEAB: mov     [rsp+0A60h+pcchLength], r9
 * 000000018004EEB0: cmp     [rbp+960h+var_1C8], eax
 * 000000018004EEB6: jbe     short loc_18004EF14
 * 000000018004EEB8: mov     r10d, [rbp+960h+var_6AC]
 * 000000018004EEBF: mov     edx, [r9]
 * 000000018004EEC2: lea     r8, [rbp+960h+dwBytes]
 * 000000018004EEC9: mov     ecx, esi
 * 000000018004EECB: call    RtlUIntAdd
 * 000000018004EED0: test    eax, eax
 * 000000018004EED2: mov     edi, eax
 * 000000018004EED4: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 000000018004EEDC: mov     [rbp+960h+var_6AC], r10d
 * 000000018004EEE3: js      loc_1801A6879
 * 000000018004EEE9: mov     edx, r10d
 * 000000018004EEEC: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018004EEF1: mov     rcx, r9
 * 000000018004EEF4: call    RtlULongLongAdd
 * 000000018004EEF9: mov     edi, eax
 * 000000018004EEFB: test    eax, eax
 * 000000018004EEFD: js      loc_1801A6879
 * 000000018004EF03: mov     r9, [rsp+0A60h+pcchLength]
 * 000000018004EF08: inc     r11d
 * 000000018004EF0B: cmp     r11d, [rbp+960h+var_1C8]
 * 000000018004EF12: jb      short loc_18004EEBF
 * 000000018004EF14: lea     r8, [rbp+960h+var_9B8]
 * 000000018004EF18: mov     rdx, rsi
 * 000000018004EF1B: mov     rcx, r9
 * 000000018004EF1E: call    RtlULongLongAdd
 * 000000018004EF23: mov     edi, eax
 * 000000018004EF25: test    eax, eax
 * 000000018004EF27: js      loc_1801A6879
 * 000000018004EF2D: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 000000018004EF33: lea     rax, [r9+8]
 * 000000018004EF37: add     rcx, [rbp+960h+var_1C4+4]
 * 000000018004EF3E: cmp     rax, rcx
 * 000000018004EF41: ja      loc_1801A688D
 * 000000018004EF47: mov     rcx, [rbp+960h+var_9B8]
 * 000000018004EF4B: mov     [r9], esi
 * 000000018004EF4E: mov     eax, [rbp+960h+var_6B8]
 * 000000018004EF54: mov     [rcx], eax
 * 000000018004EF56: inc     [rbp+960h+var_1C8]
 * 000000018004EF5C: test    edi, edi
 * 000000018004EF5E: js      loc_1801A6879
 * 000000018004EF64: lea     rax, [rbp+960h+var_6A0]
 * 000000018004EF6B: mov     [rbp+960h+var_6A0], esi
 * 000000018004EF71: test    rax, rax
 * 000000018004EF74: jz      loc_1801A6ADB
 * 000000018004EF7A: xor     eax, eax
 * 000000018004EF7C: cmp     [rbp+960h+var_1C4+4], rax
 * 000000018004EF83: jz      loc_1801A6A87
 * 000000018004EF89: mov     r11d, eax
 * 000000018004EF8C: mov     r9, [rbp+960h+var_1C4+4]
 * 000000018004EF93: mov     [rsp+0A60h+pcchLength], r9
 * 000000018004EF98: cmp     [rbp+960h+var_1C8], eax
 * 000000018004EF9E: jbe     short loc_18004EFFC
 * 000000018004EFA0: mov     r10d, [rbp+960h+var_694]
 * 000000018004EFA7: mov     edx, [r9]
 * 000000018004EFAA: lea     r8, [rbp+960h+dwBytes]
 * 000000018004EFB1: mov     ecx, esi
 * 000000018004EFB3: call    RtlUIntAdd
 * 000000018004EFB8: test    eax, eax
 * 000000018004EFBA: mov     edi, eax
 * 000000018004EFBC: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 000000018004EFC4: mov     [rbp+960h+var_694], r10d
 * 000000018004EFCB: js      loc_1801A6879
 * 000000018004EFD1: mov     edx, r10d
 * 000000018004EFD4: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018004EFD9: mov     rcx, r9
 * 000000018004EFDC: call    RtlULongLongAdd
 * 000000018004EFE1: mov     edi, eax
 * 000000018004EFE3: test    eax, eax
 * 000000018004EFE5: js      loc_1801A6879
 * 000000018004EFEB: mov     r9, [rsp+0A60h+pcchLength]
 * 000000018004EFF0: inc     r11d
 * 000000018004EFF3: cmp     r11d, [rbp+960h+var_1C8]
 * 000000018004EFFA: jb      short loc_18004EFA7
 * 000000018004EFFC: lea     r8, [rbp+960h+var_9B8]
 * 000000018004F000: mov     rdx, rsi
 * 000000018004F003: mov     rcx, r9
 * 000000018004F006: call    RtlULongLongAdd
 * 000000018004F00B: mov     edi, eax
 * 000000018004F00D: test    eax, eax
 * 000000018004F00F: js      loc_1801A6879
 * 000000018004F015: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 000000018004F01B: lea     rax, [r9+8]
 * 000000018004F01F: add     rcx, [rbp+960h+var_1C4+4]
 * 000000018004F026: cmp     rax, rcx
 * 000000018004F029: ja      loc_1801A688D
 * 000000018004F02F: mov     rcx, [rbp+960h+var_9B8]
 * 000000018004F033: mov     [r9], esi
 * 000000018004F036: mov     eax, [rbp+960h+var_6A0]
 * 000000018004F03C: mov     [rcx], eax
 * 000000018004F03E: inc     [rbp+960h+var_1C8]
 * 000000018004F044: test    edi, edi
 * 000000018004F046: js      loc_1801A6879
 * 000000018004F04C: lea     r8, [rbp+960h+dwBytes]
 * 000000018004F053: mov     edx, esi
 * 000000018004F055: mov     ecx, esi
 * 000000018004F057: call    RtlUIntAdd
 * 000000018004F05C: mov     r10d, [rsp+0A60h+var_9E8]
 * 000000018004F061: test    eax, eax
 * 000000018004F063: mov     edi, eax
 * 000000018004F065: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 000000018004F06D: mov     [rsp+0A60h+var_9E8], r10d
 * 000000018004F072: js      loc_1801A6AE5
 * 000000018004F078: lea     r8, [rsp+0A60h+var_9E8]
 * 000000018004F07D: mov     dword ptr [rbp+960h+dwBytes], r10d
 * 000000018004F084: mov     edx, 8
 * 000000018004F089: call    RtlUIntAdd
 * 000000018004F08E: test    eax, eax
 * 000000018004F090: mov     r9d, r10d
 * 000000018004F093: mov     edi, eax
 * 000000018004F095: cmovns  r9d, [rsp+0A60h+var_9E8]
 * 000000018004F09B: mov     [rsp+0A60h+var_9E8], r9d
 * 000000018004F0A0: js      loc_1801A6AE5
 * 000000018004F0A6: lea     r8, [rbp+960h+dwBytes]
 * 000000018004F0AD: mov     edx, r9d
 * 000000018004F0B0: mov     ecx, r10d
 * 000000018004F0B3: call    RtlUIntAdd
 * 000000018004F0B8: mov     edi, eax
 * 000000018004F0BA: test    eax, eax
 * 000000018004F0BC: js      loc_1801A6AE5
 * 000000018004F0C2: lea     r8, [rsp+0A60h+var_9E8]
 * 000000018004F0C7: mov     edx, esi
 * 000000018004F0C9: mov     ecx, esi
 * 000000018004F0CB: call    RtlUIntAdd
 * 000000018004F0D0: test    eax, eax
 * 000000018004F0D2: mov     edi, eax
 * 000000018004F0D4: cmovns  r9d, [rsp+0A60h+var_9E8]
 * 000000018004F0DA: mov     [rsp+0A60h+var_9E8], r9d
 * 000000018004F0DF: js      loc_1801A6AE5
 * 000000018004F0E5: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018004F0EB: lea     r8, [rbp+960h+dwBytes]
 * 000000018004F0F2: mov     edx, r9d
 * 000000018004F0F5: call    RtlUIntAdd
 * 000000018004F0FA: mov     edi, eax
 * 000000018004F0FC: test    eax, eax
 * 000000018004F0FE: js      loc_1801A6AE5
 * 000000018004F104: lea     r8, [rsp+0A60h+var_9E8]
 * 000000018004F109: mov     edx, esi
 * 000000018004F10B: mov     ecx, esi
 * 000000018004F10D: call    RtlUIntAdd
 * 000000018004F112: test    eax, eax
 * 000000018004F114: mov     edi, eax
 * 000000018004F116: cmovns  r9d, [rsp+0A60h+var_9E8]
 * 000000018004F11C: mov     [rsp+0A60h+var_9E8], r9d
 * 000000018004F121: js      loc_1801A6AE5
 * 000000018004F127: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018004F12D: lea     r8, [rbp+960h+dwBytes]
 * 000000018004F134: mov     edx, r9d
 * 000000018004F137: call    RtlUIntAdd
 * 000000018004F13C: mov     edi, eax
 * 000000018004F13E: test    eax, eax
 * 000000018004F140: js      loc_1801A6AE5
 * 000000018004F146: lea     r8, [rsp+0A60h+var_9E8]
 * 000000018004F14B: mov     edx, esi
 * 000000018004F14D: mov     ecx, esi
 * 000000018004F14F: call    RtlUIntAdd
 * 000000018004F154: test    eax, eax
 * 000000018004F156: mov     edi, eax
 * 000000018004F158: cmovns  r9d, [rsp+0A60h+var_9E8]
 * 000000018004F15E: mov     [rsp+0A60h+var_9E8], r9d
 * 000000018004F163: js      loc_1801A6AE5
 * 000000018004F169: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018004F16F: lea     r8, [rbp+960h+dwBytes]
 * 000000018004F176: mov     edx, r9d
 * 000000018004F179: call    RtlUIntAdd
 * 000000018004F17E: mov     edi, eax
 * 000000018004F180: test    eax, eax
 * 000000018004F182: js      loc_1801A6AE5
 * 000000018004F188: lea     r8, [rsp+0A60h+var_9E8]
 * 000000018004F18D: mov     edx, esi
 * 000000018004F18F: mov     ecx, esi
 * 000000018004F191: call    RtlUIntAdd
 * 000000018004F196: test    eax, eax
 * 000000018004F198: mov     edi, eax
 * 000000018004F19A: cmovns  r9d, [rsp+0A60h+var_9E8]
 * 000000018004F1A0: mov     [rsp+0A60h+var_9E8], r9d
 * 000000018004F1A5: js      loc_1801A6AE5
 * 000000018004F1AB: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018004F1B1: lea     r8, [rbp+960h+dwBytes]
 * 000000018004F1B8: mov     edx, r9d
 * 000000018004F1BB: call    RtlUIntAdd
 * 000000018004F1C0: mov     edi, eax
 * 000000018004F1C2: mov     eax, [rbp+960h+arg_0]
 * 000000018004F1C8: test    edi, edi
 * 000000018004F1CA: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 000000018004F1D1: mov     dword ptr [rbp+960h+dwBytes], eax
 * 000000018004F1D7: xor     eax, eax
 * 000000018004F1D9: test    edi, edi
 * 000000018004F1DB: js      loc_1801A687B
 * 000000018004F1E1: mov     ebx, eax
 * 000000018004F1E3: mov     [rsp+0A60h+var_A30], rax
 * 000000018004F1E8: mov     r15d, eax
 * 000000018004F1EB: mov     r13d, eax
 * 000000018004F1EE: mov     [rbp+960h+var_4E8], rax
 * 000000018004F1F5: mov     r12d, eax
 * 000000018004F1F8: mov     [rbp+960h+var_998], rax
 * 000000018004F1FC: mov     [rsp+0A60h+var_A00], eax
 * 000000018004F200: mov     [rbp+960h+var_9B0], rax
 * 000000018004F204: mov     dword ptr [rbp+960h+var_684], eax
 * 000000018004F20A: mov     [rbp+960h+var_9A8], rax
 * 000000018004F20E: mov     [rbp+960h+var_9D8], rax
 * 000000018004F212: mov     [rbp+960h+var_67C], eax
 * 000000018004F218: mov     [rbp+960h+var_3B8], rax
 * 000000018004F21F: rdtsc
 * 000000018004F221: shl     rdx, 20h
 * 000000018004F225: or      rax, rdx
 * 000000018004F228: mov     [rbp+960h+var_3B8], rax
 * 000000018004F22F: mov     [rbp+960h+var_674], 8
 * 000000018004F239: mov     edx, dword ptr [rbp+960h+var_1C4]
 * 000000018004F23F: lea     r8, [rbp+960h+var_674]
 * 000000018004F246: lea     ecx, [r13+8]
 * 000000018004F24A: call    RtlUIntAdd
 * 000000018004F24F: mov     edi, eax
 * 000000018004F251: xor     eax, eax
 * 000000018004F253: test    edi, edi
 * 000000018004F255: js      loc_18004F32A
 * 000000018004F25B: mov     eax, [rbp+960h+var_674]
 * 000000018004F261: add     rax, 7
 * 000000018004F265: and     eax, 0FFFFFFF8h
 * 000000018004F268: cmp     eax, [rbp+960h+var_674]
 * 000000018004F26E: jb      loc_1801A6AF0
 * 000000018004F274: mov     [rbp+960h+var_674], eax
 * 000000018004F27A: mov     ebx, eax
 * 000000018004F27C: call    cs:__imp_GetProcessHeap
 * 000000018004F282: mov     r8d, ebx; dwBytes
 * 000000018004F285: lea     edx, [r13+8]; dwFlags
 * 000000018004F289: mov     rcx, rax; hHeap
 * 000000018004F28C: call    cs:__imp_HeapAlloc
 * 000000018004F292: mov     rbx, rax
 * 000000018004F295: xor     eax, eax
 * 000000018004F297: test    rbx, rbx
 * 000000018004F29A: jz      loc_1801A6AFA
 * 000000018004F2A0: mov     eax, [rbp+960h+var_1C8]
 * 000000018004F2A6: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018004F2AB: mov     rdx, rsi
 * 000000018004F2AE: mov     [rbx], eax
 * 000000018004F2B0: mov     rcx, rbx
 * 000000018004F2B3: mov     [rsp+0A60h+pcchLength], rbx
 * 000000018004F2B8: call    RtlULongLongAdd
 * 000000018004F2BD: mov     edi, eax
 * 000000018004F2BF: test    eax, eax
 * 000000018004F2C1: js      short loc_18004F31A
 * 000000018004F2C3: mov     rcx, [rsp+0A60h+pcchLength]
 * 000000018004F2C8: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018004F2CD: mov     eax, dword ptr [rbp+960h+var_1C4]
 * 000000018004F2D3: mov     [rcx], eax
 * 000000018004F2D5: call    RtlULongLongAdd
 * 000000018004F2DA: mov     edi, eax
 * 000000018004F2DC: test    eax, eax
 * 000000018004F2DE: js      short loc_18004F31A
 * 000000018004F2E0: mov     ecx, [rbp+960h+var_674]
 * 000000018004F2E6: mov     rax, [rbp+960h+var_3B8]
 * 000000018004F2ED: mov     [rcx+rbx-8], rax
 * 000000018004F2F2: mov     r8d, dword ptr [rbp+960h+var_1C4]; Size
 * 000000018004F2F9: mov     rdx, [rbp+960h+var_1C4+4]; Src
 * 000000018004F300: mov     rcx, [rsp+0A60h+pcchLength]; void *
 * 000000018004F305: call    memcpy_0
 * 000000018004F30A: mov     r15d, [rbp+960h+var_674]
 * 000000018004F311: xor     eax, eax
 * 000000018004F313: mov     [rsp+0A60h+var_A30], rbx
 * 000000018004F318: mov     ebx, eax
 * 000000018004F31A: test    rbx, rbx
 * 000000018004F31D: jnz     loc_1801A6B07
 * 000000018004F323: mov     rbx, [rsp+0A60h+var_A30]
 * 000000018004F328: xor     eax, eax
 * 000000018004F32A: or      edi, 10000000h
 * 000000018004F330: jl      loc_18005078A
 * 000000018004F336: mov     [rbp+960h+var_628], rax
 * 000000018004F33D: mov     r14, rax
 * 000000018004F340: mov     [rbp+960h+var_278], rax
 * 000000018004F347: mov     [rbp+960h+var_618], rax
 * 000000018004F34E: mov     [rbp+960h+var_3A8], rax
 * 000000018004F355: mov     [rbp+960h+lpMem], rax
 * 000000018004F35C: mov     [rbp+960h+var_1F0], rax
 * 000000018004F363: mov     [rsp+0A60h+var_A18], rax
 * 000000018004F368: test    rbx, rbx
 * 000000018004F36B: jz      loc_1801A6B21
 * 000000018004F371: mov     [rbp+960h+var_9C8], r15
 * 000000018004F375: test    r15, r15
 * 000000018004F378: jz      loc_1801A6C9F
 * 000000018004F37E: lea     rcx, [r15+8]; this
 * 000000018004F382: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 000000018004F387: mov     r13, rax
 * 000000018004F38A: mov     [rbp+960h+var_9E0], rax
 * 000000018004F38E: xor     eax, eax
 * 000000018004F390: test    r13, r13
 * 000000018004F393: jz      loc_1801A6C9F
 * 000000018004F399: xor     r11d, r11d
 * 000000018004F39C: mov     ecx, r11d
 * 000000018004F39F: test    r15, r15
 * 000000018004F3A2: jz      short loc_18004F3AF
 * 000000018004F3A4: xor     al, [rcx+rbx]
 * 000000018004F3A7: inc     rcx
 * 000000018004F3AA: cmp     rcx, r15
 * 000000018004F3AD: jb      short loc_18004F3A4
 * 000000018004F3AF: or      edi, 0FFFFFFFFh
 * 000000018004F3B2: mov     [rsp+0A60h+var_A28], r11d
 * 000000018004F3B7: mov     r9, rbx
 * 000000018004F3BA: mov     [rbp+960h+var_664], edi
 * 000000018004F3C0: mov     r8, r15
 * 000000018004F3C3: mov     dword ptr [rsp+0A60h+pcchLength], r11d
 * 000000018004F3C8: mov     ebx, r11d
 * 000000018004F3CB: mov     r10, r13
 * 000000018004F3CE: mov     [rbp+960h+var_66C], ebx
 * 000000018004F3D4: and     r8d, 7
 * 000000018004F3D8: jnz     loc_1801A6B2B
 * 000000018004F3DE: mov     r12, r15
 * 000000018004F3E1: shr     r12, 3
 * 000000018004F3E5: test    r12, r12
 * 000000018004F3E8: jz      loc_18004F74C
 * 000000018004F3EE: mov     esi, [rsp+0A60h+var_A28]
 * 000000018004F3F2: lea     r13, [r10+7]
 * 000000018004F3F6: mov     r14d, dword ptr [rsp+0A60h+pcchLength]
 * 000000018004F3FB: lea     r15, [r9+2]
 * 000000018004F3FF: movzx   ecx, byte ptr [r15-1]
 * 000000018004F404: mov     r9d, 8A6Ah
 * 000000018004F40A: movzx   r11d, byte ptr [r15-2]
 * 000000018004F40F: movzx   r10d, byte ptr [r15+2]
 * 000000018004F414: shl     r11d, 8
 * 000000018004F418: or      r11d, ecx
 * 000000018004F41B: shl     r10d, 8
 * 000000018004F41F: movzx   ecx, byte ptr [r15]
 * 000000018004F423: lea     r15, [r15+8]
 * 000000018004F427: shl     r11d, 8
 * 000000018004F42B: or      r11d, ecx
 * 000000018004F42E: movzx   ecx, byte ptr [r15-7]
 * 000000018004F433: shl     r11d, 8
 * 000000018004F437: or      r11d, ecx
 * 000000018004F43A: movzx   ecx, byte ptr [r15-5]
 * 000000018004F43F: or      r10d, ecx
 * 000000018004F442: movzx   ecx, byte ptr [r15-4]
 * 000000018004F447: shl     r10d, 8
 * 000000018004F44B: or      r10d, ecx
 * 000000018004F44E: movzx   ecx, byte ptr [r15-3]
 * 000000018004F453: shl     r10d, 8
 * 000000018004F457: or      r10d, ecx
 * 000000018004F45A: mov     ecx, 8A6A6C1Ch
 * 000000018004F45F: xor     edi, r10d
 * 000000018004F462: sub     ecx, edi
 * 000000018004F464: rol     ecx, 0Bh
 * 000000018004F467: imul    edx, ecx, 479Dh
 * 000000018004F46D: mov     ecx, edi
 * 000000018004F46F: ror     ecx, 5
 * 000000018004F472: add     edx, ecx
 * 000000018004F474: xor     edx, r11d
 * 000000018004F477: xor     ebx, edx
 * 000000018004F479: mov     ecx, ebx
 * 000000018004F47B: mov     r8d, ebx
 * 000000018004F47E: xor     ecx, 479Dh
 * 000000018004F484: ror     r8d, 1
 * 000000018004F487: imul    edx, ecx, 0B7FAh
 * 000000018004F48D: xor     r8d, edx
 * 000000018004F490: xor     edi, r8d
 * 000000018004F493: mov     r8d, 0B7FA479Dh
 * 000000018004F499: mov     ecx, edi
 * 000000018004F49B: xor     ecx, r9d
 * 000000018004F49E: rol     ecx, 2
 * 000000018004F4A1: imul    edx, ecx, 6C1Ch
 * 000000018004F4A7: mov     ecx, edi
 * 000000018004F4A9: ror     ecx, 1
 * 000000018004F4AB: xor     edx, ecx
 * 000000018004F4AD: xor     ebx, edx
 * 000000018004F4AF: mov     ecx, ebx
 * 000000018004F4B1: xor     ecx, r8d
 * 000000018004F4B4: rol     ecx, 5
 * 000000018004F4B7: imul    edx, ecx, 8A6Ah
 * 000000018004F4BD: mov     ecx, ebx
 * 000000018004F4BF: shr     ecx, 8
 * 000000018004F4C2: sub     edx, ecx
 * 000000018004F4C4: xor     edi, edx
 * 000000018004F4C6: mov     ecx, edi
 * 000000018004F4C8: xor     ecx, r9d
 * 000000018004F4CB: imul    edx, ecx, 479Dh
 * 000000018004F4D1: mov     ecx, edi
 * 000000018004F4D3: shr     ecx, 1
 * 000000018004F4D5: xor     edx, ecx
 * 000000018004F4D7: xor     ebx, edx
 * 000000018004F4D9: lea     ecx, [rbx-479Dh]
 * 000000018004F4DF: rol     ecx, 5
 * 000000018004F4E2: imul    edx, ecx, 0B7FAh
 * 000000018004F4E8: mov     ecx, ebx
 * 000000018004F4EA: shr     ecx, 2
 * 000000018004F4ED: xor     edx, ecx
 * 000000018004F4EF: xor     edi, edx
 * 000000018004F4F1: mov     ecx, edi
 * 000000018004F4F3: xor     ecx, 0B7FAh
 * 000000018004F4F9: rol     ecx, 1
 * 000000018004F4FB: imul    edx, ecx, 6C1Ch
 * 000000018004F501: mov     ecx, edi
 * 000000018004F503: rol     ecx, 0Eh
 * 000000018004F506: add     edx, ecx
 * 000000018004F508: xor     ebx, edx
 * 000000018004F50A: lea     r9d, [rbx-8A6Ah]
 * 000000018004F511: xor     r9d, edi
 * 000000018004F514: xor     r9d, r8d
 * 000000018004F517: mov     ecx, r9d
 * 000000018004F51A: mov     edi, 479Dh
 * 000000018004F51F: ror     ecx, 8
 * 000000018004F522: sub     ecx, edi
 * 000000018004F524: imul    ecx, 0B7FAh
 * 000000018004F52A: xor     ebx, ecx
 * 000000018004F52C: mov     ecx, r8d
 * 000000018004F52F: xor     r9d, ebx
 * 000000018004F532: xor     r9d, 3D902B81h
 * 000000018004F539: sub     ecx, r9d
 * 000000018004F53C: ror     ecx, 4
 * 000000018004F53F: imul    edx, ecx, 6C1Ch
 * 000000018004F545: mov     ecx, r9d
 * 000000018004F548: ror     ecx, 9
 * 000000018004F54B: xor     edx, ecx
 * 000000018004F54D: xor     ebx, edx
 * 000000018004F54F: mov     ecx, ebx
 * 000000018004F551: xor     ecx, edi
 * 000000018004F553: mov     edi, 0B7FAh
 * 000000018004F558: rol     ecx, 6
 * 000000018004F55B: imul    edx, ecx, 8A6Ah
 * 000000018004F561: mov     ecx, ebx
 * 000000018004F563: shr     ecx, 0Dh
 * 000000018004F566: add     edx, ecx
 * 000000018004F568: xor     r9d, edx
 * 000000018004F56B: lea     ecx, [r9+75954C47h]
 * 000000018004F572: xor     ebx, ecx
 * 000000018004F574: lea     ecx, [r9-6C1Ch]
 * 000000018004F57B: rol     ecx, 3
 * 000000018004F57E: imul    edx, ecx, 479Dh
 * 000000018004F584: mov     ecx, r9d
 * 000000018004F587: shr     ecx, 0Fh
 * 000000018004F58A: xor     edx, ecx
 * 000000018004F58C: xor     ebx, edx
 * 000000018004F58E: lea     ecx, [rbx-6C1Ch]
 * 000000018004F594: imul    edx, ecx, 0B7FAh
 * 000000018004F59A: mov     ecx, ebx
 * 000000018004F59C: shr     ecx, 0Dh
 * 000000018004F59F: sub     edx, ecx
 * 000000018004F5A1: mov     ecx, r8d
 * 000000018004F5A4: xor     r9d, edx
 * 000000018004F5A7: sub     ecx, r9d
 * 000000018004F5AA: ror     ecx, 9
 * 000000018004F5AD: imul    edx, ecx, 6C1Ch
 * 000000018004F5B3: mov     ecx, r9d
 * 000000018004F5B6: ror     ecx, 0Bh
 * 000000018004F5B9: xor     edx, ecx
 * 000000018004F5BB: xor     ebx, edx
 * 000000018004F5BD: lea     ecx, [rbx+48052DF9h]
 * 000000018004F5C3: xor     r9d, ecx
 * 000000018004F5C6: mov     ecx, r9d
 * 000000018004F5C9: mov     r8d, r9d
 * 000000018004F5CC: xor     ecx, edi
 * 000000018004F5CE: ror     r8d, 7
 * 000000018004F5D2: imul    edx, ecx, 479Dh
 * 000000018004F5D8: sub     edx, r8d
 * 000000018004F5DB: xor     ebx, edx
 * 000000018004F5DD: mov     ecx, ebx
 * 000000018004F5DF: xor     ecx, 8A6Ah
 * 000000018004F5E5: rol     ecx, 4
 * 000000018004F5E8: imul    edx, ecx, 0B7FAh
 * 000000018004F5EE: mov     ecx, ebx
 * 000000018004F5F0: ror     ecx, 10h
 * 000000018004F5F3: sub     edx, ecx
 * 000000018004F5F5: mov     ecx, 0B7FA479Dh
 * 000000018004F5FA: xor     r9d, edx
 * 000000018004F5FD: sub     ecx, r9d
 * 000000018004F600: ror     ecx, 0Ah
 * 000000018004F603: imul    edx, ecx, 6C1Ch
 * 000000018004F609: mov     ecx, r9d
 * 000000018004F60C: ror     ecx, 4
 * 000000018004F60F: add     edx, ecx
 * 000000018004F611: xor     ebx, edx
 * 000000018004F613: lea     ecx, [rbx+4805B863h]
 * 000000018004F619: ror     ecx, 4
 * 000000018004F61C: imul    edx, ecx, 8A6Ah
 * 000000018004F622: mov     ecx, ebx
 * 000000018004F624: ror     ecx, 9
 * 000000018004F627: xor     edx, ecx
 * 000000018004F629: xor     r9d, edx
 * 000000018004F62C: mov     ecx, r9d
 * 000000018004F62F: xor     ecx, 8A6A6C1Ch
 * 000000018004F635: rol     ecx, 8
 * 000000018004F638: imul    edx, ecx, 479Dh
 * 000000018004F63E: mov     ecx, r9d
 * 000000018004F641: rol     ecx, 2
 * 000000018004F644: sub     edx, ecx
 * 000000018004F646: mov     ecx, 8A6A6C1Ch
 * 000000018004F64B: xor     ebx, edx
 * 000000018004F64D: sub     ecx, ebx
 * 000000018004F64F: ror     ecx, 0Bh
 * 000000018004F652: imul    edx, ecx, 0B7FAh
 * 000000018004F658: mov     ecx, ebx
 * 000000018004F65A: ror     ecx, 0Ch
 * 000000018004F65D: sub     edx, ecx
 * 000000018004F65F: xor     r9d, edx
 * 000000018004F662: mov     ecx, r9d
 * 000000018004F665: xor     ecx, edi
 * 000000018004F667: imul    edx, ecx, 6C1Ch
 * 000000018004F66D: mov     ecx, r9d
 * 000000018004F670: shr     ecx, 8
 * 000000018004F673: xor     edx, ecx
 * 000000018004F675: xor     ebx, edx
 * 000000018004F677: xor     r9d, ebx
 * 000000018004F67A: xor     ebx, r14d
 * 000000018004F67D: mov     [rbp+960h+var_66C], ebx
 * 000000018004F683: xor     r9d, 3D902B81h
 * 000000018004F68A: xor     r9d, esi
 * 000000018004F68D: mov     r14d, r11d
 * 000000018004F690: mov     [rbp+960h+var_664], r9d
 * 000000018004F697: mov     esi, r10d
 * 000000018004F69A: mov     [r13-4], bl
 * 000000018004F69E: mov     cl, byte ptr [rbp+960h+var_664]
 * 000000018004F6A4: ror     [rbp+960h+var_66C], 8
 * 000000018004F6AB: mov     [r13+0], cl
 * 000000018004F6AF: lea     r13, [r13+8]
 * 000000018004F6B3: ror     [rbp+960h+var_664], 8
 * 000000018004F6BA: mov     cl, byte ptr [rbp+960h+var_66C]
 * 000000018004F6C0: mov     [r13-0Dh], cl
 * 000000018004F6C4: mov     cl, byte ptr [rbp+960h+var_664]
 * 000000018004F6CA: ror     [rbp+960h+var_66C], 8
 * 000000018004F6D1: mov     [r13-9], cl
 * 000000018004F6D5: ror     [rbp+960h+var_664], 8
 * 000000018004F6DC: mov     cl, byte ptr [rbp+960h+var_66C]
 * 000000018004F6E2: mov     [r13-0Eh], cl
 * 000000018004F6E6: ror     [rbp+960h+var_66C], 8
 * 000000018004F6ED: mov     cl, byte ptr [rbp+960h+var_664]
 * 000000018004F6F3: mov     [r13-0Ah], cl
 * 000000018004F6F7: ror     [rbp+960h+var_664], 8
 * 000000018004F6FE: mov     cl, byte ptr [rbp+960h+var_66C]
 * 000000018004F704: mov     [r13-0Fh], cl
 * 000000018004F708: mov     cl, byte ptr [rbp+960h+var_664]
 * 000000018004F70E: mov     [r13-0Bh], cl
 * 000000018004F712: mov     ebx, [rbp+960h+var_66C]
 * 000000018004F718: mov     edi, [rbp+960h+var_664]
 * 000000018004F71E: ror     ebx, 8
 * 000000018004F721: ror     edi, 8
 * 000000018004F724: mov     [rbp+960h+var_66C], ebx
 * 000000018004F72A: mov     [rbp+960h+var_664], edi
 * 000000018004F730: sub     r12, 1
 * 000000018004F734: jnz     loc_18004F3FF
 * 000000018004F73A: mov     r14, [rsp+0A60h+var_A18]
 * 000000018004F73F: lea     esi, [r12+4]
 * 000000018004F744: mov     r15, [rbp+960h+var_9C8]
 * 000000018004F748: mov     r13, [rbp+960h+var_9E0]
 * 000000018004F74C: movzx   ecx, al
 * 000000018004F74F: lea     rdi, [r15+8]
 * 000000018004F753: mov     [r13+r15+0], rcx
 * 000000018004F758: mov     [rbp+960h+lpMem], r13
 * 000000018004F75F: mov     [rbp+960h+var_1F0], rdi
 * 000000018004F766: lea     rax, qword_180708968
 * 000000018004F76D: mov     r12d, 8
 * 000000018004F773: mov     [rbp+960h+var_628], rax
 * 000000018004F77A: mov     [rbp+960h+var_278], r12
 * 000000018004F781: lea     r15, xmmword_1807088C0
 * 000000018004F788: mov     [rbp+960h+var_3A8], 0A0h
 * 000000018004F793: mov     [rbp+960h+var_618], r15
 * 000000018004F79A: call    cs:__imp_GetProcessHeap
 * 000000018004F7A0: lea     r8d, [r12+28h]; dwBytes
 * 000000018004F7A5: mov     edx, r12d; dwFlags
 * 000000018004F7A8: mov     rcx, rax; hHeap
 * 000000018004F7AB: call    cs:__imp_HeapAlloc
 * 000000018004F7B1: mov     rbx, rax
 * 000000018004F7B4: xor     eax, eax
 * 000000018004F7B6: test    rbx, rbx
 * 000000018004F7B9: jz      loc_1801A6C08
 * 000000018004F7BF: mov     [rbx], edi
 * 000000018004F7C1: mov     edi, edi
 * 000000018004F7C3: call    cs:__imp_GetProcessHeap
 * 000000018004F7C9: mov     r8d, edi; dwBytes
 * 000000018004F7CC: mov     edx, r12d; dwFlags
 * 000000018004F7CF: mov     rcx, rax; hHeap
 * 000000018004F7D2: call    cs:__imp_HeapAlloc
 * 000000018004F7D8: test    rax, rax
 * 000000018004F7DB: jz      loc_1801A6C12
 * 000000018004F7E1: mov     [rbx+8], rax
 * 000000018004F7E5: mov     r8d, edi; Size
 * 000000018004F7E8: mov     rdx, r13; Src
 * 000000018004F7EB: mov     rcx, rax; void *
 * 000000018004F7EE: call    memcpy_0
 * 000000018004F7F3: mov     edi, 0A0h
 * 000000018004F7F8: mov     [rbx+10h], edi
 * 000000018004F7FB: call    cs:__imp_GetProcessHeap
 * 000000018004F801: mov     r8d, edi; dwBytes
 * 000000018004F804: mov     edx, r12d; dwFlags
 * 000000018004F807: mov     rcx, rax; hHeap
 * 000000018004F80A: call    cs:__imp_HeapAlloc
 * 000000018004F810: mov     rcx, rax
 * 000000018004F813: test    rax, rax
 * 000000018004F816: jz      loc_1801A6C12
 * 000000018004F81C: mov     [rbx+18h], rax
 * 000000018004F820: movups  xmm0, xmmword ptr [r15]
 * 000000018004F824: lea     edx, [rdi-20h]
 * 000000018004F827: movups  xmmword ptr [rax], xmm0
 * 000000018004F82A: movups  xmm1, xmmword ptr [r15+10h]
 * 000000018004F82F: movups  xmmword ptr [rax+10h], xmm1
 * 000000018004F833: movups  xmm0, xmmword ptr [r15+20h]
 * 000000018004F838: movups  xmmword ptr [rax+20h], xmm0
 * 000000018004F83C: movups  xmm1, xmmword ptr [r15+30h]
 * 000000018004F841: movups  xmmword ptr [rax+30h], xmm1
 * 000000018004F845: movups  xmm0, xmmword ptr [r15+40h]
 * 000000018004F84A: movups  xmmword ptr [rax+40h], xmm0
 * 000000018004F84E: movups  xmm1, xmmword ptr [r15+50h]
 * 000000018004F853: movups  xmmword ptr [rax+50h], xmm1
 * 000000018004F857: movups  xmm0, xmmword ptr [r15+60h]
 * 000000018004F85C: movups  xmmword ptr [rax+60h], xmm0
 * 000000018004F860: movups  xmm1, xmmword ptr [r15+70h]
 * 000000018004F865: movups  xmmword ptr [rax+rdx-10h], xmm1
 * 000000018004F86A: movups  xmm0, xmmword ptr [r15+rdx]
 * 000000018004F86F: movups  xmmword ptr [rax+rdx], xmm0
 * 000000018004F873: movups  xmm1, xmmword ptr [r15+rdx+10h]
 * 000000018004F879: movups  xmmword ptr [rax+rdx+10h], xmm1
 * 000000018004F87E: mov     [rbx+20h], r12d
 * 000000018004F882: call    cs:__imp_GetProcessHeap
 * 000000018004F888: mov     r8d, r12d; dwBytes
 * 000000018004F88B: mov     edx, r12d; dwFlags
 * 000000018004F88E: mov     rcx, rax; hHeap
 * 000000018004F891: call    cs:__imp_HeapAlloc
 * 000000018004F897: xor     ecx, ecx
 * 000000018004F899: test    rax, rax
 * 000000018004F89C: jz      loc_1801A6C12
 * 000000018004F8A2: mov     [rbx+28h], rax
 * 000000018004F8A6: movsd   xmm0, cs:qword_180708968
 * 000000018004F8AE: mov     r14, rbx
 * 000000018004F8B1: movsd   qword ptr [rax], xmm0
 * 000000018004F8B5: mov     edi, ecx
 * 000000018004F8B7: xor     eax, eax
 * 000000018004F8B9: mov     ebx, eax
 * 000000018004F8BB: test    rbx, rbx
 * 000000018004F8BE: jnz     loc_1801A6C1C
 * 000000018004F8C4: xor     eax, eax
 * 000000018004F8C6: mov     r12d, [rsp+0A60h+var_A00]
 * 000000018004F8CB: test    edi, edi
 * 000000018004F8CD: js      short loc_18004F8D9
 * 000000018004F8CF: mov     [rbp+960h+var_4E8], r14
 * 000000018004F8D6: mov     r14, rax
 * 000000018004F8D9: mov     rbx, [rbp+960h+lpMem]
 * 000000018004F8E0: test    rbx, rbx
 * 000000018004F8E3: jz      short loc_18004F902
 * 000000018004F8E5: call    cs:__imp_GetProcessHeap
 * 000000018004F8EB: mov     r8, rbx; lpMem
 * 000000018004F8EE: xor     edx, edx; dwFlags
 * 000000018004F8F0: mov     rcx, rax; hHeap
 * 000000018004F8F3: call    cs:__imp_HeapFree
 * 000000018004F8F9: xor     eax, eax
 * 000000018004F8FB: mov     [rbp+960h+lpMem], rax
 * 000000018004F902: test    r14, r14
 * 000000018004F905: jnz     loc_1801A6CA9
 * 000000018004F90B: mov     r13, [rbp+960h+var_998]
 * 000000018004F90F: or      edi, 10000000h
 * 000000018004F915: jl      loc_18005078A
 * 000000018004F91B: mov     r14, [rbp+960h+var_4E8]
 * 000000018004F922: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018004F927: mov     ecx, esi
 * 000000018004F929: mov     dword ptr [rsp+0A60h+pcchLength], esi; SecuritySet
 * 000000018004F92D: mov     edx, [r14]
 * 000000018004F930: call    RtlUIntAdd
 * 000000018004F935: mov     edi, eax
 * 000000018004F937: test    eax, eax
 * 000000018004F939: js      loc_1801A6D2C
 * 000000018004F93F: mov     ecx, dword ptr [rsp+0A60h+pcchLength]
 * 000000018004F943: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018004F948: mov     edx, esi
 * 000000018004F94A: call    RtlUIntAdd
 * 000000018004F94F: mov     edi, eax
 * 000000018004F951: test    eax, eax
 * 000000018004F953: js      loc_1801A6D2C
 * 000000018004F959: mov     edx, [r14+10h]
 * 000000018004F95D: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018004F962: mov     ecx, dword ptr [rsp+0A60h+pcchLength]
 * 000000018004F966: call    RtlUIntAdd
 * 000000018004F96B: mov     edi, eax
 * 000000018004F96D: test    eax, eax
 * 000000018004F96F: js      loc_1801A6D2C
 * 000000018004F975: mov     ecx, dword ptr [rsp+0A60h+pcchLength]
 * 000000018004F979: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018004F97E: mov     edx, esi
 * 000000018004F980: call    RtlUIntAdd
 * 000000018004F985: mov     edi, eax
 * 000000018004F987: test    eax, eax
 * 000000018004F989: js      loc_1801A6D2C
 * 000000018004F98F: mov     edx, [r14+20h]
 * 000000018004F993: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018004F998: mov     ecx, dword ptr [rsp+0A60h+pcchLength]
 * 000000018004F99C: call    RtlUIntAdd
 * 000000018004F9A1: mov     edi, eax
 * 000000018004F9A3: mov     eax, [rbp+960h+var_7EC]
 * 000000018004F9A9: test    edi, edi
 * 000000018004F9AB: cmovns  eax, dword ptr [rsp+0A60h+pcchLength]
 * 000000018004F9B0: mov     [rbp+960h+var_7EC], eax
 * 000000018004F9B6: test    edi, edi
 * 000000018004F9B8: js      loc_18004FAD4
 * 000000018004F9BE: mov     ebx, eax
 * 000000018004F9C0: call    cs:__imp_GetProcessHeap
 * 000000018004F9C6: mov     r8d, ebx; dwBytes
 * 000000018004F9C9: mov     edx, 8; dwFlags
 * 000000018004F9CE: mov     rcx, rax; hHeap
 * 000000018004F9D1: call    cs:__imp_HeapAlloc
 * 000000018004F9D7: mov     rbx, rax
 * 000000018004F9DA: xor     eax, eax
 * 000000018004F9DC: test    rbx, rbx
 * 000000018004F9DF: jz      loc_1801A6D37
 * 000000018004F9E5: mov     eax, [r14]
 * 000000018004F9E8: lea     r8, [rbp+960h+var_9E0]
 * 000000018004F9EC: mov     rdx, rsi
 * 000000018004F9EF: mov     [rbx], eax
 * 000000018004F9F1: mov     rcx, rbx
 * 000000018004F9F4: mov     [rbp+960h+var_9E0], rbx
 * 000000018004F9F8: call    RtlULongLongAdd
 * 000000018004F9FD: mov     edi, eax
 * 000000018004F9FF: test    eax, eax
 * 000000018004FA01: js      loc_18004FACB
 * 000000018004FA07: mov     r8d, [r14]; Size
 * 000000018004FA0A: mov     rdx, [r14+8]; Src
 * 000000018004FA0E: mov     rcx, [rbp+960h+var_9E0]; void *
 * 000000018004FA12: call    memcpy_0
 * 000000018004FA17: mov     edx, [r14]
 * 000000018004FA1A: lea     r8, [rbp+960h+var_9E0]
 * 000000018004FA1E: mov     rcx, [rbp+960h+var_9E0]
 * 000000018004FA22: call    RtlULongLongAdd
 * 000000018004FA27: mov     edi, eax
 * 000000018004FA29: test    eax, eax
 * 000000018004FA2B: js      loc_18004FACB
 * 000000018004FA31: mov     rcx, [rbp+960h+var_9E0]
 * 000000018004FA35: lea     r8, [rbp+960h+var_9E0]
 * 000000018004FA39: mov     eax, [r14+10h]
 * 000000018004FA3D: mov     rdx, rsi
 * 000000018004FA40: mov     [rcx], eax
 * 000000018004FA42: call    RtlULongLongAdd
 * 000000018004FA47: mov     edi, eax
 * 000000018004FA49: test    eax, eax
 * 000000018004FA4B: js      short loc_18004FACB
 * 000000018004FA4D: mov     r8d, [r14+10h]; Size
 * 000000018004FA51: mov     rdx, [r14+18h]; Src
 * 000000018004FA55: mov     rcx, [rbp+960h+var_9E0]; void *
 * 000000018004FA59: call    memcpy_0
 * 000000018004FA5E: mov     edx, [r14+10h]
 * 000000018004FA62: lea     r8, [rbp+960h+var_9E0]
 * 000000018004FA66: mov     rcx, [rbp+960h+var_9E0]
 * 000000018004FA6A: call    RtlULongLongAdd
 * 000000018004FA6F: mov     edi, eax
 * 000000018004FA71: test    eax, eax
 * 000000018004FA73: js      short loc_18004FACB
 * 000000018004FA75: mov     rcx, [rbp+960h+var_9E0]
 * 000000018004FA79: lea     r8, [rbp+960h+var_9E0]
 * 000000018004FA7D: mov     eax, [r14+20h]
 * 000000018004FA81: mov     rdx, rsi
 * 000000018004FA84: mov     [rcx], eax
 * 000000018004FA86: call    RtlULongLongAdd
 * 000000018004FA8B: mov     edi, eax
 * 000000018004FA8D: test    eax, eax
 * 000000018004FA8F: js      short loc_18004FACB
 * 000000018004FA91: mov     r8d, [r14+20h]; Size
 * 000000018004FA95: mov     rdx, [r14+28h]; Src
 * 000000018004FA99: mov     rcx, [rbp+960h+var_9E0]; void *
 * 000000018004FA9D: call    memcpy_0
 * 000000018004FAA2: mov     edx, [r14+20h]
 * 000000018004FAA6: lea     r8, [rbp+960h+var_9E0]
 * 000000018004FAAA: mov     rcx, [rbp+960h+var_9E0]
 * 000000018004FAAE: call    RtlULongLongAdd
 * 000000018004FAB3: mov     edi, eax
 * 000000018004FAB5: xor     eax, eax
 * 000000018004FAB7: test    edi, edi
 * 000000018004FAB9: js      short loc_18004FACB
 * 000000018004FABB: mov     r12d, [rbp+960h+var_7EC]
 * 000000018004FAC2: mov     r13, rbx
 * 000000018004FAC5: mov     [rbp+960h+var_998], rbx
 * 000000018004FAC9: mov     ebx, eax
 * 000000018004FACB: test    rbx, rbx
 * 000000018004FACE: jnz     loc_1801A6D41
 * 000000018004FAD4: xor     eax, eax
 * 000000018004FAD6: or      edi, 10000000h
 * 000000018004FADC: jl      loc_18005078A
 * 000000018004FAE2: mov     [rbp+960h+var_268], rax
 * 000000018004FAE9: mov     r11d, eax
 * 000000018004FAEC: mov     dword ptr [rbp+960h+var_984+4], eax
 * 000000018004FAEF: mov     ebx, eax
 * 000000018004FAF1: mov     [rbp+960h+var_5D8], rax
 * 000000018004FAF8: mov     [rbp+960h+var_724], eax
 * 000000018004FAFE: mov     [rbp+960h+var_978], 8
 * 000000018004FB05: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 000000018004FB0B: lea     r8, [rbp+960h+var_978]
 * 000000018004FB0F: mov     ecx, 8
 * 000000018004FB14: call    RtlUIntAdd
 * 000000018004FB19: mov     edi, eax
 * 000000018004FB1B: or      edi, 10000000h
 * 000000018004FB21: jl      loc_18004FD96
 * 000000018004FB27: mov     eax, [rbp+960h+var_978]
 * 000000018004FB2A: add     rax, 7
 * 000000018004FB2E: and     eax, 0FFFFFFF8h
 * 000000018004FB31: cmp     eax, [rbp+960h+var_978]
 * 000000018004FB34: jb      loc_1801A6D5B
 * 000000018004FB3A: mov     [rbp+960h+var_970], eax
 * 000000018004FB3D: mov     edx, ecx
 * 000000018004FB3F: lea     r8, [rbp+960h+var_970]
 * 000000018004FB43: mov     ecx, eax
 * 000000018004FB45: call    RtlUIntAdd
 * 000000018004FB4A: mov     r9d, [rbp+960h+var_7E4]
 * 000000018004FB51: mov     edi, eax
 * 000000018004FB53: xor     eax, eax
 * 000000018004FB55: test    edi, edi
 * 000000018004FB57: cmovns  r9d, [rbp+960h+var_970]
 * 000000018004FB5C: mov     [rbp+960h+var_7E4], r9d
 * 000000018004FB63: test    edi, edi
 * 000000018004FB65: js      loc_18005078C
 * 000000018004FB6B: cmp     [rbp+960h+var_1C4+4], rax
 * 000000018004FB72: jz      loc_1801A6D6E
 * 000000018004FB78: cmp     [rbp+960h+var_1C8], 1
 * 000000018004FB7F: jbe     loc_1801A6D6E
 * 000000018004FB85: mov     rcx, [rbp+960h+var_1C4+4]
 * 000000018004FB8C: mov     r10d, eax
 * 000000018004FB8F: mov     [rbp+960h+dwBytes], rcx
 * 000000018004FB96: mov     r14d, [rcx]
 * 000000018004FB99: lea     r8, [rbp+960h+dwBytes]
 * 000000018004FBA0: mov     rdx, rsi
 * 000000018004FBA3: call    RtlULongLongAdd
 * 000000018004FBA8: mov     edi, eax
 * 000000018004FBAA: xor     eax, eax
 * 000000018004FBAC: test    edi, edi
 * 000000018004FBAE: js      loc_18004FD96
 * 000000018004FBB4: mov     rcx, [rbp+960h+dwBytes]
 * 000000018004FBBB: lea     r8, [rbp+960h+dwBytes]
 * 000000018004FBC2: mov     edx, r14d
 * 000000018004FBC5: call    RtlULongLongAdd
 * 000000018004FBCA: mov     edi, eax
 * 000000018004FBCC: xor     eax, eax
 * 000000018004FBCE: test    edi, edi
 * 000000018004FBD0: js      loc_18004FD96
 * 000000018004FBD6: mov     rcx, [rbp+960h+dwBytes]
 * 000000018004FBDD: inc     r10d
 * 000000018004FBE0: cmp     r10d, 1
 * 000000018004FBE4: jb      short loc_18004FB96
 * 000000018004FBE6: mov     r10d, [rcx]
 * 000000018004FBE9: lea     r8, [rbp+960h+dwBytes]
 * 000000018004FBF0: mov     rdx, rsi
 * 000000018004FBF3: call    RtlULongLongAdd
 * 000000018004FBF8: mov     edi, eax
 * 000000018004FBFA: xor     eax, eax
 * 000000018004FBFC: test    edi, edi
 * 000000018004FBFE: js      loc_18004FD96
 * 000000018004FC04: mov     rax, [rbp+960h+dwBytes]
 * 000000018004FC0B: xor     ecx, ecx
 * 000000018004FC0D: test    r10d, r10d
 * 000000018004FC10: mov     dword ptr [rbp+960h+var_984+4], r10d
 * 000000018004FC14: mov     r11d, r10d
 * 000000018004FC17: cmovz   rax, rcx
 * 000000018004FC1B: mov     [rbp+960h+var_268], rax
 * 000000018004FC22: xor     eax, eax
 * 000000018004FC24: test    edi, edi
 * 000000018004FC26: js      loc_18004FD96
 * 000000018004FC2C: cmp     [rbp+960h+var_1C8], 2
 * 000000018004FC33: jbe     loc_1801A6D78
 * 000000018004FC39: mov     rcx, [rbp+960h+var_1C4+4]
 * 000000018004FC40: mov     r10d, eax
 * 000000018004FC43: mov     [rbp+960h+dwBytes], rcx
 * 000000018004FC4A: mov     r14d, [rcx]
 * 000000018004FC4D: lea     r8, [rbp+960h+dwBytes]
 * 000000018004FC54: mov     rdx, rsi
 * 000000018004FC57: call    RtlULongLongAdd
 * 000000018004FC5C: mov     edi, eax
 * 000000018004FC5E: test    eax, eax
 * 000000018004FC60: js      loc_18004FD96
 * 000000018004FC66: mov     rcx, [rbp+960h+dwBytes]
 * 000000018004FC6D: lea     r8, [rbp+960h+dwBytes]
 * 000000018004FC74: mov     edx, r14d
 * 000000018004FC77: call    RtlULongLongAdd
 * 000000018004FC7C: mov     edi, eax
 * 000000018004FC7E: test    eax, eax
 * 000000018004FC80: js      loc_18004FD96
 * 000000018004FC86: mov     rcx, [rbp+960h+dwBytes]
 * 000000018004FC8D: inc     r10d
 * 000000018004FC90: cmp     r10d, 2
 * 000000018004FC94: jb      short loc_18004FC4A
 * 000000018004FC96: mov     r10d, [rcx]
 * 000000018004FC99: lea     r8, [rbp+960h+dwBytes]
 * 000000018004FCA0: mov     rdx, rsi
 * 000000018004FCA3: call    RtlULongLongAdd
 * 000000018004FCA8: mov     edi, eax
 * 000000018004FCAA: test    eax, eax
 * 000000018004FCAC: js      loc_18004FD96
 * 000000018004FCB2: mov     rax, [rbp+960h+dwBytes]
 * 000000018004FCB9: xor     ecx, ecx
 * 000000018004FCBB: test    r10d, r10d
 * 000000018004FCBE: mov     ebx, r10d
 * 000000018004FCC1: mov     [rbp+960h+var_724], ebx
 * 000000018004FCC7: cmovz   rax, rcx
 * 000000018004FCCB: mov     [rbp+960h+var_5D8], rax
 * 000000018004FCD2: test    edi, edi
 * 000000018004FCD4: js      loc_18004FD96
 * 000000018004FCDA: lea     r8, [rbp+960h+dwBytes]
 * 000000018004FCE1: mov     dword ptr [rbp+960h+dwBytes], esi
 * 000000018004FCE7: mov     edx, r9d
 * 000000018004FCEA: mov     ecx, esi
 * 000000018004FCEC: call    RtlUIntAdd
 * 000000018004FCF1: mov     edi, eax
 * 000000018004FCF3: test    eax, eax
 * 000000018004FCF5: js      loc_1801A6D82
 * 000000018004FCFB: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018004FD01: lea     r8, [rbp+960h+dwBytes]
 * 000000018004FD08: mov     edx, esi
 * 000000018004FD0A: call    RtlUIntAdd
 * 000000018004FD0F: mov     edi, eax
 * 000000018004FD11: test    eax, eax
 * 000000018004FD13: js      loc_1801A6D82
 * 000000018004FD19: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018004FD1F: lea     r8, [rbp+960h+dwBytes]
 * 000000018004FD26: mov     edx, r11d
 * 000000018004FD29: call    RtlUIntAdd
 * 000000018004FD2E: mov     edi, eax
 * 000000018004FD30: test    eax, eax
 * 000000018004FD32: js      loc_1801A6D82
 * 000000018004FD38: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018004FD3E: lea     r8, [rbp+960h+dwBytes]
 * 000000018004FD45: mov     edx, esi
 * 000000018004FD47: call    RtlUIntAdd
 * 000000018004FD4C: mov     edi, eax
 * 000000018004FD4E: test    eax, eax
 * 000000018004FD50: js      loc_1801A6D82
 * 000000018004FD56: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018004FD5C: lea     r8, [rbp+960h+dwBytes]
 * 000000018004FD63: mov     edx, ebx
 * 000000018004FD65: call    RtlUIntAdd
 * 000000018004FD6A: mov     edi, eax
 * 000000018004FD6C: mov     eax, [rbp+960h+var_690]
 * 000000018004FD72: test    edi, edi
 * 000000018004FD74: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 000000018004FD7B: mov     [rbp+960h+var_690], eax
 * 000000018004FD81: test    edi, edi
 * 000000018004FD83: js      short loc_18004FD96
 * 000000018004FD85: cmp     eax, 400000h
 * 000000018004FD8A: ja      loc_1801A6D8D
 * 000000018004FD90: mov     dword ptr [rbp+960h+var_684], eax
 * 000000018004FD96: xor     eax, eax
 * 000000018004FD98: test    edi, edi
 * 000000018004FD9A: js      loc_18005078C
 * 000000018004FDA0: mov     ebx, dword ptr [rbp+960h+var_684]
 * 000000018004FDA6: mov     edi, eax
 * 000000018004FDA8: call    cs:__imp_GetProcessHeap
 * 000000018004FDAE: mov     r8d, ebx; dwBytes
 * 000000018004FDB1: mov     edx, 8; dwFlags
 * 000000018004FDB6: mov     rcx, rax; hHeap
 * 000000018004FDB9: call    cs:__imp_HeapAlloc
 * 000000018004FDBF: xor     edx, edx
 * 000000018004FDC1: test    rax, rax
 * 000000018004FDC4: jz      loc_1801A6D97
 * 000000018004FDCA: mov     r15, rax
 * 000000018004FDCD: mov     [rbp+960h+var_9B0], rax
 * 000000018004FDD1: xor     eax, eax
 * 000000018004FDD3: or      edi, 10000000h
 * 000000018004FDD9: jl      loc_18005078C
 * 000000018004FDDF: test    r13, r13
 * 000000018004FDE2: jz      loc_1801A6DA4
 * 000000018004FDE8: test    r15, r15
 * 000000018004FDEB: jz      loc_1801A6DA4
 * 000000018004FDF1: mov     eax, dword ptr [rbp+960h+var_684]
 * 000000018004FDF7: lea     r8, [rbp+960h+phModule]; phModule
 * 000000018004FDFE: mov     [rbp+960h+var_F4], eax
 * 000000018004FE04: lea     rdx, LibFileName; "ntdll.dll"
 * 000000018004FE0B: xor     eax, eax
 * 000000018004FE0D: mov     [rbp+960h+var_108], r13
 * 000000018004FE14: mov     [rbp+960h+var_F8], r12d
 * 000000018004FE1B: mov     [rbp+960h+var_100], r15
 * 000000018004FE22: mov     [rbp+960h+var_F0], eax
 * 000000018004FE28: lea     ecx, [rax+1]; dwFlags
 * 000000018004FE2B: call    cs:__imp_GetModuleHandleExW
 * 000000018004FE31: test    eax, eax
 * 000000018004FE33: jz      loc_1801A6DAE
 * 000000018004FE39: mov     rcx, [rbp+960h+phModule]; hModule
 * 000000018004FE40: lea     rdx, ProcName; "NtQuerySystemInformation"
 * 000000018004FE47: call    cs:__imp_GetProcAddress
 * 000000018004FE4D: mov     rbx, rax
 * 000000018004FE50: test    rax, rax
 * 000000018004FE53: jz      loc_1801A6DAE
 * 000000018004FE59: mov     rcx, rax; pObjectName
 * 000000018004FE5C: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 000000018004FE62: xor     r9d, r9d
 * 000000018004FE65: lea     rdx, [rbp+960h+var_108]
 * 000000018004FE6C: lea     r8d, [r9+20h]
 * 000000018004FE70: lea     ecx, [r8+66h]
 * 000000018004FE74: call    rbx
 * 000000018004FE76: mov     edx, dword ptr [rbp+960h+var_684]
 * 000000018004FE7C: mov     edi, eax
 * 000000018004FE7E: xor     eax, eax
 * 000000018004FE80: or      edi, 10000000h
 * 000000018004FE86: cmovns  edx, [rbp+960h+var_F4]
 * 000000018004FE8D: mov     dword ptr [rbp+960h+var_684], edx
 * 000000018004FE93: cmp     edi, 0D0000023h
 * 000000018004FE99: jz      loc_1801A6DE0
 * 000000018004FE9F: test    edi, edi
 * 000000018004FEA1: js      loc_18005078A
 * 000000018004FEA7: mov     r14, rax
 * 000000018004FEAA: cmp     edx, esi
 * 000000018004FEAC: jb      loc_1801A6DF0
 * 000000018004FEB2: mov     r13d, [r15]
 * 000000018004FEB5: lea     rcx, [r15+4]
 * 000000018004FEB9: cmp     rcx, r15
 * 000000018004FEBC: jb      loc_1801A6F4D
 * 000000018004FEC2: lea     eax, [rdx-4]
 * 000000018004FEC5: cmp     eax, r13d
 * 000000018004FEC8: jb      loc_1801A6DFA
 * 000000018004FECE: lea     r8, [rcx+r13]
 * 000000018004FED2: cmp     r8, rcx
 * 000000018004FED5: jb      loc_1801A6F43
 * 000000018004FEDB: lea     ecx, [r13+4]
 * 000000018004FEDF: cmp     ecx, esi
 * 000000018004FEE1: jb      loc_1801A6F43
 * 000000018004FEE7: mov     eax, edx
 * 000000018004FEE9: sub     eax, ecx
 * 000000018004FEEB: cmp     eax, esi
 * 000000018004FEED: jb      loc_1801A6DFA
 * 000000018004FEF3: mov     r12d, [r8]
 * 000000018004FEF6: lea     r9, [r8+4]
 * 000000018004FEFA: mov     [rbp+960h+var_9E0], r9
 * 000000018004FEFE: cmp     r9, r8
 * 000000018004FF01: jb      loc_1801A6F43
 * 000000018004FF07: lea     r8d, [rcx+4]
 * 000000018004FF0B: cmp     r8d, ecx
 * 000000018004FF0E: jb      loc_1801A6F43
 * 000000018004FF14: mov     eax, edx
 * 000000018004FF16: sub     eax, r8d
 * 000000018004FF19: cmp     eax, r12d
 * 000000018004FF1C: jb      loc_1801A6DFA
 * 000000018004FF22: lea     rcx, [r12+r9]
 * 000000018004FF26: cmp     rcx, r9
 * 000000018004FF29: jb      loc_1801A6F43
 * 000000018004FF2F: lea     r9d, [r12+r8]
 * 000000018004FF33: cmp     r9d, r8d
 * 000000018004FF36: jb      loc_1801A6F43
 * 000000018004FF3C: mov     eax, edx
 * 000000018004FF3E: sub     eax, r9d
 * 000000018004FF41: cmp     eax, esi
 * 000000018004FF43: jb      loc_1801A6DFA
 * 000000018004FF49: mov     r15d, [rcx]
 * 000000018004FF4C: lea     rax, [rcx+4]
 * 000000018004FF50: mov     [rsp+0A60h+var_A18], rax
 * 000000018004FF55: cmp     rax, rcx
 * 000000018004FF58: jb      loc_1801A6F43
 * 000000018004FF5E: lea     ecx, [r9+4]
 * 000000018004FF62: cmp     ecx, r9d
 * 000000018004FF65: jb      loc_1801A6F43
 * 000000018004FF6B: mov     eax, edx
 * 000000018004FF6D: sub     eax, ecx
 * 000000018004FF6F: cmp     eax, r15d
 * 000000018004FF72: jb      loc_1801A6DFA
 * 000000018004FF78: lea     r8d, [r15+rcx]
 * 000000018004FF7C: cmp     r8d, ecx
 * 000000018004FF7F: jb      loc_1801A6F43
 * 000000018004FF85: cmp     edx, r8d
 * 000000018004FF88: jnz     loc_1801A6DFA
 * 000000018004FF8E: lea     ecx, [r15+r12]
 * 000000018004FF92: mov     eax, edx
 * 000000018004FF94: add     ecx, r13d
 * 000000018004FF97: add     rcx, 0Ch
 * 000000018004FF9B: cmp     rcx, rax
 * 000000018004FF9E: jnz     loc_1801A6DFA
 * 000000018004FFA4: call    cs:__imp_GetProcessHeap
 * 000000018004FFAA: mov     edx, 8; dwFlags
 * 000000018004FFAF: mov     rcx, rax; hHeap
 * 000000018004FFB2: lea     r8d, [rdx+28h]; dwBytes
 * 000000018004FFB6: call    cs:__imp_HeapAlloc
 * 000000018004FFBC: mov     rbx, rax
 * 000000018004FFBF: xor     eax, eax
 * 000000018004FFC1: test    rbx, rbx
 * 000000018004FFC4: jz      loc_1801A6E04
 * 000000018004FFCA: mov     edi, eax
 * 000000018004FFCC: mov     rax, [rbp+960h+var_9B0]
 * 000000018004FFD0: add     rax, 4
 * 000000018004FFD4: jz      loc_1801A6E18
 * 000000018004FFDA: mov     [rbx], r13d
 * 000000018004FFDD: call    cs:__imp_GetProcessHeap
 * 000000018004FFE3: mov     edx, 8; dwFlags
 * 000000018004FFE8: mov     rcx, rax; hHeap
 * 000000018004FFEB: mov     r8d, r13d; dwBytes
 * 000000018004FFEE: call    cs:__imp_HeapAlloc
 * 000000018004FFF4: mov     rcx, rax; void *
 * 000000018004FFF7: xor     eax, eax
 * 000000018004FFF9: test    rcx, rcx
 * 000000018004FFFC: jz      loc_1801A6E0E
 * 0000000180050002: mov     [rbx+8], rcx
 * 0000000180050006: mov     rdx, [rbp+960h+var_9B0]
 * 000000018005000A: mov     r8d, r13d; Size
 * 000000018005000D: add     rdx, 4; Src
 * 0000000180050011: call    memcpy_0
 * 0000000180050016: xor     eax, eax
 * 0000000180050018: mov     r13, [rbp+960h+var_9E0]
 * 000000018005001C: test    r13, r13
 * 000000018005001F: jz      loc_1801A6E25
 * 0000000180050025: mov     [rbx+10h], r12d
 * 0000000180050029: call    cs:__imp_GetProcessHeap
 * 000000018005002F: mov     edx, 8; dwFlags
 * 0000000180050034: mov     rcx, rax; hHeap
 * 0000000180050037: mov     r8, r12; dwBytes
 * 000000018005003A: call    cs:__imp_HeapAlloc
 * 0000000180050040: xor     ecx, ecx
 * 0000000180050042: test    rax, rax
 * 0000000180050045: jz      loc_1801A6E0E
 * 000000018005004B: mov     [rbx+18h], rax
 * 000000018005004F: mov     edi, ecx
 * 0000000180050051: mov     r8, r12; Size
 * 0000000180050054: mov     rcx, rax; void *
 * 0000000180050057: mov     rdx, r13; Src
 * 000000018005005A: call    memcpy_0
 * 000000018005005F: xor     eax, eax
 * 0000000180050061: mov     r12, [rsp+0A60h+var_A18]
 * 0000000180050066: test    r12, r12
 * 0000000180050069: jz      loc_1801A6E31
 * 000000018005006F: mov     [rbx+20h], r15d
 * 0000000180050073: call    cs:__imp_GetProcessHeap
 * 0000000180050079: mov     r8, r15; dwBytes
 * 000000018005007C: mov     edx, 8; dwFlags
 * 0000000180050081: mov     rcx, rax; hHeap
 * 0000000180050084: call    cs:__imp_HeapAlloc
 * 000000018005008A: xor     ecx, ecx
 * 000000018005008C: test    rax, rax
 * 000000018005008F: jz      loc_1801A6E0E
 * 0000000180050095: mov     [rbx+28h], rax
 * 0000000180050099: mov     edi, ecx
 * 000000018005009B: mov     r8, r15; Size
 * 000000018005009E: mov     rcx, rax; void *
 * 00000001800500A1: mov     rdx, r12; Src
 * 00000001800500A4: call    memcpy_0
 * 00000001800500A9: xor     eax, eax
 * 00000001800500AB: mov     r14, rbx
 * 00000001800500AE: mov     rbx, rax
 * 00000001800500B1: test    rbx, rbx
 * 00000001800500B4: jnz     loc_1801A6E3D
 * 00000001800500BA: xor     eax, eax
 * 00000001800500BC: test    edi, edi
 * 00000001800500BE: js      short loc_1800500C7
 * 00000001800500C0: mov     [rbp+960h+var_9A8], r14
 * 00000001800500C4: mov     r14, rax
 * 00000001800500C7: test    r14, r14
 * 00000001800500CA: jnz     loc_1801A6EC0
 * 00000001800500D0: xor     eax, eax
 * 00000001800500D2: or      edi, 10000000h
 * 00000001800500D8: jl      loc_18005078A
 * 00000001800500DE: mov     rbx, rax
 * 00000001800500E1: mov     [rbp+960h+var_5C8], rax
 * 00000001800500E8: mov     [rbp+960h+var_1E0], rax
 * 00000001800500EF: mov     edi, eax
 * 00000001800500F1: mov     rax, [rbp+960h+var_9A8]
 * 00000001800500F5: xor     ecx, ecx
 * 00000001800500F7: test    rax, rax
 * 00000001800500FA: jz      loc_1801A6F57
 * 0000000180050100: mov     r14, [rax+8]
 * 0000000180050104: mov     [rbp+960h+var_9E0], r14
 * 0000000180050108: test    r14, r14
 * 000000018005010B: jz      loc_1801A6F57
 * 0000000180050111: cmp     [rax], ecx
 * 0000000180050113: jz      loc_1801A6F57
 * 0000000180050119: mov     r15d, [rax]
 * 000000018005011C: test    r15, r15
 * 000000018005011F: jz      loc_1801A7071
 * 0000000180050125: add     r15, 0FFFFFFFFFFFFFFF8h
 * 0000000180050129: mov     rcx, r15; this
 * 000000018005012C: mov     [rbp+960h+var_9C8], r15
 * 0000000180050130: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 0000000180050135: mov     r12, rax
 * 0000000180050138: mov     [rsp+0A60h+var_A18], rax
 * 000000018005013D: xor     eax, eax
 * 000000018005013F: test    r12, r12
 * 0000000180050142: jz      loc_1801A706A
 * 0000000180050148: xor     r11d, r11d
 * 000000018005014B: mov     byte ptr [rbp+960h+dwBytes], al
 * 0000000180050151: mov     r8, r15
 * 0000000180050154: mov     [rbp+960h+var_968], r11d
 * 0000000180050158: mov     r9, r14
 * 000000018005015B: mov     r10, r12
 * 000000018005015E: mov     r14d, r11d
 * 0000000180050161: mov     ebx, r11d
 * 0000000180050164: and     r8d, 7
 * 0000000180050168: jnz     loc_1801A6F63
 * 000000018005016E: or      [rsp+0A60h+var_A28], 0FFFFFFFFh
 * 0000000180050173: mov     [rsp+0A60h+var_A00], r11d
 * 0000000180050178: mov     [rbp+960h+var_7DC], ebx
 * 000000018005017E: mov     r13, r15
 * 0000000180050181: shr     r13, 3
 * 0000000180050185: test    r13, r13
 * 0000000180050188: jz      loc_1800504E0
 * 000000018005018E: mov     eax, [rsp+0A60h+var_A28]
 * 0000000180050192: lea     rsi, [r10+7]
 * 0000000180050196: mov     r12d, [rsp+0A60h+var_A00]
 * 000000018005019B: lea     r15, [r9+2]
 * 000000018005019F: movzx   ecx, byte ptr [r15-1]
 * 00000001800501A4: mov     r9d, 0A5FF1FB2h
 * 00000001800501AA: movzx   r11d, byte ptr [r15-2]
 * 00000001800501AF: movzx   r10d, byte ptr [r15+2]
 * 00000001800501B4: shl     r11d, 8
 * 00000001800501B8: or      r11d, ecx
 * 00000001800501BB: shl     r10d, 8
 * 00000001800501BF: movzx   ecx, byte ptr [r15]
 * 00000001800501C3: lea     r15, [r15+8]
 * 00000001800501C7: shl     r11d, 8
 * 00000001800501CB: or      r11d, ecx
 * 00000001800501CE: movzx   ecx, byte ptr [r15-7]
 * 00000001800501D3: shl     r11d, 8
 * 00000001800501D7: or      r11d, ecx
 * 00000001800501DA: movzx   ecx, byte ptr [r15-5]
 * 00000001800501DF: or      r10d, ecx
 * 00000001800501E2: xor     r14d, r11d
 * 00000001800501E5: movzx   ecx, byte ptr [r15-4]
 * 00000001800501EA: shl     r10d, 8
 * 00000001800501EE: or      r10d, ecx
 * 00000001800501F1: movzx   ecx, byte ptr [r15-3]
 * 00000001800501F6: shl     r10d, 8
 * 00000001800501FA: or      r10d, ecx
 * 00000001800501FD: xor     ebx, r10d
 * 0000000180050200: xor     ebx, r14d
 * 0000000180050203: xor     ebx, 0A1FA10AFh
 * 0000000180050209: lea     ecx, [rbx+5A00E04Eh]
 * 000000018005020F: rol     ecx, 5
 * 0000000180050212: imul    edx, ecx, 0F1Dh
 * 0000000180050218: mov     ecx, ebx
 * 000000018005021A: rol     ecx, 0Ah
 * 000000018005021D: add     edx, ecx
 * 000000018005021F: xor     r14d, edx
 * 0000000180050222: lea     ecx, [r14+4050F1Dh]
 * 0000000180050229: ror     ecx, 9
 * 000000018005022C: imul    edx, ecx, 0A5FFh
 * 0000000180050232: mov     ecx, r14d
 * 0000000180050235: rol     ecx, 2
 * 0000000180050238: sub     edx, ecx
 * 000000018005023A: xor     ebx, edx
 * 000000018005023C: lea     ecx, [rbx-0F1Dh]
 * 0000000180050242: imul    edx, ecx, 1FB2h
 * 0000000180050248: mov     ecx, ebx
 * 000000018005024A: shr     ecx, 0Dh
 * 000000018005024D: sub     edx, ecx
 * 000000018005024F: xor     r14d, edx
 * 0000000180050252: mov     ecx, r14d
 * 0000000180050255: xor     ecx, 0A5FFh
 * 000000018005025B: rol     ecx, 6
 * 000000018005025E: imul    edx, ecx, 405h
 * 0000000180050264: mov     ecx, r14d
 * 0000000180050267: rol     ecx, 2
 * 000000018005026A: sub     edx, ecx
 * 000000018005026C: mov     ecx, 4050F1Dh
 * 0000000180050271: xor     ebx, edx
 * 0000000180050273: mov     edx, ebx
 * 0000000180050275: xor     edx, r9d
 * 0000000180050278: sub     ecx, edx
 * 000000018005027A: xor     r14d, ecx
 * 000000018005027D: mov     ecx, r14d
 * 0000000180050280: mov     r8d, r14d
 * 0000000180050283: xor     ecx, 0F1Dh
 * 0000000180050289: ror     r8d, 6
 * 000000018005028D: imul    edx, ecx, 0A5FFh
 * 0000000180050293: xor     r8d, edx
 * 0000000180050296: xor     ebx, r8d
 * 0000000180050299: lea     ecx, [rbx+4050F1Dh]
 * 000000018005029F: ror     ecx, 0Fh
 * 00000001800502A2: imul    edx, ecx, 1FB2h
 * 00000001800502A8: mov     ecx, ebx
 * 00000001800502AA: rol     ecx, 2
 * 00000001800502AD: add     edx, ecx
 * 00000001800502AF: xor     r14d, edx
 * 00000001800502B2: lea     ecx, [r14+5A00E04Eh]
 * 00000001800502B9: ror     ecx, 0Eh
 * 00000001800502BC: imul    edx, ecx, 405h
 * 00000001800502C2: mov     ecx, r14d
 * 00000001800502C5: rol     ecx, 8
 * 00000001800502C8: sub     edx, ecx
 * 00000001800502CA: xor     ebx, edx
 * 00000001800502CC: mov     ecx, ebx
 * 00000001800502CE: xor     ecx, r9d
 * 00000001800502D1: mov     r9d, 1FB2h
 * 00000001800502D7: ror     ecx, 0Ch
 * 00000001800502DA: imul    edx, ecx, 0F1Dh
 * 00000001800502E0: mov     ecx, ebx
 * 00000001800502E2: ror     ecx, 0Ah
 * 00000001800502E5: xor     edx, ecx
 * 00000001800502E7: xor     r14d, edx
 * 00000001800502EA: mov     ecx, r14d
 * 00000001800502ED: xor     ecx, 405h
 * 00000001800502F3: imul    edx, ecx, 0A5FFh
 * 00000001800502F9: mov     ecx, r14d
 * 00000001800502FC: shr     ecx, 0Ah
 * 00000001800502FF: xor     edx, ecx
 * 0000000180050301: xor     ebx, edx
 * 0000000180050303: mov     ecx, ebx
 * 0000000180050305: not     ecx
 * 0000000180050307: ror     ecx, 5
 * 000000018005030A: add     ecx, r9d
 * 000000018005030D: imul    ecx, 405h
 * 0000000180050313: xor     r14d, ecx
 * 0000000180050316: xor     ebx, r14d
 * 0000000180050319: xor     ebx, 0A1FA10AFh
 * 000000018005031F: lea     ecx, [rbx-5A00E04Eh]
 * 0000000180050325: rol     ecx, 0Dh
 * 0000000180050328: imul    edx, ecx, 0F1Dh
 * 000000018005032E: mov     ecx, ebx
 * 0000000180050330: ror     ecx, 10h
 * 0000000180050333: add     edx, ecx
 * 0000000180050335: xor     r14d, edx
 * 0000000180050338: lea     ecx, [r14-4050F1Dh]
 * 000000018005033F: ror     ecx, 6
 * 0000000180050342: imul    edx, ecx, 0A5FFh
 * 0000000180050348: mov     ecx, r14d
 * 000000018005034B: ror     ecx, 4
 * 000000018005034E: sub     edx, ecx
 * 0000000180050350: mov     ecx, 4050F1Dh
 * 0000000180050355: xor     ebx, edx
 * 0000000180050357: sub     ecx, ebx
 * 0000000180050359: ror     ecx, 8
 * 000000018005035C: imul    edx, ecx, 1FB2h
 * 0000000180050362: mov     ecx, ebx
 * 0000000180050364: ror     ecx, 0Ah
 * 0000000180050367: sub     edx, ecx
 * 0000000180050369: xor     r14d, edx
 * 000000018005036C: mov     ecx, r14d
 * 000000018005036F: mov     r8d, r14d
 * 0000000180050372: xor     ecx, r9d
 * 0000000180050375: ror     r8d, 0Bh
 * 0000000180050379: imul    edx, ecx, 405h
 * 000000018005037F: add     r8d, edx
 * 0000000180050382: xor     ebx, r8d
 * 0000000180050385: lea     r9d, [rbx-0F1Dh]
 * 000000018005038C: xor     r9d, r14d
 * 000000018005038F: mov     r14d, 0F1Dh
 * 0000000180050395: xor     r9d, 0A5FF1FB2h
 * 000000018005039C: mov     ecx, r9d
 * 000000018005039F: mov     r8d, r9d
 * 00000001800503A2: xor     ecx, 405h
 * 00000001800503A8: ror     r8d, 7
 * 00000001800503AC: imul    edx, ecx, 0A5FFh
 * 00000001800503B2: xor     r8d, edx
 * 00000001800503B5: xor     ebx, r8d
 * 00000001800503B8: mov     ecx, ebx
 * 00000001800503BA: xor     ecx, 0A5FFh
 * 00000001800503C0: imul    edx, ecx, 1FB2h
 * 00000001800503C6: mov     ecx, ebx
 * 00000001800503C8: shr     ecx, 5
 * 00000001800503CB: add     edx, ecx
 * 00000001800503CD: xor     r9d, edx
 * 00000001800503D0: mov     ecx, r9d
 * 00000001800503D3: mov     r8d, r9d
 * 00000001800503D6: xor     ecx, r14d
 * 00000001800503D9: ror     r8d, 0Bh
 * 00000001800503DD: imul    edx, ecx, 405h
 * 00000001800503E3: sub     edx, r8d
 * 00000001800503E6: xor     ebx, edx
 * 00000001800503E8: lea     ecx, [rbx+5A00E04Eh]
 * 00000001800503EE: ror     ecx, 9
 * 00000001800503F1: imul    edx, ecx, 0F1Dh
 * 00000001800503F7: mov     ecx, ebx
 * 00000001800503F9: rol     ecx, 2
 * 00000001800503FC: add     edx, ecx
 * 00000001800503FE: xor     r9d, edx
 * 0000000180050401: mov     ecx, r9d
 * 0000000180050404: xor     ecx, r14d
 * 0000000180050407: imul    edx, ecx, 0A5FFh
 * 000000018005040D: mov     ecx, r9d
 * 0000000180050410: shr     ecx, 0Eh
 * 0000000180050413: xor     edx, ecx
 * 0000000180050415: xor     ebx, edx
 * 0000000180050417: mov     ecx, ebx
 * 0000000180050419: xor     ecx, 4050F1Dh
 * 000000018005041F: rol     ecx, 5
 * 0000000180050422: imul    edx, ecx, 1FB2h
 * 0000000180050428: mov     ecx, ebx
 * 000000018005042A: shr     ecx, 2
 * 000000018005042D: xor     ebx, eax
 * 000000018005042F: mov     [rbp+960h+var_7DC], ebx
 * 0000000180050435: mov     eax, r10d
 * 0000000180050438: sub     edx, ecx
 * 000000018005043A: xor     edx, r12d; void *
 * 000000018005043D: mov     r12d, r11d
 * 0000000180050440: xor     r9d, edx
 * 0000000180050443: mov     [rbp+960h+var_968], r9d
 * 0000000180050447: mov     [rsi-4], r9b
 * 000000018005044B: mov     cl, byte ptr [rbp+960h+var_7DC]
 * 0000000180050451: ror     [rbp+960h+var_968], 8
 * 0000000180050455: mov     [rsi], cl
 * 0000000180050457: lea     rsi, [rsi+8]
 * 000000018005045B: ror     [rbp+960h+var_7DC], 8
 * 0000000180050462: mov     cl, byte ptr [rbp+960h+var_968]
 * 0000000180050465: mov     [rsi-0Dh], cl
 * 0000000180050468: mov     cl, byte ptr [rbp+960h+var_7DC]
 * 000000018005046E: ror     [rbp+960h+var_968], 8
 * 0000000180050472: mov     [rsi-9], cl
 * 0000000180050475: ror     [rbp+960h+var_7DC], 8
 * 000000018005047C: mov     cl, byte ptr [rbp+960h+var_968]
 * 000000018005047F: mov     [rsi-0Eh], cl
 * 0000000180050482: ror     [rbp+960h+var_968], 8
 * 0000000180050486: mov     cl, byte ptr [rbp+960h+var_7DC]
 * 000000018005048C: mov     [rsi-0Ah], cl
 * 000000018005048F: ror     [rbp+960h+var_7DC], 8
 * 0000000180050496: mov     cl, byte ptr [rbp+960h+var_968]
 * 0000000180050499: mov     [rsi-0Fh], cl
 * 000000018005049C: mov     cl, byte ptr [rbp+960h+var_7DC]
 * 00000001800504A2: mov     [rsi-0Bh], cl
 * 00000001800504A5: mov     r14d, [rbp+960h+var_968]
 * 00000001800504A9: mov     ebx, [rbp+960h+var_7DC]
 * 00000001800504AF: ror     r14d, 8
 * 00000001800504B3: ror     ebx, 8
 * 00000001800504B6: mov     [rbp+960h+var_968], r14d
 * 00000001800504BA: mov     [rbp+960h+var_7DC], ebx
 * 00000001800504C0: sub     r13, 1
 * 00000001800504C4: jnz     loc_18005019F
 * 00000001800504CA: mov     al, byte ptr [rbp+960h+dwBytes]
 * 00000001800504D0: lea     esi, [r13+4]
 * 00000001800504D4: mov     r15, [rbp+960h+var_9C8]
 * 00000001800504D8: xor     r11d, r11d
 * 00000001800504DB: mov     r12, [rsp+0A60h+var_A18]
 * 00000001800504E0: mov     rcx, r11
 * 00000001800504E3: test    r15, r15
 * 00000001800504E6: jz      short loc_1800504F4
 * 00000001800504E8: xor     al, [rcx+r12]
 * 00000001800504EC: inc     rcx
 * 00000001800504EF: cmp     rcx, r15
 * 00000001800504F2: jb      short loc_1800504E8
 * 00000001800504F4: movzx   ecx, al
 * 00000001800504F7: mov     rax, [rbp+960h+var_9E0]
 * 00000001800504FB: cmp     rcx, [r15+rax]
 * 00000001800504FF: jnz     loc_1801A7040
 * 0000000180050505: mov     rbx, r12
 * 0000000180050508: mov     [rbp+960h+var_1E0], r15
 * 000000018005050F: xor     eax, eax
 * 0000000180050511: mov     [rbp+960h+var_5C8], rbx
 * 0000000180050518: mov     r12d, eax
 * 000000018005051B: mov     r14d, eax
 * 000000018005051E: test    r12, r12
 * 0000000180050521: jnz     loc_1801A7054
 * 0000000180050527: test    r14d, r14d
 * 000000018005052A: js      loc_1801A7071
 * 0000000180050530: mov     [rbp+960h+var_9D8], rbx
 * 0000000180050534: mov     rbx, rax
 * 0000000180050537: mov     [rbp+960h+var_5C8], rax
 * 000000018005053E: mov     eax, dword ptr [rbp+960h+var_1E0]
 * 0000000180050544: mov     [rbp+960h+var_67C], eax
 * 000000018005054A: xor     eax, eax
 * 000000018005054C: test    rbx, rbx
 * 000000018005054F: jnz     loc_1801A707B
 * 0000000180050555: or      edi, 10000000h
 * 000000018005055B: jl      loc_18005078A
 * 0000000180050561: mov     r9, [rbp+960h+var_9D8]
 * 0000000180050565: mov     [rbp+960h+var_9E0], r9
 * 0000000180050569: mov     dword ptr [rbp+960h+dwBytes], eax
 * 000000018005056F: cmp     [rbp+960h+var_67C], esi
 * 0000000180050575: jb      loc_1801A70B1
 * 000000018005057B: mov     eax, [r9]
 * 000000018005057E: lea     r8, [rbp+960h+var_9E0]
 * 0000000180050582: mov     rdx, rsi
 * 0000000180050585: mov     dword ptr [rsp+0A60h+pcchLength], eax
 * 0000000180050589: mov     rcx, r9
 * 000000018005058C: call    RtlULongLongAdd
 * 0000000180050591: mov     edi, eax
 * 0000000180050593: test    eax, eax
 * 0000000180050595: js      loc_180050786
 * 000000018005059B: lea     r8, [rbp+960h+dwBytes]
 * 00000001800505A2: xor     ecx, ecx
 * 00000001800505A4: call    RtlUIntAdd
 * 00000001800505A9: mov     edi, eax
 * 00000001800505AB: test    eax, eax
 * 00000001800505AD: js      loc_180050786
 * 00000001800505B3: mov     eax, [rbp+960h+var_67C]
 * 00000001800505B9: sub     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001800505BF: cmp     eax, esi
 * 00000001800505C1: jb      loc_1801A70B1
 * 00000001800505C7: mov     rcx, [rbp+960h+var_9E0]
 * 00000001800505CB: lea     r8, [rbp+960h+var_9E0]
 * 00000001800505CF: mov     r15d, [rcx]
 * 00000001800505D2: call    RtlULongLongAdd
 * 00000001800505D7: mov     edi, eax
 * 00000001800505D9: test    eax, eax
 * 00000001800505DB: js      loc_180050786
 * 00000001800505E1: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001800505E7: lea     r8, [rbp+960h+dwBytes]
 * 00000001800505EE: call    RtlUIntAdd
 * 00000001800505F3: mov     edi, eax
 * 00000001800505F5: test    eax, eax
 * 00000001800505F7: js      loc_180050786
 * 00000001800505FD: mov     eax, [rbp+960h+var_67C]
 * 0000000180050603: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180050609: sub     eax, ecx
 * 000000018005060B: cmp     eax, r15d
 * 000000018005060E: jb      loc_1801A70B1
 * 0000000180050614: lea     r8, [rbp+960h+dwBytes]
 * 000000018005061B: mov     edx, r15d
 * 000000018005061E: call    RtlUIntAdd
 * 0000000180050623: mov     edi, eax
 * 0000000180050625: test    eax, eax
 * 0000000180050627: js      loc_180050786
 * 000000018005062D: mov     edx, [rbp+960h+var_67C]
 * 0000000180050633: mov     rbx, [rbp+960h+var_9E0]
 * 0000000180050637: lea     rcx, [rdx+r9]
 * 000000018005063B: lea     rax, [rbx+r15]
 * 000000018005063F: cmp     rcx, rax
 * 0000000180050642: jb      loc_1801A70B1
 * 0000000180050648: sub     rdx, rbx
 * 000000018005064B: sub     rdx, r15
 * 000000018005064E: add     rdx, r9
 * 0000000180050651: cmp     rdx, 8
 * 0000000180050655: jnb     loc_1801A70B1
 * 000000018005065B: xor     eax, eax
 * 000000018005065D: mov     r12d, eax
 * 0000000180050660: mov     edi, eax
 * 0000000180050662: mov     r13d, eax
 * 0000000180050665: test    rbx, rbx
 * 0000000180050668: jz      loc_18005071E
 * 000000018005066E: lea     r8, [rbp+960h+dwBytes]
 * 0000000180050675: mov     edx, r15d
 * 0000000180050678: mov     rcx, rbx
 * 000000018005067B: mov     r9, rbx
 * 000000018005067E: call    RtlULongLongAdd
 * 0000000180050683: mov     edi, eax
 * 0000000180050685: test    eax, eax
 * 0000000180050687: js      loc_180050786
 * 000000018005068D: mov     r11, [rbp+960h+dwBytes]
 * 0000000180050694: cmp     rbx, r11
 * 0000000180050697: jnb     short loc_180050715
 * 0000000180050699: mov     r10d, [rbp+960h+var_960]
 * 000000018005069D: lea     r8, [rbp+960h+var_9E0]
 * 00000001800506A1: mov     rdx, rsi
 * 00000001800506A4: mov     rcx, r9
 * 00000001800506A7: call    RtlULongLongAdd
 * 00000001800506AC: mov     edi, eax
 * 00000001800506AE: test    eax, eax
 * 00000001800506B0: js      loc_180050786
 * 00000001800506B6: cmp     [rbp+960h+var_9E0], r11
 * 00000001800506BA: ja      loc_1801A709D
 * 00000001800506C0: mov     edx, [r9]
 * 00000001800506C3: lea     r8, [rbp+960h+dwBytes]
 * 00000001800506CA: mov     ecx, esi
 * 00000001800506CC: call    RtlUIntAdd
 * 00000001800506D1: test    eax, eax
 * 00000001800506D3: mov     edi, eax
 * 00000001800506D5: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 00000001800506DD: mov     [rbp+960h+var_960], r10d
 * 00000001800506E1: js      loc_180050786
 * 00000001800506E7: mov     edx, r10d
 * 00000001800506EA: lea     r8, [rbp+960h+var_9C8]
 * 00000001800506EE: mov     rcx, r9
 * 00000001800506F1: call    RtlULongLongAdd
 * 00000001800506F6: mov     edi, eax
 * 00000001800506F8: test    eax, eax
 * 00000001800506FA: js      loc_180050786
 * 0000000180050700: mov     r9, [rbp+960h+var_9C8]
 * 0000000180050704: cmp     r9, r11
 * 0000000180050707: ja      loc_1801A709D
 * 000000018005070D: inc     r13d
 * 0000000180050710: cmp     r9, r11
 * 0000000180050713: jb      short loc_18005069D
 * 0000000180050715: cmp     r9, r11
 * 0000000180050718: jnz     loc_1801A709D
 * 000000018005071E: test    r15d, r15d
 * 0000000180050721: jz      short loc_18005074A
 * 0000000180050723: call    cs:__imp_GetProcessHeap
 * 0000000180050729: mov     r8, r15; dwBytes
 * 000000018005072C: mov     edx, 8; dwFlags
 * 0000000180050731: mov     rcx, rax; hHeap
 * 0000000180050734: call    cs:__imp_HeapAlloc
 * 000000018005073A: mov     r12, rax
 * 000000018005073D: xor     eax, eax
 * 000000018005073F: test    r12, r12
 * 0000000180050742: jz      loc_1801A70A7
 * 0000000180050748: mov     edi, eax
 * 000000018005074A: test    rbx, rbx
 * 000000018005074D: jz      short loc_18005075D
 * 000000018005074F: mov     r8, r15; Size
 * 0000000180050752: mov     rdx, rbx; Src
 * 0000000180050755: mov     rcx, r12; void *
 * 0000000180050758: call    memcpy_0
 * 000000018005075D: mov     [rbp+960h+var_1A4+4], r12
 * 0000000180050764: mov     dword ptr [rbp+960h+var_1A4], r15d
 * 000000018005076B: mov     [rbp+960h+var_1A8], r13d
 * 0000000180050772: test    edi, edi
 * 0000000180050774: js      short loc_180050786
 * 0000000180050776: mov     eax, dword ptr [rsp+0A60h+pcchLength]
 * 000000018005077A: cmp     eax, [rbp+960h+var_1A8]
 * 0000000180050780: jnz     loc_1801A70B1
 * 0000000180050786: bts     edi, 1Ch
 * 000000018005078A: xor     eax, eax
 * 000000018005078C: mov     r15d, 8007007Ah
 * 0000000180050792: mov     r14, [rsp+0A60h+var_A30]
 * 0000000180050797: test    r14, r14
 * 000000018005079A: jz      short loc_1800507B2
 * 000000018005079C: call    cs:__imp_GetProcessHeap
 * 00000001800507A2: mov     r8, r14; lpMem
 * 00000001800507A5: xor     edx, edx; dwFlags
 * 00000001800507A7: mov     rcx, rax; hHeap
 * 00000001800507AA: call    cs:__imp_HeapFree
 * 00000001800507B0: xor     eax, eax
 * 00000001800507B2: mov     r14, [rbp+960h+var_4E8]
 * 00000001800507B9: test    r14, r14
 * 00000001800507BC: jz      loc_180050848
 * 00000001800507C2: mov     rbx, [r14+8]
 * 00000001800507C6: test    rbx, rbx
 * 00000001800507C9: jz      short loc_1800507E5
 * 00000001800507CB: call    cs:__imp_GetProcessHeap
 * 00000001800507D1: mov     r8, rbx; lpMem
 * 00000001800507D4: xor     edx, edx; dwFlags
 * 00000001800507D6: mov     rcx, rax; hHeap
 * 00000001800507D9: call    cs:__imp_HeapFree
 * 00000001800507DF: xor     eax, eax
 * 00000001800507E1: mov     [r14+8], rax
 * 00000001800507E5: mov     rbx, [r14+18h]
 * 00000001800507E9: test    rbx, rbx
 * 00000001800507EC: jz      short loc_180050808
 * 00000001800507EE: call    cs:__imp_GetProcessHeap
 * 00000001800507F4: mov     r8, rbx; lpMem
 * 00000001800507F7: xor     edx, edx; dwFlags
 * 00000001800507F9: mov     rcx, rax; hHeap
 * 00000001800507FC: call    cs:__imp_HeapFree
 * 0000000180050802: xor     eax, eax
 * 0000000180050804: mov     [r14+18h], rax
 * 0000000180050808: mov     rbx, [r14+28h]
 * 000000018005080C: test    rbx, rbx
 * 000000018005080F: jz      short loc_18005082B
 * 0000000180050811: call    cs:__imp_GetProcessHeap
 * 0000000180050817: mov     r8, rbx; lpMem
 * 000000018005081A: xor     edx, edx; dwFlags
 * 000000018005081C: mov     rcx, rax; hHeap
 * 000000018005081F: call    cs:__imp_HeapFree
 * 0000000180050825: xor     eax, eax
 * 0000000180050827: mov     [r14+28h], rax
 * 000000018005082B: call    cs:__imp_GetProcessHeap
 * 0000000180050831: mov     r8, r14; lpMem
 * 0000000180050834: xor     edx, edx; dwFlags
 * 0000000180050836: mov     rcx, rax; hHeap
 * 0000000180050839: call    cs:__imp_HeapFree
 * 000000018005083F: xor     eax, eax
 * 0000000180050841: mov     [rbp+960h+var_4E8], rax
 * 0000000180050848: mov     rbx, [rbp+960h+var_998]
 * 000000018005084C: test    rbx, rbx
 * 000000018005084F: jz      short loc_180050867
 * 0000000180050851: call    cs:__imp_GetProcessHeap
 * 0000000180050857: mov     r8, rbx; lpMem
 * 000000018005085A: xor     edx, edx; dwFlags
 * 000000018005085C: mov     rcx, rax; hHeap
 * 000000018005085F: call    cs:__imp_HeapFree
 * 0000000180050865: xor     eax, eax
 * 0000000180050867: mov     rbx, [rbp+960h+var_9B0]
 * 000000018005086B: test    rbx, rbx
 * 000000018005086E: jz      short loc_180050886
 * 0000000180050870: call    cs:__imp_GetProcessHeap
 * 0000000180050876: mov     r8, rbx; lpMem
 * 0000000180050879: xor     edx, edx; dwFlags
 * 000000018005087B: mov     rcx, rax; hHeap
 * 000000018005087E: call    cs:__imp_HeapFree
 * 0000000180050884: xor     eax, eax
 * 0000000180050886: mov     r14, [rbp+960h+var_9A8]
 * 000000018005088A: test    r14, r14
 * 000000018005088D: jz      short loc_18005090E
 * 000000018005088F: mov     rbx, [r14+8]
 * 0000000180050893: test    rbx, rbx
 * 0000000180050896: jz      short loc_1800508B2
 * 0000000180050898: call    cs:__imp_GetProcessHeap
 * 000000018005089E: mov     r8, rbx; lpMem
 * 00000001800508A1: xor     edx, edx; dwFlags
 * 00000001800508A3: mov     rcx, rax; hHeap
 * 00000001800508A6: call    cs:__imp_HeapFree
 * 00000001800508AC: xor     eax, eax
 * 00000001800508AE: mov     [r14+8], rax
 * 00000001800508B2: mov     rbx, [r14+18h]
 * 00000001800508B6: test    rbx, rbx
 * 00000001800508B9: jz      short loc_1800508D5
 * 00000001800508BB: call    cs:__imp_GetProcessHeap
 * 00000001800508C1: mov     r8, rbx; lpMem
 * 00000001800508C4: xor     edx, edx; dwFlags
 * 00000001800508C6: mov     rcx, rax; hHeap
 * 00000001800508C9: call    cs:__imp_HeapFree
 * 00000001800508CF: xor     eax, eax
 * 00000001800508D1: mov     [r14+18h], rax
 * 00000001800508D5: mov     rbx, [r14+28h]
 * 00000001800508D9: test    rbx, rbx
 * 00000001800508DC: jz      short loc_1800508F8
 * 00000001800508DE: call    cs:__imp_GetProcessHeap
 * 00000001800508E4: mov     r8, rbx; lpMem
 * 00000001800508E7: xor     edx, edx; dwFlags
 * 00000001800508E9: mov     rcx, rax; hHeap
 * 00000001800508EC: call    cs:__imp_HeapFree
 * 00000001800508F2: xor     eax, eax
 * 00000001800508F4: mov     [r14+28h], rax
 * 00000001800508F8: call    cs:__imp_GetProcessHeap
 * 00000001800508FE: mov     r8, r14; lpMem
 * 0000000180050901: xor     edx, edx; dwFlags
 * 0000000180050903: mov     rcx, rax; hHeap
 * 0000000180050906: call    cs:__imp_HeapFree
 * 000000018005090C: xor     eax, eax
 * 000000018005090E: mov     rbx, [rbp+960h+var_9D8]
 * 0000000180050912: test    rbx, rbx
 * 0000000180050915: jz      short loc_18005092D
 * 0000000180050917: call    cs:__imp_GetProcessHeap
 * 000000018005091D: mov     r8, rbx; lpMem
 * 0000000180050920: xor     edx, edx; dwFlags
 * 0000000180050922: mov     rcx, rax; hHeap
 * 0000000180050925: call    cs:__imp_HeapFree
 * 000000018005092B: xor     eax, eax
 * 000000018005092D: test    edi, edi
 * 000000018005092F: js      loc_180050DDB
 * 0000000180050935: cmp     [rbp+960h+var_1A8], 1
 * 000000018005093C: jb      loc_1801A70BB
 * 0000000180050942: cmp     [rbp+960h+var_1A4+4], rax
 * 0000000180050949: jz      loc_1801A70C5
 * 000000018005094F: cmp     [rbp+960h+var_1A8], eax
 * 0000000180050955: jbe     loc_1801A70C5
 * 000000018005095B: mov     rbx, [rbp+960h+var_1A4+4]
 * 0000000180050962: lea     r8, [rbp+960h+dwBytes]
 * 0000000180050969: mov     rdx, rsi
 * 000000018005096C: mov     [rbp+960h+dwBytes], rbx
 * 0000000180050973: mov     rcx, rbx
 * 0000000180050976: mov     r9d, [rbx]
 * 0000000180050979: call    RtlULongLongAdd
 * 000000018005097E: mov     edi, eax
 * 0000000180050980: test    eax, eax
 * 0000000180050982: js      loc_1801A70CF
 * 0000000180050988: mov     rax, [rbp+960h+dwBytes]
 * 000000018005098F: xor     ecx, ecx
 * 0000000180050991: test    r9d, r9d
 * 0000000180050994: mov     [rbp+960h+var_71C], r9d
 * 000000018005099B: cmovz   rax, rcx
 * 000000018005099F: mov     [rbp+960h+var_5B8], rax
 * 00000001800509A6: test    edi, edi
 * 00000001800509A8: js      short loc_1800509B8
 * 00000001800509AA: cmp     r9d, esi
 * 00000001800509AD: jnz     loc_1801A70E2
 * 00000001800509B3: mov     eax, [rax]
 * 00000001800509B5: mov     [rbp+960h+var_988], eax
 * 00000001800509B8: xor     eax, eax
 * 00000001800509BA: test    edi, edi
 * 00000001800509BC: js      loc_180050DDB
 * 00000001800509C2: mov     edi, [rbp+960h+var_988]
 * 00000001800509C5: cmp     edi, 0D0000023h
 * 00000001800509CB: cmovz   edi, r15d
 * 00000001800509CF: mov     [rbp+960h+var_988], edi
 * 00000001800509D2: cmp     edi, r15d
 * 00000001800509D5: jz      short loc_1800509DF
 * 00000001800509D7: test    edi, edi
 * 00000001800509D9: js      loc_180050DDB
 * 00000001800509DF: cmp     [rbp+960h+var_1A8], 6
 * 00000001800509E6: jnz     loc_1801A70BB
 * 00000001800509EC: cmp     [rbp+960h+var_1A4+4], rax
 * 00000001800509F3: jz      loc_1801A70EC
 * 00000001800509F9: mov     rcx, [rbp+960h+var_1A4+4]
 * 0000000180050A00: mov     r9d, eax
 * 0000000180050A03: mov     [rbp+960h+dwBytes], rcx
 * 0000000180050A0A: mov     r10d, [rcx]
 * 0000000180050A0D: lea     r8, [rbp+960h+dwBytes]
 * 0000000180050A14: mov     rdx, rsi
 * 0000000180050A17: call    RtlULongLongAdd
 * 0000000180050A1C: mov     edi, eax
 * 0000000180050A1E: test    eax, eax
 * 0000000180050A20: js      loc_1801A70F6
 * 0000000180050A26: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180050A2D: lea     r8, [rbp+960h+dwBytes]
 * 0000000180050A34: mov     edx, r10d
 * 0000000180050A37: call    RtlULongLongAdd
 * 0000000180050A3C: mov     edi, eax
 * 0000000180050A3E: test    eax, eax
 * 0000000180050A40: js      loc_1801A70F6
 * 0000000180050A46: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180050A4D: inc     r9d
 * 0000000180050A50: cmp     r9d, 1
 * 0000000180050A54: jb      short loc_180050A0A
 * 0000000180050A56: mov     r9d, [rcx]
 * 0000000180050A59: lea     r8, [rbp+960h+dwBytes]
 * 0000000180050A60: mov     rdx, rsi
 * 0000000180050A63: call    RtlULongLongAdd
 * 0000000180050A68: mov     edi, eax
 * 0000000180050A6A: test    eax, eax
 * 0000000180050A6C: js      loc_1801A70F6
 * 0000000180050A72: mov     rax, [rbp+960h+dwBytes]
 * 0000000180050A79: xor     ecx, ecx
 * 0000000180050A7B: test    r9d, r9d
 * 0000000180050A7E: mov     [rbp+960h+var_958], r9d
 * 0000000180050A82: cmovz   rax, rcx
 * 0000000180050A86: mov     [rbp+960h+var_378], rax
 * 0000000180050A8D: test    edi, edi
 * 0000000180050A8F: js      short loc_180050AA5
 * 0000000180050A91: cmp     r9d, 8
 * 0000000180050A95: jnz     loc_1801A70E2
 * 0000000180050A9B: mov     rax, [rax]
 * 0000000180050A9E: mov     [rbp+960h+var_5A8], rax
 * 0000000180050AA5: xor     eax, eax
 * 0000000180050AA7: test    edi, edi
 * 0000000180050AA9: js      loc_180050DDB
 * 0000000180050AAF: cmp     [rbp+960h+var_1A4+4], rax
 * 0000000180050AB6: jz      loc_1801A7106
 * 0000000180050ABC: mov     rcx, [rbp+960h+var_1A4+4]
 * 0000000180050AC3: mov     r9d, eax
 * 0000000180050AC6: mov     [rbp+960h+dwBytes], rcx
 * 0000000180050ACD: mov     r10d, [rcx]
 * 0000000180050AD0: lea     r8, [rbp+960h+dwBytes]
 * 0000000180050AD7: mov     rdx, rsi
 * 0000000180050ADA: call    RtlULongLongAdd
 * 0000000180050ADF: mov     edi, eax
 * 0000000180050AE1: test    eax, eax
 * 0000000180050AE3: js      loc_1801A7110
 * 0000000180050AE9: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180050AF0: lea     r8, [rbp+960h+dwBytes]
 * 0000000180050AF7: mov     edx, r10d
 * 0000000180050AFA: call    RtlULongLongAdd
 * 0000000180050AFF: mov     edi, eax
 * 0000000180050B01: test    eax, eax
 * 0000000180050B03: js      loc_1801A7110
 * 0000000180050B09: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180050B10: inc     r9d
 * 0000000180050B13: cmp     r9d, 2
 * 0000000180050B17: jb      short loc_180050ACD
 * 0000000180050B19: mov     r9d, [rcx]
 * 0000000180050B1C: lea     r8, [rbp+960h+dwBytes]
 * 0000000180050B23: mov     rdx, rsi
 * 0000000180050B26: call    RtlULongLongAdd
 * 0000000180050B2B: mov     edi, eax
 * 0000000180050B2D: test    eax, eax
 * 0000000180050B2F: js      loc_1801A7110
 * 0000000180050B35: mov     rax, [rbp+960h+dwBytes]
 * 0000000180050B3C: xor     ecx, ecx
 * 0000000180050B3E: test    r9d, r9d
 * 0000000180050B41: mov     [rbp+960h+var_7D4], r9d
 * 0000000180050B48: cmovz   rax, rcx
 * 0000000180050B4C: mov     [rbp+960h+var_258], rax
 * 0000000180050B53: test    edi, edi
 * 0000000180050B55: js      short loc_180050B65
 * 0000000180050B57: cmp     r9d, esi
 * 0000000180050B5A: jnz     loc_1801A70E2
 * 0000000180050B60: mov     eax, [rax]
 * 0000000180050B62: mov     [rbp+960h+var_950], eax
 * 0000000180050B65: xor     eax, eax
 * 0000000180050B67: test    edi, edi
 * 0000000180050B69: js      loc_180050DDB
 * 0000000180050B6F: cmp     [rbp+960h+var_1A4+4], rax
 * 0000000180050B76: jz      loc_1801A7123
 * 0000000180050B7C: mov     rcx, [rbp+960h+var_1A4+4]
 * 0000000180050B83: mov     r9d, eax
 * 0000000180050B86: mov     [rbp+960h+dwBytes], rcx
 * 0000000180050B8D: mov     r10d, [rcx]
 * 0000000180050B90: lea     r8, [rbp+960h+dwBytes]
 * 0000000180050B97: mov     rdx, rsi
 * 0000000180050B9A: call    RtlULongLongAdd
 * 0000000180050B9F: mov     edi, eax
 * 0000000180050BA1: xor     eax, eax
 * 0000000180050BA3: test    edi, edi
 * 0000000180050BA5: js      loc_1801A712D
 * 0000000180050BAB: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180050BB2: lea     r8, [rbp+960h+dwBytes]
 * 0000000180050BB9: mov     edx, r10d
 * 0000000180050BBC: call    RtlULongLongAdd
 * 0000000180050BC1: mov     edi, eax
 * 0000000180050BC3: xor     eax, eax
 * 0000000180050BC5: test    edi, edi
 * 0000000180050BC7: js      loc_1801A712D
 * 0000000180050BCD: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180050BD4: inc     r9d
 * 0000000180050BD7: cmp     r9d, 3
 * 0000000180050BDB: jb      short loc_180050B8D
 * 0000000180050BDD: mov     r10d, [rcx]
 * 0000000180050BE0: lea     r8, [rbp+960h+dwBytes]
 * 0000000180050BE7: mov     rdx, rsi
 * 0000000180050BEA: call    RtlULongLongAdd
 * 0000000180050BEF: mov     edi, eax
 * 0000000180050BF1: xor     eax, eax
 * 0000000180050BF3: test    edi, edi
 * 0000000180050BF5: js      loc_1801A712D
 * 0000000180050BFB: mov     r11, [rbp+960h+dwBytes]
 * 0000000180050C02: test    r10d, r10d
 * 0000000180050C05: mov     [rbp+960h+var_6C4], r10d
 * 0000000180050C0C: cmovz   r11, rax
 * 0000000180050C10: mov     [rbp+960h+var_598], r11
 * 0000000180050C17: test    edi, edi
 * 0000000180050C19: js      loc_180050DDB
 * 0000000180050C1F: mov     rcx, [rbp+960h+var_1A4+4]
 * 0000000180050C26: mov     r9d, eax
 * 0000000180050C29: mov     [rbp+960h+dwBytes], rcx
 * 0000000180050C30: mov     ebx, [rcx]
 * 0000000180050C32: lea     r8, [rbp+960h+dwBytes]
 * 0000000180050C39: mov     rdx, rsi
 * 0000000180050C3C: call    RtlULongLongAdd
 * 0000000180050C41: mov     edi, eax
 * 0000000180050C43: test    eax, eax
 * 0000000180050C45: js      loc_1801A7140
 * 0000000180050C4B: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180050C52: lea     r8, [rbp+960h+dwBytes]
 * 0000000180050C59: mov     edx, ebx
 * 0000000180050C5B: call    RtlULongLongAdd
 * 0000000180050C60: mov     edi, eax
 * 0000000180050C62: test    eax, eax
 * 0000000180050C64: js      loc_1801A7140
 * 0000000180050C6A: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180050C71: inc     r9d
 * 0000000180050C74: cmp     r9d, esi
 * 0000000180050C77: jb      short loc_180050C30
 * 0000000180050C79: mov     r9d, [rcx]
 * 0000000180050C7C: lea     r8, [rbp+960h+dwBytes]
 * 0000000180050C83: mov     rdx, rsi
 * 0000000180050C86: call    RtlULongLongAdd
 * 0000000180050C8B: mov     edi, eax
 * 0000000180050C8D: test    eax, eax
 * 0000000180050C8F: js      loc_1801A7140
 * 0000000180050C95: mov     rax, [rbp+960h+dwBytes]
 * 0000000180050C9C: xor     ecx, ecx
 * 0000000180050C9E: test    r9d, r9d
 * 0000000180050CA1: mov     [rbp+960h+var_948], r9d
 * 0000000180050CA5: cmovz   rax, rcx
 * 0000000180050CA9: mov     [rbp+960h+var_368], rax
 * 0000000180050CB0: test    edi, edi
 * 0000000180050CB2: js      loc_1801A7150
 * 0000000180050CB8: cmp     r9d, esi
 * 0000000180050CBB: jnz     loc_1801A70E2
 * 0000000180050CC1: mov     ebx, [rax]
 * 0000000180050CC3: mov     [rbp+960h+var_7CC], ebx
 * 0000000180050CC9: xor     eax, eax
 * 0000000180050CCB: test    edi, edi
 * 0000000180050CCD: js      loc_1801A717E
 * 0000000180050CD3: mov     rcx, [rbp+960h+var_1A4+4]
 * 0000000180050CDA: mov     r9d, eax
 * 0000000180050CDD: mov     [rbp+960h+dwBytes], rcx
 * 0000000180050CE4: mov     r14d, [rcx]
 * 0000000180050CE7: lea     r8, [rbp+960h+dwBytes]
 * 0000000180050CEE: mov     rdx, rsi
 * 0000000180050CF1: call    RtlULongLongAdd
 * 0000000180050CF6: mov     edi, eax
 * 0000000180050CF8: test    eax, eax
 * 0000000180050CFA: js      loc_1801A715B
 * 0000000180050D00: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180050D07: lea     r8, [rbp+960h+dwBytes]
 * 0000000180050D0E: mov     edx, r14d
 * 0000000180050D11: call    RtlULongLongAdd
 * 0000000180050D16: mov     edi, eax
 * 0000000180050D18: test    eax, eax
 * 0000000180050D1A: js      loc_1801A715B
 * 0000000180050D20: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180050D27: inc     r9d
 * 0000000180050D2A: cmp     r9d, 5
 * 0000000180050D2E: jb      short loc_180050CE4
 * 0000000180050D30: mov     r9d, [rcx]
 * 0000000180050D33: lea     r8, [rbp+960h+dwBytes]
 * 0000000180050D3A: mov     rdx, rsi
 * 0000000180050D3D: call    RtlULongLongAdd
 * 0000000180050D42: mov     edi, eax
 * 0000000180050D44: test    eax, eax
 * 0000000180050D46: js      loc_1801A715B
 * 0000000180050D4C: mov     rax, [rbp+960h+dwBytes]
 * 0000000180050D53: xor     ecx, ecx
 * 0000000180050D55: test    r9d, r9d
 * 0000000180050D58: mov     [rbp+960h+var_940], r9d
 * 0000000180050D5C: cmovz   rax, rcx
 * 0000000180050D60: mov     [rbp+960h+var_588], rax
 * 0000000180050D67: test    edi, edi
 * 0000000180050D69: js      loc_1801A716B
 * 0000000180050D6F: cmp     r9d, esi
 * 0000000180050D72: jnz     loc_1801A70E2
 * 0000000180050D78: mov     ecx, [rax]
 * 0000000180050D7A: mov     [rbp+960h+var_68C], ecx
 * 0000000180050D80: xor     eax, eax
 * 0000000180050D82: test    edi, edi
 * 0000000180050D84: js      loc_1801A717E
 * 0000000180050D8A: mov     rax, [rbp+960h+var_5A8]
 * 0000000180050D91: cmp     [rbp+960h+var_5F8], rax
 * 0000000180050D98: jnz     loc_1801A70BB
 * 0000000180050D9E: mov     eax, [rbp+960h+var_950]
 * 0000000180050DA1: mov     [rbp+960h+arg_18], eax
 * 0000000180050DA7: mov     [rbp+960h+var_6C8], ebx
 * 0000000180050DAD: mov     [rbp+960h+var_718], ecx
 * 0000000180050DB3: cmp     ebx, esi
 * 0000000180050DB5: ja      loc_1801A7176
 * 0000000180050DBB: cmp     r10d, esi
 * 0000000180050DBE: ja      loc_1801A7176
 * 0000000180050DC4: mov     rcx, [rbp+960h+var_9A0]; void *
 * 0000000180050DC8: mov     rdx, r11; Src
 * 0000000180050DCB: mov     r8d, r10d; Size
 * 0000000180050DCE: call    memcpy_0
 * 0000000180050DD3: mov     eax, [rbp+960h+var_988]
 * 0000000180050DD6: test    eax, eax
 * 0000000180050DD8: cmovnz  edi, eax
 * 0000000180050DDB: mov     r15, [rsp+0A60h+var_A20]
 * 0000000180050DE0: xor     eax, eax
 * 0000000180050DE2: mov     r14, [rsp+0A60h+var_A08]
 * 0000000180050DE7: lea     r13, unk_180708820
 * 0000000180050DEE: mov     rbx, [rbp+960h+var_1C4+4]
 * 0000000180050DF5: mov     dword ptr [rbp+960h+var_1C4], eax
 * 0000000180050DFB: mov     [rbp+960h+var_1C8], eax
 * 0000000180050E01: test    rbx, rbx
 * 0000000180050E04: jz      short loc_180050E23
 * 0000000180050E06: call    cs:__imp_GetProcessHeap
 * 0000000180050E0C: mov     r8, rbx; lpMem
 * 0000000180050E0F: xor     edx, edx; dwFlags
 * 0000000180050E11: mov     rcx, rax; hHeap
 * 0000000180050E14: call    cs:__imp_HeapFree
 * 0000000180050E1A: xor     eax, eax
 * 0000000180050E1C: mov     [rbp+960h+var_1C4+4], rax
 * 0000000180050E23: mov     rbx, [rbp+960h+var_1A4+4]
 * 0000000180050E2A: mov     dword ptr [rbp+960h+var_1A4], eax
 * 0000000180050E30: mov     [rbp+960h+var_1A8], eax
 * 0000000180050E36: test    rbx, rbx
 * 0000000180050E39: jz      short loc_180050E58
 * 0000000180050E3B: call    cs:__imp_GetProcessHeap
 * 0000000180050E41: mov     r8, rbx; lpMem
 * 0000000180050E44: xor     edx, edx; dwFlags
 * 0000000180050E46: mov     rcx, rax; hHeap
 * 0000000180050E49: call    cs:__imp_HeapFree
 * 0000000180050E4F: xor     eax, eax
 * 0000000180050E51: mov     [rbp+960h+var_1A4+4], rax
 * 0000000180050E58: test    r15, r15
 * 0000000180050E5B: jz      short loc_180050E73
 * 0000000180050E5D: call    cs:__imp_GetProcessHeap
 * 0000000180050E63: mov     r8, r15; lpMem
 * 0000000180050E66: xor     edx, edx; dwFlags
 * 0000000180050E68: mov     rcx, rax; hHeap
 * 0000000180050E6B: call    cs:__imp_HeapFree
 * 0000000180050E71: xor     eax, eax
 * 0000000180050E73: test    r14, r14
 * 0000000180050E76: jz      short loc_180050E8E
 * 0000000180050E78: call    cs:__imp_GetProcessHeap
 * 0000000180050E7E: mov     r8, r14; lpMem
 * 0000000180050E81: xor     edx, edx; dwFlags
 * 0000000180050E83: mov     rcx, rax; hHeap
 * 0000000180050E86: call    cs:__imp_HeapFree
 * 0000000180050E8C: xor     eax, eax
 * 0000000180050E8E: test    edi, edi
 * 0000000180050E90: js      loc_1801A96A3
 * 0000000180050E96: cmp     [rbp+960h+var_718], eax
 * 0000000180050E9C: jnz     loc_1801A718D
 * 0000000180050EA2: mov     eax, [rbp+960h+var_6C8]
 * 0000000180050EA8: mov     r12d, 8007007Ah
 * 0000000180050EAE: mov     ebx, [rbp+960h+arg_18]
 * 0000000180050EB4: mov     [rbp+960h+var_8D0], eax
 * 0000000180050EBA: xor     eax, eax
 * 0000000180050EBC: mov     [rsp+0A60h+var_A38], rax
 * 0000000180050EC1: mov     rax, [rbp+960h+var_9A0]
 * 0000000180050EC5: mov     [rbp+960h+var_660], rax
 * 0000000180050ECC: lea     rcx, [rsp+0A60h+var_A38]
 * 0000000180050ED1: call    ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ; SP<uchar,SP_HLOCAL<uchar>>::Reset(void)
 * 0000000180050ED6: mov     r14d, 0C004F012h
 * 0000000180050EDC: lea     r15d, [r14+15h]
 * 0000000180050EE0: test    edi, edi
 * 0000000180050EE2: js      loc_1801A96B4
 * 0000000180050EE8: cmp     ebx, esi
 * 0000000180050EEA: jnz     loc_1801A96F5
 * 0000000180050EF0: mov     rax, [rbp+960h+var_660]
 * 0000000180050EF7: mov     ebx, [rbp+960h+arg_10]
 * 0000000180050EFD: mov     ecx, [rax]
 * 0000000180050EFF: mov     [rbp+960h+var_788], ecx
 * 0000000180050F05: lea     rcx, [rbp+960h+var_660]
 * 0000000180050F0C: call    ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ; SP<uchar,SP_HLOCAL<uchar>>::Reset(void)
 * 0000000180050F11: cmp     ebx, r15d
 * 0000000180050F14: jz      loc_1801A970B
 * 0000000180050F1A: cmp     ebx, 0C004D301h
 * 0000000180050F20: jz      loc_1801A970B
 * 0000000180050F26: cmp     ebx, 0C004D502h
 * 0000000180050F2C: jle     loc_1801A96FF
 * 0000000180050F32: xor     eax, eax
 * 0000000180050F34: mov     edx, 1
 * 0000000180050F39: test    ebx, ebx
 * 0000000180050F3B: js      loc_1801A9719
 * 0000000180050F41: mov     eax, [rbp+960h+var_788]
 * 0000000180050F47: sub     eax, edx
 * 0000000180050F49: jnz     loc_1801A9730
 * 0000000180050F4F: xor     eax, eax
 * 0000000180050F51: mov     edx, eax
 * 0000000180050F53: mov     [rbp+960h+var_8C8], edx
 * 0000000180050F59: cmp     edx, 3
 * 0000000180050F5C: jz      loc_180056149
 * 0000000180050F62: test    edx, edx
 * 0000000180050F64: jnz     loc_18005614D
 * 0000000180050F6A: mov     [rbp+960h+var_4C8], rax
 * 0000000180050F71: mov     r12, rax
 * 0000000180050F74: mov     [rbp+960h+arg_10], eax
 * 0000000180050F7A: mov     r14, rax
 * 0000000180050F7D: mov     [rbp+960h+var_6B0], eax
 * 0000000180050F83: mov     dword ptr [rbp+960h+uBytes], eax
 * 0000000180050F89: mov     [rbp+960h+var_9C0], rax
 * 0000000180050F8D: mov     [rbp+960h+var_780], eax
 * 0000000180050F93: mov     [rbp+960h+var_9E0], rax
 * 0000000180050F97: mov     [rbp+960h+var_138], eax
 * 0000000180050F9D: xor     eax, eax
 * 0000000180050F9F: mov     [rbp+960h+var_134], rax
 * 0000000180050FA6: mov     [rbp+960h+var_12C], eax
 * 0000000180050FAC: mov     [rbp+960h+var_8B8], eax
 * 0000000180050FB2: mov     [rbp+960h+var_168], eax
 * 0000000180050FB8: mov     [rbp+960h+var_164], rax
 * 0000000180050FBF: mov     [rbp+960h+var_15C], eax
 * 0000000180050FC5: mov     [rbp+960h+var_6F4], eax
 * 0000000180050FCB: mov     byte ptr [rbp+960h+arg_0], 1
 * 0000000180050FD2: mov     [rbp+960h+var_1F8], r13
 * 0000000180050FD9: mov     [rbp+960h+var_4B8], 0A0h
 * 0000000180050FE4: call    cs:__imp_GetProcessHeap
 * 0000000180050FEA: mov     edx, 8; dwFlags
 * 0000000180050FEF: mov     r8d, 0A0h; dwBytes
 * 0000000180050FF5: mov     rcx, rax; hHeap
 * 0000000180050FF8: call    cs:__imp_HeapAlloc
 * 0000000180050FFE: mov     r15, rax
 * 0000000180051001: xor     eax, eax
 * 0000000180051003: test    r15, r15
 * 0000000180051006: jz      loc_1801A973D
 * 000000018005100C: mov     r8, [rbp+960h+var_4B8]; Size
 * 0000000180051013: mov     rcx, r15; void *
 * 0000000180051016: mov     rdx, [rbp+960h+var_1F8]; Src
 * 000000018005101D: call    memcpy_0
 * 0000000180051022: mov     r14d, dword ptr [rbp+960h+var_4B8]
 * 0000000180051029: mov     r12, r15
 * 000000018005102C: mov     [rbp+960h+var_9C8], r15
 * 0000000180051030: lea     rax, unk_180708960
 * 0000000180051037: mov     [rbp+960h+var_4A8], 8
 * 0000000180051042: mov     [rbp+960h+var_2F8], rax
 * 0000000180051049: call    cs:__imp_GetProcessHeap
 * 000000018005104F: mov     edx, 8; dwFlags
 * 0000000180051054: mov     rcx, rax; hHeap
 * 0000000180051057: mov     r8d, edx; dwBytes
 * 000000018005105A: call    cs:__imp_HeapAlloc
 * 0000000180051060: mov     r13, rax
 * 0000000180051063: xor     eax, eax
 * 0000000180051065: test    r13, r13
 * 0000000180051068: jz      loc_1801A9747
 * 000000018005106E: mov     r8, [rbp+960h+var_4A8]; Size
 * 0000000180051075: mov     rcx, r13; void *
 * 0000000180051078: mov     rdx, [rbp+960h+var_2F8]; Src
 * 000000018005107F: call    memcpy_0
 * 0000000180051084: mov     r12, [rbp+960h+var_4A8]
 * 000000018005108B: mov     [rbp+960h+var_9E0], r13
 * 000000018005108F: rdtsc
 * 0000000180051091: shl     rdx, 20h
 * 0000000180051095: or      rax, rdx
 * 0000000180051098: mov     [rbp+960h+var_218], rax
 * 000000018005109F: xor     eax, eax
 * 00000001800510A1: lea     r8, [rsp+0A60h+var_A38]
 * 00000001800510A6: mov     edx, esi
 * 00000001800510A8: mov     dword ptr [rbp+960h+dwBytes], eax
 * 00000001800510AE: mov     ecx, esi
 * 00000001800510B0: call    RtlUIntAdd
 * 00000001800510B5: mov     r10d, [rsp+0A60h+var_9FC]
 * 00000001800510BA: mov     edi, eax
 * 00000001800510BC: xor     eax, eax
 * 00000001800510BE: test    edi, edi
 * 00000001800510C0: cmovns  r10d, dword ptr [rsp+0A60h+var_A38]
 * 00000001800510C6: mov     [rsp+0A60h+var_9FC], r10d
 * 00000001800510CB: js      loc_1801A9762
 * 00000001800510D1: lea     r8, [rbp+960h+dwBytes]
 * 00000001800510D8: mov     edx, r10d
 * 00000001800510DB: xor     ecx, ecx
 * 00000001800510DD: call    RtlUIntAdd
 * 00000001800510E2: mov     edi, eax
 * 00000001800510E4: mov     r11d, 10000000h
 * 00000001800510EA: or      edi, r11d
 * 00000001800510ED: jl      loc_1801A9760
 * 00000001800510F3: lea     r8, [rsp+0A60h+var_9FC]
 * 00000001800510F8: mov     edx, r14d
 * 00000001800510FB: mov     ecx, esi
 * 00000001800510FD: call    RtlUIntAdd
 * 0000000180051102: mov     edi, eax
 * 0000000180051104: xor     eax, eax
 * 0000000180051106: test    edi, edi
 * 0000000180051108: cmovns  r10d, [rsp+0A60h+var_9FC]
 * 000000018005110E: mov     [rsp+0A60h+var_9FC], r10d
 * 0000000180051113: js      loc_1801A9762
 * 0000000180051119: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005111F: lea     r8, [rbp+960h+dwBytes]
 * 0000000180051126: mov     edx, r10d
 * 0000000180051129: call    RtlUIntAdd
 * 000000018005112E: mov     edi, eax
 * 0000000180051130: or      edi, r11d
 * 0000000180051133: jl      loc_1801A9760
 * 0000000180051139: lea     r8, [rsp+0A60h+var_9FC]
 * 000000018005113E: mov     edx, r12d
 * 0000000180051141: mov     ecx, esi
 * 0000000180051143: call    RtlUIntAdd
 * 0000000180051148: mov     edi, eax
 * 000000018005114A: xor     eax, eax
 * 000000018005114C: test    edi, edi
 * 000000018005114E: cmovns  r10d, [rsp+0A60h+var_9FC]
 * 0000000180051154: mov     [rsp+0A60h+var_9FC], r10d
 * 0000000180051159: js      loc_1801A9762
 * 000000018005115F: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180051165: lea     r8, [rbp+960h+dwBytes]
 * 000000018005116C: mov     edx, r10d
 * 000000018005116F: call    RtlUIntAdd
 * 0000000180051174: mov     edi, eax
 * 0000000180051176: or      edi, r11d
 * 0000000180051179: jl      loc_1801A9760
 * 000000018005117F: lea     r8, [rsp+0A60h+var_9FC]
 * 0000000180051184: mov     edx, 8
 * 0000000180051189: mov     ecx, esi
 * 000000018005118B: call    RtlUIntAdd
 * 0000000180051190: mov     edi, eax
 * 0000000180051192: xor     eax, eax
 * 0000000180051194: test    edi, edi
 * 0000000180051196: cmovns  r10d, [rsp+0A60h+var_9FC]
 * 000000018005119C: mov     [rsp+0A60h+var_9FC], r10d
 * 00000001800511A1: js      loc_1801A9762
 * 00000001800511A7: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001800511AD: lea     r8, [rbp+960h+dwBytes]
 * 00000001800511B4: mov     edx, r10d
 * 00000001800511B7: call    RtlUIntAdd
 * 00000001800511BC: mov     edi, eax
 * 00000001800511BE: or      edi, r11d
 * 00000001800511C1: jl      loc_1801A9760
 * 00000001800511C7: lea     r8, [rsp+0A60h+var_A18]; pcchLength
 * 00000001800511CC: lea     rcx, aSecuritySppAct; "Security-SPP-Action-StateData"
 * 00000001800511D3: call    StringCchLengthW
 * 00000001800511D8: test    eax, eax
 * 00000001800511DA: js      loc_1801A975B
 * 00000001800511E0: mov     rax, [rsp+0A60h+var_A18]
 * 00000001800511E5: lea     r8, [rsp+0A60h+var_9FC]
 * 00000001800511EA: inc     rax
 * 00000001800511ED: mov     ecx, esi
 * 00000001800511EF: lea     edx, [rax+rax]
 * 00000001800511F2: call    RtlUIntAdd
 * 00000001800511F7: mov     edi, eax
 * 00000001800511F9: xor     eax, eax
 * 00000001800511FB: test    edi, edi
 * 00000001800511FD: cmovns  r10d, [rsp+0A60h+var_9FC]
 * 0000000180051203: mov     [rsp+0A60h+var_9FC], r10d
 * 0000000180051208: js      loc_1801A9762
 * 000000018005120E: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180051214: lea     r8, [rbp+960h+dwBytes]
 * 000000018005121B: mov     edx, r10d
 * 000000018005121E: call    RtlUIntAdd
 * 0000000180051223: mov     edi, eax
 * 0000000180051225: or      edi, r11d
 * 0000000180051228: jl      loc_1801A9760
 * 000000018005122E: lea     r8, [rsp+0A60h+var_9FC]
 * 0000000180051233: mov     edx, esi
 * 0000000180051235: mov     ecx, esi
 * 0000000180051237: call    RtlUIntAdd
 * 000000018005123C: mov     edi, eax
 * 000000018005123E: xor     eax, eax
 * 0000000180051240: test    edi, edi
 * 0000000180051242: cmovns  r10d, [rsp+0A60h+var_9FC]
 * 0000000180051248: mov     [rsp+0A60h+var_9FC], r10d
 * 000000018005124D: js      loc_1801A9762
 * 0000000180051253: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180051259: lea     r8, [rbp+960h+dwBytes]
 * 0000000180051260: mov     edx, r10d
 * 0000000180051263: call    RtlUIntAdd
 * 0000000180051268: mov     edi, eax
 * 000000018005126A: or      edi, r11d
 * 000000018005126D: jl      loc_1801A9760
 * 0000000180051273: lea     r8, [rsp+0A60h+var_9FC]
 * 0000000180051278: mov     edx, esi
 * 000000018005127A: mov     ecx, esi
 * 000000018005127C: call    RtlUIntAdd
 * 0000000180051281: mov     edi, eax
 * 0000000180051283: xor     eax, eax
 * 0000000180051285: test    edi, edi
 * 0000000180051287: cmovns  r10d, [rsp+0A60h+var_9FC]
 * 000000018005128D: mov     [rsp+0A60h+var_9FC], r10d
 * 0000000180051292: js      loc_1801A9762
 * 0000000180051298: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005129E: lea     r8, [rbp+960h+dwBytes]
 * 00000001800512A5: mov     edx, r10d
 * 00000001800512A8: call    RtlUIntAdd
 * 00000001800512AD: mov     edi, eax
 * 00000001800512AF: or      edi, r11d
 * 00000001800512B2: jl      loc_1801A9760
 * 00000001800512B8: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001800512BE: mov     dword ptr [rbp+960h+var_134], eax
 * 00000001800512C4: mov     ebx, eax
 * 00000001800512C6: call    cs:__imp_GetProcessHeap
 * 00000001800512CC: mov     r8d, ebx; dwBytes
 * 00000001800512CF: mov     edx, 8; dwFlags
 * 00000001800512D4: mov     rcx, rax; hHeap
 * 00000001800512D7: call    cs:__imp_HeapAlloc
 * 00000001800512DD: mov     r9, rax
 * 00000001800512E0: xor     eax, eax
 * 00000001800512E2: test    r9, r9
 * 00000001800512E5: jz      loc_1801A976D
 * 00000001800512EB: mov     [rbp+960h+var_134+4], r9
 * 00000001800512F2: mov     [rbp+960h+var_138], eax
 * 00000001800512F8: mov     [rbp+960h+var_778], eax
 * 00000001800512FE: lea     rax, [rbp+960h+var_778]
 * 0000000180051305: test    rax, rax
 * 0000000180051308: jz      loc_1801A977B
 * 000000018005130E: lea     r8, [rsp+0A60h+var_A10]
 * 0000000180051313: mov     rdx, rsi
 * 0000000180051316: mov     rcx, r9
 * 0000000180051319: call    RtlULongLongAdd
 * 000000018005131E: mov     edi, eax
 * 0000000180051320: xor     eax, eax
 * 0000000180051322: test    edi, edi
 * 0000000180051324: js      loc_1801A9760
 * 000000018005132A: mov     ecx, dword ptr [rbp+960h+var_134]
 * 0000000180051330: lea     rax, [r9+8]
 * 0000000180051334: add     rcx, r9
 * 0000000180051337: cmp     rax, rcx
 * 000000018005133A: ja      loc_1801A9774
 * 0000000180051340: mov     rcx, [rsp+0A60h+var_A10]
 * 0000000180051345: mov     [r9], esi
 * 0000000180051348: mov     eax, [rbp+960h+var_778]
 * 000000018005134E: mov     [rcx], eax
 * 0000000180051350: inc     [rbp+960h+var_138]
 * 0000000180051356: xor     eax, eax
 * 0000000180051358: test    edi, edi
 * 000000018005135A: js      loc_1801A9760
 * 0000000180051360: test    r14d, r14d
 * 0000000180051363: jz      loc_1801A97D6
 * 0000000180051369: cmp     [rbp+960h+var_134+4], rax
 * 0000000180051370: jz      loc_1801A9785
 * 0000000180051376: mov     r11d, eax
 * 0000000180051379: mov     r9, [rbp+960h+var_134+4]
 * 0000000180051380: mov     [rsp+0A60h+var_A18], r9
 * 0000000180051385: cmp     [rbp+960h+var_138], eax
 * 000000018005138B: jbe     short loc_1800513ED
 * 000000018005138D: mov     r10d, [rbp+960h+var_89C]
 * 0000000180051394: mov     edx, [r9]
 * 0000000180051397: lea     r8, [rbp+960h+dwBytes]
 * 000000018005139E: mov     ecx, esi
 * 00000001800513A0: call    RtlUIntAdd
 * 00000001800513A5: mov     edi, eax
 * 00000001800513A7: xor     eax, eax
 * 00000001800513A9: test    edi, edi
 * 00000001800513AB: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 00000001800513B3: mov     [rbp+960h+var_89C], r10d
 * 00000001800513BA: js      loc_1801A9760
 * 00000001800513C0: mov     edx, r10d
 * 00000001800513C3: lea     r8, [rsp+0A60h+var_A18]
 * 00000001800513C8: mov     rcx, r9
 * 00000001800513CB: call    RtlULongLongAdd
 * 00000001800513D0: mov     edi, eax
 * 00000001800513D2: xor     eax, eax
 * 00000001800513D4: test    edi, edi
 * 00000001800513D6: js      loc_1801A9760
 * 00000001800513DC: mov     r9, [rsp+0A60h+var_A18]
 * 00000001800513E1: inc     r11d
 * 00000001800513E4: cmp     r11d, [rbp+960h+var_138]
 * 00000001800513EB: jb      short loc_180051394
 * 00000001800513ED: lea     r8, [rsp+0A60h+var_A10]
 * 00000001800513F2: mov     rdx, rsi
 * 00000001800513F5: mov     rcx, r9
 * 00000001800513F8: call    RtlULongLongAdd
 * 00000001800513FD: mov     edi, eax
 * 00000001800513FF: xor     eax, eax
 * 0000000180051401: test    edi, edi
 * 0000000180051403: js      loc_1801A9760
 * 0000000180051409: mov     ecx, dword ptr [rbp+960h+var_134]
 * 000000018005140F: lea     rax, [r14+4]
 * 0000000180051413: add     rcx, [rbp+960h+var_134+4]
 * 000000018005141A: add     rax, r9
 * 000000018005141D: mov     r8, r14; Size
 * 0000000180051420: cmp     rax, rcx
 * 0000000180051423: ja      loc_1801A9774
 * 0000000180051429: mov     rcx, [rsp+0A60h+var_A10]; void *
 * 000000018005142E: mov     rdx, r15; Src
 * 0000000180051431: mov     [r9], r14d
 * 0000000180051434: call    memcpy_0
 * 0000000180051439: inc     [rbp+960h+var_138]
 * 000000018005143F: xor     eax, eax
 * 0000000180051441: test    edi, edi
 * 0000000180051443: js      loc_1801A9760
 * 0000000180051449: test    r12d, r12d
 * 000000018005144C: jz      loc_1801A9835
 * 0000000180051452: cmp     [rbp+960h+var_134+4], rax
 * 0000000180051459: jz      loc_1801A97E0
 * 000000018005145F: mov     r11d, eax
 * 0000000180051462: mov     r9, [rbp+960h+var_134+4]
 * 0000000180051469: mov     [rsp+0A60h+var_A18], r9
 * 000000018005146E: cmp     [rbp+960h+var_138], eax
 * 0000000180051474: jbe     short loc_1800514D2
 * 0000000180051476: mov     r10d, [rbp+960h+var_668]
 * 000000018005147D: mov     edx, [r9]
 * 0000000180051480: lea     r8, [rbp+960h+dwBytes]
 * 0000000180051487: mov     ecx, esi
 * 0000000180051489: call    RtlUIntAdd
 * 000000018005148E: test    eax, eax
 * 0000000180051490: mov     edi, eax
 * 0000000180051492: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 000000018005149A: mov     [rbp+960h+var_668], r10d
 * 00000001800514A1: js      loc_1801A9760
 * 00000001800514A7: mov     edx, r10d
 * 00000001800514AA: lea     r8, [rsp+0A60h+var_A18]
 * 00000001800514AF: mov     rcx, r9
 * 00000001800514B2: call    RtlULongLongAdd
 * 00000001800514B7: mov     edi, eax
 * 00000001800514B9: test    eax, eax
 * 00000001800514BB: js      loc_1801A9760
 * 00000001800514C1: mov     r9, [rsp+0A60h+var_A18]
 * 00000001800514C6: inc     r11d
 * 00000001800514C9: cmp     r11d, [rbp+960h+var_138]
 * 00000001800514D0: jb      short loc_18005147D
 * 00000001800514D2: lea     r8, [rsp+0A60h+var_A10]
 * 00000001800514D7: mov     rdx, rsi
 * 00000001800514DA: mov     rcx, r9
 * 00000001800514DD: call    RtlULongLongAdd
 * 00000001800514E2: mov     edi, eax
 * 00000001800514E4: test    eax, eax
 * 00000001800514E6: js      loc_1801A9760
 * 00000001800514EC: mov     ecx, dword ptr [rbp+960h+var_134]
 * 00000001800514F2: add     rcx, [rbp+960h+var_134+4]
 * 00000001800514F9: mov     r8d, r12d; Size
 * 00000001800514FC: lea     rax, [r8+4]
 * 0000000180051500: add     rax, r9
 * 0000000180051503: cmp     rax, rcx
 * 0000000180051506: ja      loc_1801A9774
 * 000000018005150C: mov     rcx, [rsp+0A60h+var_A10]; void *
 * 0000000180051511: mov     rdx, r13; Src
 * 0000000180051514: mov     [r9], r12d
 * 0000000180051517: call    memcpy_0
 * 000000018005151C: inc     [rbp+960h+var_138]
 * 0000000180051522: test    edi, edi
 * 0000000180051524: js      loc_1801A9760
 * 000000018005152A: mov     rax, [rbp+960h+var_218]
 * 0000000180051531: mov     [rbp+960h+var_498], rax
 * 0000000180051538: lea     rax, [rbp+960h+var_498]
 * 000000018005153F: test    rax, rax
 * 0000000180051542: jz      loc_1801A9896
 * 0000000180051548: xor     eax, eax
 * 000000018005154A: cmp     [rbp+960h+var_134+4], rax
 * 0000000180051551: jz      loc_1801A983F
 * 0000000180051557: mov     r11d, eax
 * 000000018005155A: mov     r9, [rbp+960h+var_134+4]
 * 0000000180051561: mov     [rsp+0A60h+var_A18], r9
 * 0000000180051566: cmp     [rbp+960h+var_138], eax
 * 000000018005156C: jbe     short loc_1800515CA
 * 000000018005156E: mov     r10d, [rbp+960h+var_890]
 * 0000000180051575: mov     edx, [r9]
 * 0000000180051578: lea     r8, [rbp+960h+dwBytes]
 * 000000018005157F: mov     ecx, esi
 * 0000000180051581: call    RtlUIntAdd
 * 0000000180051586: test    eax, eax
 * 0000000180051588: mov     edi, eax
 * 000000018005158A: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180051592: mov     [rbp+960h+var_890], r10d
 * 0000000180051599: js      loc_1801A9760
 * 000000018005159F: mov     edx, r10d
 * 00000001800515A2: lea     r8, [rsp+0A60h+var_A18]
 * 00000001800515A7: mov     rcx, r9
 * 00000001800515AA: call    RtlULongLongAdd
 * 00000001800515AF: mov     edi, eax
 * 00000001800515B1: test    eax, eax
 * 00000001800515B3: js      loc_1801A9760
 * 00000001800515B9: mov     r9, [rsp+0A60h+var_A18]
 * 00000001800515BE: inc     r11d
 * 00000001800515C1: cmp     r11d, [rbp+960h+var_138]
 * 00000001800515C8: jb      short loc_180051575
 * 00000001800515CA: lea     r8, [rsp+0A60h+var_A10]
 * 00000001800515CF: mov     rdx, rsi
 * 00000001800515D2: mov     rcx, r9
 * 00000001800515D5: call    RtlULongLongAdd
 * 00000001800515DA: mov     edi, eax
 * 00000001800515DC: test    eax, eax
 * 00000001800515DE: js      loc_1801A9760
 * 00000001800515E4: mov     ecx, dword ptr [rbp+960h+var_134]
 * 00000001800515EA: lea     rax, [r9+0Ch]
 * 00000001800515EE: add     rcx, [rbp+960h+var_134+4]
 * 00000001800515F5: cmp     rax, rcx
 * 00000001800515F8: ja      loc_1801A9774
 * 00000001800515FE: mov     rax, [rsp+0A60h+var_A10]
 * 0000000180051603: mov     dword ptr [r9], 8
 * 000000018005160A: movsd   xmm0, [rbp+960h+var_498]
 * 0000000180051612: movsd   qword ptr [rax], xmm0
 * 0000000180051616: inc     [rbp+960h+var_138]
 * 000000018005161C: test    edi, edi
 * 000000018005161E: js      loc_1801A9760
 * 0000000180051624: lea     r10, aSecuritySppAct; "Security-SPP-Action-StateData"
 * 000000018005162B: mov     rcx, r10; psz
 * 000000018005162E: lea     r8, [rbp+960h+dwBytes]; pcchLength
 * 0000000180051635: call    StringCchLengthW
 * 000000018005163A: test    eax, eax
 * 000000018005163C: js      loc_1801A975B
 * 0000000180051642: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180051649: lea     r8, [rbp+960h+dwBytes]
 * 0000000180051650: mov     edx, 1
 * 0000000180051655: call    RtlULongLongAdd
 * 000000018005165A: mov     edi, eax
 * 000000018005165C: test    eax, eax
 * 000000018005165E: js      loc_1801A9760
 * 0000000180051664: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 000000018005166A: lea     r11d, [rax+rax]
 * 000000018005166E: xor     eax, eax
 * 0000000180051670: test    r10, r10
 * 0000000180051673: jz      loc_1801A98A0
 * 0000000180051679: test    r11d, r11d
 * 000000018005167C: jz      loc_1801A98A9
 * 0000000180051682: cmp     [rbp+960h+var_134+4], rax
 * 0000000180051689: jz      loc_1801A98B3
 * 000000018005168F: mov     ebx, eax
 * 0000000180051691: mov     r9, [rbp+960h+var_134+4]
 * 0000000180051698: mov     [rsp+0A60h+var_A18], r9
 * 000000018005169D: cmp     [rbp+960h+var_138], eax
 * 00000001800516A3: jbe     short loc_180051706
 * 00000001800516A5: mov     r10d, [rbp+960h+var_76C]
 * 00000001800516AC: mov     edx, [r9]
 * 00000001800516AF: lea     r8, [rbp+960h+dwBytes]
 * 00000001800516B6: mov     ecx, esi
 * 00000001800516B8: call    RtlUIntAdd
 * 00000001800516BD: test    eax, eax
 * 00000001800516BF: mov     edi, eax
 * 00000001800516C1: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 00000001800516C9: mov     [rbp+960h+var_76C], r10d
 * 00000001800516D0: js      loc_1801A9760
 * 00000001800516D6: mov     edx, r10d
 * 00000001800516D9: lea     r8, [rsp+0A60h+var_A18]
 * 00000001800516DE: mov     rcx, r9
 * 00000001800516E1: call    RtlULongLongAdd
 * 00000001800516E6: mov     edi, eax
 * 00000001800516E8: test    eax, eax
 * 00000001800516EA: js      loc_1801A9760
 * 00000001800516F0: mov     r9, [rsp+0A60h+var_A18]
 * 00000001800516F5: inc     ebx
 * 00000001800516F7: cmp     ebx, [rbp+960h+var_138]
 * 00000001800516FD: jb      short loc_1800516AC
 * 00000001800516FF: lea     r10, aSecuritySppAct; "Security-SPP-Action-StateData"
 * 0000000180051706: lea     r8, [rsp+0A60h+var_A10]
 * 000000018005170B: mov     rdx, rsi
 * 000000018005170E: mov     rcx, r9
 * 0000000180051711: call    RtlULongLongAdd
 * 0000000180051716: mov     edi, eax
 * 0000000180051718: test    eax, eax
 * 000000018005171A: js      loc_1801A9760
 * 0000000180051720: mov     ecx, dword ptr [rbp+960h+var_134]
 * 0000000180051726: lea     rax, [r11+4]
 * 000000018005172A: add     rcx, [rbp+960h+var_134+4]
 * 0000000180051731: add     rax, r9
 * 0000000180051734: mov     r8d, r11d; Size
 * 0000000180051737: cmp     rax, rcx
 * 000000018005173A: ja      loc_1801A990C
 * 0000000180051740: mov     rcx, [rsp+0A60h+var_A10]; void *
 * 0000000180051745: mov     rdx, r10; Src
 * 0000000180051748: mov     [r9], r11d
 * 000000018005174B: call    memcpy_0
 * 0000000180051750: inc     [rbp+960h+var_138]
 * 0000000180051756: test    edi, edi
 * 0000000180051758: js      loc_1801A9760
 * 000000018005175E: mov     eax, [rbp+960h+var_780]
 * 0000000180051764: mov     [rbp+960h+var_888], eax
 * 000000018005176A: lea     rax, [rbp+960h+var_888]
 * 0000000180051771: test    rax, rax
 * 0000000180051774: jz      loc_1801A996E
 * 000000018005177A: xor     eax, eax
 * 000000018005177C: cmp     [rbp+960h+var_134+4], rax
 * 0000000180051783: jz      loc_1801A9916
 * 0000000180051789: mov     r11d, eax
 * 000000018005178C: mov     r9, [rbp+960h+var_134+4]
 * 0000000180051793: mov     [rsp+0A60h+var_A18], r9
 * 0000000180051798: cmp     [rbp+960h+var_138], eax
 * 000000018005179E: jbe     short loc_180051800
 * 00000001800517A0: mov     r10d, [rbp+960h+var_6EC]
 * 00000001800517A7: mov     edx, [r9]
 * 00000001800517AA: lea     r8, [rbp+960h+dwBytes]
 * 00000001800517B1: mov     ecx, esi
 * 00000001800517B3: call    RtlUIntAdd
 * 00000001800517B8: mov     edi, eax
 * 00000001800517BA: xor     eax, eax
 * 00000001800517BC: test    edi, edi
 * 00000001800517BE: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 00000001800517C6: mov     [rbp+960h+var_6EC], r10d
 * 00000001800517CD: js      loc_1801A9760
 * 00000001800517D3: mov     edx, r10d
 * 00000001800517D6: lea     r8, [rsp+0A60h+var_A18]
 * 00000001800517DB: mov     rcx, r9
 * 00000001800517DE: call    RtlULongLongAdd
 * 00000001800517E3: mov     edi, eax
 * 00000001800517E5: xor     eax, eax
 * 00000001800517E7: test    edi, edi
 * 00000001800517E9: js      loc_1801A9760
 * 00000001800517EF: mov     r9, [rsp+0A60h+var_A18]
 * 00000001800517F4: inc     r11d
 * 00000001800517F7: cmp     r11d, [rbp+960h+var_138]
 * 00000001800517FE: jb      short loc_1800517A7
 * 0000000180051800: lea     r8, [rsp+0A60h+var_A10]
 * 0000000180051805: mov     rdx, rsi
 * 0000000180051808: mov     rcx, r9
 * 000000018005180B: call    RtlULongLongAdd
 * 0000000180051810: mov     edi, eax
 * 0000000180051812: xor     eax, eax
 * 0000000180051814: test    edi, edi
 * 0000000180051816: js      loc_1801A9760
 * 000000018005181C: mov     ecx, dword ptr [rbp+960h+var_134]
 * 0000000180051822: lea     rax, [r9+8]
 * 0000000180051826: add     rcx, [rbp+960h+var_134+4]
 * 000000018005182D: cmp     rax, rcx
 * 0000000180051830: ja      loc_1801A9774
 * 0000000180051836: mov     rcx, [rsp+0A60h+var_A10]
 * 000000018005183B: mov     [r9], esi
 * 000000018005183E: mov     eax, [rbp+960h+var_888]
 * 0000000180051844: mov     [rcx], eax
 * 0000000180051846: inc     [rbp+960h+var_138]
 * 000000018005184C: xor     eax, eax
 * 000000018005184E: test    edi, edi
 * 0000000180051850: js      loc_1801A9760
 * 0000000180051856: mov     [rbp+960h+var_878], eax
 * 000000018005185C: lea     rax, [rbp+960h+var_878]
 * 0000000180051863: test    rax, rax
 * 0000000180051866: jz      loc_1801A99CC
 * 000000018005186C: xor     eax, eax
 * 000000018005186E: cmp     [rbp+960h+var_134+4], rax
 * 0000000180051875: jz      loc_1801A9978
 * 000000018005187B: mov     r11d, eax
 * 000000018005187E: mov     r9, [rbp+960h+var_134+4]
 * 0000000180051885: mov     [rsp+0A60h+var_A18], r9
 * 000000018005188A: cmp     [rbp+960h+var_138], eax
 * 0000000180051890: jbe     short loc_1800518EE
 * 0000000180051892: mov     r10d, dword ptr [rbp+960h+var_768+4]
 * 0000000180051899: mov     edx, [r9]
 * 000000018005189C: lea     r8, [rbp+960h+dwBytes]
 * 00000001800518A3: mov     ecx, esi
 * 00000001800518A5: call    RtlUIntAdd
 * 00000001800518AA: test    eax, eax
 * 00000001800518AC: mov     edi, eax
 * 00000001800518AE: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 00000001800518B6: mov     dword ptr [rbp+960h+var_768+4], r10d
 * 00000001800518BD: js      loc_1801A9760
 * 00000001800518C3: mov     edx, r10d
 * 00000001800518C6: lea     r8, [rsp+0A60h+var_A18]
 * 00000001800518CB: mov     rcx, r9
 * 00000001800518CE: call    RtlULongLongAdd
 * 00000001800518D3: mov     edi, eax
 * 00000001800518D5: test    eax, eax
 * 00000001800518D7: js      loc_1801A9760
 * 00000001800518DD: mov     r9, [rsp+0A60h+var_A18]
 * 00000001800518E2: inc     r11d
 * 00000001800518E5: cmp     r11d, [rbp+960h+var_138]
 * 00000001800518EC: jb      short loc_180051899
 * 00000001800518EE: lea     r8, [rsp+0A60h+var_A10]
 * 00000001800518F3: mov     rdx, rsi
 * 00000001800518F6: mov     rcx, r9
 * 00000001800518F9: call    RtlULongLongAdd
 * 00000001800518FE: mov     edi, eax
 * 0000000180051900: test    eax, eax
 * 0000000180051902: js      loc_1801A9760
 * 0000000180051908: mov     ecx, dword ptr [rbp+960h+var_134]
 * 000000018005190E: lea     rax, [r9+8]
 * 0000000180051912: add     rcx, [rbp+960h+var_134+4]
 * 0000000180051919: cmp     rax, rcx
 * 000000018005191C: ja      loc_1801A9774
 * 0000000180051922: mov     rcx, [rsp+0A60h+var_A10]
 * 0000000180051927: mov     [r9], esi
 * 000000018005192A: mov     eax, [rbp+960h+var_878]
 * 0000000180051930: mov     [rcx], eax
 * 0000000180051932: inc     [rbp+960h+var_138]
 * 0000000180051938: test    edi, edi
 * 000000018005193A: js      loc_1801A9760
 * 0000000180051940: lea     r8, [rbp+960h+dwBytes]
 * 0000000180051947: mov     edx, esi
 * 0000000180051949: mov     ecx, esi
 * 000000018005194B: call    RtlUIntAdd
 * 0000000180051950: mov     r10d, [rsp+0A60h+var_9EC]
 * 0000000180051955: test    eax, eax
 * 0000000180051957: mov     edi, eax
 * 0000000180051959: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180051961: mov     [rsp+0A60h+var_9EC], r10d
 * 0000000180051966: js      loc_1801A99D6
 * 000000018005196C: lea     r8, [rsp+0A60h+var_9EC]
 * 0000000180051971: mov     dword ptr [rbp+960h+dwBytes], r10d
 * 0000000180051978: mov     edx, 8
 * 000000018005197D: call    RtlUIntAdd
 * 0000000180051982: test    eax, eax
 * 0000000180051984: mov     r9d, r10d
 * 0000000180051987: mov     edi, eax
 * 0000000180051989: cmovns  r9d, [rsp+0A60h+var_9EC]
 * 000000018005198F: mov     [rsp+0A60h+var_9EC], r9d
 * 0000000180051994: js      loc_1801A99D6
 * 000000018005199A: lea     r8, [rbp+960h+dwBytes]
 * 00000001800519A1: mov     edx, r9d
 * 00000001800519A4: mov     ecx, r10d
 * 00000001800519A7: call    RtlUIntAdd
 * 00000001800519AC: mov     edi, eax
 * 00000001800519AE: test    eax, eax
 * 00000001800519B0: js      loc_1801A99D6
 * 00000001800519B6: lea     r8, [rsp+0A60h+var_9EC]
 * 00000001800519BB: mov     edx, esi
 * 00000001800519BD: mov     ecx, esi
 * 00000001800519BF: call    RtlUIntAdd
 * 00000001800519C4: test    eax, eax
 * 00000001800519C6: mov     edi, eax
 * 00000001800519C8: cmovns  r9d, [rsp+0A60h+var_9EC]
 * 00000001800519CE: mov     [rsp+0A60h+var_9EC], r9d
 * 00000001800519D3: js      loc_1801A99D6
 * 00000001800519D9: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001800519DF: lea     r8, [rbp+960h+dwBytes]
 * 00000001800519E6: mov     edx, r9d
 * 00000001800519E9: call    RtlUIntAdd
 * 00000001800519EE: mov     edi, eax
 * 00000001800519F0: test    eax, eax
 * 00000001800519F2: js      loc_1801A99D6
 * 00000001800519F8: lea     r8, [rsp+0A60h+var_9EC]
 * 00000001800519FD: xor     edx, edx
 * 00000001800519FF: mov     ecx, esi
 * 0000000180051A01: call    RtlUIntAdd
 * 0000000180051A06: test    eax, eax
 * 0000000180051A08: mov     edi, eax
 * 0000000180051A0A: cmovns  r9d, [rsp+0A60h+var_9EC]
 * 0000000180051A10: mov     [rsp+0A60h+var_9EC], r9d
 * 0000000180051A15: js      loc_1801A99D6
 * 0000000180051A1B: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180051A21: lea     r8, [rbp+960h+dwBytes]
 * 0000000180051A28: mov     edx, r9d
 * 0000000180051A2B: call    RtlUIntAdd
 * 0000000180051A30: mov     edi, eax
 * 0000000180051A32: test    eax, eax
 * 0000000180051A34: js      loc_1801A99D6
 * 0000000180051A3A: lea     r8, [rsp+0A60h+var_9EC]
 * 0000000180051A3F: mov     edx, esi
 * 0000000180051A41: mov     ecx, esi
 * 0000000180051A43: call    RtlUIntAdd
 * 0000000180051A48: test    eax, eax
 * 0000000180051A4A: mov     edi, eax
 * 0000000180051A4C: cmovns  r9d, [rsp+0A60h+var_9EC]
 * 0000000180051A52: mov     [rsp+0A60h+var_9EC], r9d
 * 0000000180051A57: js      loc_1801A99D6
 * 0000000180051A5D: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180051A63: lea     r8, [rbp+960h+dwBytes]
 * 0000000180051A6A: mov     edx, r9d
 * 0000000180051A6D: call    RtlUIntAdd
 * 0000000180051A72: mov     edi, eax
 * 0000000180051A74: test    eax, eax
 * 0000000180051A76: js      loc_1801A99D6
 * 0000000180051A7C: lea     r8, [rsp+0A60h+var_9EC]
 * 0000000180051A81: mov     edx, esi
 * 0000000180051A83: mov     ecx, esi
 * 0000000180051A85: call    RtlUIntAdd
 * 0000000180051A8A: test    eax, eax
 * 0000000180051A8C: mov     edi, eax
 * 0000000180051A8E: cmovns  r9d, [rsp+0A60h+var_9EC]
 * 0000000180051A94: mov     [rsp+0A60h+var_9EC], r9d
 * 0000000180051A99: js      loc_1801A99D6
 * 0000000180051A9F: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180051AA5: lea     r8, [rbp+960h+dwBytes]
 * 0000000180051AAC: mov     edx, r9d
 * 0000000180051AAF: call    RtlUIntAdd
 * 0000000180051AB4: mov     edi, eax
 * 0000000180051AB6: mov     eax, [rbp+960h+arg_0]
 * 0000000180051ABC: test    edi, edi
 * 0000000180051ABE: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180051AC5: mov     dword ptr [rbp+960h+dwBytes], eax
 * 0000000180051ACB: xor     eax, eax
 * 0000000180051ACD: test    edi, edi
 * 0000000180051ACF: js      loc_1801A9762
 * 0000000180051AD5: mov     ebx, eax
 * 0000000180051AD7: mov     [rsp+0A60h+var_A18], rax
 * 0000000180051ADC: mov     r15d, eax
 * 0000000180051ADF: mov     r13d, eax
 * 0000000180051AE2: mov     [rbp+960h+var_2E8], rax
 * 0000000180051AE9: mov     r12d, eax
 * 0000000180051AEC: mov     [rbp+960h+var_9D8], rax
 * 0000000180051AF0: mov     dword ptr [rsp+0A60h+var_A38], eax
 * 0000000180051AF4: mov     [rbp+960h+var_9A8], rax
 * 0000000180051AF8: mov     dword ptr [rbp+960h+var_6A8], eax
 * 0000000180051AFE: mov     [rbp+960h+var_9B0], rax
 * 0000000180051B02: mov     [rbp+960h+var_998], rax
 * 0000000180051B06: mov     [rbp+960h+var_864], eax
 * 0000000180051B0C: mov     [rbp+960h+var_488], rax
 * 0000000180051B13: rdtsc
 * 0000000180051B15: shl     rdx, 20h
 * 0000000180051B19: or      rax, rdx
 * 0000000180051B1C: mov     [rbp+960h+var_488], rax
 * 0000000180051B23: mov     [rbp+960h+var_75C], 8
 * 0000000180051B2D: mov     edx, dword ptr [rbp+960h+var_134]
 * 0000000180051B33: lea     r8, [rbp+960h+var_75C]
 * 0000000180051B3A: lea     ecx, [r13+8]
 * 0000000180051B3E: call    RtlUIntAdd
 * 0000000180051B43: mov     edi, eax
 * 0000000180051B45: xor     eax, eax
 * 0000000180051B47: test    edi, edi
 * 0000000180051B49: js      loc_180051C1E
 * 0000000180051B4F: mov     eax, [rbp+960h+var_75C]
 * 0000000180051B55: add     rax, 7
 * 0000000180051B59: and     eax, 0FFFFFFF8h
 * 0000000180051B5C: cmp     eax, [rbp+960h+var_75C]
 * 0000000180051B62: jb      loc_1801A99E1
 * 0000000180051B68: mov     [rbp+960h+var_75C], eax
 * 0000000180051B6E: mov     ebx, eax
 * 0000000180051B70: call    cs:__imp_GetProcessHeap
 * 0000000180051B76: mov     r8d, ebx; dwBytes
 * 0000000180051B79: lea     edx, [r13+8]; dwFlags
 * 0000000180051B7D: mov     rcx, rax; hHeap
 * 0000000180051B80: call    cs:__imp_HeapAlloc
 * 0000000180051B86: mov     rbx, rax
 * 0000000180051B89: xor     eax, eax
 * 0000000180051B8B: test    rbx, rbx
 * 0000000180051B8E: jz      loc_1801A99EB
 * 0000000180051B94: mov     eax, [rbp+960h+var_138]
 * 0000000180051B9A: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180051B9F: mov     rdx, rsi
 * 0000000180051BA2: mov     [rbx], eax
 * 0000000180051BA4: mov     rcx, rbx
 * 0000000180051BA7: mov     [rsp+0A60h+var_A30], rbx
 * 0000000180051BAC: call    RtlULongLongAdd
 * 0000000180051BB1: mov     edi, eax
 * 0000000180051BB3: test    eax, eax
 * 0000000180051BB5: js      short loc_180051C0E
 * 0000000180051BB7: mov     rcx, [rsp+0A60h+var_A30]
 * 0000000180051BBC: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180051BC1: mov     eax, dword ptr [rbp+960h+var_134]
 * 0000000180051BC7: mov     [rcx], eax
 * 0000000180051BC9: call    RtlULongLongAdd
 * 0000000180051BCE: mov     edi, eax
 * 0000000180051BD0: test    eax, eax
 * 0000000180051BD2: js      short loc_180051C0E
 * 0000000180051BD4: mov     ecx, [rbp+960h+var_75C]
 * 0000000180051BDA: mov     rax, [rbp+960h+var_488]
 * 0000000180051BE1: mov     [rcx+rbx-8], rax
 * 0000000180051BE6: mov     r8d, dword ptr [rbp+960h+var_134]; Size
 * 0000000180051BED: mov     rdx, [rbp+960h+var_134+4]; Src
 * 0000000180051BF4: mov     rcx, [rsp+0A60h+var_A30]; void *
 * 0000000180051BF9: call    memcpy_0
 * 0000000180051BFE: mov     r15d, [rbp+960h+var_75C]
 * 0000000180051C05: xor     eax, eax
 * 0000000180051C07: mov     [rsp+0A60h+var_A18], rbx
 * 0000000180051C0C: mov     ebx, eax
 * 0000000180051C0E: test    rbx, rbx
 * 0000000180051C11: jnz     loc_1801A99F8
 * 0000000180051C17: mov     rbx, [rsp+0A60h+var_A18]
 * 0000000180051C1C: xor     eax, eax
 * 0000000180051C1E: or      edi, 10000000h
 * 0000000180051C24: jl      loc_1800530E7
 * 0000000180051C2A: mov     [rbp+960h+var_1D8], rax
 * 0000000180051C31: mov     r14, rax
 * 0000000180051C34: mov     [rbp+960h+var_478], rax
 * 0000000180051C3B: mov     [rbp+960h+var_2D8], rax
 * 0000000180051C42: mov     [rbp+960h+var_468], rax
 * 0000000180051C49: mov     [rbp+960h+var_250], rax
 * 0000000180051C50: mov     [rbp+960h+var_458], rax
 * 0000000180051C57: mov     [rsp+0A60h+var_A30], rax
 * 0000000180051C5C: test    rbx, rbx
 * 0000000180051C5F: jz      loc_1801A9A12
 * 0000000180051C65: mov     [rsp+0A60h+var_A20], r15
 * 0000000180051C6A: test    r15, r15
 * 0000000180051C6D: jz      loc_1801A9B90
 * 0000000180051C73: lea     rcx, [r15+8]; this
 * 0000000180051C77: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 0000000180051C7C: mov     r13, rax
 * 0000000180051C7F: mov     [rsp+0A60h+var_A08], rax
 * 0000000180051C84: xor     eax, eax
 * 0000000180051C86: test    r13, r13
 * 0000000180051C89: jz      loc_1801A9B90
 * 0000000180051C8F: xor     r11d, r11d
 * 0000000180051C92: mov     ecx, r11d
 * 0000000180051C95: test    r15, r15
 * 0000000180051C98: jz      short loc_180051CA5
 * 0000000180051C9A: xor     al, [rcx+rbx]
 * 0000000180051C9D: inc     rcx
 * 0000000180051CA0: cmp     rcx, r15
 * 0000000180051CA3: jb      short loc_180051C9A
 * 0000000180051CA5: or      edi, 0FFFFFFFFh
 * 0000000180051CA8: mov     dword ptr [rsp+0A60h+pcchLength], r11d; SecuritySet
 * 0000000180051CAD: mov     r9, rbx
 * 0000000180051CB0: mov     [rbp+960h+var_6E4], edi
 * 0000000180051CB6: mov     r8, r15
 * 0000000180051CB9: mov     [rsp+0A60h+var_A28], r11d
 * 0000000180051CBE: mov     ebx, r11d
 * 0000000180051CC1: mov     r10, r13
 * 0000000180051CC4: mov     [rbp+960h+var_85C], ebx
 * 0000000180051CCA: and     r8d, 7
 * 0000000180051CCE: jnz     loc_1801A9A1C
 * 0000000180051CD4: mov     r12, r15
 * 0000000180051CD7: shr     r12, 3
 * 0000000180051CDB: test    r12, r12
 * 0000000180051CDE: jz      loc_180052044
 * 0000000180051CE4: mov     esi, dword ptr [rsp+0A60h+pcchLength]
 * 0000000180051CE8: lea     r13, [r10+7]
 * 0000000180051CEC: mov     r14d, [rsp+0A60h+var_A28]
 * 0000000180051CF1: lea     r15, [r9+2]
 * 0000000180051CF5: movzx   ecx, byte ptr [r15-1]
 * 0000000180051CFA: mov     r9d, 8A6Ah
 * 0000000180051D00: movzx   r11d, byte ptr [r15-2]
 * 0000000180051D05: movzx   r10d, byte ptr [r15+2]
 * 0000000180051D0A: shl     r11d, 8
 * 0000000180051D0E: or      r11d, ecx
 * 0000000180051D11: shl     r10d, 8
 * 0000000180051D15: movzx   ecx, byte ptr [r15]
 * 0000000180051D19: lea     r15, [r15+8]
 * 0000000180051D1D: shl     r11d, 8
 * 0000000180051D21: or      r11d, ecx
 * 0000000180051D24: movzx   ecx, byte ptr [r15-7]
 * 0000000180051D29: shl     r11d, 8
 * 0000000180051D2D: or      r11d, ecx
 * 0000000180051D30: movzx   ecx, byte ptr [r15-5]
 * 0000000180051D35: or      r10d, ecx
 * 0000000180051D38: movzx   ecx, byte ptr [r15-4]
 * 0000000180051D3D: shl     r10d, 8
 * 0000000180051D41: or      r10d, ecx
 * 0000000180051D44: movzx   ecx, byte ptr [r15-3]
 * 0000000180051D49: shl     r10d, 8
 * 0000000180051D4D: or      r10d, ecx
 * 0000000180051D50: mov     ecx, 8A6A6C1Ch
 * 0000000180051D55: xor     edi, r10d
 * 0000000180051D58: sub     ecx, edi
 * 0000000180051D5A: rol     ecx, 0Bh
 * 0000000180051D5D: imul    edx, ecx, 479Dh
 * 0000000180051D63: mov     ecx, edi
 * 0000000180051D65: ror     ecx, 5
 * 0000000180051D68: add     edx, ecx
 * 0000000180051D6A: xor     edx, r11d
 * 0000000180051D6D: xor     ebx, edx
 * 0000000180051D6F: mov     ecx, ebx
 * 0000000180051D71: mov     r8d, ebx
 * 0000000180051D74: xor     ecx, 479Dh
 * 0000000180051D7A: ror     r8d, 1
 * 0000000180051D7D: imul    edx, ecx, 0B7FAh
 * 0000000180051D83: xor     r8d, edx
 * 0000000180051D86: xor     edi, r8d
 * 0000000180051D89: mov     r8d, 0B7FA479Dh
 * 0000000180051D8F: mov     ecx, edi
 * 0000000180051D91: xor     ecx, r9d
 * 0000000180051D94: rol     ecx, 2
 * 0000000180051D97: imul    edx, ecx, 6C1Ch
 * 0000000180051D9D: mov     ecx, edi
 * 0000000180051D9F: ror     ecx, 1
 * 0000000180051DA1: xor     edx, ecx
 * 0000000180051DA3: xor     ebx, edx
 * 0000000180051DA5: mov     ecx, ebx
 * 0000000180051DA7: xor     ecx, r8d
 * 0000000180051DAA: rol     ecx, 5
 * 0000000180051DAD: imul    edx, ecx, 8A6Ah
 * 0000000180051DB3: mov     ecx, ebx
 * 0000000180051DB5: shr     ecx, 8
 * 0000000180051DB8: sub     edx, ecx
 * 0000000180051DBA: xor     edi, edx
 * 0000000180051DBC: mov     ecx, edi
 * 0000000180051DBE: xor     ecx, r9d
 * 0000000180051DC1: imul    edx, ecx, 479Dh
 * 0000000180051DC7: mov     ecx, edi
 * 0000000180051DC9: shr     ecx, 1
 * 0000000180051DCB: xor     edx, ecx
 * 0000000180051DCD: xor     ebx, edx
 * 0000000180051DCF: lea     ecx, [rbx-479Dh]
 * 0000000180051DD5: rol     ecx, 5
 * 0000000180051DD8: imul    edx, ecx, 0B7FAh
 * 0000000180051DDE: mov     ecx, ebx
 * 0000000180051DE0: shr     ecx, 2
 * 0000000180051DE3: xor     edx, ecx
 * 0000000180051DE5: xor     edi, edx
 * 0000000180051DE7: mov     ecx, edi
 * 0000000180051DE9: xor     ecx, 0B7FAh
 * 0000000180051DEF: rol     ecx, 1
 * 0000000180051DF1: imul    edx, ecx, 6C1Ch
 * 0000000180051DF7: mov     ecx, edi
 * 0000000180051DF9: rol     ecx, 0Eh
 * 0000000180051DFC: add     edx, ecx
 * 0000000180051DFE: xor     ebx, edx
 * 0000000180051E00: lea     r9d, [rbx-8A6Ah]
 * 0000000180051E07: xor     r9d, edi
 * 0000000180051E0A: xor     r9d, r8d
 * 0000000180051E0D: mov     ecx, r9d
 * 0000000180051E10: mov     edi, 479Dh
 * 0000000180051E15: ror     ecx, 8
 * 0000000180051E18: sub     ecx, edi
 * 0000000180051E1A: imul    ecx, 0B7FAh
 * 0000000180051E20: xor     ebx, ecx
 * 0000000180051E22: mov     ecx, r8d
 * 0000000180051E25: xor     r9d, ebx
 * 0000000180051E28: xor     r9d, 3D902B81h
 * 0000000180051E2F: sub     ecx, r9d
 * 0000000180051E32: ror     ecx, 4
 * 0000000180051E35: imul    edx, ecx, 6C1Ch
 * 0000000180051E3B: mov     ecx, r9d
 * 0000000180051E3E: ror     ecx, 9
 * 0000000180051E41: xor     edx, ecx
 * 0000000180051E43: xor     ebx, edx
 * 0000000180051E45: mov     ecx, ebx
 * 0000000180051E47: xor     ecx, edi
 * 0000000180051E49: mov     edi, 0B7FAh
 * 0000000180051E4E: rol     ecx, 6
 * 0000000180051E51: imul    edx, ecx, 8A6Ah
 * 0000000180051E57: mov     ecx, ebx
 * 0000000180051E59: shr     ecx, 0Dh
 * 0000000180051E5C: add     edx, ecx
 * 0000000180051E5E: xor     r9d, edx
 * 0000000180051E61: lea     ecx, [r9+75954C47h]
 * 0000000180051E68: xor     ebx, ecx
 * 0000000180051E6A: lea     ecx, [r9-6C1Ch]
 * 0000000180051E71: rol     ecx, 3
 * 0000000180051E74: imul    edx, ecx, 479Dh
 * 0000000180051E7A: mov     ecx, r9d
 * 0000000180051E7D: shr     ecx, 0Fh
 * 0000000180051E80: xor     edx, ecx
 * 0000000180051E82: xor     ebx, edx
 * 0000000180051E84: lea     ecx, [rbx-6C1Ch]
 * 0000000180051E8A: imul    edx, ecx, 0B7FAh
 * 0000000180051E90: mov     ecx, ebx
 * 0000000180051E92: shr     ecx, 0Dh
 * 0000000180051E95: sub     edx, ecx
 * 0000000180051E97: mov     ecx, r8d
 * 0000000180051E9A: xor     r9d, edx
 * 0000000180051E9D: sub     ecx, r9d
 * 0000000180051EA0: ror     ecx, 9
 * 0000000180051EA3: imul    edx, ecx, 6C1Ch
 * 0000000180051EA9: mov     ecx, r9d
 * 0000000180051EAC: ror     ecx, 0Bh
 * 0000000180051EAF: xor     edx, ecx
 * 0000000180051EB1: xor     ebx, edx
 * 0000000180051EB3: lea     ecx, [rbx+48052DF9h]
 * 0000000180051EB9: xor     r9d, ecx
 * 0000000180051EBC: mov     ecx, r9d
 * 0000000180051EBF: mov     r8d, r9d
 * 0000000180051EC2: xor     ecx, edi
 * 0000000180051EC4: ror     r8d, 7
 * 0000000180051EC8: imul    edx, ecx, 479Dh
 * 0000000180051ECE: sub     edx, r8d
 * 0000000180051ED1: xor     ebx, edx
 * 0000000180051ED3: mov     ecx, ebx
 * 0000000180051ED5: xor     ecx, 8A6Ah
 * 0000000180051EDB: rol     ecx, 4
 * 0000000180051EDE: imul    edx, ecx, 0B7FAh
 * 0000000180051EE4: mov     ecx, ebx
 * 0000000180051EE6: ror     ecx, 10h
 * 0000000180051EE9: sub     edx, ecx
 * 0000000180051EEB: mov     ecx, 0B7FA479Dh
 * 0000000180051EF0: xor     r9d, edx
 * 0000000180051EF3: sub     ecx, r9d
 * 0000000180051EF6: ror     ecx, 0Ah
 * 0000000180051EF9: imul    edx, ecx, 6C1Ch
 * 0000000180051EFF: mov     ecx, r9d
 * 0000000180051F02: ror     ecx, 4
 * 0000000180051F05: add     edx, ecx
 * 0000000180051F07: xor     ebx, edx
 * 0000000180051F09: lea     ecx, [rbx+4805B863h]
 * 0000000180051F0F: ror     ecx, 4
 * 0000000180051F12: imul    edx, ecx, 8A6Ah
 * 0000000180051F18: mov     ecx, ebx
 * 0000000180051F1A: ror     ecx, 9
 * 0000000180051F1D: xor     edx, ecx
 * 0000000180051F1F: xor     r9d, edx
 * 0000000180051F22: mov     ecx, r9d
 * 0000000180051F25: xor     ecx, 8A6A6C1Ch
 * 0000000180051F2B: rol     ecx, 8
 * 0000000180051F2E: imul    edx, ecx, 479Dh
 * 0000000180051F34: mov     ecx, r9d
 * 0000000180051F37: rol     ecx, 2
 * 0000000180051F3A: sub     edx, ecx
 * 0000000180051F3C: mov     ecx, 8A6A6C1Ch
 * 0000000180051F41: xor     ebx, edx
 * 0000000180051F43: sub     ecx, ebx
 * 0000000180051F45: ror     ecx, 0Bh
 * 0000000180051F48: imul    edx, ecx, 0B7FAh
 * 0000000180051F4E: mov     ecx, ebx
 * 0000000180051F50: ror     ecx, 0Ch
 * 0000000180051F53: sub     edx, ecx
 * 0000000180051F55: xor     r9d, edx
 * 0000000180051F58: mov     ecx, r9d
 * 0000000180051F5B: xor     ecx, edi
 * 0000000180051F5D: imul    edx, ecx, 6C1Ch
 * 0000000180051F63: mov     ecx, r9d
 * 0000000180051F66: shr     ecx, 8
 * 0000000180051F69: xor     edx, ecx
 * 0000000180051F6B: xor     ebx, edx
 * 0000000180051F6D: xor     r9d, ebx
 * 0000000180051F70: xor     ebx, r14d
 * 0000000180051F73: mov     [rbp+960h+var_85C], ebx
 * 0000000180051F79: xor     r9d, 3D902B81h
 * 0000000180051F80: xor     r9d, esi
 * 0000000180051F83: mov     r14d, r11d
 * 0000000180051F86: mov     [rbp+960h+var_6E4], r9d
 * 0000000180051F8D: mov     esi, r10d
 * 0000000180051F90: mov     [r13-4], bl
 * 0000000180051F94: mov     cl, byte ptr [rbp+960h+var_6E4]
 * 0000000180051F9A: ror     [rbp+960h+var_85C], 8
 * 0000000180051FA1: mov     [r13+0], cl
 * 0000000180051FA5: lea     r13, [r13+8]
 * 0000000180051FA9: ror     [rbp+960h+var_6E4], 8
 * 0000000180051FB0: mov     cl, byte ptr [rbp+960h+var_85C]
 * 0000000180051FB6: mov     [r13-0Dh], cl
 * 0000000180051FBA: mov     cl, byte ptr [rbp+960h+var_6E4]
 * 0000000180051FC0: ror     [rbp+960h+var_85C], 8
 * 0000000180051FC7: mov     [r13-9], cl
 * 0000000180051FCB: ror     [rbp+960h+var_6E4], 8
 * 0000000180051FD2: mov     cl, byte ptr [rbp+960h+var_85C]
 * 0000000180051FD8: mov     [r13-0Eh], cl
 * 0000000180051FDC: ror     [rbp+960h+var_85C], 8
 * 0000000180051FE3: mov     cl, byte ptr [rbp+960h+var_6E4]
 * 0000000180051FE9: mov     [r13-0Ah], cl
 * 0000000180051FED: ror     [rbp+960h+var_6E4], 8
 * 0000000180051FF4: mov     cl, byte ptr [rbp+960h+var_85C]
 * 0000000180051FFA: mov     [r13-0Fh], cl
 * 0000000180051FFE: mov     cl, byte ptr [rbp+960h+var_6E4]
 * 0000000180052004: mov     [r13-0Bh], cl
 * 0000000180052008: mov     ebx, [rbp+960h+var_85C]
 * 000000018005200E: mov     edi, [rbp+960h+var_6E4]
 * 0000000180052014: ror     ebx, 8
 * 0000000180052017: ror     edi, 8
 * 000000018005201A: mov     [rbp+960h+var_85C], ebx
 * 0000000180052020: mov     [rbp+960h+var_6E4], edi
 * 0000000180052026: sub     r12, 1
 * 000000018005202A: jnz     loc_180051CF5
 * 0000000180052030: mov     r14, [rsp+0A60h+var_A30]
 * 0000000180052035: lea     esi, [r12+4]
 * 000000018005203A: mov     r15, [rsp+0A60h+var_A20]
 * 000000018005203F: mov     r13, [rsp+0A60h+var_A08]
 * 0000000180052044: movzx   ecx, al
 * 0000000180052047: lea     rdi, [r15+8]
 * 000000018005204B: mov     [r13+r15+0], rcx
 * 0000000180052050: mov     [rbp+960h+var_250], r13
 * 0000000180052057: mov     [rbp+960h+var_458], rdi
 * 000000018005205E: lea     rax, qword_180708968
 * 0000000180052065: mov     r12d, 8
 * 000000018005206B: mov     [rbp+960h+var_1D8], rax
 * 0000000180052072: mov     [rbp+960h+var_478], r12
 * 0000000180052079: lea     r15, xmmword_1807088C0
 * 0000000180052080: mov     [rbp+960h+var_468], 0A0h
 * 000000018005208B: mov     [rbp+960h+var_2D8], r15
 * 0000000180052092: call    cs:__imp_GetProcessHeap
 * 0000000180052098: lea     r8d, [r12+28h]; dwBytes
 * 000000018005209D: mov     edx, r12d; dwFlags
 * 00000001800520A0: mov     rcx, rax; hHeap
 * 00000001800520A3: call    cs:__imp_HeapAlloc
 * 00000001800520A9: mov     rbx, rax
 * 00000001800520AC: xor     eax, eax
 * 00000001800520AE: test    rbx, rbx
 * 00000001800520B1: jz      loc_1801A9AF9
 * 00000001800520B7: mov     [rbx], edi
 * 00000001800520B9: mov     edi, edi
 * 00000001800520BB: call    cs:__imp_GetProcessHeap
 * 00000001800520C1: mov     r8d, edi; dwBytes
 * 00000001800520C4: mov     edx, r12d; dwFlags
 * 00000001800520C7: mov     rcx, rax; hHeap
 * 00000001800520CA: call    cs:__imp_HeapAlloc
 * 00000001800520D0: test    rax, rax
 * 00000001800520D3: jz      loc_1801A9B03
 * 00000001800520D9: mov     [rbx+8], rax
 * 00000001800520DD: mov     r8d, edi; Size
 * 00000001800520E0: mov     rdx, r13; Src
 * 00000001800520E3: mov     rcx, rax; void *
 * 00000001800520E6: call    memcpy_0
 * 00000001800520EB: mov     edi, 0A0h
 * 00000001800520F0: mov     [rbx+10h], edi
 * 00000001800520F3: call    cs:__imp_GetProcessHeap
 * 00000001800520F9: mov     r8d, edi; dwBytes
 * 00000001800520FC: mov     edx, r12d; dwFlags
 * 00000001800520FF: mov     rcx, rax; hHeap
 * 0000000180052102: call    cs:__imp_HeapAlloc
 * 0000000180052108: mov     rcx, rax
 * 000000018005210B: test    rax, rax
 * 000000018005210E: jz      loc_1801A9B03
 * 0000000180052114: mov     [rbx+18h], rax
 * 0000000180052118: movups  xmm0, xmmword ptr [r15]
 * 000000018005211C: lea     edx, [rdi-20h]
 * 000000018005211F: movups  xmmword ptr [rax], xmm0
 * 0000000180052122: movups  xmm1, xmmword ptr [r15+10h]
 * 0000000180052127: movups  xmmword ptr [rax+10h], xmm1
 * 000000018005212B: movups  xmm0, xmmword ptr [r15+20h]
 * 0000000180052130: movups  xmmword ptr [rax+20h], xmm0
 * 0000000180052134: movups  xmm1, xmmword ptr [r15+30h]
 * 0000000180052139: movups  xmmword ptr [rax+30h], xmm1
 * 000000018005213D: movups  xmm0, xmmword ptr [r15+40h]
 * 0000000180052142: movups  xmmword ptr [rax+40h], xmm0
 * 0000000180052146: movups  xmm1, xmmword ptr [r15+50h]
 * 000000018005214B: movups  xmmword ptr [rax+50h], xmm1
 * 000000018005214F: movups  xmm0, xmmword ptr [r15+60h]
 * 0000000180052154: movups  xmmword ptr [rax+60h], xmm0
 * 0000000180052158: movups  xmm1, xmmword ptr [r15+70h]
 * 000000018005215D: movups  xmmword ptr [rax+rdx-10h], xmm1
 * 0000000180052162: movups  xmm0, xmmword ptr [r15+rdx]
 * 0000000180052167: movups  xmmword ptr [rax+rdx], xmm0
 * 000000018005216B: movups  xmm1, xmmword ptr [r15+rdx+10h]
 * 0000000180052171: movups  xmmword ptr [rax+rdx+10h], xmm1
 * 0000000180052176: mov     [rbx+20h], r12d
 * 000000018005217A: call    cs:__imp_GetProcessHeap
 * 0000000180052180: mov     r8d, r12d; dwBytes
 * 0000000180052183: mov     edx, r12d; dwFlags
 * 0000000180052186: mov     rcx, rax; hHeap
 * 0000000180052189: call    cs:__imp_HeapAlloc
 * 000000018005218F: xor     ecx, ecx
 * 0000000180052191: test    rax, rax
 * 0000000180052194: jz      loc_1801A9B03
 * 000000018005219A: mov     [rbx+28h], rax
 * 000000018005219E: movsd   xmm0, cs:qword_180708968
 * 00000001800521A6: mov     r14, rbx
 * 00000001800521A9: movsd   qword ptr [rax], xmm0
 * 00000001800521AD: mov     edi, ecx
 * 00000001800521AF: xor     eax, eax
 * 00000001800521B1: mov     ebx, eax
 * 00000001800521B3: test    rbx, rbx
 * 00000001800521B6: jnz     loc_1801A9B0D
 * 00000001800521BC: xor     eax, eax
 * 00000001800521BE: mov     r12d, dword ptr [rsp+0A60h+var_A38]
 * 00000001800521C3: test    edi, edi
 * 00000001800521C5: js      short loc_1800521D1
 * 00000001800521C7: mov     [rbp+960h+var_2E8], r14
 * 00000001800521CE: mov     r14, rax
 * 00000001800521D1: mov     rbx, [rbp+960h+var_250]
 * 00000001800521D8: test    rbx, rbx
 * 00000001800521DB: jz      short loc_1800521FA
 * 00000001800521DD: call    cs:__imp_GetProcessHeap
 * 00000001800521E3: mov     r8, rbx; lpMem
 * 00000001800521E6: xor     edx, edx; dwFlags
 * 00000001800521E8: mov     rcx, rax; hHeap
 * 00000001800521EB: call    cs:__imp_HeapFree
 * 00000001800521F1: xor     eax, eax
 * 00000001800521F3: mov     [rbp+960h+var_250], rax
 * 00000001800521FA: test    r14, r14
 * 00000001800521FD: jnz     loc_1801A9B9A
 * 0000000180052203: mov     r13, [rbp+960h+var_9D8]
 * 0000000180052207: or      edi, 10000000h
 * 000000018005220D: jl      loc_1800530E7
 * 0000000180052213: mov     r14, [rbp+960h+var_2E8]
 * 000000018005221A: lea     r8, [rsp+0A60h+var_A38]
 * 000000018005221F: mov     ecx, esi
 * 0000000180052221: mov     dword ptr [rsp+0A60h+var_A38], esi
 * 0000000180052225: mov     edx, [r14]
 * 0000000180052228: call    RtlUIntAdd
 * 000000018005222D: mov     edi, eax
 * 000000018005222F: test    eax, eax
 * 0000000180052231: js      loc_1801A9C1D
 * 0000000180052237: mov     ecx, dword ptr [rsp+0A60h+var_A38]
 * 000000018005223B: lea     r8, [rsp+0A60h+var_A38]
 * 0000000180052240: mov     edx, esi
 * 0000000180052242: call    RtlUIntAdd
 * 0000000180052247: mov     edi, eax
 * 0000000180052249: test    eax, eax
 * 000000018005224B: js      loc_1801A9C1D
 * 0000000180052251: mov     edx, [r14+10h]
 * 0000000180052255: lea     r8, [rsp+0A60h+var_A38]
 * 000000018005225A: mov     ecx, dword ptr [rsp+0A60h+var_A38]
 * 000000018005225E: call    RtlUIntAdd
 * 0000000180052263: mov     edi, eax
 * 0000000180052265: test    eax, eax
 * 0000000180052267: js      loc_1801A9C1D
 * 000000018005226D: mov     ecx, dword ptr [rsp+0A60h+var_A38]
 * 0000000180052271: lea     r8, [rsp+0A60h+var_A38]
 * 0000000180052276: mov     edx, esi
 * 0000000180052278: call    RtlUIntAdd
 * 000000018005227D: mov     edi, eax
 * 000000018005227F: test    eax, eax
 * 0000000180052281: js      loc_1801A9C1D
 * 0000000180052287: mov     edx, [r14+20h]
 * 000000018005228B: lea     r8, [rsp+0A60h+var_A38]
 * 0000000180052290: mov     ecx, dword ptr [rsp+0A60h+var_A38]
 * 0000000180052294: call    RtlUIntAdd
 * 0000000180052299: mov     edi, eax
 * 000000018005229B: mov     eax, [rbp+960h+var_854]
 * 00000001800522A1: test    edi, edi
 * 00000001800522A3: cmovns  eax, dword ptr [rsp+0A60h+var_A38]
 * 00000001800522A8: mov     [rbp+960h+var_854], eax
 * 00000001800522AE: test    edi, edi
 * 00000001800522B0: js      loc_1800523DF
 * 00000001800522B6: mov     ebx, eax
 * 00000001800522B8: call    cs:__imp_GetProcessHeap
 * 00000001800522BE: mov     r8d, ebx; dwBytes
 * 00000001800522C1: mov     edx, 8; dwFlags
 * 00000001800522C6: mov     rcx, rax; hHeap
 * 00000001800522C9: call    cs:__imp_HeapAlloc
 * 00000001800522CF: mov     rbx, rax
 * 00000001800522D2: xor     eax, eax
 * 00000001800522D4: test    rbx, rbx
 * 00000001800522D7: jz      loc_1801A9C28
 * 00000001800522DD: mov     eax, [r14]
 * 00000001800522E0: lea     r8, [rsp+0A60h+var_A30]
 * 00000001800522E5: mov     rdx, rsi
 * 00000001800522E8: mov     [rbx], eax
 * 00000001800522EA: mov     rcx, rbx
 * 00000001800522ED: mov     [rsp+0A60h+var_A30], rbx
 * 00000001800522F2: call    RtlULongLongAdd
 * 00000001800522F7: mov     edi, eax
 * 00000001800522F9: test    eax, eax
 * 00000001800522FB: js      loc_1800523D6
 * 0000000180052301: mov     r8d, [r14]; Size
 * 0000000180052304: mov     rdx, [r14+8]; Src
 * 0000000180052308: mov     rcx, [rsp+0A60h+var_A30]; void *
 * 000000018005230D: call    memcpy_0
 * 0000000180052312: mov     edx, [r14]
 * 0000000180052315: lea     r8, [rsp+0A60h+var_A30]
 * 000000018005231A: mov     rcx, [rsp+0A60h+var_A30]
 * 000000018005231F: call    RtlULongLongAdd
 * 0000000180052324: mov     edi, eax
 * 0000000180052326: test    eax, eax
 * 0000000180052328: js      loc_1800523D6
 * 000000018005232E: mov     rcx, [rsp+0A60h+var_A30]
 * 0000000180052333: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180052338: mov     eax, [r14+10h]
 * 000000018005233C: mov     rdx, rsi
 * 000000018005233F: mov     [rcx], eax
 * 0000000180052341: call    RtlULongLongAdd
 * 0000000180052346: mov     edi, eax
 * 0000000180052348: test    eax, eax
 * 000000018005234A: js      loc_1800523D6
 * 0000000180052350: mov     r8d, [r14+10h]; Size
 * 0000000180052354: mov     rdx, [r14+18h]; Src
 * 0000000180052358: mov     rcx, [rsp+0A60h+var_A30]; void *
 * 000000018005235D: call    memcpy_0
 * 0000000180052362: mov     edx, [r14+10h]
 * 0000000180052366: lea     r8, [rsp+0A60h+var_A30]
 * 000000018005236B: mov     rcx, [rsp+0A60h+var_A30]
 * 0000000180052370: call    RtlULongLongAdd
 * 0000000180052375: mov     edi, eax
 * 0000000180052377: test    eax, eax
 * 0000000180052379: js      short loc_1800523D6
 * 000000018005237B: mov     rcx, [rsp+0A60h+var_A30]
 * 0000000180052380: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180052385: mov     eax, [r14+20h]
 * 0000000180052389: mov     rdx, rsi
 * 000000018005238C: mov     [rcx], eax
 * 000000018005238E: call    RtlULongLongAdd
 * 0000000180052393: mov     edi, eax
 * 0000000180052395: test    eax, eax
 * 0000000180052397: js      short loc_1800523D6
 * 0000000180052399: mov     r8d, [r14+20h]; Size
 * 000000018005239D: mov     rdx, [r14+28h]; Src
 * 00000001800523A1: mov     rcx, [rsp+0A60h+var_A30]; void *
 * 00000001800523A6: call    memcpy_0
 * 00000001800523AB: mov     edx, [r14+20h]
 * 00000001800523AF: lea     r8, [rsp+0A60h+var_A30]
 * 00000001800523B4: mov     rcx, [rsp+0A60h+var_A30]
 * 00000001800523B9: call    RtlULongLongAdd
 * 00000001800523BE: mov     edi, eax
 * 00000001800523C0: xor     eax, eax
 * 00000001800523C2: test    edi, edi
 * 00000001800523C4: js      short loc_1800523D6
 * 00000001800523C6: mov     r12d, [rbp+960h+var_854]
 * 00000001800523CD: mov     r13, rbx
 * 00000001800523D0: mov     [rbp+960h+var_9D8], rbx
 * 00000001800523D4: mov     ebx, eax
 * 00000001800523D6: test    rbx, rbx
 * 00000001800523D9: jnz     loc_1801A9C32
 * 00000001800523DF: xor     eax, eax
 * 00000001800523E1: or      edi, 10000000h
 * 00000001800523E7: jl      loc_1800530E7
 * 00000001800523ED: mov     [rbp+960h+var_2C8], rax
 * 00000001800523F4: mov     r11d, eax
 * 00000001800523F7: mov     [rbp+960h+var_754], eax
 * 00000001800523FD: mov     ebx, eax
 * 00000001800523FF: mov     [rbp+960h+var_448], rax
 * 0000000180052406: mov     [rbp+960h+var_84C], eax
 * 000000018005240C: mov     dword ptr [rbp+960h+var_684+4], 8
 * 0000000180052416: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 000000018005241C: lea     r8, [rbp+960h+var_684+4]
 * 0000000180052423: mov     ecx, 8
 * 0000000180052428: call    RtlUIntAdd
 * 000000018005242D: mov     edi, eax
 * 000000018005242F: or      edi, 10000000h
 * 0000000180052435: jl      loc_1800526BC
 * 000000018005243B: mov     eax, dword ptr [rbp+960h+var_684+4]
 * 0000000180052441: add     rax, 7
 * 0000000180052445: and     eax, 0FFFFFFF8h
 * 0000000180052448: cmp     eax, dword ptr [rbp+960h+var_684+4]
 * 000000018005244E: jb      loc_1801A9C4C
 * 0000000180052454: mov     [rbp+960h+var_74C], eax
 * 000000018005245A: mov     edx, ecx
 * 000000018005245C: lea     r8, [rbp+960h+var_74C]
 * 0000000180052463: mov     ecx, eax
 * 0000000180052465: call    RtlUIntAdd
 * 000000018005246A: mov     r9d, [rbp+960h+var_844]
 * 0000000180052471: mov     edi, eax
 * 0000000180052473: xor     eax, eax
 * 0000000180052475: test    edi, edi
 * 0000000180052477: cmovns  r9d, [rbp+960h+var_74C]
 * 000000018005247F: mov     [rbp+960h+var_844], r9d
 * 0000000180052486: test    edi, edi
 * 0000000180052488: js      loc_1800530E9
 * 000000018005248E: cmp     [rbp+960h+var_134+4], rax
 * 0000000180052495: jz      loc_1801A9C5F
 * 000000018005249B: cmp     [rbp+960h+var_138], 1
 * 00000001800524A2: jbe     loc_1801A9C5F
 * 00000001800524A8: mov     rcx, [rbp+960h+var_134+4]
 * 00000001800524AF: mov     r10d, eax
 * 00000001800524B2: mov     [rbp+960h+dwBytes], rcx
 * 00000001800524B9: mov     r14d, [rcx]
 * 00000001800524BC: lea     r8, [rbp+960h+dwBytes]
 * 00000001800524C3: mov     rdx, rsi
 * 00000001800524C6: call    RtlULongLongAdd
 * 00000001800524CB: mov     edi, eax
 * 00000001800524CD: xor     eax, eax
 * 00000001800524CF: test    edi, edi
 * 00000001800524D1: js      loc_1800526BC
 * 00000001800524D7: mov     rcx, [rbp+960h+dwBytes]
 * 00000001800524DE: lea     r8, [rbp+960h+dwBytes]
 * 00000001800524E5: mov     edx, r14d
 * 00000001800524E8: call    RtlULongLongAdd
 * 00000001800524ED: mov     edi, eax
 * 00000001800524EF: xor     eax, eax
 * 00000001800524F1: test    edi, edi
 * 00000001800524F3: js      loc_1800526BC
 * 00000001800524F9: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180052500: inc     r10d
 * 0000000180052503: cmp     r10d, 1
 * 0000000180052507: jb      short loc_1800524B9
 * 0000000180052509: mov     r10d, [rcx]
 * 000000018005250C: lea     r8, [rbp+960h+dwBytes]
 * 0000000180052513: mov     rdx, rsi
 * 0000000180052516: call    RtlULongLongAdd
 * 000000018005251B: mov     edi, eax
 * 000000018005251D: xor     eax, eax
 * 000000018005251F: test    edi, edi
 * 0000000180052521: js      loc_1800526BC
 * 0000000180052527: mov     rax, [rbp+960h+dwBytes]
 * 000000018005252E: xor     ecx, ecx
 * 0000000180052530: test    r10d, r10d
 * 0000000180052533: mov     [rbp+960h+var_754], r10d
 * 000000018005253A: mov     r11d, r10d
 * 000000018005253D: cmovz   rax, rcx
 * 0000000180052541: mov     [rbp+960h+var_2C8], rax
 * 0000000180052548: xor     eax, eax
 * 000000018005254A: test    edi, edi
 * 000000018005254C: js      loc_1800526BC
 * 0000000180052552: cmp     [rbp+960h+var_138], 2
 * 0000000180052559: jbe     loc_1801A9C69
 * 000000018005255F: mov     rcx, [rbp+960h+var_134+4]
 * 0000000180052566: mov     r10d, eax
 * 0000000180052569: mov     [rbp+960h+dwBytes], rcx
 * 0000000180052570: mov     r14d, [rcx]
 * 0000000180052573: lea     r8, [rbp+960h+dwBytes]
 * 000000018005257A: mov     rdx, rsi
 * 000000018005257D: call    RtlULongLongAdd
 * 0000000180052582: mov     edi, eax
 * 0000000180052584: test    eax, eax
 * 0000000180052586: js      loc_1800526BC
 * 000000018005258C: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180052593: lea     r8, [rbp+960h+dwBytes]
 * 000000018005259A: mov     edx, r14d
 * 000000018005259D: call    RtlULongLongAdd
 * 00000001800525A2: mov     edi, eax
 * 00000001800525A4: test    eax, eax
 * 00000001800525A6: js      loc_1800526BC
 * 00000001800525AC: mov     rcx, [rbp+960h+dwBytes]
 * 00000001800525B3: inc     r10d
 * 00000001800525B6: cmp     r10d, 2
 * 00000001800525BA: jb      short loc_180052570
 * 00000001800525BC: mov     r10d, [rcx]
 * 00000001800525BF: lea     r8, [rbp+960h+dwBytes]
 * 00000001800525C6: mov     rdx, rsi
 * 00000001800525C9: call    RtlULongLongAdd
 * 00000001800525CE: mov     edi, eax
 * 00000001800525D0: test    eax, eax
 * 00000001800525D2: js      loc_1800526BC
 * 00000001800525D8: mov     rax, [rbp+960h+dwBytes]
 * 00000001800525DF: xor     ecx, ecx
 * 00000001800525E1: test    r10d, r10d
 * 00000001800525E4: mov     ebx, r10d
 * 00000001800525E7: mov     [rbp+960h+var_84C], ebx
 * 00000001800525ED: cmovz   rax, rcx
 * 00000001800525F1: mov     [rbp+960h+var_448], rax
 * 00000001800525F8: test    edi, edi
 * 00000001800525FA: js      loc_1800526BC
 * 0000000180052600: lea     r8, [rbp+960h+dwBytes]
 * 0000000180052607: mov     dword ptr [rbp+960h+dwBytes], esi
 * 000000018005260D: mov     edx, r9d
 * 0000000180052610: mov     ecx, esi
 * 0000000180052612: call    RtlUIntAdd
 * 0000000180052617: mov     edi, eax
 * 0000000180052619: test    eax, eax
 * 000000018005261B: js      loc_1801A9C73
 * 0000000180052621: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180052627: lea     r8, [rbp+960h+dwBytes]
 * 000000018005262E: mov     edx, esi
 * 0000000180052630: call    RtlUIntAdd
 * 0000000180052635: mov     edi, eax
 * 0000000180052637: test    eax, eax
 * 0000000180052639: js      loc_1801A9C73
 * 000000018005263F: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180052645: lea     r8, [rbp+960h+dwBytes]
 * 000000018005264C: mov     edx, r11d
 * 000000018005264F: call    RtlUIntAdd
 * 0000000180052654: mov     edi, eax
 * 0000000180052656: test    eax, eax
 * 0000000180052658: js      loc_1801A9C73
 * 000000018005265E: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180052664: lea     r8, [rbp+960h+dwBytes]
 * 000000018005266B: mov     edx, esi
 * 000000018005266D: call    RtlUIntAdd
 * 0000000180052672: mov     edi, eax
 * 0000000180052674: test    eax, eax
 * 0000000180052676: js      loc_1801A9C73
 * 000000018005267C: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180052682: lea     r8, [rbp+960h+dwBytes]
 * 0000000180052689: mov     edx, ebx
 * 000000018005268B: call    RtlUIntAdd
 * 0000000180052690: mov     edi, eax
 * 0000000180052692: mov     eax, [rbp+960h+var_83C]
 * 0000000180052698: test    edi, edi
 * 000000018005269A: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 00000001800526A1: mov     [rbp+960h+var_83C], eax
 * 00000001800526A7: test    edi, edi
 * 00000001800526A9: js      short loc_1800526BC
 * 00000001800526AB: cmp     eax, 400000h
 * 00000001800526B0: ja      loc_1801A9C7E
 * 00000001800526B6: mov     dword ptr [rbp+960h+var_6A8], eax
 * 00000001800526BC: xor     eax, eax
 * 00000001800526BE: test    edi, edi
 * 00000001800526C0: js      loc_1800530E9
 * 00000001800526C6: mov     ebx, dword ptr [rbp+960h+var_6A8]
 * 00000001800526CC: mov     edi, eax
 * 00000001800526CE: call    cs:__imp_GetProcessHeap
 * 00000001800526D4: mov     r8d, ebx; dwBytes
 * 00000001800526D7: mov     edx, 8; dwFlags
 * 00000001800526DC: mov     rcx, rax; hHeap
 * 00000001800526DF: call    cs:__imp_HeapAlloc
 * 00000001800526E5: xor     edx, edx
 * 00000001800526E7: test    rax, rax
 * 00000001800526EA: jz      loc_1801A9C88
 * 00000001800526F0: mov     r15, rax
 * 00000001800526F3: mov     [rbp+960h+var_9A8], rax
 * 00000001800526F7: xor     eax, eax
 * 00000001800526F9: or      edi, 10000000h
 * 00000001800526FF: jl      loc_1800530E9
 * 0000000180052705: test    r13, r13
 * 0000000180052708: jz      loc_1801A9C95
 * 000000018005270E: test    r15, r15
 * 0000000180052711: jz      loc_1801A9C95
 * 0000000180052717: mov     eax, dword ptr [rbp+960h+var_6A8]
 * 000000018005271D: lea     r8, [rbp+960h+hModule]; phModule
 * 0000000180052724: mov     [rbp+960h+var_74], eax
 * 000000018005272A: lea     rdx, LibFileName; "ntdll.dll"
 * 0000000180052731: xor     eax, eax
 * 0000000180052733: mov     [rbp+960h+var_88], r13
 * 000000018005273A: mov     [rbp+960h+var_78], r12d
 * 0000000180052741: mov     [rbp+960h+var_80], r15
 * 0000000180052748: mov     [rbp+960h+var_70], eax
 * 000000018005274E: lea     ecx, [rax+1]; dwFlags
 * 0000000180052751: call    cs:__imp_GetModuleHandleExW
 * 0000000180052757: test    eax, eax
 * 0000000180052759: jz      loc_1801A9C9F
 * 000000018005275F: mov     rcx, [rbp+960h+hModule]; hModule
 * 0000000180052766: lea     rdx, ProcName; "NtQuerySystemInformation"
 * 000000018005276D: call    cs:__imp_GetProcAddress
 * 0000000180052773: mov     rbx, rax
 * 0000000180052776: test    rax, rax
 * 0000000180052779: jz      loc_1801A9C9F
 * 000000018005277F: mov     rcx, rax; pObjectName
 * 0000000180052782: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 0000000180052788: xor     r9d, r9d
 * 000000018005278B: lea     rdx, [rbp+960h+var_88]
 * 0000000180052792: lea     r8d, [r9+20h]
 * 0000000180052796: lea     ecx, [r8+66h]
 * 000000018005279A: call    rbx
 * 000000018005279C: mov     edx, dword ptr [rbp+960h+var_6A8]
 * 00000001800527A2: mov     edi, eax
 * 00000001800527A4: xor     eax, eax
 * 00000001800527A6: or      edi, 10000000h
 * 00000001800527AC: cmovns  edx, [rbp+960h+var_74]
 * 00000001800527B3: mov     dword ptr [rbp+960h+var_6A8], edx
 * 00000001800527B9: cmp     edi, 0D0000023h
 * 00000001800527BF: jz      loc_1801A9CD1
 * 00000001800527C5: test    edi, edi
 * 00000001800527C7: js      loc_1800530E7
 * 00000001800527CD: mov     r14, rax
 * 00000001800527D0: cmp     edx, esi
 * 00000001800527D2: jb      loc_1801A9CE1
 * 00000001800527D8: mov     r13d, [r15]
 * 00000001800527DB: lea     rcx, [r15+4]
 * 00000001800527DF: cmp     rcx, r15
 * 00000001800527E2: jb      loc_1801A9E3E
 * 00000001800527E8: lea     eax, [rdx-4]
 * 00000001800527EB: cmp     eax, r13d
 * 00000001800527EE: jb      loc_1801A9CEB
 * 00000001800527F4: lea     r8, [rcx+r13]
 * 00000001800527F8: cmp     r8, rcx
 * 00000001800527FB: jb      loc_1801A9E34
 * 0000000180052801: lea     ecx, [r13+4]
 * 0000000180052805: cmp     ecx, esi
 * 0000000180052807: jb      loc_1801A9E34
 * 000000018005280D: mov     eax, edx
 * 000000018005280F: sub     eax, ecx
 * 0000000180052811: cmp     eax, esi
 * 0000000180052813: jb      loc_1801A9CEB
 * 0000000180052819: mov     r12d, [r8]
 * 000000018005281C: lea     r9, [r8+4]
 * 0000000180052820: mov     [rsp+0A60h+var_A30], r9
 * 0000000180052825: cmp     r9, r8
 * 0000000180052828: jb      loc_1801A9E34
 * 000000018005282E: lea     r8d, [rcx+4]
 * 0000000180052832: cmp     r8d, ecx
 * 0000000180052835: jb      loc_1801A9E34
 * 000000018005283B: mov     eax, edx
 * 000000018005283D: sub     eax, r8d
 * 0000000180052840: cmp     eax, r12d
 * 0000000180052843: jb      loc_1801A9CEB
 * 0000000180052849: lea     rcx, [r9+r12]
 * 000000018005284D: cmp     rcx, r9
 * 0000000180052850: jb      loc_1801A9E34
 * 0000000180052856: lea     r9d, [r12+r8]
 * 000000018005285A: cmp     r9d, r8d
 * 000000018005285D: jb      loc_1801A9E34
 * 0000000180052863: mov     eax, edx
 * 0000000180052865: sub     eax, r9d
 * 0000000180052868: cmp     eax, esi
 * 000000018005286A: jb      loc_1801A9CEB
 * 0000000180052870: mov     r15d, [rcx]
 * 0000000180052873: lea     rax, [rcx+4]
 * 0000000180052877: mov     [rsp+0A60h+var_A08], rax
 * 000000018005287C: cmp     rax, rcx
 * 000000018005287F: jb      loc_1801A9E34
 * 0000000180052885: lea     ecx, [r9+4]
 * 0000000180052889: cmp     ecx, r9d
 * 000000018005288C: jb      loc_1801A9E34
 * 0000000180052892: mov     eax, edx
 * 0000000180052894: sub     eax, ecx
 * 0000000180052896: cmp     eax, r15d
 * 0000000180052899: jb      loc_1801A9CEB
 * 000000018005289F: lea     r8d, [rcx+r15]
 * 00000001800528A3: cmp     r8d, ecx
 * 00000001800528A6: jb      loc_1801A9E34
 * 00000001800528AC: cmp     edx, r8d
 * 00000001800528AF: jnz     loc_1801A9CEB
 * 00000001800528B5: lea     ecx, [r12+r13]
 * 00000001800528B9: mov     eax, edx
 * 00000001800528BB: add     ecx, r15d
 * 00000001800528BE: add     rcx, 0Ch
 * 00000001800528C2: cmp     rcx, rax
 * 00000001800528C5: jnz     loc_1801A9CEB
 * 00000001800528CB: call    cs:__imp_GetProcessHeap
 * 00000001800528D1: mov     edx, 8; dwFlags
 * 00000001800528D6: mov     rcx, rax; hHeap
 * 00000001800528D9: lea     r8d, [rdx+28h]; dwBytes
 * 00000001800528DD: call    cs:__imp_HeapAlloc
 * 00000001800528E3: mov     rbx, rax
 * 00000001800528E6: xor     eax, eax
 * 00000001800528E8: test    rbx, rbx
 * 00000001800528EB: jz      loc_1801A9CF5
 * 00000001800528F1: mov     edi, eax
 * 00000001800528F3: mov     rax, [rbp+960h+var_9A8]
 * 00000001800528F7: add     rax, 4
 * 00000001800528FB: jz      loc_1801A9D09
 * 0000000180052901: mov     [rbx], r13d
 * 0000000180052904: call    cs:__imp_GetProcessHeap
 * 000000018005290A: mov     edx, 8; dwFlags
 * 000000018005290F: mov     rcx, rax; hHeap
 * 0000000180052912: mov     r8d, r13d; dwBytes
 * 0000000180052915: call    cs:__imp_HeapAlloc
 * 000000018005291B: mov     rcx, rax; void *
 * 000000018005291E: xor     eax, eax
 * 0000000180052920: test    rcx, rcx
 * 0000000180052923: jz      loc_1801A9CFF
 * 0000000180052929: mov     [rbx+8], rcx
 * 000000018005292D: mov     rdx, [rbp+960h+var_9A8]
 * 0000000180052931: mov     r8d, r13d; Size
 * 0000000180052934: add     rdx, 4; Src
 * 0000000180052938: call    memcpy_0
 * 000000018005293D: xor     eax, eax
 * 000000018005293F: mov     r13, [rsp+0A60h+var_A30]
 * 0000000180052944: test    r13, r13
 * 0000000180052947: jz      loc_1801A9D16
 * 000000018005294D: mov     [rbx+10h], r12d
 * 0000000180052951: call    cs:__imp_GetProcessHeap
 * 0000000180052957: mov     edx, 8; dwFlags
 * 000000018005295C: mov     rcx, rax; hHeap
 * 000000018005295F: mov     r8, r12; dwBytes
 * 0000000180052962: call    cs:__imp_HeapAlloc
 * 0000000180052968: xor     ecx, ecx
 * 000000018005296A: test    rax, rax
 * 000000018005296D: jz      loc_1801A9CFF
 * 0000000180052973: mov     [rbx+18h], rax
 * 0000000180052977: mov     edi, ecx
 * 0000000180052979: mov     r8, r12; Size
 * 000000018005297C: mov     rcx, rax; void *
 * 000000018005297F: mov     rdx, r13; Src
 * 0000000180052982: call    memcpy_0
 * 0000000180052987: xor     eax, eax
 * 0000000180052989: mov     r12, [rsp+0A60h+var_A08]
 * 000000018005298E: test    r12, r12
 * 0000000180052991: jz      loc_1801A9D22
 * 0000000180052997: mov     [rbx+20h], r15d
 * 000000018005299B: call    cs:__imp_GetProcessHeap
 * 00000001800529A1: mov     r8, r15; dwBytes
 * 00000001800529A4: mov     edx, 8; dwFlags
 * 00000001800529A9: mov     rcx, rax; hHeap
 * 00000001800529AC: call    cs:__imp_HeapAlloc
 * 00000001800529B2: xor     ecx, ecx
 * 00000001800529B4: test    rax, rax
 * 00000001800529B7: jz      loc_1801A9CFF
 * 00000001800529BD: mov     [rbx+28h], rax
 * 00000001800529C1: mov     edi, ecx
 * 00000001800529C3: mov     r8, r15; Size
 * 00000001800529C6: mov     rcx, rax; void *
 * 00000001800529C9: mov     rdx, r12; Src
 * 00000001800529CC: call    memcpy_0
 * 00000001800529D1: xor     eax, eax
 * 00000001800529D3: mov     r14, rbx
 * 00000001800529D6: mov     rbx, rax
 * 00000001800529D9: test    rbx, rbx
 * 00000001800529DC: jnz     loc_1801A9D2E
 * 00000001800529E2: xor     eax, eax
 * 00000001800529E4: test    edi, edi
 * 00000001800529E6: js      short loc_1800529EF
 * 00000001800529E8: mov     [rbp+960h+var_9B0], r14
 * 00000001800529EC: mov     r14, rax
 * 00000001800529EF: test    r14, r14
 * 00000001800529F2: jnz     loc_1801A9DB1
 * 00000001800529F8: xor     eax, eax
 * 00000001800529FA: or      edi, 10000000h
 * 0000000180052A00: jl      loc_1800530E7
 * 0000000180052A06: mov     rbx, rax
 * 0000000180052A09: mov     [rbp+960h+var_438], rax
 * 0000000180052A10: mov     [rbp+960h+var_2B8], rax
 * 0000000180052A17: mov     edi, eax
 * 0000000180052A19: mov     rax, [rbp+960h+var_9B0]
 * 0000000180052A1D: xor     ecx, ecx
 * 0000000180052A1F: test    rax, rax
 * 0000000180052A22: jz      loc_1801A9E48
 * 0000000180052A28: mov     r14, [rax+8]
 * 0000000180052A2C: mov     [rsp+0A60h+var_A30], r14
 * 0000000180052A31: test    r14, r14
 * 0000000180052A34: jz      loc_1801A9E48
 * 0000000180052A3A: cmp     [rax], ecx
 * 0000000180052A3C: jz      loc_1801A9E48
 * 0000000180052A42: mov     r15d, [rax]
 * 0000000180052A45: test    r15, r15
 * 0000000180052A48: jz      loc_1801A9F6B
 * 0000000180052A4E: add     r15, 0FFFFFFFFFFFFFFF8h
 * 0000000180052A52: mov     rcx, r15; this
 * 0000000180052A55: mov     [rsp+0A60h+var_A20], r15
 * 0000000180052A5A: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 0000000180052A5F: mov     r12, rax
 * 0000000180052A62: mov     [rsp+0A60h+var_A08], rax
 * 0000000180052A67: xor     eax, eax
 * 0000000180052A69: test    r12, r12
 * 0000000180052A6C: jz      loc_1801A9F64
 * 0000000180052A72: xor     r11d, r11d
 * 0000000180052A75: mov     byte ptr [rbp+960h+dwBytes], al
 * 0000000180052A7B: mov     r8, r15
 * 0000000180052A7E: mov     [rbp+960h+var_6DC], r11d
 * 0000000180052A85: mov     r9, r14
 * 0000000180052A88: mov     r10, r12
 * 0000000180052A8B: mov     r14d, r11d
 * 0000000180052A8E: mov     ebx, r11d
 * 0000000180052A91: and     r8d, 7
 * 0000000180052A95: jnz     loc_1801A9E54
 * 0000000180052A9B: or      dword ptr [rsp+0A60h+pcchLength], 0FFFFFFFFh
 * 0000000180052AA0: mov     [rsp+0A60h+var_A28], r11d
 * 0000000180052AA5: mov     [rbp+960h+var_834], ebx
 * 0000000180052AAB: mov     r13, r15
 * 0000000180052AAE: shr     r13, 3
 * 0000000180052AB2: test    r13, r13
 * 0000000180052AB5: jz      loc_180052E29
 * 0000000180052ABB: mov     eax, dword ptr [rsp+0A60h+pcchLength]
 * 0000000180052ABF: lea     rsi, [r10+7]
 * 0000000180052AC3: mov     r12d, [rsp+0A60h+var_A28]
 * 0000000180052AC8: lea     r15, [r9+2]
 * 0000000180052ACC: movzx   ecx, byte ptr [r15-1]
 * 0000000180052AD1: mov     r9d, 0A5FF1FB2h
 * 0000000180052AD7: movzx   r11d, byte ptr [r15-2]
 * 0000000180052ADC: movzx   r10d, byte ptr [r15+2]
 * 0000000180052AE1: shl     r11d, 8
 * 0000000180052AE5: or      r11d, ecx
 * 0000000180052AE8: shl     r10d, 8
 * 0000000180052AEC: movzx   ecx, byte ptr [r15]
 * 0000000180052AF0: lea     r15, [r15+8]
 * 0000000180052AF4: shl     r11d, 8
 * 0000000180052AF8: or      r11d, ecx
 * 0000000180052AFB: movzx   ecx, byte ptr [r15-7]
 * 0000000180052B00: shl     r11d, 8
 * 0000000180052B04: or      r11d, ecx
 * 0000000180052B07: movzx   ecx, byte ptr [r15-5]
 * 0000000180052B0C: or      r10d, ecx
 * 0000000180052B0F: xor     r14d, r11d
 * 0000000180052B12: movzx   ecx, byte ptr [r15-4]
 * 0000000180052B17: shl     r10d, 8
 * 0000000180052B1B: or      r10d, ecx
 * 0000000180052B1E: movzx   ecx, byte ptr [r15-3]
 * 0000000180052B23: shl     r10d, 8
 * 0000000180052B27: or      r10d, ecx
 * 0000000180052B2A: xor     ebx, r10d
 * 0000000180052B2D: xor     ebx, r14d
 * 0000000180052B30: xor     ebx, 0A1FA10AFh
 * 0000000180052B36: lea     ecx, [rbx+5A00E04Eh]
 * 0000000180052B3C: rol     ecx, 5
 * 0000000180052B3F: imul    edx, ecx, 0F1Dh
 * 0000000180052B45: mov     ecx, ebx
 * 0000000180052B47: rol     ecx, 0Ah
 * 0000000180052B4A: add     edx, ecx
 * 0000000180052B4C: xor     r14d, edx
 * 0000000180052B4F: lea     ecx, [r14+4050F1Dh]
 * 0000000180052B56: ror     ecx, 9
 * 0000000180052B59: imul    edx, ecx, 0A5FFh
 * 0000000180052B5F: mov     ecx, r14d
 * 0000000180052B62: rol     ecx, 2
 * 0000000180052B65: sub     edx, ecx
 * 0000000180052B67: xor     ebx, edx
 * 0000000180052B69: lea     ecx, [rbx-0F1Dh]
 * 0000000180052B6F: imul    edx, ecx, 1FB2h
 * 0000000180052B75: mov     ecx, ebx
 * 0000000180052B77: shr     ecx, 0Dh
 * 0000000180052B7A: sub     edx, ecx
 * 0000000180052B7C: xor     r14d, edx
 * 0000000180052B7F: mov     ecx, r14d
 * 0000000180052B82: xor     ecx, 0A5FFh
 * 0000000180052B88: rol     ecx, 6
 * 0000000180052B8B: imul    edx, ecx, 405h
 * 0000000180052B91: mov     ecx, r14d
 * 0000000180052B94: rol     ecx, 2
 * 0000000180052B97: sub     edx, ecx
 * 0000000180052B99: mov     ecx, 4050F1Dh
 * 0000000180052B9E: xor     ebx, edx
 * 0000000180052BA0: mov     edx, ebx
 * 0000000180052BA2: xor     edx, r9d
 * 0000000180052BA5: sub     ecx, edx
 * 0000000180052BA7: xor     r14d, ecx
 * 0000000180052BAA: mov     ecx, r14d
 * 0000000180052BAD: mov     r8d, r14d
 * 0000000180052BB0: xor     ecx, 0F1Dh
 * 0000000180052BB6: ror     r8d, 6
 * 0000000180052BBA: imul    edx, ecx, 0A5FFh
 * 0000000180052BC0: xor     r8d, edx
 * 0000000180052BC3: xor     ebx, r8d
 * 0000000180052BC6: lea     ecx, [rbx+4050F1Dh]
 * 0000000180052BCC: ror     ecx, 0Fh
 * 0000000180052BCF: imul    edx, ecx, 1FB2h
 * 0000000180052BD5: mov     ecx, ebx
 * 0000000180052BD7: rol     ecx, 2
 * 0000000180052BDA: add     edx, ecx
 * 0000000180052BDC: xor     r14d, edx
 * 0000000180052BDF: lea     ecx, [r14+5A00E04Eh]
 * 0000000180052BE6: ror     ecx, 0Eh
 * 0000000180052BE9: imul    edx, ecx, 405h
 * 0000000180052BEF: mov     ecx, r14d
 * 0000000180052BF2: rol     ecx, 8
 * 0000000180052BF5: sub     edx, ecx
 * 0000000180052BF7: xor     ebx, edx
 * 0000000180052BF9: mov     ecx, ebx
 * 0000000180052BFB: xor     ecx, r9d
 * 0000000180052BFE: mov     r9d, 1FB2h
 * 0000000180052C04: ror     ecx, 0Ch
 * 0000000180052C07: imul    edx, ecx, 0F1Dh
 * 0000000180052C0D: mov     ecx, ebx
 * 0000000180052C0F: ror     ecx, 0Ah
 * 0000000180052C12: xor     edx, ecx
 * 0000000180052C14: xor     r14d, edx
 * 0000000180052C17: mov     ecx, r14d
 * 0000000180052C1A: xor     ecx, 405h
 * 0000000180052C20: imul    edx, ecx, 0A5FFh
 * 0000000180052C26: mov     ecx, r14d
 * 0000000180052C29: shr     ecx, 0Ah
 * 0000000180052C2C: xor     edx, ecx
 * 0000000180052C2E: xor     ebx, edx
 * 0000000180052C30: mov     ecx, ebx
 * 0000000180052C32: not     ecx
 * 0000000180052C34: ror     ecx, 5
 * 0000000180052C37: add     ecx, r9d
 * 0000000180052C3A: imul    ecx, 405h
 * 0000000180052C40: xor     r14d, ecx
 * 0000000180052C43: xor     ebx, r14d
 * 0000000180052C46: xor     ebx, 0A1FA10AFh
 * 0000000180052C4C: lea     ecx, [rbx-5A00E04Eh]
 * 0000000180052C52: rol     ecx, 0Dh
 * 0000000180052C55: imul    edx, ecx, 0F1Dh
 * 0000000180052C5B: mov     ecx, ebx
 * 0000000180052C5D: ror     ecx, 10h
 * 0000000180052C60: add     edx, ecx
 * 0000000180052C62: xor     r14d, edx
 * 0000000180052C65: lea     ecx, [r14-4050F1Dh]
 * 0000000180052C6C: ror     ecx, 6
 * 0000000180052C6F: imul    edx, ecx, 0A5FFh
 * 0000000180052C75: mov     ecx, r14d
 * 0000000180052C78: ror     ecx, 4
 * 0000000180052C7B: sub     edx, ecx
 * 0000000180052C7D: mov     ecx, 4050F1Dh
 * 0000000180052C82: xor     ebx, edx
 * 0000000180052C84: sub     ecx, ebx
 * 0000000180052C86: ror     ecx, 8
 * 0000000180052C89: imul    edx, ecx, 1FB2h
 * 0000000180052C8F: mov     ecx, ebx
 * 0000000180052C91: ror     ecx, 0Ah
 * 0000000180052C94: sub     edx, ecx
 * 0000000180052C96: xor     r14d, edx
 * 0000000180052C99: mov     ecx, r14d
 * 0000000180052C9C: mov     r8d, r14d
 * 0000000180052C9F: xor     ecx, r9d
 * 0000000180052CA2: ror     r8d, 0Bh
 * 0000000180052CA6: imul    edx, ecx, 405h
 * 0000000180052CAC: add     r8d, edx
 * 0000000180052CAF: xor     ebx, r8d
 * 0000000180052CB2: lea     r9d, [rbx-0F1Dh]
 * 0000000180052CB9: xor     r9d, r14d
 * 0000000180052CBC: mov     r14d, 0F1Dh
 * 0000000180052CC2: xor     r9d, 0A5FF1FB2h
 * 0000000180052CC9: mov     ecx, r9d
 * 0000000180052CCC: mov     r8d, r9d
 * 0000000180052CCF: xor     ecx, 405h
 * 0000000180052CD5: ror     r8d, 7
 * 0000000180052CD9: imul    edx, ecx, 0A5FFh
 * 0000000180052CDF: xor     r8d, edx
 * 0000000180052CE2: xor     ebx, r8d
 * 0000000180052CE5: mov     ecx, ebx
 * 0000000180052CE7: xor     ecx, 0A5FFh
 * 0000000180052CED: imul    edx, ecx, 1FB2h
 * 0000000180052CF3: mov     ecx, ebx
 * 0000000180052CF5: shr     ecx, 5
 * 0000000180052CF8: add     edx, ecx
 * 0000000180052CFA: xor     r9d, edx
 * 0000000180052CFD: mov     ecx, r9d
 * 0000000180052D00: mov     r8d, r9d
 * 0000000180052D03: xor     ecx, r14d
 * 0000000180052D06: ror     r8d, 0Bh
 * 0000000180052D0A: imul    edx, ecx, 405h
 * 0000000180052D10: sub     edx, r8d
 * 0000000180052D13: xor     ebx, edx
 * 0000000180052D15: lea     ecx, [rbx+5A00E04Eh]
 * 0000000180052D1B: ror     ecx, 9
 * 0000000180052D1E: imul    edx, ecx, 0F1Dh
 * 0000000180052D24: mov     ecx, ebx
 * 0000000180052D26: rol     ecx, 2
 * 0000000180052D29: add     edx, ecx
 * 0000000180052D2B: xor     r9d, edx
 * 0000000180052D2E: mov     ecx, r9d
 * 0000000180052D31: xor     ecx, r14d
 * 0000000180052D34: imul    edx, ecx, 0A5FFh
 * 0000000180052D3A: mov     ecx, r9d
 * 0000000180052D3D: shr     ecx, 0Eh
 * 0000000180052D40: xor     edx, ecx
 * 0000000180052D42: xor     ebx, edx
 * 0000000180052D44: mov     ecx, ebx
 * 0000000180052D46: xor     ecx, 4050F1Dh
 * 0000000180052D4C: rol     ecx, 5
 * 0000000180052D4F: imul    edx, ecx, 1FB2h
 * 0000000180052D55: mov     ecx, ebx
 * 0000000180052D57: shr     ecx, 2
 * 0000000180052D5A: xor     ebx, eax
 * 0000000180052D5C: mov     [rbp+960h+var_834], ebx
 * 0000000180052D62: mov     eax, r10d
 * 0000000180052D65: sub     edx, ecx
 * 0000000180052D67: xor     edx, r12d; void *
 * 0000000180052D6A: mov     r12d, r11d
 * 0000000180052D6D: xor     r9d, edx
 * 0000000180052D70: mov     [rbp+960h+var_6DC], r9d
 * 0000000180052D77: mov     [rsi-4], r9b
 * 0000000180052D7B: mov     cl, byte ptr [rbp+960h+var_834]
 * 0000000180052D81: ror     [rbp+960h+var_6DC], 8
 * 0000000180052D88: mov     [rsi], cl
 * 0000000180052D8A: lea     rsi, [rsi+8]
 * 0000000180052D8E: ror     [rbp+960h+var_834], 8
 * 0000000180052D95: mov     cl, byte ptr [rbp+960h+var_6DC]
 * 0000000180052D9B: mov     [rsi-0Dh], cl
 * 0000000180052D9E: mov     cl, byte ptr [rbp+960h+var_834]
 * 0000000180052DA4: ror     [rbp+960h+var_6DC], 8
 * 0000000180052DAB: mov     [rsi-9], cl
 * 0000000180052DAE: ror     [rbp+960h+var_834], 8
 * 0000000180052DB5: mov     cl, byte ptr [rbp+960h+var_6DC]
 * 0000000180052DBB: mov     [rsi-0Eh], cl
 * 0000000180052DBE: ror     [rbp+960h+var_6DC], 8
 * 0000000180052DC5: mov     cl, byte ptr [rbp+960h+var_834]
 * 0000000180052DCB: mov     [rsi-0Ah], cl
 * 0000000180052DCE: ror     [rbp+960h+var_834], 8
 * 0000000180052DD5: mov     cl, byte ptr [rbp+960h+var_6DC]
 * 0000000180052DDB: mov     [rsi-0Fh], cl
 * 0000000180052DDE: mov     cl, byte ptr [rbp+960h+var_834]
 * 0000000180052DE4: mov     [rsi-0Bh], cl
 * 0000000180052DE7: mov     r14d, [rbp+960h+var_6DC]
 * 0000000180052DEE: mov     ebx, [rbp+960h+var_834]
 * 0000000180052DF4: ror     r14d, 8
 * 0000000180052DF8: ror     ebx, 8
 * 0000000180052DFB: mov     [rbp+960h+var_6DC], r14d
 * 0000000180052E02: mov     [rbp+960h+var_834], ebx
 * 0000000180052E08: sub     r13, 1
 * 0000000180052E0C: jnz     loc_180052ACC
 * 0000000180052E12: mov     al, byte ptr [rbp+960h+dwBytes]
 * 0000000180052E18: lea     esi, [r13+4]
 * 0000000180052E1C: mov     r15, [rsp+0A60h+var_A20]
 * 0000000180052E21: xor     r11d, r11d
 * 0000000180052E24: mov     r12, [rsp+0A60h+var_A08]
 * 0000000180052E29: mov     rcx, r11
 * 0000000180052E2C: test    r15, r15
 * 0000000180052E2F: jz      short loc_180052E3D
 * 0000000180052E31: xor     al, [rcx+r12]
 * 0000000180052E35: inc     rcx
 * 0000000180052E38: cmp     rcx, r15
 * 0000000180052E3B: jb      short loc_180052E31
 * 0000000180052E3D: movzx   ecx, al
 * 0000000180052E40: mov     rax, [rsp+0A60h+var_A30]
 * 0000000180052E45: cmp     rcx, [r15+rax]
 * 0000000180052E49: jnz     loc_1801A9F3A
 * 0000000180052E4F: mov     rbx, r12
 * 0000000180052E52: mov     [rbp+960h+var_2B8], r15
 * 0000000180052E59: xor     eax, eax
 * 0000000180052E5B: mov     [rbp+960h+var_438], rbx
 * 0000000180052E62: mov     r12d, eax
 * 0000000180052E65: mov     r14d, eax
 * 0000000180052E68: test    r12, r12
 * 0000000180052E6B: jnz     loc_1801A9F4E
 * 0000000180052E71: test    r14d, r14d
 * 0000000180052E74: js      loc_1801A9F6B
 * 0000000180052E7A: mov     [rbp+960h+var_998], rbx
 * 0000000180052E7E: mov     rbx, rax
 * 0000000180052E81: mov     [rbp+960h+var_438], rax
 * 0000000180052E88: mov     eax, dword ptr [rbp+960h+var_2B8]
 * 0000000180052E8E: mov     [rbp+960h+var_864], eax
 * 0000000180052E94: xor     eax, eax
 * 0000000180052E96: test    rbx, rbx
 * 0000000180052E99: jnz     loc_1801A9F75
 * 0000000180052E9F: or      edi, 10000000h
 * 0000000180052EA5: jl      loc_1800530E7
 * 0000000180052EAB: mov     r9, [rbp+960h+var_998]
 * 0000000180052EAF: mov     [rsp+0A60h+var_A30], r9
 * 0000000180052EB4: mov     dword ptr [rbp+960h+dwBytes], eax
 * 0000000180052EBA: cmp     [rbp+960h+var_864], esi
 * 0000000180052EC0: jb      loc_1801A9FAB
 * 0000000180052EC6: mov     eax, [r9]
 * 0000000180052EC9: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180052ECE: mov     rdx, rsi
 * 0000000180052ED1: mov     dword ptr [rsp+0A60h+var_A38], eax
 * 0000000180052ED5: mov     rcx, r9
 * 0000000180052ED8: call    RtlULongLongAdd
 * 0000000180052EDD: mov     edi, eax
 * 0000000180052EDF: test    eax, eax
 * 0000000180052EE1: js      loc_1800530E3
 * 0000000180052EE7: lea     r8, [rbp+960h+dwBytes]
 * 0000000180052EEE: xor     ecx, ecx
 * 0000000180052EF0: call    RtlUIntAdd
 * 0000000180052EF5: mov     edi, eax
 * 0000000180052EF7: test    eax, eax
 * 0000000180052EF9: js      loc_1800530E3
 * 0000000180052EFF: mov     eax, [rbp+960h+var_864]
 * 0000000180052F05: sub     eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180052F0B: cmp     eax, esi
 * 0000000180052F0D: jb      loc_1801A9FAB
 * 0000000180052F13: mov     rcx, [rsp+0A60h+var_A30]
 * 0000000180052F18: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180052F1D: mov     r15d, [rcx]
 * 0000000180052F20: call    RtlULongLongAdd
 * 0000000180052F25: mov     edi, eax
 * 0000000180052F27: test    eax, eax
 * 0000000180052F29: js      loc_1800530E3
 * 0000000180052F2F: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180052F35: lea     r8, [rbp+960h+dwBytes]
 * 0000000180052F3C: call    RtlUIntAdd
 * 0000000180052F41: mov     edi, eax
 * 0000000180052F43: test    eax, eax
 * 0000000180052F45: js      loc_1800530E3
 * 0000000180052F4B: mov     eax, [rbp+960h+var_864]
 * 0000000180052F51: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180052F57: sub     eax, ecx
 * 0000000180052F59: cmp     eax, r15d
 * 0000000180052F5C: jb      loc_1801A9FAB
 * 0000000180052F62: lea     r8, [rbp+960h+dwBytes]
 * 0000000180052F69: mov     edx, r15d
 * 0000000180052F6C: call    RtlUIntAdd
 * 0000000180052F71: mov     edi, eax
 * 0000000180052F73: test    eax, eax
 * 0000000180052F75: js      loc_1800530E3
 * 0000000180052F7B: mov     edx, [rbp+960h+var_864]
 * 0000000180052F81: mov     rbx, [rsp+0A60h+var_A30]
 * 0000000180052F86: lea     rax, [rdx+r9]
 * 0000000180052F8A: lea     rcx, [r15+rbx]
 * 0000000180052F8E: cmp     rax, rcx
 * 0000000180052F91: jb      loc_1801A9FAB
 * 0000000180052F97: sub     rdx, r15
 * 0000000180052F9A: sub     rdx, rbx
 * 0000000180052F9D: add     rdx, r9
 * 0000000180052FA0: cmp     rdx, 8
 * 0000000180052FA4: jnb     loc_1801A9FAB
 * 0000000180052FAA: xor     eax, eax
 * 0000000180052FAC: mov     r12d, eax
 * 0000000180052FAF: mov     edi, eax
 * 0000000180052FB1: mov     r13d, eax
 * 0000000180052FB4: test    rbx, rbx
 * 0000000180052FB7: jz      loc_18005307B
 * 0000000180052FBD: lea     r8, [rbp+960h+dwBytes]
 * 0000000180052FC4: mov     edx, r15d
 * 0000000180052FC7: mov     rcx, rbx
 * 0000000180052FCA: mov     r9, rbx
 * 0000000180052FCD: call    RtlULongLongAdd
 * 0000000180052FD2: mov     edi, eax
 * 0000000180052FD4: test    eax, eax
 * 0000000180052FD6: js      loc_1800530E3
 * 0000000180052FDC: mov     r11, [rbp+960h+dwBytes]
 * 0000000180052FE3: cmp     rbx, r11
 * 0000000180052FE6: jnb     loc_180053072
 * 0000000180052FEC: mov     r10d, [rbp+960h+var_744]
 * 0000000180052FF3: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180052FF8: mov     rdx, rsi
 * 0000000180052FFB: mov     rcx, r9
 * 0000000180052FFE: call    RtlULongLongAdd
 * 0000000180053003: mov     edi, eax
 * 0000000180053005: test    eax, eax
 * 0000000180053007: js      loc_1800530E3
 * 000000018005300D: cmp     [rsp+0A60h+var_A30], r11
 * 0000000180053012: ja      loc_1801A9F97
 * 0000000180053018: mov     edx, [r9]
 * 000000018005301B: lea     r8, [rbp+960h+dwBytes]
 * 0000000180053022: mov     ecx, esi
 * 0000000180053024: call    RtlUIntAdd
 * 0000000180053029: test    eax, eax
 * 000000018005302B: mov     edi, eax
 * 000000018005302D: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180053035: mov     [rbp+960h+var_744], r10d
 * 000000018005303C: js      loc_1800530E3
 * 0000000180053042: mov     edx, r10d
 * 0000000180053045: lea     r8, [rsp+0A60h+var_A20]
 * 000000018005304A: mov     rcx, r9
 * 000000018005304D: call    RtlULongLongAdd
 * 0000000180053052: mov     edi, eax
 * 0000000180053054: test    eax, eax
 * 0000000180053056: js      loc_1800530E3
 * 000000018005305C: mov     r9, [rsp+0A60h+var_A20]
 * 0000000180053061: cmp     r9, r11
 * 0000000180053064: ja      loc_1801A9F97
 * 000000018005306A: inc     r13d
 * 000000018005306D: cmp     r9, r11
 * 0000000180053070: jb      short loc_180052FF3
 * 0000000180053072: cmp     r9, r11
 * 0000000180053075: jnz     loc_1801A9F97
 * 000000018005307B: test    r15d, r15d
 * 000000018005307E: jz      short loc_1800530A7
 * 0000000180053080: call    cs:__imp_GetProcessHeap
 * 0000000180053086: mov     r8, r15; dwBytes
 * 0000000180053089: mov     edx, 8; dwFlags
 * 000000018005308E: mov     rcx, rax; hHeap
 * 0000000180053091: call    cs:__imp_HeapAlloc
 * 0000000180053097: mov     r12, rax
 * 000000018005309A: xor     eax, eax
 * 000000018005309C: test    r12, r12
 * 000000018005309F: jz      loc_1801A9FA1
 * 00000001800530A5: mov     edi, eax
 * 00000001800530A7: test    rbx, rbx
 * 00000001800530AA: jz      short loc_1800530BA
 * 00000001800530AC: mov     r8, r15; Size
 * 00000001800530AF: mov     rdx, rbx; Src
 * 00000001800530B2: mov     rcx, r12; void *
 * 00000001800530B5: call    memcpy_0
 * 00000001800530BA: mov     [rbp+960h+var_164+4], r12
 * 00000001800530C1: mov     dword ptr [rbp+960h+var_164], r15d
 * 00000001800530C8: mov     [rbp+960h+var_168], r13d
 * 00000001800530CF: test    edi, edi
 * 00000001800530D1: js      short loc_1800530E3
 * 00000001800530D3: mov     eax, dword ptr [rsp+0A60h+var_A38]
 * 00000001800530D7: cmp     eax, [rbp+960h+var_168]
 * 00000001800530DD: jnz     loc_1801A9FAB
 * 00000001800530E3: bts     edi, 1Ch
 * 00000001800530E7: xor     eax, eax
 * 00000001800530E9: mov     r15d, 8007007Ah
 * 00000001800530EF: mov     r14, [rsp+0A60h+var_A18]
 * 00000001800530F4: test    r14, r14
 * 00000001800530F7: jz      short loc_18005310F
 * 00000001800530F9: call    cs:__imp_GetProcessHeap
 * 00000001800530FF: mov     r8, r14; lpMem
 * 0000000180053102: xor     edx, edx; dwFlags
 * 0000000180053104: mov     rcx, rax; hHeap
 * 0000000180053107: call    cs:__imp_HeapFree
 * 000000018005310D: xor     eax, eax
 * 000000018005310F: mov     r14, [rbp+960h+var_2E8]
 * 0000000180053116: test    r14, r14
 * 0000000180053119: jz      loc_1800531A5
 * 000000018005311F: mov     rbx, [r14+8]
 * 0000000180053123: test    rbx, rbx
 * 0000000180053126: jz      short loc_180053142
 * 0000000180053128: call    cs:__imp_GetProcessHeap
 * 000000018005312E: mov     r8, rbx; lpMem
 * 0000000180053131: xor     edx, edx; dwFlags
 * 0000000180053133: mov     rcx, rax; hHeap
 * 0000000180053136: call    cs:__imp_HeapFree
 * 000000018005313C: xor     eax, eax
 * 000000018005313E: mov     [r14+8], rax
 * 0000000180053142: mov     rbx, [r14+18h]
 * 0000000180053146: test    rbx, rbx
 * 0000000180053149: jz      short loc_180053165
 * 000000018005314B: call    cs:__imp_GetProcessHeap
 * 0000000180053151: mov     r8, rbx; lpMem
 * 0000000180053154: xor     edx, edx; dwFlags
 * 0000000180053156: mov     rcx, rax; hHeap
 * 0000000180053159: call    cs:__imp_HeapFree
 * 000000018005315F: xor     eax, eax
 * 0000000180053161: mov     [r14+18h], rax
 * 0000000180053165: mov     rbx, [r14+28h]
 * 0000000180053169: test    rbx, rbx
 * 000000018005316C: jz      short loc_180053188
 * 000000018005316E: call    cs:__imp_GetProcessHeap
 * 0000000180053174: mov     r8, rbx; lpMem
 * 0000000180053177: xor     edx, edx; dwFlags
 * 0000000180053179: mov     rcx, rax; hHeap
 * 000000018005317C: call    cs:__imp_HeapFree
 * 0000000180053182: xor     eax, eax
 * 0000000180053184: mov     [r14+28h], rax
 * 0000000180053188: call    cs:__imp_GetProcessHeap
 * 000000018005318E: mov     r8, r14; lpMem
 * 0000000180053191: xor     edx, edx; dwFlags
 * 0000000180053193: mov     rcx, rax; hHeap
 * 0000000180053196: call    cs:__imp_HeapFree
 * 000000018005319C: xor     eax, eax
 * 000000018005319E: mov     [rbp+960h+var_2E8], rax
 * 00000001800531A5: mov     rbx, [rbp+960h+var_9D8]
 * 00000001800531A9: test    rbx, rbx
 * 00000001800531AC: jz      short loc_1800531C4
 * 00000001800531AE: call    cs:__imp_GetProcessHeap
 * 00000001800531B4: mov     r8, rbx; lpMem
 * 00000001800531B7: xor     edx, edx; dwFlags
 * 00000001800531B9: mov     rcx, rax; hHeap
 * 00000001800531BC: call    cs:__imp_HeapFree
 * 00000001800531C2: xor     eax, eax
 * 00000001800531C4: mov     rbx, [rbp+960h+var_9A8]
 * 00000001800531C8: test    rbx, rbx
 * 00000001800531CB: jz      short loc_1800531E3
 * 00000001800531CD: call    cs:__imp_GetProcessHeap
 * 00000001800531D3: mov     r8, rbx; lpMem
 * 00000001800531D6: xor     edx, edx; dwFlags
 * 00000001800531D8: mov     rcx, rax; hHeap
 * 00000001800531DB: call    cs:__imp_HeapFree
 * 00000001800531E1: xor     eax, eax
 * 00000001800531E3: mov     r14, [rbp+960h+var_9B0]
 * 00000001800531E7: test    r14, r14
 * 00000001800531EA: jz      short loc_18005326B
 * 00000001800531EC: mov     rbx, [r14+8]
 * 00000001800531F0: test    rbx, rbx
 * 00000001800531F3: jz      short loc_18005320F
 * 00000001800531F5: call    cs:__imp_GetProcessHeap
 * 00000001800531FB: mov     r8, rbx; lpMem
 * 00000001800531FE: xor     edx, edx; dwFlags
 * 0000000180053200: mov     rcx, rax; hHeap
 * 0000000180053203: call    cs:__imp_HeapFree
 * 0000000180053209: xor     eax, eax
 * 000000018005320B: mov     [r14+8], rax
 * 000000018005320F: mov     rbx, [r14+18h]
 * 0000000180053213: test    rbx, rbx
 * 0000000180053216: jz      short loc_180053232
 * 0000000180053218: call    cs:__imp_GetProcessHeap
 * 000000018005321E: mov     r8, rbx; lpMem
 * 0000000180053221: xor     edx, edx; dwFlags
 * 0000000180053223: mov     rcx, rax; hHeap
 * 0000000180053226: call    cs:__imp_HeapFree
 * 000000018005322C: xor     eax, eax
 * 000000018005322E: mov     [r14+18h], rax
 * 0000000180053232: mov     rbx, [r14+28h]
 * 0000000180053236: test    rbx, rbx
 * 0000000180053239: jz      short loc_180053255
 * 000000018005323B: call    cs:__imp_GetProcessHeap
 * 0000000180053241: mov     r8, rbx; lpMem
 * 0000000180053244: xor     edx, edx; dwFlags
 * 0000000180053246: mov     rcx, rax; hHeap
 * 0000000180053249: call    cs:__imp_HeapFree
 * 000000018005324F: xor     eax, eax
 * 0000000180053251: mov     [r14+28h], rax
 * 0000000180053255: call    cs:__imp_GetProcessHeap
 * 000000018005325B: mov     r8, r14; lpMem
 * 000000018005325E: xor     edx, edx; dwFlags
 * 0000000180053260: mov     rcx, rax; hHeap
 * 0000000180053263: call    cs:__imp_HeapFree
 * 0000000180053269: xor     eax, eax
 * 000000018005326B: mov     rbx, [rbp+960h+var_998]
 * 000000018005326F: test    rbx, rbx
 * 0000000180053272: jz      short loc_18005328A
 * 0000000180053274: call    cs:__imp_GetProcessHeap
 * 000000018005327A: mov     r8, rbx; lpMem
 * 000000018005327D: xor     edx, edx; dwFlags
 * 000000018005327F: mov     rcx, rax; hHeap
 * 0000000180053282: call    cs:__imp_HeapFree
 * 0000000180053288: xor     eax, eax
 * 000000018005328A: test    edi, edi
 * 000000018005328C: js      loc_1801AA051
 * 0000000180053292: cmp     [rbp+960h+var_168], 1
 * 0000000180053299: jb      loc_1801A9FD2
 * 000000018005329F: cmp     [rbp+960h+var_164+4], rax
 * 00000001800532A6: jz      loc_1801A9FB5
 * 00000001800532AC: cmp     [rbp+960h+var_168], eax
 * 00000001800532B2: jbe     loc_1801A9FB5
 * 00000001800532B8: mov     rbx, [rbp+960h+var_164+4]
 * 00000001800532BF: lea     r8, [rbp+960h+dwBytes]
 * 00000001800532C6: mov     rdx, rsi
 * 00000001800532C9: mov     [rbp+960h+dwBytes], rbx
 * 00000001800532D0: mov     rcx, rbx
 * 00000001800532D3: mov     r9d, [rbx]
 * 00000001800532D6: call    RtlULongLongAdd
 * 00000001800532DB: mov     edi, eax
 * 00000001800532DD: test    eax, eax
 * 00000001800532DF: js      loc_1801A9FBF
 * 00000001800532E5: mov     rax, [rbp+960h+dwBytes]
 * 00000001800532EC: xor     ecx, ecx
 * 00000001800532EE: test    r9d, r9d
 * 00000001800532F1: mov     [rbp+960h+var_82C], r9d
 * 00000001800532F8: cmovz   rax, rcx
 * 00000001800532FC: mov     [rbp+960h+var_428], rax
 * 0000000180053303: test    edi, edi
 * 0000000180053305: js      short loc_180053318
 * 0000000180053307: cmp     r9d, esi
 * 000000018005330A: jnz     loc_1801AA04C
 * 0000000180053310: mov     eax, [rax]
 * 0000000180053312: mov     [rbp+960h+var_6F4], eax
 * 0000000180053318: xor     eax, eax
 * 000000018005331A: test    edi, edi
 * 000000018005331C: js      loc_1801AA051
 * 0000000180053322: mov     r9d, [rbp+960h+var_6F4]
 * 0000000180053329: cmp     r9d, 0D0000023h
 * 0000000180053330: cmovz   r9d, r15d
 * 0000000180053334: mov     [rbp+960h+var_6F4], r9d
 * 000000018005333B: cmp     r9d, r15d
 * 000000018005333E: jz      short loc_18005334C
 * 0000000180053340: mov     edi, r9d
 * 0000000180053343: test    r9d, r9d
 * 0000000180053346: js      loc_1801AA051
 * 000000018005334C: cmp     [rbp+960h+var_168], 6
 * 0000000180053353: jnz     loc_1801A9FD2
 * 0000000180053359: cmp     [rbp+960h+var_164+4], rax
 * 0000000180053360: jz      loc_1801A9FD9
 * 0000000180053366: mov     rcx, [rbp+960h+var_164+4]
 * 000000018005336D: mov     r10d, eax
 * 0000000180053370: mov     [rbp+960h+dwBytes], rcx
 * 0000000180053377: mov     r11d, [rcx]
 * 000000018005337A: lea     r8, [rbp+960h+dwBytes]
 * 0000000180053381: mov     rdx, rsi
 * 0000000180053384: call    RtlULongLongAdd
 * 0000000180053389: mov     edi, eax
 * 000000018005338B: test    eax, eax
 * 000000018005338D: js      loc_1801A9FE3
 * 0000000180053393: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005339A: lea     r8, [rbp+960h+dwBytes]
 * 00000001800533A1: mov     edx, r11d
 * 00000001800533A4: call    RtlULongLongAdd
 * 00000001800533A9: mov     edi, eax
 * 00000001800533AB: test    eax, eax
 * 00000001800533AD: js      loc_1801A9FE3
 * 00000001800533B3: mov     rcx, [rbp+960h+dwBytes]
 * 00000001800533BA: inc     r10d
 * 00000001800533BD: cmp     r10d, 1
 * 00000001800533C1: jb      short loc_180053377
 * 00000001800533C3: mov     r10d, [rcx]
 * 00000001800533C6: lea     r8, [rbp+960h+dwBytes]
 * 00000001800533CD: mov     rdx, rsi
 * 00000001800533D0: call    RtlULongLongAdd
 * 00000001800533D5: mov     edi, eax
 * 00000001800533D7: test    eax, eax
 * 00000001800533D9: js      loc_1801A9FE3
 * 00000001800533DF: mov     rax, [rbp+960h+dwBytes]
 * 00000001800533E6: xor     ecx, ecx
 * 00000001800533E8: test    r10d, r10d
 * 00000001800533EB: mov     [rbp+960h+var_698], r10d
 * 00000001800533F2: cmovz   rax, rcx
 * 00000001800533F6: mov     [rbp+960h+var_230], rax
 * 00000001800533FD: test    edi, edi
 * 00000001800533FF: js      short loc_180053415
 * 0000000180053401: cmp     r10d, 8
 * 0000000180053405: jnz     loc_1801AA04C
 * 000000018005340B: mov     rax, [rax]
 * 000000018005340E: mov     [rbp+960h+var_418], rax
 * 0000000180053415: xor     eax, eax
 * 0000000180053417: test    edi, edi
 * 0000000180053419: js      loc_1801AA051
 * 000000018005341F: cmp     [rbp+960h+var_164+4], rax
 * 0000000180053426: jz      loc_1801A9FF6
 * 000000018005342C: mov     rcx, [rbp+960h+var_164+4]
 * 0000000180053433: mov     r10d, eax
 * 0000000180053436: mov     [rbp+960h+dwBytes], rcx
 * 000000018005343D: mov     r11d, [rcx]
 * 0000000180053440: lea     r8, [rbp+960h+dwBytes]
 * 0000000180053447: mov     rdx, rsi
 * 000000018005344A: call    RtlULongLongAdd
 * 000000018005344F: mov     edi, eax
 * 0000000180053451: test    eax, eax
 * 0000000180053453: js      loc_1801AA000
 * 0000000180053459: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180053460: lea     r8, [rbp+960h+dwBytes]
 * 0000000180053467: mov     edx, r11d
 * 000000018005346A: call    RtlULongLongAdd
 * 000000018005346F: mov     edi, eax
 * 0000000180053471: test    eax, eax
 * 0000000180053473: js      loc_1801AA000
 * 0000000180053479: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180053480: inc     r10d
 * 0000000180053483: cmp     r10d, 2
 * 0000000180053487: jb      short loc_18005343D
 * 0000000180053489: mov     r10d, [rcx]
 * 000000018005348C: lea     r8, [rbp+960h+dwBytes]
 * 0000000180053493: mov     rdx, rsi
 * 0000000180053496: call    RtlULongLongAdd
 * 000000018005349B: mov     edi, eax
 * 000000018005349D: test    eax, eax
 * 000000018005349F: js      loc_1801AA000
 * 00000001800534A5: mov     rax, [rbp+960h+dwBytes]
 * 00000001800534AC: xor     ecx, ecx
 * 00000001800534AE: test    r10d, r10d
 * 00000001800534B1: mov     [rbp+960h+var_824], r10d
 * 00000001800534B8: cmovz   rax, rcx
 * 00000001800534BC: mov     [rbp+960h+var_2A8], rax
 * 00000001800534C3: test    edi, edi
 * 00000001800534C5: js      short loc_1800534D8
 * 00000001800534C7: cmp     r10d, esi
 * 00000001800534CA: jnz     loc_1801AA04C
 * 00000001800534D0: mov     eax, [rax]
 * 00000001800534D2: mov     [rbp+960h+var_73C], eax
 * 00000001800534D8: xor     eax, eax
 * 00000001800534DA: test    edi, edi
 * 00000001800534DC: js      loc_1801AA051
 * 00000001800534E2: cmp     [rbp+960h+var_164+4], rax
 * 00000001800534E9: jz      loc_1801AA013
 * 00000001800534EF: mov     rcx, [rbp+960h+var_164+4]
 * 00000001800534F6: mov     r10d, eax
 * 00000001800534F9: mov     [rbp+960h+dwBytes], rcx
 * 0000000180053500: mov     r11d, [rcx]
 * 0000000180053503: lea     r8, [rbp+960h+dwBytes]
 * 000000018005350A: mov     rdx, rsi
 * 000000018005350D: call    RtlULongLongAdd
 * 0000000180053512: mov     edi, eax
 * 0000000180053514: xor     eax, eax
 * 0000000180053516: test    edi, edi
 * 0000000180053518: js      loc_1801AA051
 * 000000018005351E: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180053525: lea     r8, [rbp+960h+dwBytes]
 * 000000018005352C: mov     edx, r11d
 * 000000018005352F: call    RtlULongLongAdd
 * 0000000180053534: mov     edi, eax
 * 0000000180053536: xor     eax, eax
 * 0000000180053538: test    edi, edi
 * 000000018005353A: js      loc_1801AA051
 * 0000000180053540: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180053547: inc     r10d
 * 000000018005354A: cmp     r10d, 3
 * 000000018005354E: jb      short loc_180053500
 * 0000000180053550: mov     r10d, [rcx]
 * 0000000180053553: lea     r8, [rbp+960h+dwBytes]
 * 000000018005355A: mov     rdx, rsi
 * 000000018005355D: call    RtlULongLongAdd
 * 0000000180053562: mov     edi, eax
 * 0000000180053564: xor     eax, eax
 * 0000000180053566: test    edi, edi
 * 0000000180053568: js      loc_1801AA051
 * 000000018005356E: mov     rax, [rbp+960h+dwBytes]
 * 0000000180053575: xor     ecx, ecx
 * 0000000180053577: test    r10d, r10d
 * 000000018005357A: mov     [rbp+960h+var_81C], r10d
 * 0000000180053581: cmovz   rax, rcx
 * 0000000180053585: mov     [rbp+960h+var_408], rax
 * 000000018005358C: xor     eax, eax
 * 000000018005358E: test    edi, edi
 * 0000000180053590: js      loc_1801AA051
 * 0000000180053596: mov     rcx, [rbp+960h+var_164+4]
 * 000000018005359D: mov     r10d, eax
 * 00000001800535A0: mov     [rbp+960h+dwBytes], rcx
 * 00000001800535A7: mov     r11d, [rcx]
 * 00000001800535AA: lea     r8, [rbp+960h+dwBytes]
 * 00000001800535B1: mov     rdx, rsi
 * 00000001800535B4: call    RtlULongLongAdd
 * 00000001800535B9: mov     edi, eax
 * 00000001800535BB: test    eax, eax
 * 00000001800535BD: js      loc_1801AA01A
 * 00000001800535C3: mov     rcx, [rbp+960h+dwBytes]
 * 00000001800535CA: lea     r8, [rbp+960h+dwBytes]
 * 00000001800535D1: mov     edx, r11d
 * 00000001800535D4: call    RtlULongLongAdd
 * 00000001800535D9: mov     edi, eax
 * 00000001800535DB: test    eax, eax
 * 00000001800535DD: js      loc_1801AA01A
 * 00000001800535E3: mov     rcx, [rbp+960h+dwBytes]
 * 00000001800535EA: inc     r10d
 * 00000001800535ED: cmp     r10d, esi
 * 00000001800535F0: jb      short loc_1800535A7
 * 00000001800535F2: mov     r10d, [rcx]
 * 00000001800535F5: lea     r8, [rbp+960h+dwBytes]
 * 00000001800535FC: mov     rdx, rsi
 * 00000001800535FF: call    RtlULongLongAdd
 * 0000000180053604: mov     edi, eax
 * 0000000180053606: test    eax, eax
 * 0000000180053608: js      loc_1801AA01A
 * 000000018005360E: mov     rax, [rbp+960h+dwBytes]
 * 0000000180053615: xor     ecx, ecx
 * 0000000180053617: test    r10d, r10d
 * 000000018005361A: mov     [rbp+960h+var_6D4], r10d
 * 0000000180053621: cmovz   rax, rcx
 * 0000000180053625: mov     [rbp+960h+var_220], rax
 * 000000018005362C: test    edi, edi
 * 000000018005362E: js      loc_1801AA02D
 * 0000000180053634: cmp     r10d, esi
 * 0000000180053637: jnz     loc_1801AA04C
 * 000000018005363D: mov     r11d, [rax]
 * 0000000180053640: mov     [rbp+960h+var_814], r11d
 * 0000000180053647: xor     eax, eax
 * 0000000180053649: test    edi, edi
 * 000000018005364B: js      loc_1801A974E
 * 0000000180053651: mov     rcx, [rbp+960h+var_164+4]
 * 0000000180053658: mov     r10d, eax
 * 000000018005365B: mov     [rbp+960h+dwBytes], rcx
 * 0000000180053662: mov     ebx, [rcx]
 * 0000000180053664: lea     r8, [rbp+960h+dwBytes]
 * 000000018005366B: mov     rdx, rsi
 * 000000018005366E: call    RtlULongLongAdd
 * 0000000180053673: mov     edi, eax
 * 0000000180053675: test    eax, eax
 * 0000000180053677: js      loc_1801AA039
 * 000000018005367D: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180053684: lea     r8, [rbp+960h+dwBytes]
 * 000000018005368B: mov     edx, ebx
 * 000000018005368D: call    RtlULongLongAdd
 * 0000000180053692: mov     edi, eax
 * 0000000180053694: test    eax, eax
 * 0000000180053696: js      loc_1801AA039
 * 000000018005369C: mov     rcx, [rbp+960h+dwBytes]
 * 00000001800536A3: inc     r10d
 * 00000001800536A6: cmp     r10d, 5
 * 00000001800536AA: jb      short loc_180053662
 * 00000001800536AC: mov     r10d, [rcx]
 * 00000001800536AF: lea     r8, [rbp+960h+dwBytes]
 * 00000001800536B6: mov     rdx, rsi
 * 00000001800536B9: call    RtlULongLongAdd
 * 00000001800536BE: mov     edi, eax
 * 00000001800536C0: test    eax, eax
 * 00000001800536C2: js      loc_1801AA039
 * 00000001800536C8: mov     rax, [rbp+960h+dwBytes]
 * 00000001800536CF: xor     ecx, ecx
 * 00000001800536D1: test    r10d, r10d
 * 00000001800536D4: mov     [rbp+960h+var_734], r10d
 * 00000001800536DB: cmovz   rax, rcx
 * 00000001800536DF: mov     [rbp+960h+var_3F8], rax
 * 00000001800536E6: test    edi, edi
 * 00000001800536E8: js      loc_1801AA067
 * 00000001800536EE: cmp     r10d, esi
 * 00000001800536F1: jnz     loc_1801AA04C
 * 00000001800536F7: mov     ecx, [rax]
 * 00000001800536F9: mov     [rbp+960h+var_8B8], ecx
 * 00000001800536FF: xor     eax, eax
 * 0000000180053701: test    edi, edi
 * 0000000180053703: js      loc_1801A974E
 * 0000000180053709: mov     rax, [rbp+960h+var_418]
 * 0000000180053710: mov     r12, [rbp+960h+var_9C8]
 * 0000000180053714: mov     r14, [rbp+960h+var_9E0]
 * 0000000180053718: cmp     [rbp+960h+var_218], rax
 * 000000018005371F: jnz     loc_1801AA05B
 * 0000000180053725: mov     dword ptr [rbp+960h+uBytes], r11d
 * 000000018005372C: mov     [rbp+960h+var_780], ecx
 * 0000000180053732: xor     eax, eax
 * 0000000180053734: test    r9d, r9d
 * 0000000180053737: cmovnz  edi, r9d
 * 000000018005373B: mov     rbx, [rbp+960h+var_134+4]
 * 0000000180053742: mov     dword ptr [rbp+960h+var_134], eax
 * 0000000180053748: mov     [rbp+960h+var_138], eax
 * 000000018005374E: test    rbx, rbx
 * 0000000180053751: jz      short loc_180053770
 * 0000000180053753: call    cs:__imp_GetProcessHeap
 * 0000000180053759: mov     r8, rbx; lpMem
 * 000000018005375C: xor     edx, edx; dwFlags
 * 000000018005375E: mov     rcx, rax; hHeap
 * 0000000180053761: call    cs:__imp_HeapFree
 * 0000000180053767: xor     eax, eax
 * 0000000180053769: mov     [rbp+960h+var_134+4], rax
 * 0000000180053770: mov     rbx, [rbp+960h+var_164+4]
 * 0000000180053777: mov     dword ptr [rbp+960h+var_164], eax
 * 000000018005377D: mov     [rbp+960h+var_168], eax
 * 0000000180053783: test    rbx, rbx
 * 0000000180053786: jz      short loc_1800537A5
 * 0000000180053788: call    cs:__imp_GetProcessHeap
 * 000000018005378E: mov     r8, rbx; lpMem
 * 0000000180053791: xor     edx, edx; dwFlags
 * 0000000180053793: mov     rcx, rax; hHeap
 * 0000000180053796: call    cs:__imp_HeapFree
 * 000000018005379C: xor     eax, eax
 * 000000018005379E: mov     [rbp+960h+var_164+4], rax
 * 00000001800537A5: test    r12, r12
 * 00000001800537A8: jz      short loc_1800537C0
 * 00000001800537AA: call    cs:__imp_GetProcessHeap
 * 00000001800537B0: mov     r8, r12; lpMem
 * 00000001800537B3: xor     edx, edx; dwFlags
 * 00000001800537B5: mov     rcx, rax; hHeap
 * 00000001800537B8: call    cs:__imp_HeapFree
 * 00000001800537BE: xor     eax, eax
 * 00000001800537C0: test    r14, r14
 * 00000001800537C3: jz      short loc_1800537DB
 * 00000001800537C5: call    cs:__imp_GetProcessHeap
 * 00000001800537CB: mov     r8, r14; lpMem
 * 00000001800537CE: xor     edx, edx; dwFlags
 * 00000001800537D0: mov     rcx, rax; hHeap
 * 00000001800537D3: call    cs:__imp_HeapFree
 * 00000001800537D9: xor     eax, eax
 * 00000001800537DB: test    edi, edi
 * 00000001800537DD: js      loc_1801AF33E
 * 00000001800537E3: cmp     [rbp+960h+var_780], eax
 * 00000001800537E9: jnz     loc_1801AA072
 * 00000001800537EF: mov     eax, dword ptr [rbp+960h+uBytes]
 * 00000001800537F5: xor     r14d, r14d
 * 00000001800537F8: mov     edx, eax; uBytes
 * 00000001800537FA: mov     dword ptr [rsp+0A60h+var_A38], eax
 * 00000001800537FE: mov     dword ptr [rbp+960h+uBytes], r14d
 * 0000000180053805: lea     ecx, [r14+40h]; uFlags
 * 0000000180053809: call    cs:__imp_LocalAlloc
 * 000000018005380F: mov     rdx, rax
 * 0000000180053812: lea     rcx, [rbp+960h+var_9C0]
 * 0000000180053816: call    ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z; SP<uchar,SP_HLOCAL<uchar>>::Attach(uchar *)
 * 000000018005381B: mov     rax, [rbp+960h+var_9C0]
 * 000000018005381F: mov     [rbp+960h+var_9E0], rax
 * 0000000180053823: test    rax, rax
 * 0000000180053826: jz      loc_1801AC3FA
 * 000000018005382C: xor     eax, eax
 * 000000018005382E: mov     [rbp+960h+var_540], 0A0h
 * 0000000180053839: lea     r13, unk_180708820
 * 0000000180053840: mov     [rbp+960h+var_128], eax
 * 0000000180053846: mov     r12d, eax
 * 0000000180053849: mov     [rbp+960h+var_124], rax
 * 0000000180053850: mov     [rbp+960h+var_11C], eax
 * 0000000180053856: mov     [rbp+960h+var_8FC], eax
 * 0000000180053859: mov     [rbp+960h+var_1B8], eax
 * 000000018005385F: mov     [rbp+960h+var_1B4], rax
 * 0000000180053866: mov     [rbp+960h+var_1AC], eax
 * 000000018005386C: mov     [rbp+960h+var_8F4], eax
 * 000000018005386F: mov     [rbp+960h+var_550], r13
 * 0000000180053876: call    cs:__imp_GetProcessHeap
 * 000000018005387C: lea     edx, [r14+8]; dwFlags
 * 0000000180053880: mov     r8d, 0A0h; dwBytes
 * 0000000180053886: mov     rcx, rax; hHeap
 * 0000000180053889: call    cs:__imp_HeapAlloc
 * 000000018005388F: mov     r15, rax
 * 0000000180053892: xor     eax, eax
 * 0000000180053894: test    r15, r15
 * 0000000180053897: jz      loc_1801AC404
 * 000000018005389D: mov     r8, [rbp+960h+var_540]; Size
 * 00000001800538A4: mov     rcx, r15; void *
 * 00000001800538A7: mov     rdx, [rbp+960h+var_550]; Src
 * 00000001800538AE: call    memcpy_0
 * 00000001800538B3: mov     r14d, dword ptr [rbp+960h+var_540]
 * 00000001800538BA: mov     r12, r15
 * 00000001800538BD: mov     [rsp+0A60h+var_A18], r15
 * 00000001800538C2: lea     rax, unk_180708960
 * 00000001800538C9: mov     [rbp+960h+var_520], 8
 * 00000001800538D4: mov     [rbp+960h+var_530], rax
 * 00000001800538DB: call    cs:__imp_GetProcessHeap
 * 00000001800538E1: mov     edx, 8; dwFlags
 * 00000001800538E6: mov     rcx, rax; hHeap
 * 00000001800538E9: mov     r8d, edx; dwBytes
 * 00000001800538EC: call    cs:__imp_HeapAlloc
 * 00000001800538F2: mov     r13, rax
 * 00000001800538F5: xor     eax, eax
 * 00000001800538F7: test    r13, r13
 * 00000001800538FA: jz      loc_1801AC40E
 * 0000000180053900: mov     r8, [rbp+960h+var_520]; Size
 * 0000000180053907: mov     rcx, r13; void *
 * 000000018005390A: mov     rdx, [rbp+960h+var_530]; Src
 * 0000000180053911: call    memcpy_0
 * 0000000180053916: mov     r12, [rbp+960h+var_520]
 * 000000018005391D: mov     [rbp+960h+var_9C8], r13
 * 0000000180053921: rdtsc
 * 0000000180053923: shl     rdx, 20h
 * 0000000180053927: or      rax, rdx
 * 000000018005392A: mov     [rbp+960h+var_510], rax
 * 0000000180053931: xor     eax, eax
 * 0000000180053933: lea     r8, [rsp+0A60h+pcchLength]
 * 0000000180053938: mov     edx, esi
 * 000000018005393A: mov     dword ptr [rbp+960h+dwBytes], eax
 * 0000000180053940: mov     ecx, esi
 * 0000000180053942: call    RtlUIntAdd
 * 0000000180053947: mov     r10d, [rsp+0A60h+var_9F8]
 * 000000018005394C: mov     edi, eax
 * 000000018005394E: xor     eax, eax
 * 0000000180053950: test    edi, edi
 * 0000000180053952: cmovns  r10d, dword ptr [rsp+0A60h+pcchLength]
 * 0000000180053958: mov     [rsp+0A60h+var_9F8], r10d
 * 000000018005395D: js      loc_1801AC422
 * 0000000180053963: lea     r8, [rbp+960h+dwBytes]
 * 000000018005396A: mov     edx, r10d
 * 000000018005396D: xor     ecx, ecx
 * 000000018005396F: call    RtlUIntAdd
 * 0000000180053974: mov     edi, eax
 * 0000000180053976: mov     r11d, 10000000h
 * 000000018005397C: or      edi, r11d
 * 000000018005397F: jl      loc_1801AC420
 * 0000000180053985: lea     r8, [rsp+0A60h+var_9F8]
 * 000000018005398A: mov     edx, r14d
 * 000000018005398D: mov     ecx, esi
 * 000000018005398F: call    RtlUIntAdd
 * 0000000180053994: mov     edi, eax
 * 0000000180053996: xor     eax, eax
 * 0000000180053998: test    edi, edi
 * 000000018005399A: cmovns  r10d, [rsp+0A60h+var_9F8]
 * 00000001800539A0: mov     [rsp+0A60h+var_9F8], r10d
 * 00000001800539A5: js      loc_1801AC422
 * 00000001800539AB: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001800539B1: lea     r8, [rbp+960h+dwBytes]
 * 00000001800539B8: mov     edx, r10d
 * 00000001800539BB: call    RtlUIntAdd
 * 00000001800539C0: mov     edi, eax
 * 00000001800539C2: or      edi, r11d
 * 00000001800539C5: jl      loc_1801AC420
 * 00000001800539CB: lea     r8, [rsp+0A60h+var_9F8]
 * 00000001800539D0: mov     edx, r12d
 * 00000001800539D3: mov     ecx, esi
 * 00000001800539D5: call    RtlUIntAdd
 * 00000001800539DA: mov     edi, eax
 * 00000001800539DC: xor     eax, eax
 * 00000001800539DE: test    edi, edi
 * 00000001800539E0: cmovns  r10d, [rsp+0A60h+var_9F8]
 * 00000001800539E6: mov     [rsp+0A60h+var_9F8], r10d
 * 00000001800539EB: js      loc_1801AC422
 * 00000001800539F1: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001800539F7: lea     r8, [rbp+960h+dwBytes]
 * 00000001800539FE: mov     edx, r10d
 * 0000000180053A01: call    RtlUIntAdd
 * 0000000180053A06: mov     edi, eax
 * 0000000180053A08: or      edi, r11d
 * 0000000180053A0B: jl      loc_1801AC420
 * 0000000180053A11: lea     r8, [rsp+0A60h+var_9F8]
 * 0000000180053A16: mov     edx, 8
 * 0000000180053A1B: mov     ecx, esi
 * 0000000180053A1D: call    RtlUIntAdd
 * 0000000180053A22: mov     edi, eax
 * 0000000180053A24: xor     eax, eax
 * 0000000180053A26: test    edi, edi
 * 0000000180053A28: cmovns  r10d, [rsp+0A60h+var_9F8]
 * 0000000180053A2E: mov     [rsp+0A60h+var_9F8], r10d
 * 0000000180053A33: js      loc_1801AC422
 * 0000000180053A39: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180053A3F: lea     r8, [rbp+960h+dwBytes]
 * 0000000180053A46: mov     edx, r10d
 * 0000000180053A49: call    RtlUIntAdd
 * 0000000180053A4E: mov     edi, eax
 * 0000000180053A50: or      edi, r11d
 * 0000000180053A53: jl      loc_1801AC420
 * 0000000180053A59: lea     r8, [rbp+960h+var_9D8]; pcchLength
 * 0000000180053A5D: lea     rcx, aSecuritySppAct; "Security-SPP-Action-StateData"
 * 0000000180053A64: call    StringCchLengthW
 * 0000000180053A69: test    eax, eax
 * 0000000180053A6B: js      loc_1801AC41B
 * 0000000180053A71: mov     rax, [rbp+960h+var_9D8]
 * 0000000180053A75: lea     r8, [rsp+0A60h+var_9F8]
 * 0000000180053A7A: inc     rax
 * 0000000180053A7D: mov     ecx, esi
 * 0000000180053A7F: lea     edx, [rax+rax]
 * 0000000180053A82: call    RtlUIntAdd
 * 0000000180053A87: mov     edi, eax
 * 0000000180053A89: xor     eax, eax
 * 0000000180053A8B: test    edi, edi
 * 0000000180053A8D: cmovns  r10d, [rsp+0A60h+var_9F8]
 * 0000000180053A93: mov     [rsp+0A60h+var_9F8], r10d
 * 0000000180053A98: js      loc_1801AC422
 * 0000000180053A9E: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180053AA4: lea     r8, [rbp+960h+dwBytes]
 * 0000000180053AAB: mov     edx, r10d
 * 0000000180053AAE: call    RtlUIntAdd
 * 0000000180053AB3: mov     edi, eax
 * 0000000180053AB5: or      edi, r11d
 * 0000000180053AB8: jl      loc_1801AC420
 * 0000000180053ABE: lea     r8, [rsp+0A60h+var_9F8]
 * 0000000180053AC3: mov     edx, esi
 * 0000000180053AC5: mov     ecx, esi
 * 0000000180053AC7: call    RtlUIntAdd
 * 0000000180053ACC: mov     edi, eax
 * 0000000180053ACE: xor     eax, eax
 * 0000000180053AD0: test    edi, edi
 * 0000000180053AD2: cmovns  r10d, [rsp+0A60h+var_9F8]
 * 0000000180053AD8: mov     [rsp+0A60h+var_9F8], r10d
 * 0000000180053ADD: js      loc_1801AC422
 * 0000000180053AE3: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180053AE9: lea     r8, [rbp+960h+dwBytes]
 * 0000000180053AF0: mov     edx, r10d
 * 0000000180053AF3: call    RtlUIntAdd
 * 0000000180053AF8: mov     edi, eax
 * 0000000180053AFA: or      edi, r11d
 * 0000000180053AFD: jl      loc_1801AC420
 * 0000000180053B03: lea     r8, [rsp+0A60h+var_9F8]
 * 0000000180053B08: mov     edx, esi
 * 0000000180053B0A: mov     ecx, esi
 * 0000000180053B0C: call    RtlUIntAdd
 * 0000000180053B11: mov     edi, eax
 * 0000000180053B13: xor     eax, eax
 * 0000000180053B15: test    edi, edi
 * 0000000180053B17: cmovns  r10d, [rsp+0A60h+var_9F8]
 * 0000000180053B1D: mov     [rsp+0A60h+var_9F8], r10d
 * 0000000180053B22: js      loc_1801AC422
 * 0000000180053B28: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180053B2E: lea     r8, [rbp+960h+dwBytes]
 * 0000000180053B35: mov     edx, r10d
 * 0000000180053B38: call    RtlUIntAdd
 * 0000000180053B3D: mov     edi, eax
 * 0000000180053B3F: or      edi, r11d
 * 0000000180053B42: jl      loc_1801AC420
 * 0000000180053B48: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180053B4E: mov     dword ptr [rbp+960h+var_124], eax
 * 0000000180053B54: mov     ebx, eax
 * 0000000180053B56: call    cs:__imp_GetProcessHeap
 * 0000000180053B5C: mov     r8d, ebx; dwBytes
 * 0000000180053B5F: mov     edx, 8; dwFlags
 * 0000000180053B64: mov     rcx, rax; hHeap
 * 0000000180053B67: call    cs:__imp_HeapAlloc
 * 0000000180053B6D: mov     r9, rax
 * 0000000180053B70: xor     eax, eax
 * 0000000180053B72: test    r9, r9
 * 0000000180053B75: jz      loc_1801AC42D
 * 0000000180053B7B: mov     [rbp+960h+var_124+4], r9
 * 0000000180053B82: mov     [rbp+960h+var_128], eax
 * 0000000180053B88: mov     [rbp+960h+var_8E0], eax
 * 0000000180053B8E: lea     rax, [rbp+960h+var_8E0]
 * 0000000180053B95: test    rax, rax
 * 0000000180053B98: jz      loc_1801AC43B
 * 0000000180053B9E: lea     r8, [rbp+960h+var_9D0]
 * 0000000180053BA2: mov     rdx, rsi
 * 0000000180053BA5: mov     rcx, r9
 * 0000000180053BA8: call    RtlULongLongAdd
 * 0000000180053BAD: mov     edi, eax
 * 0000000180053BAF: xor     eax, eax
 * 0000000180053BB1: test    edi, edi
 * 0000000180053BB3: js      loc_1801AC420
 * 0000000180053BB9: mov     ecx, dword ptr [rbp+960h+var_124]
 * 0000000180053BBF: lea     rax, [r9+8]
 * 0000000180053BC3: add     rcx, r9
 * 0000000180053BC6: cmp     rax, rcx
 * 0000000180053BC9: ja      loc_1801AC434
 * 0000000180053BCF: mov     rcx, [rbp+960h+var_9D0]
 * 0000000180053BD3: mov     [r9], esi
 * 0000000180053BD6: mov     eax, [rbp+960h+var_8E0]
 * 0000000180053BDC: mov     [rcx], eax
 * 0000000180053BDE: inc     [rbp+960h+var_128]
 * 0000000180053BE4: xor     eax, eax
 * 0000000180053BE6: test    edi, edi
 * 0000000180053BE8: js      loc_1801AC420
 * 0000000180053BEE: test    r14d, r14d
 * 0000000180053BF1: jz      loc_1801AC49A
 * 0000000180053BF7: cmp     [rbp+960h+var_124+4], rax
 * 0000000180053BFE: jz      loc_1801AC445
 * 0000000180053C04: mov     r11d, eax
 * 0000000180053C07: mov     r9, [rbp+960h+var_124+4]
 * 0000000180053C0E: mov     [rbp+960h+var_9D8], r9
 * 0000000180053C12: cmp     [rbp+960h+var_128], eax
 * 0000000180053C18: jbe     short loc_180053C78
 * 0000000180053C1A: mov     r10d, [rbp+960h+var_8D4]
 * 0000000180053C21: mov     edx, [r9]
 * 0000000180053C24: lea     r8, [rbp+960h+dwBytes]
 * 0000000180053C2B: mov     ecx, esi
 * 0000000180053C2D: call    RtlUIntAdd
 * 0000000180053C32: mov     edi, eax
 * 0000000180053C34: xor     eax, eax
 * 0000000180053C36: test    edi, edi
 * 0000000180053C38: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180053C40: mov     [rbp+960h+var_8D4], r10d
 * 0000000180053C47: js      loc_1801AC420
 * 0000000180053C4D: mov     edx, r10d
 * 0000000180053C50: lea     r8, [rbp+960h+var_9D8]
 * 0000000180053C54: mov     rcx, r9
 * 0000000180053C57: call    RtlULongLongAdd
 * 0000000180053C5C: mov     edi, eax
 * 0000000180053C5E: xor     eax, eax
 * 0000000180053C60: test    edi, edi
 * 0000000180053C62: js      loc_1801AC420
 * 0000000180053C68: mov     r9, [rbp+960h+var_9D8]
 * 0000000180053C6C: inc     r11d
 * 0000000180053C6F: cmp     r11d, [rbp+960h+var_128]
 * 0000000180053C76: jb      short loc_180053C21
 * 0000000180053C78: lea     r8, [rbp+960h+var_9D0]
 * 0000000180053C7C: mov     rdx, rsi
 * 0000000180053C7F: mov     rcx, r9
 * 0000000180053C82: call    RtlULongLongAdd
 * 0000000180053C87: mov     edi, eax
 * 0000000180053C89: test    eax, eax
 * 0000000180053C8B: js      short loc_180053CC2
 * 0000000180053C8D: mov     ecx, dword ptr [rbp+960h+var_124]
 * 0000000180053C93: lea     rax, [r14+4]
 * 0000000180053C97: add     rcx, [rbp+960h+var_124+4]
 * 0000000180053C9E: add     rax, r9
 * 0000000180053CA1: mov     r8, r14; Size
 * 0000000180053CA4: cmp     rax, rcx
 * 0000000180053CA7: ja      loc_1801AC434
 * 0000000180053CAD: mov     rcx, [rbp+960h+var_9D0]; void *
 * 0000000180053CB1: mov     rdx, r15; Src
 * 0000000180053CB4: mov     [r9], r14d
 * 0000000180053CB7: call    memcpy_0
 * 0000000180053CBC: inc     [rbp+960h+var_128]
 * 0000000180053CC2: xor     eax, eax
 * 0000000180053CC4: test    edi, edi
 * 0000000180053CC6: js      loc_1801AC420
 * 0000000180053CCC: test    r12d, r12d
 * 0000000180053CCF: jz      loc_1801AC4FC
 * 0000000180053CD5: cmp     [rbp+960h+var_124+4], rax
 * 0000000180053CDC: jz      loc_1801AC4A4
 * 0000000180053CE2: mov     r11d, eax
 * 0000000180053CE5: mov     r9, [rbp+960h+var_124+4]
 * 0000000180053CEC: mov     [rbp+960h+var_9D8], r9
 * 0000000180053CF0: cmp     [rbp+960h+var_128], eax
 * 0000000180053CF6: jbe     short loc_180053D4A
 * 0000000180053CF8: mov     r10d, [rbp+960h+var_8CC]
 * 0000000180053CFF: mov     edx, [r9]
 * 0000000180053D02: lea     r8, [rbp+960h+dwBytes]
 * 0000000180053D09: mov     ecx, esi
 * 0000000180053D0B: call    RtlUIntAdd
 * 0000000180053D10: test    eax, eax
 * 0000000180053D12: mov     edi, eax
 * 0000000180053D14: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180053D1C: mov     [rbp+960h+var_8CC], r10d
 * 0000000180053D23: js      short loc_180053D94
 * 0000000180053D25: mov     edx, r10d
 * 0000000180053D28: lea     r8, [rbp+960h+var_9D8]
 * 0000000180053D2C: mov     rcx, r9
 * 0000000180053D2F: call    RtlULongLongAdd
 * 0000000180053D34: mov     edi, eax
 * 0000000180053D36: test    eax, eax
 * 0000000180053D38: js      short loc_180053D94
 * 0000000180053D3A: mov     r9, [rbp+960h+var_9D8]
 * 0000000180053D3E: inc     r11d
 * 0000000180053D41: cmp     r11d, [rbp+960h+var_128]
 * 0000000180053D48: jb      short loc_180053CFF
 * 0000000180053D4A: lea     r8, [rbp+960h+var_9D0]
 * 0000000180053D4E: mov     rdx, rsi
 * 0000000180053D51: mov     rcx, r9
 * 0000000180053D54: call    RtlULongLongAdd
 * 0000000180053D59: mov     edi, eax
 * 0000000180053D5B: test    eax, eax
 * 0000000180053D5D: js      short loc_180053D94
 * 0000000180053D5F: mov     ecx, dword ptr [rbp+960h+var_124]
 * 0000000180053D65: add     rcx, [rbp+960h+var_124+4]
 * 0000000180053D6C: mov     r8d, r12d; Size
 * 0000000180053D6F: lea     rax, [r8+4]
 * 0000000180053D73: add     rax, r9
 * 0000000180053D76: cmp     rax, rcx
 * 0000000180053D79: ja      loc_1801AC434
 * 0000000180053D7F: mov     rcx, [rbp+960h+var_9D0]; void *
 * 0000000180053D83: mov     rdx, r13; Src
 * 0000000180053D86: mov     [r9], r12d
 * 0000000180053D89: call    memcpy_0
 * 0000000180053D8E: inc     [rbp+960h+var_128]
 * 0000000180053D94: test    edi, edi
 * 0000000180053D96: js      loc_1801AC420
 * 0000000180053D9C: xor     r11d, r11d
 * 0000000180053D9F: mov     rax, [rbp+960h+var_510]
 * 0000000180053DA6: mov     [rbp+960h+var_500], rax
 * 0000000180053DAD: lea     rax, [rbp+960h+var_500]
 * 0000000180053DB4: test    rax, rax
 * 0000000180053DB7: jz      loc_1801AC55D
 * 0000000180053DBD: cmp     [rbp+960h+var_124+4], r11
 * 0000000180053DC4: jz      loc_1801AC506
 * 0000000180053DCA: mov     r9, [rbp+960h+var_124+4]
 * 0000000180053DD1: xor     ebx, ebx
 * 0000000180053DD3: mov     [rbp+960h+var_9D8], r9
 * 0000000180053DD7: cmp     [rbp+960h+var_128], ebx
 * 0000000180053DDD: jbe     short loc_180053E39
 * 0000000180053DDF: mov     r10d, [rbp+960h+var_8C4]
 * 0000000180053DE6: mov     edx, [r9]
 * 0000000180053DE9: lea     r8, [rbp+960h+dwBytes]
 * 0000000180053DF0: mov     ecx, esi
 * 0000000180053DF2: call    RtlUIntAdd
 * 0000000180053DF7: test    eax, eax
 * 0000000180053DF9: mov     edi, eax
 * 0000000180053DFB: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180053E03: mov     [rbp+960h+var_8C4], r10d
 * 0000000180053E0A: js      loc_1801AC567
 * 0000000180053E10: mov     edx, r10d
 * 0000000180053E13: lea     r8, [rbp+960h+var_9D8]
 * 0000000180053E17: mov     rcx, r9
 * 0000000180053E1A: call    RtlULongLongAdd
 * 0000000180053E1F: mov     edi, eax
 * 0000000180053E21: test    eax, eax
 * 0000000180053E23: js      loc_1801AC567
 * 0000000180053E29: mov     r9, [rbp+960h+var_9D8]
 * 0000000180053E2D: inc     r11d
 * 0000000180053E30: cmp     r11d, [rbp+960h+var_128]
 * 0000000180053E37: jb      short loc_180053DE6
 * 0000000180053E39: lea     r8, [rbp+960h+var_9D0]
 * 0000000180053E3D: mov     rdx, rsi
 * 0000000180053E40: mov     rcx, r9
 * 0000000180053E43: call    RtlULongLongAdd
 * 0000000180053E48: xor     r11d, r11d
 * 0000000180053E4B: mov     edi, eax
 * 0000000180053E4D: test    eax, eax
 * 0000000180053E4F: js      short loc_180053E88
 * 0000000180053E51: mov     ecx, dword ptr [rbp+960h+var_124]
 * 0000000180053E57: lea     rax, [r9+0Ch]
 * 0000000180053E5B: add     rcx, [rbp+960h+var_124+4]
 * 0000000180053E62: cmp     rax, rcx
 * 0000000180053E65: ja      loc_1801AC434
 * 0000000180053E6B: mov     rax, [rbp+960h+var_9D0]
 * 0000000180053E6F: mov     dword ptr [r9], 8
 * 0000000180053E76: movsd   xmm0, [rbp+960h+var_500]
 * 0000000180053E7E: movsd   qword ptr [rax], xmm0
 * 0000000180053E82: inc     [rbp+960h+var_128]
 * 0000000180053E88: test    edi, edi
 * 0000000180053E8A: js      loc_1801AC420
 * 0000000180053E90: lea     r10, aSecuritySppAct; "Security-SPP-Action-StateData"
 * 0000000180053E97: mov     rcx, r10; psz
 * 0000000180053E9A: lea     r8, [rbp+960h+dwBytes]; pcchLength
 * 0000000180053EA1: call    StringCchLengthW
 * 0000000180053EA6: test    eax, eax
 * 0000000180053EA8: js      loc_1801AC41B
 * 0000000180053EAE: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180053EB5: lea     r8, [rbp+960h+dwBytes]
 * 0000000180053EBC: mov     edx, 1
 * 0000000180053EC1: call    RtlULongLongAdd
 * 0000000180053EC6: mov     edi, eax
 * 0000000180053EC8: test    eax, eax
 * 0000000180053ECA: js      loc_180053FB7
 * 0000000180053ED0: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180053ED6: xor     r14d, r14d
 * 0000000180053ED9: lea     r11d, [rax+rax]
 * 0000000180053EDD: test    r10, r10
 * 0000000180053EE0: jz      loc_1801AC56F
 * 0000000180053EE6: test    r11d, r11d
 * 0000000180053EE9: jz      loc_1801AC578
 * 0000000180053EEF: cmp     [rbp+960h+var_124+4], r14
 * 0000000180053EF6: jz      loc_1801AC582
 * 0000000180053EFC: mov     ebx, r14d
 * 0000000180053EFF: mov     r9, [rbp+960h+var_124+4]
 * 0000000180053F06: mov     [rbp+960h+var_9D8], r9
 * 0000000180053F0A: cmp     [rbp+960h+var_128], r14d
 * 0000000180053F11: jbe     short loc_180053F6A
 * 0000000180053F13: mov     r10d, dword ptr [rbp+960h+uBytes+4]
 * 0000000180053F1A: mov     edx, [r9]
 * 0000000180053F1D: lea     r8, [rbp+960h+dwBytes]
 * 0000000180053F24: mov     ecx, esi
 * 0000000180053F26: call    RtlUIntAdd
 * 0000000180053F2B: test    eax, eax
 * 0000000180053F2D: mov     edi, eax
 * 0000000180053F2F: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180053F37: mov     dword ptr [rbp+960h+uBytes+4], r10d
 * 0000000180053F3E: js      short loc_180053FB4
 * 0000000180053F40: mov     edx, r10d
 * 0000000180053F43: lea     r8, [rbp+960h+var_9D8]
 * 0000000180053F47: mov     rcx, r9
 * 0000000180053F4A: call    RtlULongLongAdd
 * 0000000180053F4F: mov     edi, eax
 * 0000000180053F51: test    eax, eax
 * 0000000180053F53: js      short loc_180053FB4
 * 0000000180053F55: mov     r9, [rbp+960h+var_9D8]
 * 0000000180053F59: inc     ebx
 * 0000000180053F5B: cmp     ebx, [rbp+960h+var_128]
 * 0000000180053F61: jb      short loc_180053F1A
 * 0000000180053F63: lea     r10, aSecuritySppAct; "Security-SPP-Action-StateData"
 * 0000000180053F6A: lea     r8, [rbp+960h+var_9D0]
 * 0000000180053F6E: mov     rdx, rsi
 * 0000000180053F71: mov     rcx, r9
 * 0000000180053F74: call    RtlULongLongAdd
 * 0000000180053F79: mov     edi, eax
 * 0000000180053F7B: test    eax, eax
 * 0000000180053F7D: js      short loc_180053FB4
 * 0000000180053F7F: mov     ecx, dword ptr [rbp+960h+var_124]
 * 0000000180053F85: lea     rax, [r11+4]
 * 0000000180053F89: add     rcx, [rbp+960h+var_124+4]
 * 0000000180053F90: add     rax, r9
 * 0000000180053F93: mov     r8d, r11d; Size
 * 0000000180053F96: cmp     rax, rcx
 * 0000000180053F99: ja      loc_1801AC5DD
 * 0000000180053F9F: mov     rcx, [rbp+960h+var_9D0]; void *
 * 0000000180053FA3: mov     rdx, r10; Src
 * 0000000180053FA6: mov     [r9], r11d
 * 0000000180053FA9: call    memcpy_0
 * 0000000180053FAE: inc     [rbp+960h+var_128]
 * 0000000180053FB4: xor     r11d, r11d
 * 0000000180053FB7: test    edi, edi
 * 0000000180053FB9: js      loc_1801AC420
 * 0000000180053FBF: mov     eax, [rbp+960h+var_780]
 * 0000000180053FC5: mov     [rbp+960h+var_8B0], eax
 * 0000000180053FCB: lea     rax, [rbp+960h+var_8B0]
 * 0000000180053FD2: test    rax, rax
 * 0000000180053FD5: jz      loc_1801AC63B
 * 0000000180053FDB: cmp     [rbp+960h+var_124+4], r11
 * 0000000180053FE2: jz      loc_1801AC5E7
 * 0000000180053FE8: mov     r9, [rbp+960h+var_124+4]
 * 0000000180053FEF: xor     ebx, ebx
 * 0000000180053FF1: mov     [rbp+960h+var_9D8], r9
 * 0000000180053FF5: cmp     [rbp+960h+var_128], ebx
 * 0000000180053FFB: jbe     short loc_180054057
 * 0000000180053FFD: mov     r10d, [rbp+960h+var_8A0]
 * 0000000180054004: mov     edx, [r9]
 * 0000000180054007: lea     r8, [rbp+960h+dwBytes]
 * 000000018005400E: mov     ecx, esi
 * 0000000180054010: call    RtlUIntAdd
 * 0000000180054015: test    eax, eax
 * 0000000180054017: mov     edi, eax
 * 0000000180054019: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180054021: mov     [rbp+960h+var_8A0], r10d
 * 0000000180054028: js      loc_1801AC645
 * 000000018005402E: mov     edx, r10d
 * 0000000180054031: lea     r8, [rbp+960h+var_9D8]
 * 0000000180054035: mov     rcx, r9
 * 0000000180054038: call    RtlULongLongAdd
 * 000000018005403D: mov     edi, eax
 * 000000018005403F: test    eax, eax
 * 0000000180054041: js      loc_1801AC645
 * 0000000180054047: mov     r9, [rbp+960h+var_9D8]
 * 000000018005404B: inc     r11d
 * 000000018005404E: cmp     r11d, [rbp+960h+var_128]
 * 0000000180054055: jb      short loc_180054004
 * 0000000180054057: lea     r8, [rbp+960h+var_9D0]
 * 000000018005405B: mov     rdx, rsi
 * 000000018005405E: mov     rcx, r9
 * 0000000180054061: call    RtlULongLongAdd
 * 0000000180054066: xor     r11d, r11d
 * 0000000180054069: mov     edi, eax
 * 000000018005406B: test    eax, eax
 * 000000018005406D: js      short loc_18005409E
 * 000000018005406F: mov     ecx, dword ptr [rbp+960h+var_124]
 * 0000000180054075: lea     rax, [r9+8]
 * 0000000180054079: add     rcx, [rbp+960h+var_124+4]
 * 0000000180054080: cmp     rax, rcx
 * 0000000180054083: ja      loc_1801AC434
 * 0000000180054089: mov     rcx, [rbp+960h+var_9D0]
 * 000000018005408D: mov     [r9], esi
 * 0000000180054090: mov     eax, [rbp+960h+var_8B0]
 * 0000000180054096: mov     [rcx], eax
 * 0000000180054098: inc     [rbp+960h+var_128]
 * 000000018005409E: test    edi, edi
 * 00000001800540A0: js      loc_1801AC420
 * 00000001800540A6: mov     ebx, dword ptr [rsp+0A60h+var_A38]
 * 00000001800540AA: lea     rax, [rbp+960h+var_898]
 * 00000001800540B1: mov     [rbp+960h+var_898], ebx
 * 00000001800540B7: test    rax, rax
 * 00000001800540BA: jz      loc_1801AC6A1
 * 00000001800540C0: cmp     [rbp+960h+var_124+4], r11
 * 00000001800540C7: jz      loc_1801AC64D
 * 00000001800540CD: mov     r9, [rbp+960h+var_124+4]
 * 00000001800540D4: xor     r14d, r14d
 * 00000001800540D7: mov     [rbp+960h+var_9D8], r9
 * 00000001800540DB: cmp     [rbp+960h+var_128], r14d
 * 00000001800540E2: jbe     short loc_18005413E
 * 00000001800540E4: mov     r10d, [rbp+960h+var_88C]
 * 00000001800540EB: mov     edx, [r9]
 * 00000001800540EE: lea     r8, [rbp+960h+dwBytes]
 * 00000001800540F5: mov     ecx, esi
 * 00000001800540F7: call    RtlUIntAdd
 * 00000001800540FC: test    eax, eax
 * 00000001800540FE: mov     edi, eax
 * 0000000180054100: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180054108: mov     [rbp+960h+var_88C], r10d
 * 000000018005410F: js      loc_1801AC6AB
 * 0000000180054115: mov     edx, r10d
 * 0000000180054118: lea     r8, [rbp+960h+var_9D8]
 * 000000018005411C: mov     rcx, r9
 * 000000018005411F: call    RtlULongLongAdd
 * 0000000180054124: mov     edi, eax
 * 0000000180054126: test    eax, eax
 * 0000000180054128: js      loc_1801AC6AB
 * 000000018005412E: mov     r9, [rbp+960h+var_9D8]
 * 0000000180054132: inc     r11d
 * 0000000180054135: cmp     r11d, [rbp+960h+var_128]
 * 000000018005413C: jb      short loc_1800540EB
 * 000000018005413E: lea     r8, [rbp+960h+var_9D0]
 * 0000000180054142: mov     rdx, rsi
 * 0000000180054145: mov     rcx, r9
 * 0000000180054148: call    RtlULongLongAdd
 * 000000018005414D: xor     r11d, r11d
 * 0000000180054150: mov     edi, eax
 * 0000000180054152: test    eax, eax
 * 0000000180054154: js      short loc_180054185
 * 0000000180054156: mov     ecx, dword ptr [rbp+960h+var_124]
 * 000000018005415C: lea     rax, [r9+8]
 * 0000000180054160: add     rcx, [rbp+960h+var_124+4]
 * 0000000180054167: cmp     rax, rcx
 * 000000018005416A: ja      loc_1801AC434
 * 0000000180054170: mov     rcx, [rbp+960h+var_9D0]
 * 0000000180054174: mov     [r9], esi
 * 0000000180054177: mov     eax, [rbp+960h+var_898]
 * 000000018005417D: mov     [rcx], eax
 * 000000018005417F: inc     [rbp+960h+var_128]
 * 0000000180054185: test    edi, edi
 * 0000000180054187: js      loc_1801AC420
 * 000000018005418D: lea     r8, [rbp+960h+dwBytes]
 * 0000000180054194: mov     edx, esi
 * 0000000180054196: mov     ecx, esi
 * 0000000180054198: call    RtlUIntAdd
 * 000000018005419D: mov     r10d, [rsp+0A60h+var_9F0]
 * 00000001800541A2: test    eax, eax
 * 00000001800541A4: mov     edi, eax
 * 00000001800541A6: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 00000001800541AE: mov     [rsp+0A60h+var_9F0], r10d
 * 00000001800541B3: js      loc_1801AC6B3
 * 00000001800541B9: lea     r8, [rsp+0A60h+var_9F0]
 * 00000001800541BE: mov     dword ptr [rbp+960h+dwBytes], r10d
 * 00000001800541C5: mov     edx, 8
 * 00000001800541CA: call    RtlUIntAdd
 * 00000001800541CF: test    eax, eax
 * 00000001800541D1: mov     r9d, r10d
 * 00000001800541D4: mov     edi, eax
 * 00000001800541D6: cmovns  r9d, [rsp+0A60h+var_9F0]
 * 00000001800541DC: mov     [rsp+0A60h+var_9F0], r9d
 * 00000001800541E1: js      loc_1801AC6B3
 * 00000001800541E7: lea     r8, [rbp+960h+dwBytes]
 * 00000001800541EE: mov     edx, r9d
 * 00000001800541F1: mov     ecx, r10d
 * 00000001800541F4: call    RtlUIntAdd
 * 00000001800541F9: mov     edi, eax
 * 00000001800541FB: test    eax, eax
 * 00000001800541FD: js      loc_1801AC6B3
 * 0000000180054203: lea     r8, [rsp+0A60h+var_9F0]
 * 0000000180054208: mov     edx, esi
 * 000000018005420A: mov     ecx, esi
 * 000000018005420C: call    RtlUIntAdd
 * 0000000180054211: test    eax, eax
 * 0000000180054213: mov     edi, eax
 * 0000000180054215: cmovns  r9d, [rsp+0A60h+var_9F0]
 * 000000018005421B: mov     [rsp+0A60h+var_9F0], r9d
 * 0000000180054220: js      loc_1801AC6B3
 * 0000000180054226: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005422C: lea     r8, [rbp+960h+dwBytes]
 * 0000000180054233: mov     edx, r9d
 * 0000000180054236: call    RtlUIntAdd
 * 000000018005423B: mov     edi, eax
 * 000000018005423D: test    eax, eax
 * 000000018005423F: js      loc_1801AC6B3
 * 0000000180054245: lea     r8, [rsp+0A60h+var_9F0]
 * 000000018005424A: mov     edx, ebx
 * 000000018005424C: mov     ecx, esi
 * 000000018005424E: call    RtlUIntAdd
 * 0000000180054253: test    eax, eax
 * 0000000180054255: mov     edi, eax
 * 0000000180054257: cmovns  r9d, [rsp+0A60h+var_9F0]
 * 000000018005425D: mov     [rsp+0A60h+var_9F0], r9d
 * 0000000180054262: js      loc_1801AC6B3
 * 0000000180054268: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005426E: lea     r8, [rbp+960h+dwBytes]
 * 0000000180054275: mov     edx, r9d
 * 0000000180054278: call    RtlUIntAdd
 * 000000018005427D: mov     edi, eax
 * 000000018005427F: test    eax, eax
 * 0000000180054281: js      loc_1801AC6B3
 * 0000000180054287: lea     r8, [rsp+0A60h+var_9F0]
 * 000000018005428C: mov     edx, esi
 * 000000018005428E: mov     ecx, esi
 * 0000000180054290: call    RtlUIntAdd
 * 0000000180054295: test    eax, eax
 * 0000000180054297: mov     edi, eax
 * 0000000180054299: cmovns  r9d, [rsp+0A60h+var_9F0]
 * 000000018005429F: mov     [rsp+0A60h+var_9F0], r9d
 * 00000001800542A4: js      loc_1801AC6B3
 * 00000001800542AA: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001800542B0: lea     r8, [rbp+960h+dwBytes]
 * 00000001800542B7: mov     edx, r9d
 * 00000001800542BA: call    RtlUIntAdd
 * 00000001800542BF: mov     edi, eax
 * 00000001800542C1: test    eax, eax
 * 00000001800542C3: js      loc_1801AC6B3
 * 00000001800542C9: lea     r8, [rsp+0A60h+var_9F0]
 * 00000001800542CE: mov     edx, esi
 * 00000001800542D0: mov     ecx, esi
 * 00000001800542D2: call    RtlUIntAdd
 * 00000001800542D7: test    eax, eax
 * 00000001800542D9: mov     edi, eax
 * 00000001800542DB: cmovns  r9d, [rsp+0A60h+var_9F0]
 * 00000001800542E1: mov     [rsp+0A60h+var_9F0], r9d
 * 00000001800542E6: js      loc_1801AC6B3
 * 00000001800542EC: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001800542F2: lea     r8, [rbp+960h+dwBytes]
 * 00000001800542F9: mov     edx, r9d
 * 00000001800542FC: call    RtlUIntAdd
 * 0000000180054301: mov     edi, eax
 * 0000000180054303: mov     eax, [rbp+960h+arg_0]
 * 0000000180054309: test    edi, edi
 * 000000018005430B: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180054312: mov     dword ptr [rbp+960h+dwBytes], eax
 * 0000000180054318: test    edi, edi
 * 000000018005431A: js      loc_1801AC420
 * 0000000180054320: mov     rbx, r11
 * 0000000180054323: mov     r15d, r11d
 * 0000000180054326: mov     [rbp+960h+var_9D8], rbx
 * 000000018005432A: mov     r13, r11
 * 000000018005432D: mov     [rbp+960h+var_4F0], r11
 * 0000000180054334: mov     r12d, r11d
 * 0000000180054337: mov     [rbp+960h+var_9A8], r11
 * 000000018005433B: mov     dword ptr [rsp+0A60h+pcchLength], r11d
 * 0000000180054340: mov     [rbp+960h+var_9B0], r11
 * 0000000180054344: mov     dword ptr [rbp+960h+var_870], r11d
 * 000000018005434B: mov     [rbp+960h+var_998], r11
 * 000000018005434F: mov     [rsp+0A60h+var_A30], r11
 * 0000000180054354: mov     [rbp+960h+var_868], r11d
 * 000000018005435B: mov     [rbp+960h+var_4E0], r11
 * 0000000180054362: rdtsc
 * 0000000180054364: shl     rdx, 20h
 * 0000000180054368: or      rax, rdx
 * 000000018005436B: mov     [rbp+960h+var_4E0], rax
 * 0000000180054372: mov     [rbp+960h+var_860], 8
 * 000000018005437C: mov     edx, dword ptr [rbp+960h+var_124]
 * 0000000180054382: lea     r8, [rbp+960h+var_860]
 * 0000000180054389: mov     ecx, 8
 * 000000018005438E: call    RtlUIntAdd
 * 0000000180054393: mov     edi, eax
 * 0000000180054395: test    eax, eax
 * 0000000180054397: js      loc_18005446C
 * 000000018005439D: mov     eax, [rbp+960h+var_860]
 * 00000001800543A3: add     rax, 7
 * 00000001800543A7: and     eax, 0FFFFFFF8h
 * 00000001800543AA: cmp     eax, [rbp+960h+var_860]
 * 00000001800543B0: jb      loc_1801AC6BE
 * 00000001800543B6: mov     [rbp+960h+var_860], eax
 * 00000001800543BC: mov     ebx, eax
 * 00000001800543BE: call    cs:__imp_GetProcessHeap
 * 00000001800543C4: mov     r8d, ebx; dwBytes
 * 00000001800543C7: mov     edx, 8; dwFlags
 * 00000001800543CC: mov     rcx, rax; hHeap
 * 00000001800543CF: call    cs:__imp_HeapAlloc
 * 00000001800543D5: xor     r11d, r11d
 * 00000001800543D8: mov     rbx, rax
 * 00000001800543DB: test    rax, rax
 * 00000001800543DE: jz      loc_1801AC6C8
 * 00000001800543E4: mov     [rsp+0A60h+var_A20], rax
 * 00000001800543E9: lea     r8, [rsp+0A60h+var_A20]
 * 00000001800543EE: mov     eax, [rbp+960h+var_128]
 * 00000001800543F4: mov     rdx, rsi
 * 00000001800543F7: mov     rcx, rbx
 * 00000001800543FA: mov     [rbx], eax
 * 00000001800543FC: call    RtlULongLongAdd
 * 0000000180054401: mov     edi, eax
 * 0000000180054403: test    eax, eax
 * 0000000180054405: js      short loc_18005445F
 * 0000000180054407: mov     rcx, [rsp+0A60h+var_A20]
 * 000000018005440C: lea     r8, [rsp+0A60h+var_A20]
 * 0000000180054411: mov     eax, dword ptr [rbp+960h+var_124]
 * 0000000180054417: mov     [rcx], eax
 * 0000000180054419: call    RtlULongLongAdd
 * 000000018005441E: mov     edi, eax
 * 0000000180054420: test    eax, eax
 * 0000000180054422: js      short loc_18005445F
 * 0000000180054424: mov     ecx, [rbp+960h+var_860]
 * 000000018005442A: mov     rax, [rbp+960h+var_4E0]
 * 0000000180054431: mov     [rcx+rbx-8], rax
 * 0000000180054436: mov     r8d, dword ptr [rbp+960h+var_124]; Size
 * 000000018005443D: mov     rdx, [rbp+960h+var_124+4]; Src
 * 0000000180054444: mov     rcx, [rsp+0A60h+var_A20]; void *
 * 0000000180054449: call    memcpy_0
 * 000000018005444E: mov     r15d, [rbp+960h+var_860]
 * 0000000180054455: xor     r11d, r11d
 * 0000000180054458: mov     [rbp+960h+var_9D8], rbx
 * 000000018005445C: mov     ebx, r11d
 * 000000018005445F: test    rbx, rbx
 * 0000000180054462: jnz     loc_1801AC6D5
 * 0000000180054468: mov     rbx, [rbp+960h+var_9D8]
 * 000000018005446C: or      edi, 10000000h
 * 0000000180054472: jl      loc_1801AC97B
 * 0000000180054478: mov     [rbp+960h+var_4D0], r11
 * 000000018005447F: mov     r14, r11
 * 0000000180054482: mov     [rbp+960h+var_4C0], r11
 * 0000000180054489: mov     [rbp+960h+var_4B0], r11
 * 0000000180054490: mov     [rbp+960h+var_4A0], r11
 * 0000000180054497: mov     [rbp+960h+var_490], r11
 * 000000018005449E: mov     [rbp+960h+var_480], r11
 * 00000001800544A5: mov     [rsp+0A60h+var_A20], r11
 * 00000001800544AA: test    rbx, rbx
 * 00000001800544AD: jz      loc_1801AC6F1
 * 00000001800544B3: mov     [rsp+0A60h+var_A08], r15
 * 00000001800544B8: test    r15, r15
 * 00000001800544BB: jz      loc_1801AC876
 * 00000001800544C1: lea     rcx, [r15+8]; this
 * 00000001800544C5: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 00000001800544CA: xor     r11d, r11d
 * 00000001800544CD: mov     [rbp+960h+var_9A0], rax
 * 00000001800544D1: mov     r13, rax
 * 00000001800544D4: test    rax, rax
 * 00000001800544D7: jz      loc_1801AC876
 * 00000001800544DD: mov     al, r11b
 * 00000001800544E0: mov     ecx, r11d
 * 00000001800544E3: test    r15, r15
 * 00000001800544E6: jz      short loc_1800544F3
 * 00000001800544E8: xor     al, [rbx+rcx]
 * 00000001800544EB: inc     rcx
 * 00000001800544EE: cmp     rcx, r15
 * 00000001800544F1: jb      short loc_1800544E8
 * 00000001800544F3: or      edi, 0FFFFFFFFh
 * 00000001800544F6: mov     [rsp+0A60h+var_A28], r11d
 * 00000001800544FB: mov     r9, rbx
 * 00000001800544FE: mov     [rbp+960h+var_850], edi
 * 0000000180054504: mov     r8, r15
 * 0000000180054507: mov     [rsp+0A60h+var_A00], r11d
 * 000000018005450C: mov     ebx, r11d
 * 000000018005450F: mov     r10, r13
 * 0000000180054512: mov     [rbp+960h+var_858], ebx
 * 0000000180054518: and     r8d, 7
 * 000000018005451C: jnz     loc_1801AC6FB
 * 0000000180054522: mov     r12, r15
 * 0000000180054525: shr     r12, 3
 * 0000000180054529: test    r12, r12
 * 000000018005452C: jz      loc_180054891
 * 0000000180054532: mov     esi, [rsp+0A60h+var_A28]
 * 0000000180054536: lea     r13, [r10+7]
 * 000000018005453A: mov     r14d, [rsp+0A60h+var_A00]
 * 000000018005453F: lea     r15, [r9+2]
 * 0000000180054543: movzx   ecx, byte ptr [r15-1]
 * 0000000180054548: mov     r9d, 8A6Ah
 * 000000018005454E: movzx   r11d, byte ptr [r15-2]
 * 0000000180054553: movzx   r10d, byte ptr [r15+2]
 * 0000000180054558: shl     r11d, 8
 * 000000018005455C: or      r11d, ecx
 * 000000018005455F: shl     r10d, 8
 * 0000000180054563: movzx   ecx, byte ptr [r15]
 * 0000000180054567: lea     r15, [r15+8]
 * 000000018005456B: shl     r11d, 8
 * 000000018005456F: or      r11d, ecx
 * 0000000180054572: movzx   ecx, byte ptr [r15-7]
 * 0000000180054577: shl     r11d, 8
 * 000000018005457B: or      r11d, ecx
 * 000000018005457E: movzx   ecx, byte ptr [r15-5]
 * 0000000180054583: or      r10d, ecx
 * 0000000180054586: movzx   ecx, byte ptr [r15-4]
 * 000000018005458B: shl     r10d, 8
 * 000000018005458F: or      r10d, ecx
 * 0000000180054592: movzx   ecx, byte ptr [r15-3]
 * 0000000180054597: shl     r10d, 8
 * 000000018005459B: or      r10d, ecx
 * 000000018005459E: mov     ecx, 8A6A6C1Ch
 * 00000001800545A3: xor     edi, r10d
 * 00000001800545A6: sub     ecx, edi
 * 00000001800545A8: rol     ecx, 0Bh
 * 00000001800545AB: imul    edx, ecx, 479Dh
 * 00000001800545B1: mov     ecx, edi
 * 00000001800545B3: ror     ecx, 5
 * 00000001800545B6: add     edx, ecx
 * 00000001800545B8: xor     edx, r11d
 * 00000001800545BB: xor     ebx, edx
 * 00000001800545BD: mov     ecx, ebx
 * 00000001800545BF: mov     r8d, ebx
 * 00000001800545C2: xor     ecx, 479Dh
 * 00000001800545C8: ror     r8d, 1
 * 00000001800545CB: imul    edx, ecx, 0B7FAh
 * 00000001800545D1: xor     r8d, edx
 * 00000001800545D4: xor     edi, r8d
 * 00000001800545D7: mov     r8d, 0B7FA479Dh
 * 00000001800545DD: mov     ecx, edi
 * 00000001800545DF: xor     ecx, r9d
 * 00000001800545E2: rol     ecx, 2
 * 00000001800545E5: imul    edx, ecx, 6C1Ch
 * 00000001800545EB: mov     ecx, edi
 * 00000001800545ED: ror     ecx, 1
 * 00000001800545EF: xor     edx, ecx
 * 00000001800545F1: xor     ebx, edx
 * 00000001800545F3: mov     ecx, ebx
 * 00000001800545F5: xor     ecx, r8d
 * 00000001800545F8: rol     ecx, 5
 * 00000001800545FB: imul    edx, ecx, 8A6Ah
 * 0000000180054601: mov     ecx, ebx
 * 0000000180054603: shr     ecx, 8
 * 0000000180054606: sub     edx, ecx
 * 0000000180054608: xor     edi, edx
 * 000000018005460A: mov     ecx, edi
 * 000000018005460C: xor     ecx, r9d
 * 000000018005460F: imul    edx, ecx, 479Dh
 * 0000000180054615: mov     ecx, edi
 * 0000000180054617: shr     ecx, 1
 * 0000000180054619: xor     edx, ecx
 * 000000018005461B: xor     ebx, edx
 * 000000018005461D: lea     ecx, [rbx-479Dh]
 * 0000000180054623: rol     ecx, 5
 * 0000000180054626: imul    edx, ecx, 0B7FAh
 * 000000018005462C: mov     ecx, ebx
 * 000000018005462E: shr     ecx, 2
 * 0000000180054631: xor     edx, ecx
 * 0000000180054633: xor     edi, edx
 * 0000000180054635: mov     ecx, edi
 * 0000000180054637: xor     ecx, 0B7FAh
 * 000000018005463D: rol     ecx, 1
 * 000000018005463F: imul    edx, ecx, 6C1Ch
 * 0000000180054645: mov     ecx, edi
 * 0000000180054647: rol     ecx, 0Eh
 * 000000018005464A: add     edx, ecx
 * 000000018005464C: xor     ebx, edx
 * 000000018005464E: lea     r9d, [rbx-8A6Ah]
 * 0000000180054655: xor     r9d, edi
 * 0000000180054658: xor     r9d, r8d
 * 000000018005465B: mov     ecx, r9d
 * 000000018005465E: mov     edi, 479Dh
 * 0000000180054663: ror     ecx, 8
 * 0000000180054666: sub     ecx, edi
 * 0000000180054668: imul    ecx, 0B7FAh
 * 000000018005466E: xor     ebx, ecx
 * 0000000180054670: mov     ecx, r8d
 * 0000000180054673: xor     r9d, ebx
 * 0000000180054676: xor     r9d, 3D902B81h
 * 000000018005467D: sub     ecx, r9d
 * 0000000180054680: ror     ecx, 4
 * 0000000180054683: imul    edx, ecx, 6C1Ch
 * 0000000180054689: mov     ecx, r9d
 * 000000018005468C: ror     ecx, 9
 * 000000018005468F: xor     edx, ecx
 * 0000000180054691: xor     ebx, edx
 * 0000000180054693: mov     ecx, ebx
 * 0000000180054695: xor     ecx, edi
 * 0000000180054697: mov     edi, 0B7FAh
 * 000000018005469C: rol     ecx, 6
 * 000000018005469F: imul    edx, ecx, 8A6Ah
 * 00000001800546A5: mov     ecx, ebx
 * 00000001800546A7: shr     ecx, 0Dh
 * 00000001800546AA: add     edx, ecx
 * 00000001800546AC: xor     r9d, edx
 * 00000001800546AF: lea     ecx, [r9+75954C47h]
 * 00000001800546B6: xor     ebx, ecx
 * 00000001800546B8: lea     ecx, [r9-6C1Ch]
 * 00000001800546BF: rol     ecx, 3
 * 00000001800546C2: imul    edx, ecx, 479Dh
 * 00000001800546C8: mov     ecx, r9d
 * 00000001800546CB: shr     ecx, 0Fh
 * 00000001800546CE: xor     edx, ecx
 * 00000001800546D0: xor     ebx, edx
 * 00000001800546D2: lea     ecx, [rbx-6C1Ch]
 * 00000001800546D8: imul    edx, ecx, 0B7FAh
 * 00000001800546DE: mov     ecx, ebx
 * 00000001800546E0: shr     ecx, 0Dh
 * 00000001800546E3: sub     edx, ecx
 * 00000001800546E5: mov     ecx, r8d
 * 00000001800546E8: xor     r9d, edx
 * 00000001800546EB: sub     ecx, r9d
 * 00000001800546EE: ror     ecx, 9
 * 00000001800546F1: imul    edx, ecx, 6C1Ch
 * 00000001800546F7: mov     ecx, r9d
 * 00000001800546FA: ror     ecx, 0Bh
 * 00000001800546FD: xor     edx, ecx
 * 00000001800546FF: xor     ebx, edx
 * 0000000180054701: lea     ecx, [rbx+48052DF9h]
 * 0000000180054707: xor     r9d, ecx
 * 000000018005470A: mov     ecx, r9d
 * 000000018005470D: mov     r8d, r9d
 * 0000000180054710: xor     ecx, edi
 * 0000000180054712: ror     r8d, 7
 * 0000000180054716: imul    edx, ecx, 479Dh
 * 000000018005471C: sub     edx, r8d
 * 000000018005471F: xor     ebx, edx
 * 0000000180054721: mov     ecx, ebx
 * 0000000180054723: xor     ecx, 8A6Ah
 * 0000000180054729: rol     ecx, 4
 * 000000018005472C: imul    edx, ecx, 0B7FAh
 * 0000000180054732: mov     ecx, ebx
 * 0000000180054734: ror     ecx, 10h
 * 0000000180054737: sub     edx, ecx
 * 0000000180054739: mov     ecx, 0B7FA479Dh
 * 000000018005473E: xor     r9d, edx
 * 0000000180054741: sub     ecx, r9d
 * 0000000180054744: ror     ecx, 0Ah
 * 0000000180054747: imul    edx, ecx, 6C1Ch
 * 000000018005474D: mov     ecx, r9d
 * 0000000180054750: ror     ecx, 4
 * 0000000180054753: add     edx, ecx
 * 0000000180054755: xor     ebx, edx
 * 0000000180054757: lea     ecx, [rbx+4805B863h]
 * 000000018005475D: ror     ecx, 4
 * 0000000180054760: imul    edx, ecx, 8A6Ah
 * 0000000180054766: mov     ecx, ebx
 * 0000000180054768: ror     ecx, 9
 * 000000018005476B: xor     edx, ecx
 * 000000018005476D: xor     r9d, edx
 * 0000000180054770: mov     ecx, r9d
 * 0000000180054773: xor     ecx, 8A6A6C1Ch
 * 0000000180054779: rol     ecx, 8
 * 000000018005477C: imul    edx, ecx, 479Dh
 * 0000000180054782: mov     ecx, r9d
 * 0000000180054785: rol     ecx, 2
 * 0000000180054788: sub     edx, ecx
 * 000000018005478A: mov     ecx, 8A6A6C1Ch
 * 000000018005478F: xor     ebx, edx
 * 0000000180054791: sub     ecx, ebx
 * 0000000180054793: ror     ecx, 0Bh
 * 0000000180054796: imul    edx, ecx, 0B7FAh
 * 000000018005479C: mov     ecx, ebx
 * 000000018005479E: ror     ecx, 0Ch
 * 00000001800547A1: sub     edx, ecx
 * 00000001800547A3: xor     r9d, edx
 * 00000001800547A6: mov     ecx, r9d
 * 00000001800547A9: xor     ecx, edi
 * 00000001800547AB: imul    edx, ecx, 6C1Ch
 * 00000001800547B1: mov     ecx, r9d
 * 00000001800547B4: shr     ecx, 8
 * 00000001800547B7: xor     edx, ecx
 * 00000001800547B9: xor     ebx, edx
 * 00000001800547BB: xor     r9d, ebx
 * 00000001800547BE: xor     ebx, r14d
 * 00000001800547C1: mov     [rbp+960h+var_858], ebx
 * 00000001800547C7: xor     r9d, 3D902B81h
 * 00000001800547CE: xor     r9d, esi
 * 00000001800547D1: mov     r14d, r11d
 * 00000001800547D4: mov     [rbp+960h+var_850], r9d
 * 00000001800547DB: mov     esi, r10d
 * 00000001800547DE: mov     [r13-4], bl
 * 00000001800547E2: mov     cl, byte ptr [rbp+960h+var_850]
 * 00000001800547E8: ror     [rbp+960h+var_858], 8
 * 00000001800547EF: mov     [r13+0], cl
 * 00000001800547F3: lea     r13, [r13+8]
 * 00000001800547F7: ror     [rbp+960h+var_850], 8
 * 00000001800547FE: mov     cl, byte ptr [rbp+960h+var_858]
 * 0000000180054804: mov     [r13-0Dh], cl
 * 0000000180054808: mov     cl, byte ptr [rbp+960h+var_850]
 * 000000018005480E: ror     [rbp+960h+var_858], 8
 * 0000000180054815: mov     [r13-9], cl
 * 0000000180054819: ror     [rbp+960h+var_850], 8
 * 0000000180054820: mov     cl, byte ptr [rbp+960h+var_858]
 * 0000000180054826: mov     [r13-0Eh], cl
 * 000000018005482A: ror     [rbp+960h+var_858], 8
 * 0000000180054831: mov     cl, byte ptr [rbp+960h+var_850]
 * 0000000180054837: mov     [r13-0Ah], cl
 * 000000018005483B: ror     [rbp+960h+var_850], 8
 * 0000000180054842: mov     cl, byte ptr [rbp+960h+var_858]
 * 0000000180054848: mov     [r13-0Fh], cl
 * 000000018005484C: mov     cl, byte ptr [rbp+960h+var_850]
 * 0000000180054852: mov     [r13-0Bh], cl
 * 0000000180054856: mov     ebx, [rbp+960h+var_858]
 * 000000018005485C: mov     edi, [rbp+960h+var_850]
 * 0000000180054862: ror     ebx, 8
 * 0000000180054865: ror     edi, 8
 * 0000000180054868: mov     [rbp+960h+var_858], ebx
 * 000000018005486E: mov     [rbp+960h+var_850], edi
 * 0000000180054874: sub     r12, 1
 * 0000000180054878: jnz     loc_180054543
 * 000000018005487E: mov     r14, [rsp+0A60h+var_A20]
 * 0000000180054883: lea     esi, [r12+4]
 * 0000000180054888: mov     r15, [rsp+0A60h+var_A08]
 * 000000018005488D: mov     r13, [rbp+960h+var_9A0]
 * 0000000180054891: movzx   ecx, al
 * 0000000180054894: lea     rdi, [r15+8]
 * 0000000180054898: mov     [r15+r13], rcx
 * 000000018005489C: mov     [rbp+960h+var_490], r13
 * 00000001800548A3: mov     [rbp+960h+var_480], rdi
 * 00000001800548AA: lea     rax, qword_180708968
 * 00000001800548B1: mov     r12d, 8
 * 00000001800548B7: mov     [rbp+960h+var_4D0], rax
 * 00000001800548BE: mov     [rbp+960h+var_4C0], r12
 * 00000001800548C5: lea     r15, xmmword_1807088C0
 * 00000001800548CC: mov     [rbp+960h+var_4A0], 0A0h
 * 00000001800548D7: mov     [rbp+960h+var_4B0], r15
 * 00000001800548DE: call    cs:__imp_GetProcessHeap
 * 00000001800548E4: lea     r8d, [r12+28h]; dwBytes
 * 00000001800548E9: mov     edx, r12d; dwFlags
 * 00000001800548EC: mov     rcx, rax; hHeap
 * 00000001800548EF: call    cs:__imp_HeapAlloc
 * 00000001800548F5: xor     r11d, r11d
 * 00000001800548F8: mov     rbx, rax
 * 00000001800548FB: test    rax, rax
 * 00000001800548FE: jz      loc_1801AC7DB
 * 0000000180054904: mov     [rax], edi
 * 0000000180054906: mov     edi, edi
 * 0000000180054908: call    cs:__imp_GetProcessHeap
 * 000000018005490E: mov     r8d, edi; dwBytes
 * 0000000180054911: mov     edx, r12d; dwFlags
 * 0000000180054914: mov     rcx, rax; hHeap
 * 0000000180054917: call    cs:__imp_HeapAlloc
 * 000000018005491D: xor     r11d, r11d
 * 0000000180054920: test    rax, rax
 * 0000000180054923: jz      loc_1801AC7E5
 * 0000000180054929: mov     [rbx+8], rax
 * 000000018005492D: mov     r8d, edi; Size
 * 0000000180054930: mov     rdx, r13; Src
 * 0000000180054933: mov     rcx, rax; void *
 * 0000000180054936: call    memcpy_0
 * 000000018005493B: mov     edi, 0A0h
 * 0000000180054940: mov     [rbx+10h], edi
 * 0000000180054943: call    cs:__imp_GetProcessHeap
 * 0000000180054949: mov     r8d, edi; dwBytes
 * 000000018005494C: mov     edx, r12d; dwFlags
 * 000000018005494F: mov     rcx, rax; hHeap
 * 0000000180054952: call    cs:__imp_HeapAlloc
 * 0000000180054958: xor     r11d, r11d
 * 000000018005495B: test    rax, rax
 * 000000018005495E: jz      loc_1801AC7E5
 * 0000000180054964: mov     [rbx+18h], rax
 * 0000000180054968: movups  xmm0, xmmword ptr [r15]
 * 000000018005496C: lea     edx, [rdi-20h]
 * 000000018005496F: movups  xmmword ptr [rax], xmm0
 * 0000000180054972: movups  xmm1, xmmword ptr [r15+10h]
 * 0000000180054977: movups  xmmword ptr [rax+10h], xmm1
 * 000000018005497B: movups  xmm0, xmmword ptr [r15+20h]
 * 0000000180054980: movups  xmmword ptr [rax+20h], xmm0
 * 0000000180054984: movups  xmm1, xmmword ptr [r15+30h]
 * 0000000180054989: movups  xmmword ptr [rax+30h], xmm1
 * 000000018005498D: movups  xmm0, xmmword ptr [r15+40h]
 * 0000000180054992: movups  xmmword ptr [rax+40h], xmm0
 * 0000000180054996: movups  xmm1, xmmword ptr [r15+50h]
 * 000000018005499B: movups  xmmword ptr [rax+50h], xmm1
 * 000000018005499F: movups  xmm0, xmmword ptr [r15+60h]
 * 00000001800549A4: movups  xmmword ptr [rax+60h], xmm0
 * 00000001800549A8: movups  xmm1, xmmword ptr [r15+70h]
 * 00000001800549AD: movups  xmmword ptr [rax+rdx-10h], xmm1
 * 00000001800549B2: movups  xmm0, xmmword ptr [r15+rdx]
 * 00000001800549B7: movups  xmmword ptr [rax+rdx], xmm0
 * 00000001800549BB: movups  xmm1, xmmword ptr [r15+rdx+10h]
 * 00000001800549C1: movups  xmmword ptr [rax+rdx+10h], xmm1
 * 00000001800549C6: mov     [rbx+20h], r12d
 * 00000001800549CA: call    cs:__imp_GetProcessHeap
 * 00000001800549D0: mov     r8d, r12d; dwBytes
 * 00000001800549D3: mov     edx, r12d; dwFlags
 * 00000001800549D6: mov     rcx, rax; hHeap
 * 00000001800549D9: call    cs:__imp_HeapAlloc
 * 00000001800549DF: xor     r11d, r11d
 * 00000001800549E2: test    rax, rax
 * 00000001800549E5: jz      loc_1801AC7E5
 * 00000001800549EB: mov     [rbx+28h], rax
 * 00000001800549EF: movsd   xmm0, cs:qword_180708968
 * 00000001800549F7: mov     r14, rbx
 * 00000001800549FA: movsd   qword ptr [rax], xmm0
 * 00000001800549FE: mov     edi, r11d
 * 0000000180054A01: mov     ebx, r11d
 * 0000000180054A04: test    rbx, rbx
 * 0000000180054A07: jnz     loc_1801AC7EF
 * 0000000180054A0D: mov     r12d, dword ptr [rsp+0A60h+pcchLength]
 * 0000000180054A12: test    edi, edi
 * 0000000180054A14: js      short loc_180054A20
 * 0000000180054A16: mov     [rbp+960h+var_4F0], r14
 * 0000000180054A1D: mov     r14, r11
 * 0000000180054A20: mov     rbx, [rbp+960h+var_490]
 * 0000000180054A27: test    rbx, rbx
 * 0000000180054A2A: jz      short loc_180054A4A
 * 0000000180054A2C: call    cs:__imp_GetProcessHeap
 * 0000000180054A32: mov     r8, rbx; lpMem
 * 0000000180054A35: xor     edx, edx; dwFlags
 * 0000000180054A37: mov     rcx, rax; hHeap
 * 0000000180054A3A: call    cs:__imp_HeapFree
 * 0000000180054A40: xor     r11d, r11d
 * 0000000180054A43: mov     [rbp+960h+var_490], r11
 * 0000000180054A4A: test    r14, r14
 * 0000000180054A4D: jnz     loc_1801AC880
 * 0000000180054A53: mov     r13, [rbp+960h+var_9A8]
 * 0000000180054A57: or      edi, 10000000h
 * 0000000180054A5D: jl      loc_1801AC97B
 * 0000000180054A63: mov     r14, [rbp+960h+var_4F0]
 * 0000000180054A6A: lea     r8, [rsp+0A60h+pcchLength]
 * 0000000180054A6F: mov     ecx, esi
 * 0000000180054A71: mov     dword ptr [rsp+0A60h+pcchLength], esi; SecuritySet
 * 0000000180054A75: mov     edx, [r14]
 * 0000000180054A78: call    RtlUIntAdd
 * 0000000180054A7D: mov     edi, eax
 * 0000000180054A7F: test    eax, eax
 * 0000000180054A81: js      loc_1801AC907
 * 0000000180054A87: mov     ecx, dword ptr [rsp+0A60h+pcchLength]
 * 0000000180054A8B: lea     r8, [rsp+0A60h+pcchLength]
 * 0000000180054A90: mov     edx, esi
 * 0000000180054A92: call    RtlUIntAdd
 * 0000000180054A97: mov     edi, eax
 * 0000000180054A99: test    eax, eax
 * 0000000180054A9B: js      loc_1801AC907
 * 0000000180054AA1: mov     edx, [r14+10h]
 * 0000000180054AA5: lea     r8, [rsp+0A60h+pcchLength]
 * 0000000180054AAA: mov     ecx, dword ptr [rsp+0A60h+pcchLength]
 * 0000000180054AAE: call    RtlUIntAdd
 * 0000000180054AB3: mov     edi, eax
 * 0000000180054AB5: test    eax, eax
 * 0000000180054AB7: js      loc_1801AC907
 * 0000000180054ABD: mov     ecx, dword ptr [rsp+0A60h+pcchLength]
 * 0000000180054AC1: lea     r8, [rsp+0A60h+pcchLength]
 * 0000000180054AC6: mov     edx, esi
 * 0000000180054AC8: call    RtlUIntAdd
 * 0000000180054ACD: mov     edi, eax
 * 0000000180054ACF: test    eax, eax
 * 0000000180054AD1: js      loc_1801AC907
 * 0000000180054AD7: mov     edx, [r14+20h]
 * 0000000180054ADB: lea     r8, [rsp+0A60h+pcchLength]
 * 0000000180054AE0: mov     ecx, dword ptr [rsp+0A60h+pcchLength]
 * 0000000180054AE4: call    RtlUIntAdd
 * 0000000180054AE9: mov     edi, eax
 * 0000000180054AEB: mov     eax, [rbp+960h+var_848]
 * 0000000180054AF1: test    edi, edi
 * 0000000180054AF3: cmovns  eax, dword ptr [rsp+0A60h+pcchLength]
 * 0000000180054AF8: mov     [rbp+960h+var_848], eax
 * 0000000180054AFE: test    edi, edi
 * 0000000180054B00: js      loc_180054C38
 * 0000000180054B06: mov     ebx, eax
 * 0000000180054B08: call    cs:__imp_GetProcessHeap
 * 0000000180054B0E: mov     r8d, ebx; dwBytes
 * 0000000180054B11: mov     edx, 8; dwFlags
 * 0000000180054B16: mov     rcx, rax; hHeap
 * 0000000180054B19: call    cs:__imp_HeapAlloc
 * 0000000180054B1F: xor     r11d, r11d
 * 0000000180054B22: mov     rbx, rax
 * 0000000180054B25: test    rax, rax
 * 0000000180054B28: jz      loc_1801AC912
 * 0000000180054B2E: mov     [rsp+0A60h+var_A20], rax
 * 0000000180054B33: lea     r8, [rsp+0A60h+var_A20]
 * 0000000180054B38: mov     eax, [r14]
 * 0000000180054B3B: mov     rdx, rsi
 * 0000000180054B3E: mov     rcx, rbx
 * 0000000180054B41: mov     [rbx], eax
 * 0000000180054B43: call    RtlULongLongAdd
 * 0000000180054B48: mov     edi, eax
 * 0000000180054B4A: test    eax, eax
 * 0000000180054B4C: js      loc_180054C2F
 * 0000000180054B52: mov     r8d, [r14]; Size
 * 0000000180054B55: mov     rdx, [r14+8]; Src
 * 0000000180054B59: mov     rcx, [rsp+0A60h+var_A20]; void *
 * 0000000180054B5E: call    memcpy_0
 * 0000000180054B63: mov     edx, [r14]
 * 0000000180054B66: lea     r8, [rsp+0A60h+var_A20]
 * 0000000180054B6B: mov     rcx, [rsp+0A60h+var_A20]
 * 0000000180054B70: call    RtlULongLongAdd
 * 0000000180054B75: xor     r11d, r11d
 * 0000000180054B78: mov     edi, eax
 * 0000000180054B7A: test    eax, eax
 * 0000000180054B7C: js      loc_180054C2F
 * 0000000180054B82: mov     rcx, [rsp+0A60h+var_A20]
 * 0000000180054B87: lea     r8, [rsp+0A60h+var_A20]
 * 0000000180054B8C: mov     eax, [r14+10h]
 * 0000000180054B90: mov     rdx, rsi
 * 0000000180054B93: mov     [rcx], eax
 * 0000000180054B95: call    RtlULongLongAdd
 * 0000000180054B9A: mov     edi, eax
 * 0000000180054B9C: test    eax, eax
 * 0000000180054B9E: js      loc_180054C2F
 * 0000000180054BA4: mov     r8d, [r14+10h]; Size
 * 0000000180054BA8: mov     rdx, [r14+18h]; Src
 * 0000000180054BAC: mov     rcx, [rsp+0A60h+var_A20]; void *
 * 0000000180054BB1: call    memcpy_0
 * 0000000180054BB6: mov     edx, [r14+10h]
 * 0000000180054BBA: lea     r8, [rsp+0A60h+var_A20]
 * 0000000180054BBF: mov     rcx, [rsp+0A60h+var_A20]
 * 0000000180054BC4: call    RtlULongLongAdd
 * 0000000180054BC9: xor     r11d, r11d
 * 0000000180054BCC: mov     edi, eax
 * 0000000180054BCE: test    eax, eax
 * 0000000180054BD0: js      short loc_180054C2F
 * 0000000180054BD2: mov     rcx, [rsp+0A60h+var_A20]
 * 0000000180054BD7: lea     r8, [rsp+0A60h+var_A20]
 * 0000000180054BDC: mov     eax, [r14+20h]
 * 0000000180054BE0: mov     rdx, rsi
 * 0000000180054BE3: mov     [rcx], eax
 * 0000000180054BE5: call    RtlULongLongAdd
 * 0000000180054BEA: mov     edi, eax
 * 0000000180054BEC: test    eax, eax
 * 0000000180054BEE: js      short loc_180054C2F
 * 0000000180054BF0: mov     r8d, [r14+20h]; Size
 * 0000000180054BF4: mov     rdx, [r14+28h]; Src
 * 0000000180054BF8: mov     rcx, [rsp+0A60h+var_A20]; void *
 * 0000000180054BFD: call    memcpy_0
 * 0000000180054C02: mov     edx, [r14+20h]
 * 0000000180054C06: lea     r8, [rsp+0A60h+var_A20]
 * 0000000180054C0B: mov     rcx, [rsp+0A60h+var_A20]
 * 0000000180054C10: call    RtlULongLongAdd
 * 0000000180054C15: xor     r11d, r11d
 * 0000000180054C18: mov     edi, eax
 * 0000000180054C1A: test    eax, eax
 * 0000000180054C1C: js      short loc_180054C2F
 * 0000000180054C1E: mov     r12d, [rbp+960h+var_848]
 * 0000000180054C25: mov     r13, rbx
 * 0000000180054C28: mov     [rbp+960h+var_9A8], rbx
 * 0000000180054C2C: mov     ebx, r11d
 * 0000000180054C2F: test    rbx, rbx
 * 0000000180054C32: jnz     loc_1801AC91C
 * 0000000180054C38: xor     r15d, r15d
 * 0000000180054C3B: or      edi, 10000000h
 * 0000000180054C41: jl      loc_18005591E
 * 0000000180054C47: mov     ebx, r15d
 * 0000000180054C4A: mov     [rbp+960h+var_470], r11
 * 0000000180054C51: mov     [rbp+960h+var_838], ebx
 * 0000000180054C57: mov     [rbp+960h+var_840], r11d
 * 0000000180054C5E: mov     [rbp+960h+var_460], r15
 * 0000000180054C65: mov     [rbp+960h+var_830], 8
 * 0000000180054C6F: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 0000000180054C75: lea     r8, [rbp+960h+var_830]
 * 0000000180054C7C: lea     ecx, [r15+8]
 * 0000000180054C80: call    RtlUIntAdd
 * 0000000180054C85: mov     edi, eax
 * 0000000180054C87: or      edi, 10000000h
 * 0000000180054C8D: jl      loc_180054EF2
 * 0000000180054C93: mov     eax, [rbp+960h+var_830]
 * 0000000180054C99: add     rax, 7
 * 0000000180054C9D: and     eax, 0FFFFFFF8h
 * 0000000180054CA0: cmp     eax, [rbp+960h+var_830]
 * 0000000180054CA6: jb      loc_1801AC938
 * 0000000180054CAC: mov     [rbp+960h+var_820], eax
 * 0000000180054CB2: mov     edx, ecx
 * 0000000180054CB4: lea     r8, [rbp+960h+var_820]
 * 0000000180054CBB: mov     ecx, eax
 * 0000000180054CBD: call    RtlUIntAdd
 * 0000000180054CC2: mov     r9d, [rbp+960h+var_828]
 * 0000000180054CC9: test    eax, eax
 * 0000000180054CCB: mov     edi, eax
 * 0000000180054CCD: cmovns  r9d, [rbp+960h+var_820]
 * 0000000180054CD5: mov     [rbp+960h+var_828], r9d
 * 0000000180054CDC: test    edi, edi
 * 0000000180054CDE: js      loc_18005591E
 * 0000000180054CE4: cmp     [rbp+960h+var_124+4], r15
 * 0000000180054CEB: jz      loc_1801AC949
 * 0000000180054CF1: cmp     [rbp+960h+var_128], 1
 * 0000000180054CF8: jbe     loc_1801AC949
 * 0000000180054CFE: mov     rcx, [rbp+960h+var_124+4]
 * 0000000180054D05: mov     r10d, r15d
 * 0000000180054D08: mov     [rbp+960h+dwBytes], rcx
 * 0000000180054D0F: mov     r14d, [rcx]
 * 0000000180054D12: lea     r8, [rbp+960h+dwBytes]
 * 0000000180054D19: mov     rdx, rsi
 * 0000000180054D1C: call    RtlULongLongAdd
 * 0000000180054D21: mov     edi, eax
 * 0000000180054D23: test    eax, eax
 * 0000000180054D25: js      short loc_180054D8A
 * 0000000180054D27: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180054D2E: lea     r8, [rbp+960h+dwBytes]
 * 0000000180054D35: mov     edx, r14d
 * 0000000180054D38: call    RtlULongLongAdd
 * 0000000180054D3D: mov     edi, eax
 * 0000000180054D3F: test    eax, eax
 * 0000000180054D41: js      short loc_180054D8A
 * 0000000180054D43: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180054D4A: inc     r10d
 * 0000000180054D4D: cmp     r10d, 1
 * 0000000180054D51: jb      short loc_180054D0F
 * 0000000180054D53: mov     r10d, [rcx]
 * 0000000180054D56: lea     r8, [rbp+960h+dwBytes]
 * 0000000180054D5D: mov     rdx, rsi
 * 0000000180054D60: call    RtlULongLongAdd
 * 0000000180054D65: mov     edi, eax
 * 0000000180054D67: test    eax, eax
 * 0000000180054D69: js      short loc_180054D8A
 * 0000000180054D6B: mov     rax, [rbp+960h+dwBytes]
 * 0000000180054D72: test    r10d, r10d
 * 0000000180054D75: mov     r11d, r10d
 * 0000000180054D78: mov     [rbp+960h+var_840], r10d
 * 0000000180054D7F: cmovz   rax, r15
 * 0000000180054D83: mov     [rbp+960h+var_470], rax
 * 0000000180054D8A: test    edi, edi
 * 0000000180054D8C: js      loc_18005591E
 * 0000000180054D92: cmp     [rbp+960h+var_128], 2
 * 0000000180054D99: jbe     loc_1801AC949
 * 0000000180054D9F: mov     rcx, [rbp+960h+var_124+4]
 * 0000000180054DA6: mov     r10d, r15d
 * 0000000180054DA9: mov     [rbp+960h+dwBytes], rcx
 * 0000000180054DB0: mov     r14d, [rcx]
 * 0000000180054DB3: lea     r8, [rbp+960h+dwBytes]
 * 0000000180054DBA: mov     rdx, rsi
 * 0000000180054DBD: call    RtlULongLongAdd
 * 0000000180054DC2: mov     edi, eax
 * 0000000180054DC4: test    eax, eax
 * 0000000180054DC6: js      short loc_180054E2A
 * 0000000180054DC8: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180054DCF: lea     r8, [rbp+960h+dwBytes]
 * 0000000180054DD6: mov     edx, r14d
 * 0000000180054DD9: call    RtlULongLongAdd
 * 0000000180054DDE: mov     edi, eax
 * 0000000180054DE0: test    eax, eax
 * 0000000180054DE2: js      short loc_180054E2A
 * 0000000180054DE4: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180054DEB: inc     r10d
 * 0000000180054DEE: cmp     r10d, 2
 * 0000000180054DF2: jb      short loc_180054DB0
 * 0000000180054DF4: mov     r10d, [rcx]
 * 0000000180054DF7: lea     r8, [rbp+960h+dwBytes]
 * 0000000180054DFE: mov     rdx, rsi
 * 0000000180054E01: call    RtlULongLongAdd
 * 0000000180054E06: mov     edi, eax
 * 0000000180054E08: test    eax, eax
 * 0000000180054E0A: js      short loc_180054E2A
 * 0000000180054E0C: mov     rax, [rbp+960h+dwBytes]
 * 0000000180054E13: test    r10d, r10d
 * 0000000180054E16: mov     ebx, r10d
 * 0000000180054E19: cmovz   rax, r15
 * 0000000180054E1D: mov     [rbp+960h+var_838], ebx
 * 0000000180054E23: mov     [rbp+960h+var_460], rax
 * 0000000180054E2A: test    edi, edi
 * 0000000180054E2C: js      loc_18005591E
 * 0000000180054E32: lea     r8, [rbp+960h+dwBytes]
 * 0000000180054E39: mov     dword ptr [rbp+960h+dwBytes], esi
 * 0000000180054E3F: mov     edx, r9d
 * 0000000180054E42: mov     ecx, esi
 * 0000000180054E44: call    RtlUIntAdd
 * 0000000180054E49: mov     edi, eax
 * 0000000180054E4B: test    eax, eax
 * 0000000180054E4D: js      loc_1801AC953
 * 0000000180054E53: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180054E59: lea     r8, [rbp+960h+dwBytes]
 * 0000000180054E60: mov     edx, esi
 * 0000000180054E62: call    RtlUIntAdd
 * 0000000180054E67: mov     edi, eax
 * 0000000180054E69: test    eax, eax
 * 0000000180054E6B: js      loc_1801AC953
 * 0000000180054E71: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180054E77: lea     r8, [rbp+960h+dwBytes]
 * 0000000180054E7E: mov     edx, r11d
 * 0000000180054E81: call    RtlUIntAdd
 * 0000000180054E86: mov     edi, eax
 * 0000000180054E88: test    eax, eax
 * 0000000180054E8A: js      loc_1801AC953
 * 0000000180054E90: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180054E96: lea     r8, [rbp+960h+dwBytes]
 * 0000000180054E9D: mov     edx, esi
 * 0000000180054E9F: call    RtlUIntAdd
 * 0000000180054EA4: mov     edi, eax
 * 0000000180054EA6: test    eax, eax
 * 0000000180054EA8: js      loc_1801AC953
 * 0000000180054EAE: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180054EB4: lea     r8, [rbp+960h+dwBytes]
 * 0000000180054EBB: mov     edx, ebx
 * 0000000180054EBD: call    RtlUIntAdd
 * 0000000180054EC2: mov     edi, eax
 * 0000000180054EC4: mov     eax, [rbp+960h+var_818]
 * 0000000180054ECA: test    edi, edi
 * 0000000180054ECC: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180054ED3: mov     [rbp+960h+var_818], eax
 * 0000000180054ED9: test    edi, edi
 * 0000000180054EDB: js      loc_18005591E
 * 0000000180054EE1: cmp     eax, 400000h
 * 0000000180054EE6: ja      loc_1801AC95E
 * 0000000180054EEC: mov     dword ptr [rbp+960h+var_870], eax
 * 0000000180054EF2: test    edi, edi
 * 0000000180054EF4: js      loc_18005591E
 * 0000000180054EFA: mov     ebx, dword ptr [rbp+960h+var_870]
 * 0000000180054F00: mov     edi, r15d
 * 0000000180054F03: call    cs:__imp_GetProcessHeap
 * 0000000180054F09: mov     r8d, ebx; dwBytes
 * 0000000180054F0C: mov     edx, 8; dwFlags
 * 0000000180054F11: mov     rcx, rax; hHeap
 * 0000000180054F14: call    cs:__imp_HeapAlloc
 * 0000000180054F1A: test    rax, rax
 * 0000000180054F1D: jz      loc_1801AC968
 * 0000000180054F23: mov     r15, rax
 * 0000000180054F26: mov     [rbp+960h+var_9B0], rax
 * 0000000180054F2A: or      edi, 10000000h
 * 0000000180054F30: jl      loc_1801AC97B
 * 0000000180054F36: xor     r14d, r14d
 * 0000000180054F39: test    r13, r13
 * 0000000180054F3C: jz      loc_1801AC976
 * 0000000180054F42: test    r15, r15
 * 0000000180054F45: jz      loc_1801AC976
 * 0000000180054F4B: mov     eax, dword ptr [rbp+960h+var_870]
 * 0000000180054F51: lea     r8, [rbp+960h+var_450]; phModule
 * 0000000180054F58: lea     rdx, LibFileName; "ntdll.dll"
 * 0000000180054F5F: mov     [rbp+960h+var_94], eax
 * 0000000180054F65: lea     ecx, [r14+1]; dwFlags
 * 0000000180054F69: mov     [rbp+960h+var_A8], r13
 * 0000000180054F70: mov     [rbp+960h+var_98], r12d
 * 0000000180054F77: mov     [rbp+960h+var_A0], r15
 * 0000000180054F7E: mov     [rbp+960h+var_90], r14d
 * 0000000180054F85: call    cs:__imp_GetModuleHandleExW
 * 0000000180054F8B: test    eax, eax
 * 0000000180054F8D: jz      loc_1801AC983
 * 0000000180054F93: mov     rcx, [rbp+960h+var_450]; hModule
 * 0000000180054F9A: lea     rdx, ProcName; "NtQuerySystemInformation"
 * 0000000180054FA1: call    cs:__imp_GetProcAddress
 * 0000000180054FA7: mov     rbx, rax
 * 0000000180054FAA: test    rax, rax
 * 0000000180054FAD: jz      loc_1801AC983
 * 0000000180054FB3: mov     rcx, rax; pObjectName
 * 0000000180054FB6: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 0000000180054FBC: lea     r8d, [r14+20h]
 * 0000000180054FC0: xor     r9d, r9d
 * 0000000180054FC3: lea     rdx, [rbp+960h+var_A8]
 * 0000000180054FCA: lea     ecx, [r8+66h]
 * 0000000180054FCE: call    rbx
 * 0000000180054FD0: mov     edx, dword ptr [rbp+960h+var_870]
 * 0000000180054FD6: mov     edi, eax
 * 0000000180054FD8: or      edi, 10000000h
 * 0000000180054FDE: cmovns  edx, [rbp+960h+var_94]
 * 0000000180054FE5: mov     dword ptr [rbp+960h+var_870], edx
 * 0000000180054FEB: cmp     edi, 0D0000023h
 * 0000000180054FF1: jz      loc_1801AC9AC
 * 0000000180054FF7: test    edi, edi
 * 0000000180054FF9: js      loc_1801AC97B
 * 0000000180054FFF: cmp     edx, esi
 * 0000000180055001: jb      loc_1801AC9BD
 * 0000000180055007: mov     r13d, [r15]
 * 000000018005500A: lea     rcx, [r15+4]
 * 000000018005500E: cmp     rcx, r15
 * 0000000180055011: jb      loc_1801ACB08
 * 0000000180055017: lea     eax, [rdx-4]
 * 000000018005501A: cmp     eax, r13d
 * 000000018005501D: jb      loc_1801AC9BD
 * 0000000180055023: lea     r8, [rcx+r13]
 * 0000000180055027: cmp     r8, rcx
 * 000000018005502A: jb      loc_1801ACB08
 * 0000000180055030: lea     ecx, [r13+4]
 * 0000000180055034: cmp     ecx, esi
 * 0000000180055036: jb      loc_1801ACB08
 * 000000018005503C: mov     eax, edx
 * 000000018005503E: sub     eax, ecx
 * 0000000180055040: cmp     eax, esi
 * 0000000180055042: jb      loc_1801AC9BD
 * 0000000180055048: mov     r12d, [r8]
 * 000000018005504B: lea     r9, [r8+4]
 * 000000018005504F: mov     [rsp+0A60h+var_A20], r9
 * 0000000180055054: cmp     r9, r8
 * 0000000180055057: jb      loc_1801ACB08
 * 000000018005505D: lea     r8d, [rcx+4]
 * 0000000180055061: cmp     r8d, ecx
 * 0000000180055064: jb      loc_1801ACB08
 * 000000018005506A: mov     eax, edx
 * 000000018005506C: sub     eax, r8d
 * 000000018005506F: cmp     eax, r12d
 * 0000000180055072: jb      loc_1801AC9BD
 * 0000000180055078: lea     rcx, [r12+r9]
 * 000000018005507C: cmp     rcx, r9
 * 000000018005507F: jb      loc_1801ACB08
 * 0000000180055085: lea     r9d, [r12+r8]
 * 0000000180055089: cmp     r9d, r8d
 * 000000018005508C: jb      loc_1801ACB08
 * 0000000180055092: mov     eax, edx
 * 0000000180055094: sub     eax, r9d
 * 0000000180055097: cmp     eax, esi
 * 0000000180055099: jb      loc_1801AC9BD
 * 000000018005509F: mov     r15d, [rcx]
 * 00000001800550A2: lea     rax, [rcx+4]
 * 00000001800550A6: mov     [rbp+960h+var_9A0], rax
 * 00000001800550AA: cmp     rax, rcx
 * 00000001800550AD: jb      loc_1801ACB08
 * 00000001800550B3: lea     ecx, [r9+4]
 * 00000001800550B7: cmp     ecx, r9d
 * 00000001800550BA: jb      loc_1801ACB08
 * 00000001800550C0: mov     eax, edx
 * 00000001800550C2: sub     eax, ecx
 * 00000001800550C4: cmp     eax, r15d
 * 00000001800550C7: jb      loc_1801AC9BD
 * 00000001800550CD: lea     r8d, [r15+rcx]
 * 00000001800550D1: cmp     r8d, ecx
 * 00000001800550D4: jb      loc_1801ACB08
 * 00000001800550DA: cmp     edx, r8d
 * 00000001800550DD: jnz     loc_1801AC9BD
 * 00000001800550E3: lea     ecx, [r15+r12]
 * 00000001800550E7: mov     eax, edx
 * 00000001800550E9: add     ecx, r13d
 * 00000001800550EC: add     rcx, 0Ch
 * 00000001800550F0: cmp     rcx, rax
 * 00000001800550F3: jnz     loc_1801AC9BD
 * 00000001800550F9: call    cs:__imp_GetProcessHeap
 * 00000001800550FF: mov     edx, 8; dwFlags
 * 0000000180055104: mov     rcx, rax; hHeap
 * 0000000180055107: lea     r8d, [rdx+28h]; dwBytes
 * 000000018005510B: call    cs:__imp_HeapAlloc
 * 0000000180055111: xor     edx, edx
 * 0000000180055113: mov     rbx, rax
 * 0000000180055116: test    rax, rax
 * 0000000180055119: jz      loc_1801AC9C7
 * 000000018005511F: mov     rax, [rbp+960h+var_9B0]
 * 0000000180055123: mov     edi, edx
 * 0000000180055125: add     rax, 4
 * 0000000180055129: jz      loc_1801AC9E1
 * 000000018005512F: mov     [rbx], r13d
 * 0000000180055132: call    cs:__imp_GetProcessHeap
 * 0000000180055138: mov     edx, 8; dwFlags
 * 000000018005513D: mov     rcx, rax; hHeap
 * 0000000180055140: mov     r8d, r13d; dwBytes
 * 0000000180055143: call    cs:__imp_HeapAlloc
 * 0000000180055149: mov     rcx, rax; void *
 * 000000018005514C: xor     eax, eax
 * 000000018005514E: test    rcx, rcx
 * 0000000180055151: jz      loc_1801AC9D4
 * 0000000180055157: mov     [rbx+8], rcx
 * 000000018005515B: mov     rdx, [rbp+960h+var_9B0]
 * 000000018005515F: mov     r8d, r13d; Size
 * 0000000180055162: add     rdx, 4; Src
 * 0000000180055166: call    memcpy_0
 * 000000018005516B: xor     edx, edx
 * 000000018005516D: mov     r13, [rsp+0A60h+var_A20]
 * 0000000180055172: test    r13, r13
 * 0000000180055175: jz      loc_1801AC9EC
 * 000000018005517B: mov     [rbx+10h], r12d
 * 000000018005517F: call    cs:__imp_GetProcessHeap
 * 0000000180055185: mov     edx, 8; dwFlags
 * 000000018005518A: mov     rcx, rax; hHeap
 * 000000018005518D: mov     r8, r12; dwBytes
 * 0000000180055190: call    cs:__imp_HeapAlloc
 * 0000000180055196: xor     ecx, ecx
 * 0000000180055198: test    rax, rax
 * 000000018005519B: jz      loc_1801AC9D4
 * 00000001800551A1: mov     [rbx+18h], rax
 * 00000001800551A5: mov     edi, ecx
 * 00000001800551A7: mov     r8, r12; Size
 * 00000001800551AA: mov     rcx, rax; void *
 * 00000001800551AD: mov     rdx, r13; Src
 * 00000001800551B0: call    memcpy_0
 * 00000001800551B5: mov     r12, [rbp+960h+var_9A0]
 * 00000001800551B9: test    r12, r12
 * 00000001800551BC: jz      loc_1801AC9F8
 * 00000001800551C2: mov     [rbx+20h], r15d
 * 00000001800551C6: call    cs:__imp_GetProcessHeap
 * 00000001800551CC: mov     r8, r15; dwBytes
 * 00000001800551CF: mov     edx, 8; dwFlags
 * 00000001800551D4: mov     rcx, rax; hHeap
 * 00000001800551D7: call    cs:__imp_HeapAlloc
 * 00000001800551DD: xor     ecx, ecx
 * 00000001800551DF: test    rax, rax
 * 00000001800551E2: jz      loc_1801AC9D4
 * 00000001800551E8: mov     [rbx+28h], rax
 * 00000001800551EC: mov     edi, ecx
 * 00000001800551EE: mov     r8, r15; Size
 * 00000001800551F1: mov     rcx, rax; void *
 * 00000001800551F4: mov     rdx, r12; Src
 * 00000001800551F7: call    memcpy_0
 * 00000001800551FC: xor     r15d, r15d
 * 00000001800551FF: mov     r14, rbx
 * 0000000180055202: mov     rbx, r15
 * 0000000180055205: test    rbx, rbx
 * 0000000180055208: jnz     loc_1801ACA08
 * 000000018005520E: test    edi, edi
 * 0000000180055210: js      short loc_180055219
 * 0000000180055212: mov     [rbp+960h+var_998], r14
 * 0000000180055216: mov     r14, r15
 * 0000000180055219: test    r14, r14
 * 000000018005521C: jnz     loc_1801ACA8B
 * 0000000180055222: or      edi, 10000000h
 * 0000000180055228: jl      loc_18005591E
 * 000000018005522E: mov     rax, [rbp+960h+var_998]
 * 0000000180055232: mov     rbx, r15
 * 0000000180055235: mov     [rbp+960h+var_440], rbx
 * 000000018005523C: mov     edi, r15d
 * 000000018005523F: mov     [rbp+960h+var_430], r15
 * 0000000180055246: test    rax, rax
 * 0000000180055249: jz      loc_1801ACB15
 * 000000018005524F: mov     r14, [rax+8]
 * 0000000180055253: mov     [rsp+0A60h+var_A20], r14
 * 0000000180055258: test    r14, r14
 * 000000018005525B: jz      loc_1801ACB15
 * 0000000180055261: cmp     [rax], r15d
 * 0000000180055264: jz      loc_1801ACB15
 * 000000018005526A: mov     r15d, [rax]
 * 000000018005526D: xor     eax, eax
 * 000000018005526F: mov     dword ptr [rsp+0A60h+pcchLength], eax
 * 0000000180055273: test    r15, r15
 * 0000000180055276: jz      loc_1801ACC32
 * 000000018005527C: add     r15, 0FFFFFFFFFFFFFFF8h
 * 0000000180055280: mov     rcx, r15; this
 * 0000000180055283: mov     [rsp+0A60h+var_A08], r15
 * 0000000180055288: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 000000018005528D: xor     r11d, r11d
 * 0000000180055290: mov     [rbp+960h+var_9A0], rax
 * 0000000180055294: mov     r12, rax
 * 0000000180055297: test    rax, rax
 * 000000018005529A: jz      loc_1801ACC2B
 * 00000001800552A0: mov     r8, r15
 * 00000001800552A3: mov     [rbp+960h+var_810], r11d
 * 00000001800552AA: mov     al, r11b
 * 00000001800552AD: mov     r9, r14
 * 00000001800552B0: mov     byte ptr [rbp+960h+dwBytes], al
 * 00000001800552B6: mov     r10, r12
 * 00000001800552B9: mov     r14d, r11d
 * 00000001800552BC: mov     ebx, r11d
 * 00000001800552BF: and     r8d, 7
 * 00000001800552C3: jnz     loc_1801ACB1F
 * 00000001800552C9: or      [rsp+0A60h+var_A28], 0FFFFFFFFh
 * 00000001800552CE: mov     [rsp+0A60h+var_A00], r11d
 * 00000001800552D3: mov     [rbp+960h+var_808], ebx
 * 00000001800552D9: mov     r13, r15
 * 00000001800552DC: shr     r13, 3
 * 00000001800552E0: test    r13, r13
 * 00000001800552E3: jz      loc_180055656
 * 00000001800552E9: mov     eax, [rsp+0A60h+var_A28]
 * 00000001800552ED: lea     rsi, [r10+7]
 * 00000001800552F1: mov     r12d, [rsp+0A60h+var_A00]
 * 00000001800552F6: lea     r15, [r9+2]
 * 00000001800552FA: movzx   ecx, byte ptr [r15-1]
 * 00000001800552FF: mov     r9d, 0A5FF1FB2h
 * 0000000180055305: movzx   r11d, byte ptr [r15-2]
 * 000000018005530A: movzx   r10d, byte ptr [r15+2]
 * 000000018005530F: shl     r11d, 8
 * 0000000180055313: or      r11d, ecx
 * 0000000180055316: shl     r10d, 8
 * 000000018005531A: movzx   ecx, byte ptr [r15]
 * 000000018005531E: lea     r15, [r15+8]
 * 0000000180055322: shl     r11d, 8
 * 0000000180055326: or      r11d, ecx
 * 0000000180055329: movzx   ecx, byte ptr [r15-7]
 * 000000018005532E: shl     r11d, 8
 * 0000000180055332: or      r11d, ecx
 * 0000000180055335: movzx   ecx, byte ptr [r15-5]
 * 000000018005533A: or      r10d, ecx
 * 000000018005533D: xor     r14d, r11d
 * 0000000180055340: movzx   ecx, byte ptr [r15-4]
 * 0000000180055345: shl     r10d, 8
 * 0000000180055349: or      r10d, ecx
 * 000000018005534C: movzx   ecx, byte ptr [r15-3]
 * 0000000180055351: shl     r10d, 8
 * 0000000180055355: or      r10d, ecx
 * 0000000180055358: xor     ebx, r10d
 * 000000018005535B: xor     ebx, r14d
 * 000000018005535E: xor     ebx, 0A1FA10AFh
 * 0000000180055364: lea     ecx, [rbx+5A00E04Eh]
 * 000000018005536A: rol     ecx, 5
 * 000000018005536D: imul    edx, ecx, 0F1Dh
 * 0000000180055373: mov     ecx, ebx
 * 0000000180055375: rol     ecx, 0Ah
 * 0000000180055378: add     edx, ecx
 * 000000018005537A: xor     r14d, edx
 * 000000018005537D: lea     ecx, [r14+4050F1Dh]
 * 0000000180055384: ror     ecx, 9
 * 0000000180055387: imul    edx, ecx, 0A5FFh
 * 000000018005538D: mov     ecx, r14d
 * 0000000180055390: rol     ecx, 2
 * 0000000180055393: sub     edx, ecx
 * 0000000180055395: xor     ebx, edx
 * 0000000180055397: lea     ecx, [rbx-0F1Dh]
 * 000000018005539D: imul    edx, ecx, 1FB2h
 * 00000001800553A3: mov     ecx, ebx
 * 00000001800553A5: shr     ecx, 0Dh
 * 00000001800553A8: sub     edx, ecx
 * 00000001800553AA: xor     r14d, edx
 * 00000001800553AD: mov     ecx, r14d
 * 00000001800553B0: xor     ecx, 0A5FFh
 * 00000001800553B6: rol     ecx, 6
 * 00000001800553B9: imul    edx, ecx, 405h
 * 00000001800553BF: mov     ecx, r14d
 * 00000001800553C2: rol     ecx, 2
 * 00000001800553C5: sub     edx, ecx
 * 00000001800553C7: mov     ecx, 4050F1Dh
 * 00000001800553CC: xor     ebx, edx
 * 00000001800553CE: mov     edx, ebx
 * 00000001800553D0: xor     edx, r9d
 * 00000001800553D3: sub     ecx, edx
 * 00000001800553D5: xor     r14d, ecx
 * 00000001800553D8: mov     ecx, r14d
 * 00000001800553DB: mov     r8d, r14d
 * 00000001800553DE: xor     ecx, 0F1Dh
 * 00000001800553E4: ror     r8d, 6
 * 00000001800553E8: imul    edx, ecx, 0A5FFh
 * 00000001800553EE: xor     r8d, edx
 * 00000001800553F1: xor     ebx, r8d
 * 00000001800553F4: lea     ecx, [rbx+4050F1Dh]
 * 00000001800553FA: ror     ecx, 0Fh
 * 00000001800553FD: imul    edx, ecx, 1FB2h
 * 0000000180055403: mov     ecx, ebx
 * 0000000180055405: rol     ecx, 2
 * 0000000180055408: add     edx, ecx
 * 000000018005540A: xor     r14d, edx
 * 000000018005540D: lea     ecx, [r14+5A00E04Eh]
 * 0000000180055414: ror     ecx, 0Eh
 * 0000000180055417: imul    edx, ecx, 405h
 * 000000018005541D: mov     ecx, r14d
 * 0000000180055420: rol     ecx, 8
 * 0000000180055423: sub     edx, ecx
 * 0000000180055425: xor     ebx, edx
 * 0000000180055427: mov     ecx, ebx
 * 0000000180055429: xor     ecx, r9d
 * 000000018005542C: mov     r9d, 1FB2h
 * 0000000180055432: ror     ecx, 0Ch
 * 0000000180055435: imul    edx, ecx, 0F1Dh
 * 000000018005543B: mov     ecx, ebx
 * 000000018005543D: ror     ecx, 0Ah
 * 0000000180055440: xor     edx, ecx
 * 0000000180055442: xor     r14d, edx
 * 0000000180055445: mov     ecx, r14d
 * 0000000180055448: xor     ecx, 405h
 * 000000018005544E: imul    edx, ecx, 0A5FFh
 * 0000000180055454: mov     ecx, r14d
 * 0000000180055457: shr     ecx, 0Ah
 * 000000018005545A: xor     edx, ecx
 * 000000018005545C: xor     ebx, edx
 * 000000018005545E: mov     ecx, ebx
 * 0000000180055460: not     ecx
 * 0000000180055462: ror     ecx, 5
 * 0000000180055465: add     ecx, r9d
 * 0000000180055468: imul    ecx, 405h
 * 000000018005546E: xor     r14d, ecx
 * 0000000180055471: xor     ebx, r14d
 * 0000000180055474: xor     ebx, 0A1FA10AFh
 * 000000018005547A: lea     ecx, [rbx-5A00E04Eh]
 * 0000000180055480: rol     ecx, 0Dh
 * 0000000180055483: imul    edx, ecx, 0F1Dh
 * 0000000180055489: mov     ecx, ebx
 * 000000018005548B: ror     ecx, 10h
 * 000000018005548E: add     edx, ecx
 * 0000000180055490: xor     r14d, edx
 * 0000000180055493: lea     ecx, [r14-4050F1Dh]
 * 000000018005549A: ror     ecx, 6
 * 000000018005549D: imul    edx, ecx, 0A5FFh
 * 00000001800554A3: mov     ecx, r14d
 * 00000001800554A6: ror     ecx, 4
 * 00000001800554A9: sub     edx, ecx
 * 00000001800554AB: mov     ecx, 4050F1Dh
 * 00000001800554B0: xor     ebx, edx
 * 00000001800554B2: sub     ecx, ebx
 * 00000001800554B4: ror     ecx, 8
 * 00000001800554B7: imul    edx, ecx, 1FB2h
 * 00000001800554BD: mov     ecx, ebx
 * 00000001800554BF: ror     ecx, 0Ah
 * 00000001800554C2: sub     edx, ecx
 * 00000001800554C4: xor     r14d, edx
 * 00000001800554C7: mov     ecx, r14d
 * 00000001800554CA: mov     r8d, r14d
 * 00000001800554CD: xor     ecx, r9d
 * 00000001800554D0: ror     r8d, 0Bh
 * 00000001800554D4: imul    edx, ecx, 405h
 * 00000001800554DA: add     r8d, edx
 * 00000001800554DD: xor     ebx, r8d
 * 00000001800554E0: lea     r9d, [rbx-0F1Dh]
 * 00000001800554E7: xor     r9d, r14d
 * 00000001800554EA: mov     r14d, 0F1Dh
 * 00000001800554F0: xor     r9d, 0A5FF1FB2h
 * 00000001800554F7: mov     ecx, r9d
 * 00000001800554FA: mov     r8d, r9d
 * 00000001800554FD: xor     ecx, 405h
 * 0000000180055503: ror     r8d, 7
 * 0000000180055507: imul    edx, ecx, 0A5FFh
 * 000000018005550D: xor     r8d, edx
 * 0000000180055510: xor     ebx, r8d
 * 0000000180055513: mov     ecx, ebx
 * 0000000180055515: xor     ecx, 0A5FFh
 * 000000018005551B: imul    edx, ecx, 1FB2h
 * 0000000180055521: mov     ecx, ebx
 * 0000000180055523: shr     ecx, 5
 * 0000000180055526: add     edx, ecx
 * 0000000180055528: xor     r9d, edx
 * 000000018005552B: mov     ecx, r9d
 * 000000018005552E: mov     r8d, r9d
 * 0000000180055531: xor     ecx, r14d
 * 0000000180055534: ror     r8d, 0Bh
 * 0000000180055538: imul    edx, ecx, 405h
 * 000000018005553E: sub     edx, r8d
 * 0000000180055541: xor     ebx, edx
 * 0000000180055543: lea     ecx, [rbx+5A00E04Eh]
 * 0000000180055549: ror     ecx, 9
 * 000000018005554C: imul    edx, ecx, 0F1Dh
 * 0000000180055552: mov     ecx, ebx
 * 0000000180055554: rol     ecx, 2
 * 0000000180055557: add     edx, ecx
 * 0000000180055559: xor     r9d, edx
 * 000000018005555C: mov     ecx, r9d
 * 000000018005555F: xor     ecx, r14d
 * 0000000180055562: imul    edx, ecx, 0A5FFh
 * 0000000180055568: mov     ecx, r9d
 * 000000018005556B: shr     ecx, 0Eh
 * 000000018005556E: xor     edx, ecx
 * 0000000180055570: xor     ebx, edx
 * 0000000180055572: mov     ecx, ebx
 * 0000000180055574: xor     ecx, 4050F1Dh
 * 000000018005557A: rol     ecx, 5
 * 000000018005557D: imul    edx, ecx, 1FB2h
 * 0000000180055583: mov     ecx, ebx
 * 0000000180055585: shr     ecx, 2
 * 0000000180055588: xor     ebx, eax
 * 000000018005558A: mov     [rbp+960h+var_808], ebx
 * 0000000180055590: mov     eax, r10d
 * 0000000180055593: sub     edx, ecx
 * 0000000180055595: xor     edx, r12d; void *
 * 0000000180055598: mov     r12d, r11d
 * 000000018005559B: xor     r9d, edx
 * 000000018005559E: mov     [rbp+960h+var_810], r9d
 * 00000001800555A5: mov     [rsi-4], r9b
 * 00000001800555A9: mov     cl, byte ptr [rbp+960h+var_808]
 * 00000001800555AF: ror     [rbp+960h+var_810], 8
 * 00000001800555B6: mov     [rsi], cl
 * 00000001800555B8: lea     rsi, [rsi+8]
 * 00000001800555BC: ror     [rbp+960h+var_808], 8
 * 00000001800555C3: mov     cl, byte ptr [rbp+960h+var_810]
 * 00000001800555C9: mov     [rsi-0Dh], cl
 * 00000001800555CC: mov     cl, byte ptr [rbp+960h+var_808]
 * 00000001800555D2: ror     [rbp+960h+var_810], 8
 * 00000001800555D9: mov     [rsi-9], cl
 * 00000001800555DC: ror     [rbp+960h+var_808], 8
 * 00000001800555E3: mov     cl, byte ptr [rbp+960h+var_810]
 * 00000001800555E9: mov     [rsi-0Eh], cl
 * 00000001800555EC: ror     [rbp+960h+var_810], 8
 * 00000001800555F3: mov     cl, byte ptr [rbp+960h+var_808]
 * 00000001800555F9: mov     [rsi-0Ah], cl
 * 00000001800555FC: ror     [rbp+960h+var_808], 8
 * 0000000180055603: mov     cl, byte ptr [rbp+960h+var_810]
 * 0000000180055609: mov     [rsi-0Fh], cl
 * 000000018005560C: mov     cl, byte ptr [rbp+960h+var_808]
 * 0000000180055612: mov     [rsi-0Bh], cl
 * 0000000180055615: mov     r14d, [rbp+960h+var_810]
 * 000000018005561C: mov     ebx, [rbp+960h+var_808]
 * 0000000180055622: ror     r14d, 8
 * 0000000180055626: ror     ebx, 8
 * 0000000180055629: mov     [rbp+960h+var_810], r14d
 * 0000000180055630: mov     [rbp+960h+var_808], ebx
 * 0000000180055636: sub     r13, 1
 * 000000018005563A: jnz     loc_1800552FA
 * 0000000180055640: mov     al, byte ptr [rbp+960h+dwBytes]
 * 0000000180055646: lea     esi, [r13+4]
 * 000000018005564A: mov     r15, [rsp+0A60h+var_A08]
 * 000000018005564F: xor     r11d, r11d
 * 0000000180055652: mov     r12, [rbp+960h+var_9A0]
 * 0000000180055656: mov     rcx, r11
 * 0000000180055659: test    r15, r15
 * 000000018005565C: jz      short loc_18005566A
 * 000000018005565E: xor     al, [rcx+r12]
 * 0000000180055662: inc     rcx
 * 0000000180055665: cmp     rcx, r15
 * 0000000180055668: jb      short loc_18005565E
 * 000000018005566A: movzx   ecx, al
 * 000000018005566D: mov     rax, [rsp+0A60h+var_A20]
 * 0000000180055672: cmp     rcx, [r15+rax]
 * 0000000180055676: jnz     loc_1801ACC05
 * 000000018005567C: mov     r14d, dword ptr [rsp+0A60h+pcchLength]
 * 0000000180055681: mov     rbx, r12
 * 0000000180055684: mov     [rbp+960h+var_440], rbx
 * 000000018005568B: mov     r12, r11
 * 000000018005568E: mov     [rbp+960h+var_430], r15
 * 0000000180055695: xor     r15d, r15d
 * 0000000180055698: test    r12, r12
 * 000000018005569B: jnz     loc_1801ACC17
 * 00000001800556A1: test    r14d, r14d
 * 00000001800556A4: js      loc_1801ACC35
 * 00000001800556AA: mov     eax, dword ptr [rbp+960h+var_430]
 * 00000001800556B0: mov     [rsp+0A60h+var_A30], rbx
 * 00000001800556B5: mov     rbx, r15
 * 00000001800556B8: mov     [rbp+960h+var_440], rbx
 * 00000001800556BF: mov     [rbp+960h+var_868], eax
 * 00000001800556C5: test    rbx, rbx
 * 00000001800556C8: jnz     loc_1801ACC3F
 * 00000001800556CE: or      edi, 10000000h
 * 00000001800556D4: jl      loc_18005591E
 * 00000001800556DA: mov     r9, [rsp+0A60h+var_A30]
 * 00000001800556DF: mov     [rsp+0A60h+var_A20], r9
 * 00000001800556E4: mov     dword ptr [rbp+960h+dwBytes], r15d
 * 00000001800556EB: cmp     [rbp+960h+var_868], esi
 * 00000001800556F1: jb      loc_1801ACC5F
 * 00000001800556F7: mov     eax, [r9]
 * 00000001800556FA: lea     r8, [rsp+0A60h+var_A20]
 * 00000001800556FF: mov     rdx, rsi
 * 0000000180055702: mov     dword ptr [rsp+0A60h+pcchLength], eax
 * 0000000180055706: mov     rcx, r9
 * 0000000180055709: call    RtlULongLongAdd
 * 000000018005570E: mov     edi, eax
 * 0000000180055710: test    eax, eax
 * 0000000180055712: js      loc_18005591A
 * 0000000180055718: lea     r8, [rbp+960h+dwBytes]
 * 000000018005571F: xor     ecx, ecx
 * 0000000180055721: call    RtlUIntAdd
 * 0000000180055726: mov     edi, eax
 * 0000000180055728: test    eax, eax
 * 000000018005572A: js      loc_18005591A
 * 0000000180055730: mov     eax, [rbp+960h+var_868]
 * 0000000180055736: sub     eax, dword ptr [rbp+960h+dwBytes]
 * 000000018005573C: cmp     eax, esi
 * 000000018005573E: jb      loc_1801ACC5F
 * 0000000180055744: mov     rcx, [rsp+0A60h+var_A20]
 * 0000000180055749: lea     r8, [rsp+0A60h+var_A20]
 * 000000018005574E: mov     r15d, [rcx]
 * 0000000180055751: call    RtlULongLongAdd
 * 0000000180055756: xor     r10d, r10d
 * 0000000180055759: mov     edi, eax
 * 000000018005575B: test    eax, eax
 * 000000018005575D: js      loc_1801ACC7F
 * 0000000180055763: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180055769: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055770: call    RtlUIntAdd
 * 0000000180055775: mov     edi, eax
 * 0000000180055777: test    eax, eax
 * 0000000180055779: js      loc_1801ACC7F
 * 000000018005577F: mov     eax, [rbp+960h+var_868]
 * 0000000180055785: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005578B: sub     eax, ecx
 * 000000018005578D: cmp     eax, r15d
 * 0000000180055790: jb      loc_1801ACC7A
 * 0000000180055796: lea     r8, [rbp+960h+dwBytes]
 * 000000018005579D: mov     edx, r15d
 * 00000001800557A0: call    RtlUIntAdd
 * 00000001800557A5: mov     edi, eax
 * 00000001800557A7: test    eax, eax
 * 00000001800557A9: js      loc_1801ACC7F
 * 00000001800557AF: mov     edx, [rbp+960h+var_868]
 * 00000001800557B5: mov     rbx, [rsp+0A60h+var_A20]
 * 00000001800557BA: lea     rax, [r9+rdx]
 * 00000001800557BE: lea     rcx, [r15+rbx]
 * 00000001800557C2: cmp     rax, rcx
 * 00000001800557C5: jb      loc_1801ACC7A
 * 00000001800557CB: mov     rax, r9
 * 00000001800557CE: sub     rax, r15
 * 00000001800557D1: sub     rax, rbx
 * 00000001800557D4: add     rax, rdx
 * 00000001800557D7: cmp     rax, 8
 * 00000001800557DB: jnb     loc_1801ACC7A
 * 00000001800557E1: mov     r12d, r10d
 * 00000001800557E4: mov     edi, r10d
 * 00000001800557E7: mov     r13d, r10d
 * 00000001800557EA: test    rbx, rbx
 * 00000001800557ED: jz      loc_1800558AD
 * 00000001800557F3: lea     r8, [rbp+960h+dwBytes]
 * 00000001800557FA: mov     edx, r15d
 * 00000001800557FD: mov     rcx, rbx
 * 0000000180055800: mov     r9, rbx
 * 0000000180055803: call    RtlULongLongAdd
 * 0000000180055808: mov     edi, eax
 * 000000018005580A: test    eax, eax
 * 000000018005580C: js      loc_180055903
 * 0000000180055812: mov     r11, [rbp+960h+dwBytes]
 * 0000000180055819: cmp     rbx, r11
 * 000000018005581C: jnb     loc_1800558A4
 * 0000000180055822: mov     r10d, [rbp+960h+var_7F8]
 * 0000000180055829: lea     r8, [rsp+0A60h+var_A20]
 * 000000018005582E: mov     rdx, rsi
 * 0000000180055831: mov     rcx, r9
 * 0000000180055834: call    RtlULongLongAdd
 * 0000000180055839: mov     edi, eax
 * 000000018005583B: test    eax, eax
 * 000000018005583D: js      loc_180055903
 * 0000000180055843: cmp     [rsp+0A60h+var_A20], r11
 * 0000000180055848: ja      loc_1801ACC69
 * 000000018005584E: mov     edx, [r9]
 * 0000000180055851: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055858: mov     ecx, esi
 * 000000018005585A: call    RtlUIntAdd
 * 000000018005585F: test    eax, eax
 * 0000000180055861: mov     edi, eax
 * 0000000180055863: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 000000018005586B: mov     [rbp+960h+var_7F8], r10d
 * 0000000180055872: js      loc_180055903
 * 0000000180055878: mov     edx, r10d
 * 000000018005587B: lea     r8, [rsp+0A60h+var_A08]
 * 0000000180055880: mov     rcx, r9
 * 0000000180055883: call    RtlULongLongAdd
 * 0000000180055888: mov     edi, eax
 * 000000018005588A: test    eax, eax
 * 000000018005588C: js      short loc_180055903
 * 000000018005588E: mov     r9, [rsp+0A60h+var_A08]
 * 0000000180055893: cmp     r9, r11
 * 0000000180055896: ja      loc_1801ACC69
 * 000000018005589C: inc     r13d
 * 000000018005589F: cmp     r9, r11
 * 00000001800558A2: jb      short loc_180055829
 * 00000001800558A4: cmp     r9, r11
 * 00000001800558A7: jnz     loc_1801ACC69
 * 00000001800558AD: test    r15d, r15d
 * 00000001800558B0: jz      short loc_1800558DB
 * 00000001800558B2: call    cs:__imp_GetProcessHeap
 * 00000001800558B8: mov     r8, r15; dwBytes
 * 00000001800558BB: mov     edx, 8; dwFlags
 * 00000001800558C0: mov     rcx, rax; hHeap
 * 00000001800558C3: call    cs:__imp_HeapAlloc
 * 00000001800558C9: xor     r10d, r10d
 * 00000001800558CC: mov     r12, rax
 * 00000001800558CF: test    rax, rax
 * 00000001800558D2: jz      loc_1801ACC70
 * 00000001800558D8: mov     edi, r10d
 * 00000001800558DB: test    rbx, rbx
 * 00000001800558DE: jz      short loc_1800558EE
 * 00000001800558E0: mov     r8, r15; Size
 * 00000001800558E3: mov     rdx, rbx; Src
 * 00000001800558E6: mov     rcx, r12; void *
 * 00000001800558E9: call    memcpy_0
 * 00000001800558EE: mov     [rbp+960h+var_1B4+4], r12
 * 00000001800558F5: mov     dword ptr [rbp+960h+var_1B4], r15d
 * 00000001800558FC: mov     [rbp+960h+var_1B8], r13d
 * 0000000180055903: xor     r15d, r15d
 * 0000000180055906: test    edi, edi
 * 0000000180055908: js      short loc_18005591A
 * 000000018005590A: mov     eax, dword ptr [rsp+0A60h+pcchLength]
 * 000000018005590E: cmp     eax, [rbp+960h+var_1B8]
 * 0000000180055914: jnz     loc_1801ACC5F
 * 000000018005591A: bts     edi, 1Ch
 * 000000018005591E: mov     r13d, 8007007Ah
 * 0000000180055924: mov     r14, [rbp+960h+var_9D8]
 * 0000000180055928: test    r14, r14
 * 000000018005592B: jz      short loc_180055941
 * 000000018005592D: call    cs:__imp_GetProcessHeap
 * 0000000180055933: mov     r8, r14; lpMem
 * 0000000180055936: xor     edx, edx; dwFlags
 * 0000000180055938: mov     rcx, rax; hHeap
 * 000000018005593B: call    cs:__imp_HeapFree
 * 0000000180055941: mov     r14, [rbp+960h+var_4F0]
 * 0000000180055948: test    r14, r14
 * 000000018005594B: jz      short loc_1800559CB
 * 000000018005594D: mov     rbx, [r14+8]
 * 0000000180055951: test    rbx, rbx
 * 0000000180055954: jz      short loc_18005596E
 * 0000000180055956: call    cs:__imp_GetProcessHeap
 * 000000018005595C: mov     r8, rbx; lpMem
 * 000000018005595F: xor     edx, edx; dwFlags
 * 0000000180055961: mov     rcx, rax; hHeap
 * 0000000180055964: call    cs:__imp_HeapFree
 * 000000018005596A: mov     [r14+8], r15
 * 000000018005596E: mov     rbx, [r14+18h]
 * 0000000180055972: test    rbx, rbx
 * 0000000180055975: jz      short loc_18005598F
 * 0000000180055977: call    cs:__imp_GetProcessHeap
 * 000000018005597D: mov     r8, rbx; lpMem
 * 0000000180055980: xor     edx, edx; dwFlags
 * 0000000180055982: mov     rcx, rax; hHeap
 * 0000000180055985: call    cs:__imp_HeapFree
 * 000000018005598B: mov     [r14+18h], r15
 * 000000018005598F: mov     rbx, [r14+28h]
 * 0000000180055993: test    rbx, rbx
 * 0000000180055996: jz      short loc_1800559B0
 * 0000000180055998: call    cs:__imp_GetProcessHeap
 * 000000018005599E: mov     r8, rbx; lpMem
 * 00000001800559A1: xor     edx, edx; dwFlags
 * 00000001800559A3: mov     rcx, rax; hHeap
 * 00000001800559A6: call    cs:__imp_HeapFree
 * 00000001800559AC: mov     [r14+28h], r15
 * 00000001800559B0: call    cs:__imp_GetProcessHeap
 * 00000001800559B6: mov     r8, r14; lpMem
 * 00000001800559B9: xor     edx, edx; dwFlags
 * 00000001800559BB: mov     rcx, rax; hHeap
 * 00000001800559BE: call    cs:__imp_HeapFree
 * 00000001800559C4: mov     [rbp+960h+var_4F0], r15
 * 00000001800559CB: mov     rbx, [rbp+960h+var_9A8]
 * 00000001800559CF: test    rbx, rbx
 * 00000001800559D2: jz      short loc_1800559E8
 * 00000001800559D4: call    cs:__imp_GetProcessHeap
 * 00000001800559DA: mov     r8, rbx; lpMem
 * 00000001800559DD: xor     edx, edx; dwFlags
 * 00000001800559DF: mov     rcx, rax; hHeap
 * 00000001800559E2: call    cs:__imp_HeapFree
 * 00000001800559E8: mov     rbx, [rbp+960h+var_9B0]
 * 00000001800559EC: test    rbx, rbx
 * 00000001800559EF: jz      short loc_180055A05
 * 00000001800559F1: call    cs:__imp_GetProcessHeap
 * 00000001800559F7: mov     r8, rbx; lpMem
 * 00000001800559FA: xor     edx, edx; dwFlags
 * 00000001800559FC: mov     rcx, rax; hHeap
 * 00000001800559FF: call    cs:__imp_HeapFree
 * 0000000180055A05: mov     r14, [rbp+960h+var_998]
 * 0000000180055A09: test    r14, r14
 * 0000000180055A0C: jz      short loc_180055A85
 * 0000000180055A0E: mov     rbx, [r14+8]
 * 0000000180055A12: test    rbx, rbx
 * 0000000180055A15: jz      short loc_180055A2F
 * 0000000180055A17: call    cs:__imp_GetProcessHeap
 * 0000000180055A1D: mov     r8, rbx; lpMem
 * 0000000180055A20: xor     edx, edx; dwFlags
 * 0000000180055A22: mov     rcx, rax; hHeap
 * 0000000180055A25: call    cs:__imp_HeapFree
 * 0000000180055A2B: mov     [r14+8], r15
 * 0000000180055A2F: mov     rbx, [r14+18h]
 * 0000000180055A33: test    rbx, rbx
 * 0000000180055A36: jz      short loc_180055A50
 * 0000000180055A38: call    cs:__imp_GetProcessHeap
 * 0000000180055A3E: mov     r8, rbx; lpMem
 * 0000000180055A41: xor     edx, edx; dwFlags
 * 0000000180055A43: mov     rcx, rax; hHeap
 * 0000000180055A46: call    cs:__imp_HeapFree
 * 0000000180055A4C: mov     [r14+18h], r15
 * 0000000180055A50: mov     rbx, [r14+28h]
 * 0000000180055A54: test    rbx, rbx
 * 0000000180055A57: jz      short loc_180055A71
 * 0000000180055A59: call    cs:__imp_GetProcessHeap
 * 0000000180055A5F: mov     r8, rbx; lpMem
 * 0000000180055A62: xor     edx, edx; dwFlags
 * 0000000180055A64: mov     rcx, rax; hHeap
 * 0000000180055A67: call    cs:__imp_HeapFree
 * 0000000180055A6D: mov     [r14+28h], r15
 * 0000000180055A71: call    cs:__imp_GetProcessHeap
 * 0000000180055A77: mov     r8, r14; lpMem
 * 0000000180055A7A: xor     edx, edx; dwFlags
 * 0000000180055A7C: mov     rcx, rax; hHeap
 * 0000000180055A7F: call    cs:__imp_HeapFree
 * 0000000180055A85: mov     rbx, [rsp+0A60h+var_A30]
 * 0000000180055A8A: test    rbx, rbx
 * 0000000180055A8D: jz      short loc_180055AA3
 * 0000000180055A8F: call    cs:__imp_GetProcessHeap
 * 0000000180055A95: mov     r8, rbx; lpMem
 * 0000000180055A98: xor     edx, edx; dwFlags
 * 0000000180055A9A: mov     rcx, rax; hHeap
 * 0000000180055A9D: call    cs:__imp_HeapFree
 * 0000000180055AA3: test    edi, edi
 * 0000000180055AA5: js      loc_180055F63
 * 0000000180055AAB: cmp     [rbp+960h+var_1B8], 1
 * 0000000180055AB2: jb      loc_1801ACC87
 * 0000000180055AB8: cmp     [rbp+960h+var_1B4+4], r15
 * 0000000180055ABF: jz      loc_1801ACC91
 * 0000000180055AC5: cmp     [rbp+960h+var_1B8], r15d
 * 0000000180055ACC: jbe     loc_1801ACC91
 * 0000000180055AD2: mov     rbx, [rbp+960h+var_1B4+4]
 * 0000000180055AD9: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055AE0: mov     rdx, rsi
 * 0000000180055AE3: mov     [rbp+960h+dwBytes], rbx
 * 0000000180055AEA: mov     rcx, rbx
 * 0000000180055AED: mov     r9d, [rbx]
 * 0000000180055AF0: call    RtlULongLongAdd
 * 0000000180055AF5: mov     edi, eax
 * 0000000180055AF7: test    eax, eax
 * 0000000180055AF9: js      loc_1801ACC9B
 * 0000000180055AFF: mov     rax, [rbp+960h+dwBytes]
 * 0000000180055B06: test    r9d, r9d
 * 0000000180055B09: mov     [rbp+960h+var_7F0], r9d
 * 0000000180055B10: cmovz   rax, r15
 * 0000000180055B14: mov     [rbp+960h+var_420], rax
 * 0000000180055B1B: test    edi, edi
 * 0000000180055B1D: js      loc_180055F63
 * 0000000180055B23: cmp     r9d, esi
 * 0000000180055B26: jnz     loc_1801ACCAE
 * 0000000180055B2C: mov     eax, [rax]
 * 0000000180055B2E: mov     [rbp+960h+var_8F4], eax
 * 0000000180055B31: test    edi, edi
 * 0000000180055B33: js      loc_180055F63
 * 0000000180055B39: mov     r9d, [rbp+960h+var_8F4]
 * 0000000180055B3D: cmp     r9d, 0D0000023h
 * 0000000180055B44: cmovz   r9d, r13d
 * 0000000180055B48: mov     [rbp+960h+var_8F4], r9d
 * 0000000180055B4C: cmp     r9d, r13d
 * 0000000180055B4F: jz      short loc_180055B5D
 * 0000000180055B51: mov     edi, r9d
 * 0000000180055B54: test    r9d, r9d
 * 0000000180055B57: js      loc_180055F63
 * 0000000180055B5D: cmp     [rbp+960h+var_1B8], 6
 * 0000000180055B64: jnz     loc_1801ACC87
 * 0000000180055B6A: cmp     [rbp+960h+var_1B4+4], r15
 * 0000000180055B71: jz      loc_1801ACCB8
 * 0000000180055B77: mov     rcx, [rbp+960h+var_1B4+4]
 * 0000000180055B7E: mov     r10d, r15d
 * 0000000180055B81: mov     [rbp+960h+dwBytes], rcx
 * 0000000180055B88: mov     r11d, [rcx]
 * 0000000180055B8B: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055B92: mov     rdx, rsi
 * 0000000180055B95: call    RtlULongLongAdd
 * 0000000180055B9A: mov     edi, eax
 * 0000000180055B9C: test    eax, eax
 * 0000000180055B9E: js      loc_1801ACCC2
 * 0000000180055BA4: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180055BAB: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055BB2: mov     edx, r11d
 * 0000000180055BB5: call    RtlULongLongAdd
 * 0000000180055BBA: mov     edi, eax
 * 0000000180055BBC: test    eax, eax
 * 0000000180055BBE: js      loc_1801ACCC2
 * 0000000180055BC4: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180055BCB: inc     r10d
 * 0000000180055BCE: cmp     r10d, 1
 * 0000000180055BD2: jb      short loc_180055B88
 * 0000000180055BD4: mov     r10d, [rcx]
 * 0000000180055BD7: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055BDE: mov     rdx, rsi
 * 0000000180055BE1: call    RtlULongLongAdd
 * 0000000180055BE6: mov     edi, eax
 * 0000000180055BE8: test    eax, eax
 * 0000000180055BEA: js      loc_1801ACCC2
 * 0000000180055BF0: mov     rax, [rbp+960h+dwBytes]
 * 0000000180055BF7: test    r10d, r10d
 * 0000000180055BFA: mov     [rbp+960h+var_7E8], r10d
 * 0000000180055C01: cmovz   rax, r15
 * 0000000180055C05: mov     [rbp+960h+var_410], rax
 * 0000000180055C0C: test    edi, edi
 * 0000000180055C0E: js      loc_180055F63
 * 0000000180055C14: cmp     r10d, 8
 * 0000000180055C18: jnz     loc_1801ACCAE
 * 0000000180055C1E: mov     rax, [rax]
 * 0000000180055C21: mov     [rbp+960h+var_400], rax
 * 0000000180055C28: test    edi, edi
 * 0000000180055C2A: js      loc_180055F63
 * 0000000180055C30: cmp     [rbp+960h+var_1B4+4], r15
 * 0000000180055C37: jz      loc_1801ACCD5
 * 0000000180055C3D: mov     rcx, [rbp+960h+var_1B4+4]
 * 0000000180055C44: mov     r10d, r15d
 * 0000000180055C47: mov     [rbp+960h+dwBytes], rcx
 * 0000000180055C4E: mov     r11d, [rcx]
 * 0000000180055C51: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055C58: mov     rdx, rsi
 * 0000000180055C5B: call    RtlULongLongAdd
 * 0000000180055C60: mov     edi, eax
 * 0000000180055C62: test    eax, eax
 * 0000000180055C64: js      loc_1801ACCDF
 * 0000000180055C6A: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180055C71: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055C78: mov     edx, r11d
 * 0000000180055C7B: call    RtlULongLongAdd
 * 0000000180055C80: mov     edi, eax
 * 0000000180055C82: test    eax, eax
 * 0000000180055C84: js      loc_1801ACCDF
 * 0000000180055C8A: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180055C91: inc     r10d
 * 0000000180055C94: cmp     r10d, 2
 * 0000000180055C98: jb      short loc_180055C4E
 * 0000000180055C9A: mov     r10d, [rcx]
 * 0000000180055C9D: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055CA4: mov     rdx, rsi
 * 0000000180055CA7: call    RtlULongLongAdd
 * 0000000180055CAC: mov     edi, eax
 * 0000000180055CAE: test    eax, eax
 * 0000000180055CB0: js      loc_1801ACCDF
 * 0000000180055CB6: mov     rax, [rbp+960h+dwBytes]
 * 0000000180055CBD: test    r10d, r10d
 * 0000000180055CC0: mov     [rbp+960h+var_7E0], r10d
 * 0000000180055CC7: cmovz   rax, r15
 * 0000000180055CCB: mov     [rbp+960h+var_3F0], rax
 * 0000000180055CD2: test    edi, edi
 * 0000000180055CD4: js      loc_180055F63
 * 0000000180055CDA: cmp     r10d, esi
 * 0000000180055CDD: jnz     loc_1801ACCAE
 * 0000000180055CE3: mov     eax, [rax]
 * 0000000180055CE5: mov     [rbp+960h+var_7D8], eax
 * 0000000180055CEB: test    edi, edi
 * 0000000180055CED: js      loc_180055F63
 * 0000000180055CF3: cmp     [rbp+960h+var_1B4+4], r15
 * 0000000180055CFA: jz      loc_1801ACCF2
 * 0000000180055D00: mov     rcx, [rbp+960h+var_1B4+4]
 * 0000000180055D07: mov     r10d, r15d
 * 0000000180055D0A: mov     [rbp+960h+dwBytes], rcx
 * 0000000180055D11: mov     r11d, [rcx]
 * 0000000180055D14: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055D1B: mov     rdx, rsi
 * 0000000180055D1E: call    RtlULongLongAdd
 * 0000000180055D23: mov     edi, eax
 * 0000000180055D25: test    eax, eax
 * 0000000180055D27: js      loc_1801ACCFC
 * 0000000180055D2D: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180055D34: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055D3B: mov     edx, r11d
 * 0000000180055D3E: call    RtlULongLongAdd
 * 0000000180055D43: mov     edi, eax
 * 0000000180055D45: test    eax, eax
 * 0000000180055D47: js      loc_1801ACCFC
 * 0000000180055D4D: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180055D54: inc     r10d
 * 0000000180055D57: cmp     r10d, 3
 * 0000000180055D5B: jb      short loc_180055D11
 * 0000000180055D5D: mov     ebx, [rcx]
 * 0000000180055D5F: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055D66: mov     rdx, rsi
 * 0000000180055D69: call    RtlULongLongAdd
 * 0000000180055D6E: mov     edi, eax
 * 0000000180055D70: test    eax, eax
 * 0000000180055D72: js      loc_1801ACCFC
 * 0000000180055D78: mov     r14, [rbp+960h+dwBytes]
 * 0000000180055D7F: test    ebx, ebx
 * 0000000180055D81: mov     [rbp+960h+var_7D0], ebx
 * 0000000180055D87: cmovz   r14, r15
 * 0000000180055D8B: mov     [rbp+960h+var_3E0], r14
 * 0000000180055D92: test    edi, edi
 * 0000000180055D94: js      loc_180055F63
 * 0000000180055D9A: mov     rcx, [rbp+960h+var_1B4+4]
 * 0000000180055DA1: mov     r10d, r15d
 * 0000000180055DA4: mov     [rbp+960h+dwBytes], rcx
 * 0000000180055DAB: mov     r11d, [rcx]
 * 0000000180055DAE: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055DB5: mov     rdx, rsi
 * 0000000180055DB8: call    RtlULongLongAdd
 * 0000000180055DBD: mov     edi, eax
 * 0000000180055DBF: test    eax, eax
 * 0000000180055DC1: js      loc_1801ACD0E
 * 0000000180055DC7: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180055DCE: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055DD5: mov     edx, r11d
 * 0000000180055DD8: call    RtlULongLongAdd
 * 0000000180055DDD: mov     edi, eax
 * 0000000180055DDF: test    eax, eax
 * 0000000180055DE1: js      loc_1801ACD0E
 * 0000000180055DE7: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180055DEE: inc     r10d
 * 0000000180055DF1: cmp     r10d, esi
 * 0000000180055DF4: jb      short loc_180055DAB
 * 0000000180055DF6: mov     r10d, [rcx]
 * 0000000180055DF9: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055E00: mov     rdx, rsi
 * 0000000180055E03: call    RtlULongLongAdd
 * 0000000180055E08: mov     edi, eax
 * 0000000180055E0A: test    eax, eax
 * 0000000180055E0C: js      loc_1801ACD0E
 * 0000000180055E12: mov     rax, [rbp+960h+dwBytes]
 * 0000000180055E19: test    r10d, r10d
 * 0000000180055E1C: mov     [rbp+960h+var_7C8], r10d
 * 0000000180055E23: cmovz   rax, r15
 * 0000000180055E27: mov     [rbp+960h+var_3D0], rax
 * 0000000180055E2E: test    edi, edi
 * 0000000180055E30: js      loc_1801ACD21
 * 0000000180055E36: cmp     r10d, esi
 * 0000000180055E39: jnz     loc_1801ACCAE
 * 0000000180055E3F: mov     r11d, [rax]
 * 0000000180055E42: mov     [rbp+960h+var_7B8], r11d
 * 0000000180055E49: test    edi, edi
 * 0000000180055E4B: js      loc_180055F63
 * 0000000180055E51: mov     rcx, [rbp+960h+var_1B4+4]
 * 0000000180055E58: mov     r10d, r15d
 * 0000000180055E5B: mov     [rbp+960h+dwBytes], rcx
 * 0000000180055E62: xor     r12d, r12d
 * 0000000180055E65: mov     r15d, [rcx]
 * 0000000180055E68: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055E6F: mov     rdx, rsi
 * 0000000180055E72: call    RtlULongLongAdd
 * 0000000180055E77: mov     edi, eax
 * 0000000180055E79: test    eax, eax
 * 0000000180055E7B: js      loc_1801ACD2D
 * 0000000180055E81: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180055E88: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055E8F: mov     edx, r15d
 * 0000000180055E92: call    RtlULongLongAdd
 * 0000000180055E97: mov     edi, eax
 * 0000000180055E99: test    eax, eax
 * 0000000180055E9B: js      loc_1801ACD2D
 * 0000000180055EA1: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180055EA8: inc     r10d
 * 0000000180055EAB: cmp     r10d, 5
 * 0000000180055EAF: jb      short loc_180055E65
 * 0000000180055EB1: mov     r10d, [rcx]
 * 0000000180055EB4: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055EBB: mov     rdx, rsi
 * 0000000180055EBE: call    RtlULongLongAdd
 * 0000000180055EC3: mov     edi, eax
 * 0000000180055EC5: test    eax, eax
 * 0000000180055EC7: js      loc_1801ACD2D
 * 0000000180055ECD: mov     rax, [rbp+960h+dwBytes]
 * 0000000180055ED4: test    r10d, r10d
 * 0000000180055ED7: mov     [rbp+960h+var_7B0], r10d
 * 0000000180055EDE: cmovz   rax, r12
 * 0000000180055EE2: mov     [rbp+960h+var_3C0], rax
 * 0000000180055EE9: test    edi, edi
 * 0000000180055EEB: js      loc_1801ACD40
 * 0000000180055EF1: cmp     r10d, esi
 * 0000000180055EF4: jnz     loc_1801ACCAE
 * 0000000180055EFA: mov     ecx, [rax]
 * 0000000180055EFC: mov     [rbp+960h+var_8FC], ecx
 * 0000000180055EFF: test    edi, edi
 * 0000000180055F01: js      short loc_180055F63
 * 0000000180055F03: mov     rax, [rbp+960h+var_400]
 * 0000000180055F0A: cmp     [rbp+960h+var_510], rax
 * 0000000180055F11: jnz     loc_1801ACC87
 * 0000000180055F17: mov     eax, [rbp+960h+var_7D8]
 * 0000000180055F1D: mov     [rbp+960h+var_6B0], eax
 * 0000000180055F23: mov     eax, dword ptr [rsp+0A60h+var_A38]
 * 0000000180055F27: mov     dword ptr [rbp+960h+uBytes], r11d
 * 0000000180055F2E: mov     [rbp+960h+var_780], ecx
 * 0000000180055F34: test    eax, eax
 * 0000000180055F36: jz      short loc_180055F5C
 * 0000000180055F38: cmp     eax, r11d
 * 0000000180055F3B: jb      loc_1801ACD48
 * 0000000180055F41: cmp     eax, ebx
 * 0000000180055F43: jb      loc_1801ACD48
 * 0000000180055F49: mov     rcx, [rbp+960h+var_9E0]; void *
 * 0000000180055F4D: mov     rdx, r14; Src
 * 0000000180055F50: mov     r8d, ebx; Size
 * 0000000180055F53: call    memcpy_0
 * 0000000180055F58: mov     r9d, [rbp+960h+var_8F4]
 * 0000000180055F5C: test    r9d, r9d
 * 0000000180055F5F: cmovnz  edi, r9d
 * 0000000180055F63: mov     r12, [rsp+0A60h+var_A18]
 * 0000000180055F68: xor     eax, eax
 * 0000000180055F6A: mov     r14, [rbp+960h+var_9C8]
 * 0000000180055F6E: lea     r13, unk_180708820
 * 0000000180055F75: mov     rbx, [rbp+960h+var_124+4]
 * 0000000180055F7C: mov     dword ptr [rbp+960h+var_124], eax
 * 0000000180055F82: mov     [rbp+960h+var_128], eax
 * 0000000180055F88: test    rbx, rbx
 * 0000000180055F8B: jz      short loc_180055FAA
 * 0000000180055F8D: call    cs:__imp_GetProcessHeap
 * 0000000180055F93: mov     r8, rbx; lpMem
 * 0000000180055F96: xor     edx, edx; dwFlags
 * 0000000180055F98: mov     rcx, rax; hHeap
 * 0000000180055F9B: call    cs:__imp_HeapFree
 * 0000000180055FA1: xor     eax, eax
 * 0000000180055FA3: mov     [rbp+960h+var_124+4], rax
 * 0000000180055FAA: mov     rbx, [rbp+960h+var_1B4+4]
 * 0000000180055FB1: mov     dword ptr [rbp+960h+var_1B4], eax
 * 0000000180055FB7: mov     [rbp+960h+var_1B8], eax
 * 0000000180055FBD: test    rbx, rbx
 * 0000000180055FC0: jz      short loc_180055FDF
 * 0000000180055FC2: call    cs:__imp_GetProcessHeap
 * 0000000180055FC8: mov     r8, rbx; lpMem
 * 0000000180055FCB: xor     edx, edx; dwFlags
 * 0000000180055FCD: mov     rcx, rax; hHeap
 * 0000000180055FD0: call    cs:__imp_HeapFree
 * 0000000180055FD6: xor     eax, eax
 * 0000000180055FD8: mov     [rbp+960h+var_1B4+4], rax
 * 0000000180055FDF: test    r12, r12
 * 0000000180055FE2: jz      short loc_180055FFA
 * 0000000180055FE4: call    cs:__imp_GetProcessHeap
 * 0000000180055FEA: mov     r8, r12; lpMem
 * 0000000180055FED: xor     edx, edx; dwFlags
 * 0000000180055FEF: mov     rcx, rax; hHeap
 * 0000000180055FF2: call    cs:__imp_HeapFree
 * 0000000180055FF8: xor     eax, eax
 * 0000000180055FFA: test    r14, r14
 * 0000000180055FFD: jz      short loc_180056015
 * 0000000180055FFF: call    cs:__imp_GetProcessHeap
 * 0000000180056005: mov     r8, r14; lpMem
 * 0000000180056008: xor     edx, edx; dwFlags
 * 000000018005600A: mov     rcx, rax; hHeap
 * 000000018005600D: call    cs:__imp_HeapFree
 * 0000000180056013: xor     eax, eax
 * 0000000180056015: test    edi, edi
 * 0000000180056017: js      loc_1801AF33E
 * 000000018005601D: cmp     [rbp+960h+var_780], eax
 * 0000000180056023: jnz     loc_1801ACD50
 * 0000000180056029: xor     r11d, r11d
 * 000000018005602C: mov     eax, dword ptr [rbp+960h+uBytes]
 * 0000000180056032: xor     r14d, r14d
 * 0000000180056035: mov     ebx, [rbp+960h+var_6B0]
 * 000000018005603B: mov     [rbp+960h+var_6E0], eax
 * 0000000180056041: mov     rax, [rbp+960h+var_9E0]
 * 0000000180056045: mov     [rbp+960h+var_4C8], rax
 * 000000018005604C: mov     [rbp+960h+var_9C0], r11
 * 0000000180056050: lea     rcx, [rbp+960h+var_9C0]
 * 0000000180056054: call    ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ; SP<uchar,SP_HLOCAL<uchar>>::Reset(void)
 * 0000000180056059: test    edi, edi
 * 000000018005605B: js      loc_1801AF34C
 * 0000000180056061: sub     ebx, 1
 * 0000000180056064: jnz     loc_1801AF3A6
 * 000000018005606A: lea     esi, [rbx+1]
 * 000000018005606D: mov     eax, [rbp+960h+var_6E0]
 * 0000000180056073: mov     [rbp+960h+var_6D8], esi
 * 0000000180056079: mov     [rbp+960h+var_6D0], eax
 * 000000018005607F: test    eax, eax
 * 0000000180056081: jz      loc_1801AF3C6
 * 0000000180056087: mov     rax, [rbp+960h+var_4C8]
 * 000000018005608E: mov     [rbp+960h+Str], rax
 * 0000000180056095: mov     [rbp+960h+var_4C8], r14
 * 000000018005609C: lea     rcx, [rbp+960h+var_4C8]
 * 00000001800560A3: call    ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ; SP<uchar,SP_HLOCAL<uchar>>::Reset(void)
 * 00000001800560A8: cmp     [rbp+960h+arg_10], r14d
 * 00000001800560AF: jl      short loc_18005612F
 * 00000001800560B1: cmp     [rbp+960h+var_6D0], 1
 * 00000001800560B8: jbe     short loc_180056122
 * 00000001800560BA: mov     rcx, [rbp+960h+Str]; Str
 * 00000001800560C1: lea     rdx, aLastnotificati_1; "LastNotificationId=KernelExpiration;"
 * 00000001800560C8: call    cs:__imp_wcsstr
 * 00000001800560CE: test    rax, rax
 * 00000001800560D1: jnz     loc_18005615C
 * 00000001800560D7: mov     rcx, [rbp+960h+Str]; Str
 * 00000001800560DE: lea     rdx, aLastnotificati_2; "LastNotificationId=EvalNotify;"
 * 00000001800560E5: call    cs:__imp_wcsstr
 * 00000001800560EB: test    rax, rax
 * 00000001800560EE: jnz     short loc_18005615C
 * 00000001800560F0: mov     rcx, [rbp+960h+Str]; Str
 * 00000001800560F7: lea     rdx, aLastnotificati; "LastNotificationId=TBLExpiring;"
 * 00000001800560FE: call    cs:__imp_wcsstr
 * 0000000180056104: test    rax, rax
 * 0000000180056107: jnz     short loc_18005615C
 * 0000000180056109: mov     rcx, [rbp+960h+Str]; Str
 * 0000000180056110: lea     rdx, aLastnotificati_0; "LastNotificationId=VolumeRenewalRequire"...
 * 0000000180056117: call    cs:__imp_wcsstr
 * 000000018005611D: test    rax, rax
 * 0000000180056120: jnz     short loc_18005615C
 * 0000000180056122: mov     rcx, [rbp+960h+Str]; hMem
 * 0000000180056129: call    cs:__imp_LocalFree
 * 000000018005612F: mov     al, byte ptr [rbp+960h+arg_0]
 * 0000000180056135: add     rsp, 0A28h
 * 000000018005613C: pop     r15
 * 000000018005613E: pop     r14
 * 0000000180056140: pop     r13
 * 0000000180056142: pop     r12
 * 0000000180056144: pop     rdi
 * 0000000180056145: pop     rsi
 * 0000000180056146: pop     rbx
 * 0000000180056147: pop     rbp
 * 0000000180056148: retn
 * 0000000180056149: mov     al, 1
 * 000000018005614B: jmp     short loc_180056135
 * 000000018005614D: xor     eax, eax
 * 000000018005614F: jmp     short loc_180056135
 * 0000000180056151: test    ebx, ebx
 * 0000000180056153: js      short loc_18005612F
 * 0000000180056155: xor     eax, eax
 * 0000000180056157: jmp     loc_180050F53
 * 000000018005615C: mov     byte ptr [rbp+960h+arg_0], r14b
 * 0000000180056163: jmp     short loc_180056122
 * 00000001801A6862: mov     edi, 8007000Eh
 * 00000001801A6867: jmp     loc_1801A96A9
 * 00000001801A686C: mov     r14, rax
 * 00000001801A686F: jmp     loc_180050DE7
 * 00000001801A6874: mov     edi, 0C000003Eh
 * 00000001801A6879: xor     eax, eax
 * 00000001801A687B: mov     r15, r12
 * 00000001801A687E: mov     r14, r13
 * 00000001801A6881: jmp     loc_180050DE7
 * 00000001801A6886: mov     edi, 0C0000017h
 * 00000001801A688B: jmp     short loc_1801A687B
 * 00000001801A688D: mov     edi, 0C0000023h
 * 00000001801A6892: jmp     short loc_1801A6879
 * 00000001801A6894: mov     edi, 0C000000Dh
 * 00000001801A6899: jmp     loc_18004EA83
 * 00000001801A689E: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A68A5: mov     edx, r14d
 * 00000001801A68A8: mov     ecx, esi
 * 00000001801A68AA: call    RtlUIntAdd
 * 00000001801A68AF: mov     edx, dword ptr [rbp+960h+var_870+4]
 * 00000001801A68B5: mov     edi, eax
 * 00000001801A68B7: xor     eax, eax
 * 00000001801A68B9: test    edi, edi
 * 00000001801A68BB: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A68C2: mov     dword ptr [rbp+960h+var_870+4], edx
 * 00000001801A68C8: js      short loc_1801A6879
 * 00000001801A68CA: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 00000001801A68D0: lea     r8, [rbp+960h+var_1C4]
 * 00000001801A68D7: call    RtlUIntAdd
 * 00000001801A68DC: mov     edi, eax
 * 00000001801A68DE: xor     eax, eax
 * 00000001801A68E0: test    edi, edi
 * 00000001801A68E2: js      short loc_1801A6879
 * 00000001801A68E4: inc     [rbp+960h+var_1C8]
 * 00000001801A68EA: jmp     loc_18004EB74
 * 00000001801A68EF: mov     edi, 0C000000Dh
 * 00000001801A68F4: jmp     loc_18004EB6C
 * 00000001801A68F9: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A6900: mov     edx, r15d
 * 00000001801A6903: mov     ecx, esi
 * 00000001801A6905: call    RtlUIntAdd
 * 00000001801A690A: mov     edx, [rbp+960h+var_8EC]
 * 00000001801A690D: test    eax, eax
 * 00000001801A690F: mov     edi, eax
 * 00000001801A6911: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A6918: mov     [rbp+960h+var_8EC], edx
 * 00000001801A691B: js      loc_1801A6879
 * 00000001801A6921: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 00000001801A6927: lea     r8, [rbp+960h+var_1C4]
 * 00000001801A692E: call    RtlUIntAdd
 * 00000001801A6933: mov     edi, eax
 * 00000001801A6935: test    eax, eax
 * 00000001801A6937: js      loc_1801A6879
 * 00000001801A693D: inc     [rbp+960h+var_1C8]
 * 00000001801A6943: jmp     loc_18004EC4D
 * 00000001801A6948: mov     edi, 0C000000Dh
 * 00000001801A694D: jmp     loc_18004EC45
 * 00000001801A6952: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A6959: mov     edx, 8
 * 00000001801A695E: mov     ecx, esi
 * 00000001801A6960: call    RtlUIntAdd
 * 00000001801A6965: mov     edx, [rbp+960h+var_880]
 * 00000001801A696B: test    eax, eax
 * 00000001801A696D: mov     edi, eax
 * 00000001801A696F: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A6976: mov     [rbp+960h+var_880], edx
 * 00000001801A697C: js      loc_1801A6879
 * 00000001801A6982: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 00000001801A6988: lea     r8, [rbp+960h+var_1C4]
 * 00000001801A698F: call    RtlUIntAdd
 * 00000001801A6994: mov     edi, eax
 * 00000001801A6996: test    eax, eax
 * 00000001801A6998: js      loc_1801A6879
 * 00000001801A699E: inc     [rbp+960h+var_1C8]
 * 00000001801A69A4: jmp     loc_18004ED45
 * 00000001801A69A9: mov     edi, 0C000000Dh
 * 00000001801A69AE: jmp     loc_18004ED3D
 * 00000001801A69B3: test    r11d, r11d
 * 00000001801A69B6: jz      loc_18004EDA3
 * 00000001801A69BC: mov     edi, 0C000000Dh
 * 00000001801A69C1: jmp     loc_18004EE6E
 * 00000001801A69C6: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A69CD: mov     edx, r11d
 * 00000001801A69D0: mov     ecx, esi
 * 00000001801A69D2: call    RtlUIntAdd
 * 00000001801A69D7: mov     edx, [rbp+960h+var_6C0]
 * 00000001801A69DD: test    eax, eax
 * 00000001801A69DF: mov     edi, eax
 * 00000001801A69E1: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A69E8: mov     [rbp+960h+var_6C0], edx
 * 00000001801A69EE: js      loc_1801A6879
 * 00000001801A69F4: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 00000001801A69FA: lea     r8, [rbp+960h+var_1C4]
 * 00000001801A6A01: call    RtlUIntAdd
 * 00000001801A6A06: mov     edi, eax
 * 00000001801A6A08: xor     eax, eax
 * 00000001801A6A0A: test    edi, edi
 * 00000001801A6A0C: js      loc_1801A6879
 * 00000001801A6A12: inc     [rbp+960h+var_1C8]
 * 00000001801A6A18: mov     edi, eax
 * 00000001801A6A1A: jmp     loc_18004EE6E
 * 00000001801A6A1F: mov     edi, 0C0000023h
 * 00000001801A6A24: jmp     loc_18004EE6E
 * 00000001801A6A29: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A6A30: mov     edx, esi
 * 00000001801A6A32: mov     ecx, esi
 * 00000001801A6A34: call    RtlUIntAdd
 * 00000001801A6A39: mov     edx, [rbp+960h+var_6AC]
 * 00000001801A6A3F: test    eax, eax
 * 00000001801A6A41: mov     edi, eax
 * 00000001801A6A43: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A6A4A: mov     [rbp+960h+var_6AC], edx
 * 00000001801A6A50: js      loc_1801A6879
 * 00000001801A6A56: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 00000001801A6A5C: lea     r8, [rbp+960h+var_1C4]
 * 00000001801A6A63: call    RtlUIntAdd
 * 00000001801A6A68: mov     edi, eax
 * 00000001801A6A6A: test    eax, eax
 * 00000001801A6A6C: js      loc_1801A6879
 * 00000001801A6A72: inc     [rbp+960h+var_1C8]
 * 00000001801A6A78: jmp     loc_18004EF64
 * 00000001801A6A7D: mov     edi, 0C000000Dh
 * 00000001801A6A82: jmp     loc_18004EF5C
 * 00000001801A6A87: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A6A8E: mov     edx, esi
 * 00000001801A6A90: mov     ecx, esi
 * 00000001801A6A92: call    RtlUIntAdd
 * 00000001801A6A97: mov     edx, [rbp+960h+var_694]
 * 00000001801A6A9D: test    eax, eax
 * 00000001801A6A9F: mov     edi, eax
 * 00000001801A6AA1: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A6AA8: mov     [rbp+960h+var_694], edx
 * 00000001801A6AAE: js      loc_1801A6879
 * 00000001801A6AB4: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 00000001801A6ABA: lea     r8, [rbp+960h+var_1C4]
 * 00000001801A6AC1: call    RtlUIntAdd
 * 00000001801A6AC6: mov     edi, eax
 * 00000001801A6AC8: test    eax, eax
 * 00000001801A6ACA: js      loc_1801A6879
 * 00000001801A6AD0: inc     [rbp+960h+var_1C8]
 * 00000001801A6AD6: jmp     loc_18004F04C
 * 00000001801A6ADB: mov     edi, 0C000000Dh
 * 00000001801A6AE0: jmp     loc_18004F044
 * 00000001801A6AE5: mov     eax, [rbp+960h+arg_0]
 * 00000001801A6AEB: jmp     loc_18004F1D1
 * 00000001801A6AF0: mov     edi, 0C0000095h
 * 00000001801A6AF5: jmp     loc_18004F328
 * 00000001801A6AFA: mov     edi, 0C0000017h
 * 00000001801A6AFF: mov     rbx, rax
 * 00000001801A6B02: jmp     loc_18004F32A
 * 00000001801A6B07: call    cs:__imp_GetProcessHeap
 * 00000001801A6B0D: mov     r8, rbx; lpMem
 * 00000001801A6B10: xor     edx, edx; dwFlags
 * 00000001801A6B12: mov     rcx, rax; hHeap
 * 00000001801A6B15: call    cs:__imp_HeapFree
 * 00000001801A6B1B: nop
 * 00000001801A6B1C: jmp     loc_18004F323
 * 00000001801A6B21: mov     edi, 0C000000Dh
 * 00000001801A6B26: jmp     loc_18004F90F
 * 00000001801A6B2B: mov     [rsp+0A60h+var_A28], r11d
 * 00000001801A6B30: mov     edi, r11d
 * 00000001801A6B33: mov     dword ptr [rsp+0A60h+pcchLength], r12d
 * 00000001801A6B38: test    r8d, r8d
 * 00000001801A6B3B: jle     short loc_1801A6B77
 * 00000001801A6B3D: mov     r11d, 38h ; '8'
 * 00000001801A6B43: movzx   edx, byte ptr [r9]
 * 00000001801A6B47: cmp     ebx, esi
 * 00000001801A6B49: jge     short loc_1801A6B56
 * 00000001801A6B4B: lea     ecx, [r11-20h]
 * 00000001801A6B4F: shl     edx, cl
 * 00000001801A6B51: or      r12d, edx
 * 00000001801A6B54: jmp     short loc_1801A6B5D
 * 00000001801A6B56: mov     ecx, r11d
 * 00000001801A6B59: shl     edx, cl
 * 00000001801A6B5B: or      edi, edx
 * 00000001801A6B5D: inc     r9
 * 00000001801A6B60: inc     ebx
 * 00000001801A6B62: sub     r11d, 8
 * 00000001801A6B66: cmp     ebx, r8d
 * 00000001801A6B69: jl      short loc_1801A6B43
 * 00000001801A6B6B: mov     dword ptr [rsp+0A60h+pcchLength], r12d
 * 00000001801A6B70: xor     r11d, r11d
 * 00000001801A6B73: mov     [rsp+0A60h+var_A28], edi
 * 00000001801A6B77: xor     edi, 90DDC3B0h
 * 00000001801A6B7D: mov     ebx, r12d
 * 00000001801A6B80: xor     ebx, 0E0E72D5Ch
 * 00000001801A6B86: mov     [rbp+960h+var_664], edi
 * 00000001801A6B8C: mov     [rbp+960h+var_66C], ebx
 * 00000001801A6B92: mov     ecx, r11d
 * 00000001801A6B95: test    r8d, r8d
 * 00000001801A6B98: jle     short loc_1801A6BC2
 * 00000001801A6B9A: cmp     ecx, esi
 * 00000001801A6B9C: jge     short loc_1801A6BA6
 * 00000001801A6B9E: rol     ebx, 8
 * 00000001801A6BA1: mov     [r10], bl
 * 00000001801A6BA4: jmp     short loc_1801A6BAC
 * 00000001801A6BA6: rol     edi, 8
 * 00000001801A6BA9: mov     [r10], dil
 * 00000001801A6BAC: inc     r10
 * 00000001801A6BAF: inc     ecx
 * 00000001801A6BB1: cmp     ecx, r8d
 * 00000001801A6BB4: jl      short loc_1801A6B9A
 * 00000001801A6BB6: mov     ebx, [rbp+960h+var_66C]
 * 00000001801A6BBC: mov     edi, [rbp+960h+var_664]
 * 00000001801A6BC2: lea     edx, [r8-4]
 * 00000001801A6BC6: test    edx, edx
 * 00000001801A6BC8: jle     short loc_1801A6BE0
 * 00000001801A6BCA: mov     ecx, esi
 * 00000001801A6BCC: sub     ecx, edx
 * 00000001801A6BCE: shl     ecx, 3
 * 00000001801A6BD1: shr     edi, cl
 * 00000001801A6BD3: shl     edi, cl
 * 00000001801A6BD5: mov     [rbp+960h+var_664], edi
 * 00000001801A6BDB: jmp     loc_18004F3DE
 * 00000001801A6BE0: mov     [rbp+960h+var_664], r11d
 * 00000001801A6BE7: mov     edi, r11d
 * 00000001801A6BEA: test    edx, edx
 * 00000001801A6BEC: jns     loc_18004F3DE
 * 00000001801A6BF2: neg     edx
 * 00000001801A6BF4: shl     edx, 3
 * 00000001801A6BF7: mov     ecx, edx
 * 00000001801A6BF9: shr     ebx, cl
 * 00000001801A6BFB: shl     ebx, cl
 * 00000001801A6BFD: mov     [rbp+960h+var_66C], ebx
 * 00000001801A6C03: jmp     loc_18004F3DE
 * 00000001801A6C08: mov     edi, 0C0000017h
 * 00000001801A6C0D: jmp     loc_18004F8C6
 * 00000001801A6C12: mov     edi, 0C0000017h
 * 00000001801A6C17: jmp     loc_18004F8BB
 * 00000001801A6C1C: mov     r15, [rbx+8]
 * 00000001801A6C20: test    r15, r15
 * 00000001801A6C23: jz      short loc_1801A6C3F
 * 00000001801A6C25: call    cs:__imp_GetProcessHeap
 * 00000001801A6C2B: mov     r8, r15; lpMem
 * 00000001801A6C2E: xor     edx, edx; dwFlags
 * 00000001801A6C30: mov     rcx, rax; hHeap
 * 00000001801A6C33: call    cs:__imp_HeapFree
 * 00000001801A6C39: xor     eax, eax
 * 00000001801A6C3B: mov     [rbx+8], rax
 * 00000001801A6C3F: mov     r15, [rbx+18h]
 * 00000001801A6C43: test    r15, r15
 * 00000001801A6C46: jz      short loc_1801A6C62
 * 00000001801A6C48: call    cs:__imp_GetProcessHeap
 * 00000001801A6C4E: mov     r8, r15; lpMem
 * 00000001801A6C51: xor     edx, edx; dwFlags
 * 00000001801A6C53: mov     rcx, rax; hHeap
 * 00000001801A6C56: call    cs:__imp_HeapFree
 * 00000001801A6C5C: xor     eax, eax
 * 00000001801A6C5E: mov     [rbx+18h], rax
 * 00000001801A6C62: mov     r15, [rbx+28h]
 * 00000001801A6C66: test    r15, r15
 * 00000001801A6C69: jz      short loc_1801A6C85
 * 00000001801A6C6B: call    cs:__imp_GetProcessHeap
 * 00000001801A6C71: mov     r8, r15; lpMem
 * 00000001801A6C74: xor     edx, edx; dwFlags
 * 00000001801A6C76: mov     rcx, rax; hHeap
 * 00000001801A6C79: call    cs:__imp_HeapFree
 * 00000001801A6C7F: xor     eax, eax
 * 00000001801A6C81: mov     [rbx+28h], rax
 * 00000001801A6C85: call    cs:__imp_GetProcessHeap
 * 00000001801A6C8B: mov     r8, rbx; lpMem
 * 00000001801A6C8E: xor     edx, edx; dwFlags
 * 00000001801A6C90: mov     rcx, rax; hHeap
 * 00000001801A6C93: call    cs:__imp_HeapFree
 * 00000001801A6C99: nop
 * 00000001801A6C9A: jmp     loc_18004F8C4
 * 00000001801A6C9F: mov     edi, 0C0000001h
 * 00000001801A6CA4: jmp     loc_18004F8D9
 * 00000001801A6CA9: mov     rbx, [r14+8]
 * 00000001801A6CAD: test    rbx, rbx
 * 00000001801A6CB0: jz      short loc_1801A6CCC
 * 00000001801A6CB2: call    cs:__imp_GetProcessHeap
 * 00000001801A6CB8: mov     r8, rbx; lpMem
 * 00000001801A6CBB: xor     edx, edx; dwFlags
 * 00000001801A6CBD: mov     rcx, rax; hHeap
 * 00000001801A6CC0: call    cs:__imp_HeapFree
 * 00000001801A6CC6: xor     eax, eax
 * 00000001801A6CC8: mov     [r14+8], rax
 * 00000001801A6CCC: mov     rbx, [r14+18h]
 * 00000001801A6CD0: test    rbx, rbx
 * 00000001801A6CD3: jz      short loc_1801A6CEF
 * 00000001801A6CD5: call    cs:__imp_GetProcessHeap
 * 00000001801A6CDB: mov     r8, rbx; lpMem
 * 00000001801A6CDE: xor     edx, edx; dwFlags
 * 00000001801A6CE0: mov     rcx, rax; hHeap
 * 00000001801A6CE3: call    cs:__imp_HeapFree
 * 00000001801A6CE9: xor     eax, eax
 * 00000001801A6CEB: mov     [r14+18h], rax
 * 00000001801A6CEF: mov     rbx, [r14+28h]
 * 00000001801A6CF3: test    rbx, rbx
 * 00000001801A6CF6: jz      short loc_1801A6D12
 * 00000001801A6CF8: call    cs:__imp_GetProcessHeap
 * 00000001801A6CFE: mov     r8, rbx; lpMem
 * 00000001801A6D01: xor     edx, edx; dwFlags
 * 00000001801A6D03: mov     rcx, rax; hHeap
 * 00000001801A6D06: call    cs:__imp_HeapFree
 * 00000001801A6D0C: xor     eax, eax
 * 00000001801A6D0E: mov     [r14+28h], rax
 * 00000001801A6D12: call    cs:__imp_GetProcessHeap
 * 00000001801A6D18: mov     r8, r14; lpMem
 * 00000001801A6D1B: xor     edx, edx; dwFlags
 * 00000001801A6D1D: mov     rcx, rax; hHeap
 * 00000001801A6D20: call    cs:__imp_HeapFree
 * 00000001801A6D26: nop
 * 00000001801A6D27: jmp     loc_18004F90B
 * 00000001801A6D2C: mov     eax, [rbp+960h+var_7EC]
 * 00000001801A6D32: jmp     loc_18004F9B6
 * 00000001801A6D37: mov     edi, 0C0000017h
 * 00000001801A6D3C: jmp     loc_18004FAD6
 * 00000001801A6D41: call    cs:__imp_GetProcessHeap
 * 00000001801A6D47: mov     r8, rbx; lpMem
 * 00000001801A6D4A: xor     edx, edx; dwFlags
 * 00000001801A6D4C: mov     rcx, rax; hHeap
 * 00000001801A6D4F: call    cs:__imp_HeapFree
 * 00000001801A6D55: nop
 * 00000001801A6D56: jmp     loc_18004FAD4
 * 00000001801A6D5B: mov     r9d, [rbp+960h+var_7E4]
 * 00000001801A6D62: mov     edi, 0C0000095h
 * 00000001801A6D67: xor     eax, eax
 * 00000001801A6D69: jmp     loc_18004FB63
 * 00000001801A6D6E: mov     edi, 0C000000Dh
 * 00000001801A6D73: jmp     loc_18004FD98
 * 00000001801A6D78: mov     edi, 0C000000Dh
 * 00000001801A6D7D: jmp     loc_18004FD96
 * 00000001801A6D82: mov     eax, [rbp+960h+var_690]
 * 00000001801A6D88: jmp     loc_18004FD81
 * 00000001801A6D8D: mov     edi, 8000FFFFh
 * 00000001801A6D92: jmp     loc_18005078A
 * 00000001801A6D97: mov     edi, 0C0000017h
 * 00000001801A6D9C: mov     r15, rdx
 * 00000001801A6D9F: jmp     loc_18004FDD1
 * 00000001801A6DA4: mov     edi, 80070057h
 * 00000001801A6DA9: jmp     loc_18005078C
 * 00000001801A6DAE: call    cs:__imp_GetLastError
 * 00000001801A6DB4: mov     edi, eax
 * 00000001801A6DB6: xor     eax, eax
 * 00000001801A6DB8: test    edi, edi
 * 00000001801A6DBA: jle     short loc_1801A6DC7
 * 00000001801A6DBC: movzx   edi, di
 * 00000001801A6DBF: or      edi, 80070000h
 * 00000001801A6DC5: test    edi, edi
 * 00000001801A6DC7: mov     edx, dword ptr [rbp+960h+var_684]
 * 00000001801A6DCD: js      short loc_1801A6DD9
 * 00000001801A6DCF: mov     edi, 80004005h
 * 00000001801A6DD4: jmp     loc_18004FE93
 * 00000001801A6DD9: xor     eax, eax
 * 00000001801A6DDB: jmp     loc_18004FE93
 * 00000001801A6DE0: mov     r15d, 8007007Ah
 * 00000001801A6DE6: xor     eax, eax
 * 00000001801A6DE8: mov     edi, r15d
 * 00000001801A6DEB: jmp     loc_180050792
 * 00000001801A6DF0: mov     edi, 0C000003Eh
 * 00000001801A6DF5: jmp     loc_1800500D2
 * 00000001801A6DFA: mov     edi, 0C000003Eh
 * 00000001801A6DFF: jmp     loc_1800500D0
 * 00000001801A6E04: mov     edi, 0C0000017h
 * 00000001801A6E09: jmp     loc_1800500BC
 * 00000001801A6E0E: mov     edi, 0C0000017h
 * 00000001801A6E13: jmp     loc_1800500B1
 * 00000001801A6E18: xor     eax, eax
 * 00000001801A6E1A: mov     [rbx], eax
 * 00000001801A6E1C: mov     [rbx+8], rax
 * 00000001801A6E20: jmp     loc_180050018
 * 00000001801A6E25: mov     [rbx+10h], eax
 * 00000001801A6E28: mov     [rbx+18h], rax
 * 00000001801A6E2C: jmp     loc_180050061
 * 00000001801A6E31: mov     [rbx+20h], eax
 * 00000001801A6E34: mov     [rbx+28h], rax
 * 00000001801A6E38: jmp     loc_1800500AB
 * 00000001801A6E3D: mov     r15, [rbx+8]
 * 00000001801A6E41: test    r15, r15
 * 00000001801A6E44: jz      short loc_1801A6E60
 * 00000001801A6E46: call    cs:__imp_GetProcessHeap
 * 00000001801A6E4C: mov     r8, r15; lpMem
 * 00000001801A6E4F: xor     edx, edx; dwFlags
 * 00000001801A6E51: mov     rcx, rax; hHeap
 * 00000001801A6E54: call    cs:__imp_HeapFree
 * 00000001801A6E5A: xor     eax, eax
 * 00000001801A6E5C: mov     [rbx+8], rax
 * 00000001801A6E60: mov     r15, [rbx+18h]
 * 00000001801A6E64: test    r15, r15
 * 00000001801A6E67: jz      short loc_1801A6E83
 * 00000001801A6E69: call    cs:__imp_GetProcessHeap
 * 00000001801A6E6F: mov     r8, r15; lpMem
 * 00000001801A6E72: xor     edx, edx; dwFlags
 * 00000001801A6E74: mov     rcx, rax; hHeap
 * 00000001801A6E77: call    cs:__imp_HeapFree
 * 00000001801A6E7D: xor     eax, eax
 * 00000001801A6E7F: mov     [rbx+18h], rax
 * 00000001801A6E83: mov     r15, [rbx+28h]
 * 00000001801A6E87: test    r15, r15
 * 00000001801A6E8A: jz      short loc_1801A6EA6
 * 00000001801A6E8C: call    cs:__imp_GetProcessHeap
 * 00000001801A6E92: mov     r8, r15; lpMem
 * 00000001801A6E95: xor     edx, edx; dwFlags
 * 00000001801A6E97: mov     rcx, rax; hHeap
 * 00000001801A6E9A: call    cs:__imp_HeapFree
 * 00000001801A6EA0: xor     eax, eax
 * 00000001801A6EA2: mov     [rbx+28h], rax
 * 00000001801A6EA6: call    cs:__imp_GetProcessHeap
 * 00000001801A6EAC: mov     r8, rbx; lpMem
 * 00000001801A6EAF: xor     edx, edx; dwFlags
 * 00000001801A6EB1: mov     rcx, rax; hHeap
 * 00000001801A6EB4: call    cs:__imp_HeapFree
 * 00000001801A6EBA: nop
 * 00000001801A6EBB: jmp     loc_1800500BA
 * 00000001801A6EC0: mov     rbx, [r14+8]
 * 00000001801A6EC4: test    rbx, rbx
 * 00000001801A6EC7: jz      short loc_1801A6EE3
 * 00000001801A6EC9: call    cs:__imp_GetProcessHeap
 * 00000001801A6ECF: mov     r8, rbx; lpMem
 * 00000001801A6ED2: xor     edx, edx; dwFlags
 * 00000001801A6ED4: mov     rcx, rax; hHeap
 * 00000001801A6ED7: call    cs:__imp_HeapFree
 * 00000001801A6EDD: xor     eax, eax
 * 00000001801A6EDF: mov     [r14+8], rax
 * 00000001801A6EE3: mov     rbx, [r14+18h]
 * 00000001801A6EE7: test    rbx, rbx
 * 00000001801A6EEA: jz      short loc_1801A6F06
 * 00000001801A6EEC: call    cs:__imp_GetProcessHeap
 * 00000001801A6EF2: mov     r8, rbx; lpMem
 * 00000001801A6EF5: xor     edx, edx; dwFlags
 * 00000001801A6EF7: mov     rcx, rax; hHeap
 * 00000001801A6EFA: call    cs:__imp_HeapFree
 * 00000001801A6F00: xor     eax, eax
 * 00000001801A6F02: mov     [r14+18h], rax
 * 00000001801A6F06: mov     rbx, [r14+28h]
 * 00000001801A6F0A: test    rbx, rbx
 * 00000001801A6F0D: jz      short loc_1801A6F29
 * 00000001801A6F0F: call    cs:__imp_GetProcessHeap
 * 00000001801A6F15: mov     r8, rbx; lpMem
 * 00000001801A6F18: xor     edx, edx; dwFlags
 * 00000001801A6F1A: mov     rcx, rax; hHeap
 * 00000001801A6F1D: call    cs:__imp_HeapFree
 * 00000001801A6F23: xor     eax, eax
 * 00000001801A6F25: mov     [r14+28h], rax
 * 00000001801A6F29: call    cs:__imp_GetProcessHeap
 * 00000001801A6F2F: mov     r8, r14; lpMem
 * 00000001801A6F32: xor     edx, edx; dwFlags
 * 00000001801A6F34: mov     rcx, rax; hHeap
 * 00000001801A6F37: call    cs:__imp_HeapFree
 * 00000001801A6F3D: nop
 * 00000001801A6F3E: jmp     loc_1800500D0
 * 00000001801A6F43: mov     edi, 0C0000095h
 * 00000001801A6F48: jmp     loc_1800500D0
 * 00000001801A6F4D: mov     edi, 0C0000095h
 * 00000001801A6F52: jmp     loc_1800500D2
 * 00000001801A6F57: mov     edi, 0C000000Dh
 * 00000001801A6F5C: xor     eax, eax
 * 00000001801A6F5E: jmp     loc_180050555
 * 00000001801A6F63: or      [rbp+960h+var_7DC], 0FFFFFFFFh
 * 00000001801A6F6A: mov     r13d, r11d
 * 00000001801A6F6D: mov     [rsp+0A60h+var_A28], r11d
 * 00000001801A6F72: mov     [rsp+0A60h+var_A00], r14d
 * 00000001801A6F77: test    r8d, r8d
 * 00000001801A6F7A: jle     short loc_1801A6FB8
 * 00000001801A6F7C: mov     r11d, 38h ; '8'
 * 00000001801A6F82: movzx   edx, byte ptr [r9]
 * 00000001801A6F86: cmp     ebx, esi
 * 00000001801A6F88: jge     short loc_1801A6F95
 * 00000001801A6F8A: lea     ecx, [r11-20h]
 * 00000001801A6F8E: shl     edx, cl
 * 00000001801A6F90: or      r14d, edx
 * 00000001801A6F93: jmp     short loc_1801A6F9D
 * 00000001801A6F95: mov     ecx, r11d
 * 00000001801A6F98: shl     edx, cl
 * 00000001801A6F9A: or      r13d, edx
 * 00000001801A6F9D: inc     r9
 * 00000001801A6FA0: inc     ebx
 * 00000001801A6FA2: sub     r11d, 8
 * 00000001801A6FA6: cmp     ebx, r8d
 * 00000001801A6FA9: jl      short loc_1801A6F82
 * 00000001801A6FAB: mov     [rsp+0A60h+var_A00], r14d
 * 00000001801A6FB0: xor     r11d, r11d
 * 00000001801A6FB3: mov     [rsp+0A60h+var_A28], r13d
 * 00000001801A6FB8: xor     r14d, 9612A092h
 * 00000001801A6FBF: mov     ebx, r13d
 * 00000001801A6FC2: xor     ebx, 0EDC2E29Bh
 * 00000001801A6FC8: mov     [rbp+960h+var_968], r14d
 * 00000001801A6FCC: mov     [rbp+960h+var_7DC], ebx
 * 00000001801A6FD2: mov     ecx, r11d
 * 00000001801A6FD5: test    r8d, r8d
 * 00000001801A6FD8: jle     short loc_1801A7001
 * 00000001801A6FDA: cmp     ecx, esi
 * 00000001801A6FDC: jge     short loc_1801A6FE7
 * 00000001801A6FDE: rol     r14d, 8
 * 00000001801A6FE2: mov     [r10], r14b
 * 00000001801A6FE5: jmp     short loc_1801A6FED
 * 00000001801A6FE7: rol     ebx, 8
 * 00000001801A6FEA: mov     [r10], bl
 * 00000001801A6FED: inc     r10
 * 00000001801A6FF0: inc     ecx
 * 00000001801A6FF2: cmp     ecx, r8d
 * 00000001801A6FF5: jl      short loc_1801A6FDA
 * 00000001801A6FF7: mov     r14d, [rbp+960h+var_968]
 * 00000001801A6FFB: mov     ebx, [rbp+960h+var_7DC]
 * 00000001801A7001: lea     edx, [r8-4]
 * 00000001801A7005: test    edx, edx
 * 00000001801A7007: jle     short loc_1801A7019
 * 00000001801A7009: mov     ecx, esi
 * 00000001801A700B: sub     ecx, edx
 * 00000001801A700D: shl     ecx, 3
 * 00000001801A7010: shr     ebx, cl
 * 00000001801A7012: shl     ebx, cl
 * 00000001801A7014: jmp     loc_180050178
 * 00000001801A7019: mov     ebx, r11d
 * 00000001801A701C: mov     [rbp+960h+var_7DC], ebx
 * 00000001801A7022: test    edx, edx
 * 00000001801A7024: jns     loc_18005017E
 * 00000001801A702A: neg     edx
 * 00000001801A702C: shl     edx, 3
 * 00000001801A702F: mov     ecx, edx
 * 00000001801A7031: shr     r14d, cl
 * 00000001801A7034: shl     r14d, cl
 * 00000001801A7037: mov     [rbp+960h+var_968], r14d
 * 00000001801A703B: jmp     loc_18005017E
 * 00000001801A7040: mov     rbx, [rbp+960h+var_5C8]
 * 00000001801A7047: mov     r14d, 0C004D501h
 * 00000001801A704D: xor     eax, eax
 * 00000001801A704F: jmp     loc_18005051E
 * 00000001801A7054: mov     rcx, r12; this
 * 00000001801A7057: call    ?HFree@DirectUI@@YAXPEAX@Z; DirectUI::HFree(void *)
 * 00000001801A705C: mov     rbx, [rbp+960h+var_5C8]
 * 00000001801A7063: xor     eax, eax
 * 00000001801A7065: jmp     loc_180050527
 * 00000001801A706A: mov     rbx, [rbp+960h+var_5C8]
 * 00000001801A7071: mov     edi, 0C0000001h
 * 00000001801A7076: jmp     loc_18005054A
 * 00000001801A707B: call    cs:__imp_GetProcessHeap
 * 00000001801A7081: mov     r8, rbx; lpMem
 * 00000001801A7084: xor     edx, edx; dwFlags
 * 00000001801A7086: mov     rcx, rax; hHeap
 * 00000001801A7089: call    cs:__imp_HeapFree
 * 00000001801A708F: xor     eax, eax
 * 00000001801A7091: mov     [rbp+960h+var_5C8], rax
 * 00000001801A7098: jmp     loc_180050555
 * 00000001801A709D: mov     edi, 0C000000Dh
 * 00000001801A70A2: jmp     loc_180050786
 * 00000001801A70A7: mov     edi, 0C0000017h
 * 00000001801A70AC: jmp     loc_180050772
 * 00000001801A70B1: mov     edi, 0C000003Eh
 * 00000001801A70B6: jmp     loc_180050786
 * 00000001801A70BB: mov     edi, 0C004D501h
 * 00000001801A70C0: jmp     loc_180050DDB
 * 00000001801A70C5: mov     edi, 0C000000Dh
 * 00000001801A70CA: jmp     loc_1800509BA
 * 00000001801A70CF: mov     r9d, [rbp+960h+var_71C]
 * 00000001801A70D6: mov     rax, [rbp+960h+var_5B8]
 * 00000001801A70DD: jmp     loc_1800509A6
 * 00000001801A70E2: mov     edi, 0C0000023h
 * 00000001801A70E7: jmp     loc_180050DDB
 * 00000001801A70EC: mov     edi, 0C000000Dh
 * 00000001801A70F1: jmp     loc_180050AA7
 * 00000001801A70F6: mov     r9d, [rbp+960h+var_958]
 * 00000001801A70FA: mov     rax, [rbp+960h+var_378]
 * 00000001801A7101: jmp     loc_180050A8D
 * 00000001801A7106: mov     edi, 0C000000Dh
 * 00000001801A710B: jmp     loc_180050B67
 * 00000001801A7110: mov     r9d, [rbp+960h+var_7D4]
 * 00000001801A7117: mov     rax, [rbp+960h+var_258]
 * 00000001801A711E: jmp     loc_180050B53
 * 00000001801A7123: mov     edi, 0C000000Dh
 * 00000001801A7128: jmp     loc_180050DDB
 * 00000001801A712D: mov     r10d, [rbp+960h+var_6C4]
 * 00000001801A7134: mov     r11, [rbp+960h+var_598]
 * 00000001801A713B: jmp     loc_180050C17
 * 00000001801A7140: mov     r9d, [rbp+960h+var_948]
 * 00000001801A7144: mov     rax, [rbp+960h+var_368]
 * 00000001801A714B: jmp     loc_180050CB0
 * 00000001801A7150: mov     ebx, [rbp+960h+var_7CC]
 * 00000001801A7156: jmp     loc_180050CC9
 * 00000001801A715B: mov     r9d, [rbp+960h+var_940]
 * 00000001801A715F: mov     rax, [rbp+960h+var_588]
 * 00000001801A7166: jmp     loc_180050D67
 * 00000001801A716B: mov     ecx, [rbp+960h+var_68C]
 * 00000001801A7171: jmp     loc_180050D80
 * 00000001801A7176: mov     edi, r15d
 * 00000001801A7179: jmp     loc_180050DDB
 * 00000001801A717E: mov     r15, [rsp+0A60h+var_A20]
 * 00000001801A7183: mov     r14, [rsp+0A60h+var_A08]
 * 00000001801A7188: jmp     loc_180050DE7
 * 00000001801A718D: mov     r15, rax
 * 00000001801A7190: mov     [rbp+960h+var_9E0], rax
 * 00000001801A7194: mov     r14, rax
 * 00000001801A7197: mov     [rbp+960h+var_158], eax
 * 00000001801A719D: xor     eax, eax
 * 00000001801A719F: mov     [rbp+960h+var_1D0], r13
 * 00000001801A71A6: mov     [rbp+960h+var_154], rax
 * 00000001801A71AD: mov     [rbp+960h+var_14C], eax
 * 00000001801A71B3: mov     [rbp+960h+var_188], eax
 * 00000001801A71B9: mov     [rbp+960h+var_184], rax
 * 00000001801A71C0: mov     [rbp+960h+var_17C], eax
 * 00000001801A71C6: mov     [rbp+960h+var_714], eax
 * 00000001801A71CC: mov     [rbp+960h+var_578], 0A0h
 * 00000001801A71D7: call    cs:__imp_GetProcessHeap
 * 00000001801A71DD: mov     edx, 8; dwFlags
 * 00000001801A71E2: mov     r8d, 0A0h; dwBytes
 * 00000001801A71E8: mov     rcx, rax; hHeap
 * 00000001801A71EB: call    cs:__imp_HeapAlloc
 * 00000001801A71F1: mov     r12, rax
 * 00000001801A71F4: xor     eax, eax
 * 00000001801A71F6: test    r12, r12
 * 00000001801A71F9: jz      loc_1801A95FD
 * 00000001801A71FF: mov     r8, [rbp+960h+var_578]; Size
 * 00000001801A7206: mov     rcx, r12; void *
 * 00000001801A7209: mov     rdx, [rbp+960h+var_1D0]; Src
 * 00000001801A7210: call    memcpy_0
 * 00000001801A7215: mov     r14d, dword ptr [rbp+960h+var_578]
 * 00000001801A721C: mov     r15, r12
 * 00000001801A721F: mov     [rbp+960h+var_9C8], r12
 * 00000001801A7223: lea     rax, unk_180708960
 * 00000001801A722A: mov     [rbp+960h+var_568], 8
 * 00000001801A7235: mov     [rbp+960h+var_358], rax
 * 00000001801A723C: call    cs:__imp_GetProcessHeap
 * 00000001801A7242: mov     edx, 8; dwFlags
 * 00000001801A7247: mov     rcx, rax; hHeap
 * 00000001801A724A: mov     r8d, edx; dwBytes
 * 00000001801A724D: call    cs:__imp_HeapAlloc
 * 00000001801A7253: mov     r13, rax
 * 00000001801A7256: xor     eax, eax
 * 00000001801A7258: test    r13, r13
 * 00000001801A725B: jz      loc_1801A95F2
 * 00000001801A7261: mov     r8, [rbp+960h+var_568]; Size
 * 00000001801A7268: mov     rcx, r13; void *
 * 00000001801A726B: mov     rdx, [rbp+960h+var_358]; Src
 * 00000001801A7272: call    memcpy_0
 * 00000001801A7277: mov     r15, [rbp+960h+var_568]
 * 00000001801A727E: mov     [rbp+960h+var_9E0], r13
 * 00000001801A7282: rdtsc
 * 00000001801A7284: shl     rdx, 20h
 * 00000001801A7288: or      rax, rdx
 * 00000001801A728B: mov     [rbp+960h+var_248], rax
 * 00000001801A7292: xor     eax, eax
 * 00000001801A7294: lea     r8, [rsp+0A60h+pcchLength]
 * 00000001801A7299: mov     edx, esi
 * 00000001801A729B: mov     dword ptr [rbp+960h+dwBytes], eax
 * 00000001801A72A1: mov     ecx, esi
 * 00000001801A72A3: call    RtlUIntAdd
 * 00000001801A72A8: test    eax, eax
 * 00000001801A72AA: js      loc_1801A747C
 * 00000001801A72B0: mov     edx, dword ptr [rsp+0A60h+pcchLength]
 * 00000001801A72B4: mov     [rbp+960h+var_938], edx
 * 00000001801A72B7: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A72BE: xor     ecx, ecx
 * 00000001801A72C0: call    RtlUIntAdd
 * 00000001801A72C5: mov     r10d, 10000000h
 * 00000001801A72CB: or      eax, r10d
 * 00000001801A72CE: jl      loc_1801A747C
 * 00000001801A72D4: lea     r8, [rsp+0A60h+pcchLength]
 * 00000001801A72D9: mov     edx, r14d
 * 00000001801A72DC: mov     ecx, esi
 * 00000001801A72DE: call    RtlUIntAdd
 * 00000001801A72E3: test    eax, eax
 * 00000001801A72E5: js      loc_1801A747C
 * 00000001801A72EB: mov     edx, dword ptr [rsp+0A60h+pcchLength]
 * 00000001801A72EF: mov     [rbp+960h+var_938], edx
 * 00000001801A72F2: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A72F8: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A72FF: call    RtlUIntAdd
 * 00000001801A7304: or      eax, r10d
 * 00000001801A7307: jl      loc_1801A747C
 * 00000001801A730D: lea     r8, [rsp+0A60h+pcchLength]
 * 00000001801A7312: mov     edx, r15d
 * 00000001801A7315: mov     ecx, esi
 * 00000001801A7317: call    RtlUIntAdd
 * 00000001801A731C: test    eax, eax
 * 00000001801A731E: js      loc_1801A747C
 * 00000001801A7324: mov     edx, dword ptr [rsp+0A60h+pcchLength]
 * 00000001801A7328: mov     [rbp+960h+var_938], edx
 * 00000001801A732B: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A7331: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A7338: call    RtlUIntAdd
 * 00000001801A733D: or      eax, r10d
 * 00000001801A7340: jl      loc_1801A747C
 * 00000001801A7346: lea     r8, [rsp+0A60h+pcchLength]
 * 00000001801A734B: mov     edx, 8
 * 00000001801A7350: mov     ecx, esi
 * 00000001801A7352: call    RtlUIntAdd
 * 00000001801A7357: test    eax, eax
 * 00000001801A7359: js      loc_1801A747C
 * 00000001801A735F: mov     edx, dword ptr [rsp+0A60h+pcchLength]
 * 00000001801A7363: mov     [rbp+960h+var_938], edx
 * 00000001801A7366: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A736C: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A7373: call    RtlUIntAdd
 * 00000001801A7378: or      eax, r10d
 * 00000001801A737B: jl      loc_1801A747C
 * 00000001801A7381: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801A7387: mov     dword ptr [rbp+960h+var_154], eax
 * 00000001801A738D: mov     ebx, eax
 * 00000001801A738F: call    cs:__imp_GetProcessHeap
 * 00000001801A7395: mov     r8d, ebx; dwBytes
 * 00000001801A7398: mov     edx, 8; dwFlags
 * 00000001801A739D: mov     rcx, rax; hHeap
 * 00000001801A73A0: call    cs:__imp_HeapAlloc
 * 00000001801A73A6: mov     r9, rax
 * 00000001801A73A9: xor     eax, eax
 * 00000001801A73AB: test    r9, r9
 * 00000001801A73AE: jz      short loc_1801A7413
 * 00000001801A73B0: mov     [rbp+960h+var_154+4], r9
 * 00000001801A73B7: mov     [rbp+960h+var_158], eax
 * 00000001801A73BD: lea     rax, [rbp+960h+var_7C0]
 * 00000001801A73C4: mov     [rbp+960h+var_7C0], esi
 * 00000001801A73CA: test    rax, rax
 * 00000001801A73CD: jz      short loc_1801A741E
 * 00000001801A73CF: lea     r8, [rbp+960h+var_9B8]
 * 00000001801A73D3: mov     rdx, rsi
 * 00000001801A73D6: mov     rcx, r9
 * 00000001801A73D9: call    RtlULongLongAdd
 * 00000001801A73DE: mov     edx, eax
 * 00000001801A73E0: xor     eax, eax
 * 00000001801A73E2: test    edx, edx
 * 00000001801A73E4: js      short loc_1801A7413
 * 00000001801A73E6: mov     ecx, dword ptr [rbp+960h+var_154]
 * 00000001801A73EC: lea     rax, [r9+8]
 * 00000001801A73F0: add     rcx, r9
 * 00000001801A73F3: cmp     rax, rcx
 * 00000001801A73F6: ja      loc_1801A747C
 * 00000001801A73FC: mov     rcx, [rbp+960h+var_9B8]
 * 00000001801A7400: mov     [r9], esi
 * 00000001801A7403: mov     eax, [rbp+960h+var_7C0]
 * 00000001801A7409: mov     [rcx], eax
 * 00000001801A740B: inc     [rbp+960h+var_158]
 * 00000001801A7411: jmp     short loc_1801A7423
 * 00000001801A7413: mov     r15, r12
 * 00000001801A7416: mov     r14, r13
 * 00000001801A7419: jmp     loc_1801A95F6
 * 00000001801A741E: mov     edx, 0C000000Dh
 * 00000001801A7423: xor     eax, eax
 * 00000001801A7425: test    edx, edx
 * 00000001801A7427: js      short loc_1801A7413
 * 00000001801A7429: test    r14d, r14d
 * 00000001801A742C: jz      loc_1801A7530
 * 00000001801A7432: cmp     [rbp+960h+var_154+4], rax
 * 00000001801A7439: jnz     short loc_1801A7489
 * 00000001801A743B: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A7442: mov     edx, r14d
 * 00000001801A7445: mov     ecx, esi
 * 00000001801A7447: call    RtlUIntAdd
 * 00000001801A744C: test    eax, eax
 * 00000001801A744E: js      short loc_1801A747C
 * 00000001801A7450: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A7456: mov     [rbp+960h+var_930], edx
 * 00000001801A7459: mov     ecx, dword ptr [rbp+960h+var_154]
 * 00000001801A745F: lea     r8, [rbp+960h+var_154]
 * 00000001801A7466: call    RtlUIntAdd
 * 00000001801A746B: test    eax, eax
 * 00000001801A746D: js      short loc_1801A747C
 * 00000001801A746F: inc     [rbp+960h+var_158]
 * 00000001801A7475: xor     eax, eax
 * 00000001801A7477: jmp     loc_1801A753D
 * 00000001801A747C: mov     r15, r12
 * 00000001801A747F: mov     r14, r13
 * 00000001801A7482: xor     eax, eax
 * 00000001801A7484: jmp     loc_1801A95F6
 * 00000001801A7489: mov     r10d, eax
 * 00000001801A748C: mov     r9, [rbp+960h+var_154+4]
 * 00000001801A7493: mov     [rsp+0A60h+var_A18], r9
 * 00000001801A7498: cmp     [rbp+960h+var_158], eax
 * 00000001801A749E: jbe     short loc_1801A74E2
 * 00000001801A74A0: mov     edx, [r9]
 * 00000001801A74A3: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A74AA: mov     ecx, esi
 * 00000001801A74AC: call    RtlUIntAdd
 * 00000001801A74B1: test    eax, eax
 * 00000001801A74B3: js      short loc_1801A747C
 * 00000001801A74B5: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801A74BB: mov     [rbp+960h+var_930], eax
 * 00000001801A74BE: mov     edx, eax
 * 00000001801A74C0: lea     r8, [rsp+0A60h+var_A18]
 * 00000001801A74C5: mov     rcx, r9
 * 00000001801A74C8: call    RtlULongLongAdd
 * 00000001801A74CD: test    eax, eax
 * 00000001801A74CF: js      short loc_1801A747C
 * 00000001801A74D1: mov     r9, [rsp+0A60h+var_A18]
 * 00000001801A74D6: inc     r10d
 * 00000001801A74D9: cmp     r10d, [rbp+960h+var_158]
 * 00000001801A74E0: jb      short loc_1801A74A0
 * 00000001801A74E2: lea     r8, [rbp+960h+var_9B8]
 * 00000001801A74E6: mov     rdx, rsi
 * 00000001801A74E9: mov     rcx, r9
 * 00000001801A74EC: call    RtlULongLongAdd
 * 00000001801A74F1: mov     ebx, eax
 * 00000001801A74F3: test    eax, eax
 * 00000001801A74F5: js      short loc_1801A747C
 * 00000001801A74F7: mov     ecx, dword ptr [rbp+960h+var_154]
 * 00000001801A74FD: lea     rax, [r14+4]
 * 00000001801A7501: add     rcx, [rbp+960h+var_154+4]
 * 00000001801A7508: add     rax, r9
 * 00000001801A750B: mov     r8, r14; Size
 * 00000001801A750E: cmp     rax, rcx
 * 00000001801A7511: ja      loc_1801A747C
 * 00000001801A7517: mov     rcx, [rbp+960h+var_9B8]; void *
 * 00000001801A751B: mov     rdx, r12; Src
 * 00000001801A751E: mov     [r9], r14d
 * 00000001801A7521: call    memcpy_0
 * 00000001801A7526: inc     [rbp+960h+var_158]
 * 00000001801A752C: xor     eax, eax
 * 00000001801A752E: jmp     short loc_1801A7535
 * 00000001801A7530: mov     ebx, 0C000000Dh
 * 00000001801A7535: test    ebx, ebx
 * 00000001801A7537: js      loc_1801A747C
 * 00000001801A753D: test    r15d, r15d
 * 00000001801A7540: jz      loc_1801A764D
 * 00000001801A7546: cmp     [rbp+960h+var_154+4], rax
 * 00000001801A754D: jnz     short loc_1801A7599
 * 00000001801A754F: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A7556: mov     edx, r15d
 * 00000001801A7559: mov     ecx, esi
 * 00000001801A755B: call    RtlUIntAdd
 * 00000001801A7560: test    eax, eax
 * 00000001801A7562: js      loc_1801A747C
 * 00000001801A7568: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A756E: mov     [rbp+960h+var_678], edx
 * 00000001801A7574: mov     ecx, dword ptr [rbp+960h+var_154]
 * 00000001801A757A: lea     r8, [rbp+960h+var_154]
 * 00000001801A7581: call    RtlUIntAdd
 * 00000001801A7586: test    eax, eax
 * 00000001801A7588: js      loc_1801A747C
 * 00000001801A758E: inc     [rbp+960h+var_158]
 * 00000001801A7594: jmp     loc_1801A765A
 * 00000001801A7599: mov     r10d, eax
 * 00000001801A759C: mov     r9, [rbp+960h+var_154+4]
 * 00000001801A75A3: mov     [rsp+0A60h+var_A18], r9
 * 00000001801A75A8: cmp     [rbp+960h+var_158], eax
 * 00000001801A75AE: jbe     short loc_1801A75FD
 * 00000001801A75B0: mov     edx, [r9]
 * 00000001801A75B3: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A75BA: mov     ecx, esi
 * 00000001801A75BC: call    RtlUIntAdd
 * 00000001801A75C1: test    eax, eax
 * 00000001801A75C3: js      loc_1801A747C
 * 00000001801A75C9: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801A75CF: mov     [rbp+960h+var_678], eax
 * 00000001801A75D5: mov     edx, eax
 * 00000001801A75D7: lea     r8, [rsp+0A60h+var_A18]
 * 00000001801A75DC: mov     rcx, r9
 * 00000001801A75DF: call    RtlULongLongAdd
 * 00000001801A75E4: test    eax, eax
 * 00000001801A75E6: js      loc_1801A747C
 * 00000001801A75EC: mov     r9, [rsp+0A60h+var_A18]
 * 00000001801A75F1: inc     r10d
 * 00000001801A75F4: cmp     r10d, [rbp+960h+var_158]
 * 00000001801A75FB: jb      short loc_1801A75B0
 * 00000001801A75FD: lea     r8, [rbp+960h+var_9B8]
 * 00000001801A7601: mov     rdx, rsi
 * 00000001801A7604: mov     rcx, r9
 * 00000001801A7607: call    RtlULongLongAdd
 * 00000001801A760C: mov     ebx, eax
 * 00000001801A760E: test    eax, eax
 * 00000001801A7610: js      loc_1801A747C
 * 00000001801A7616: mov     ecx, dword ptr [rbp+960h+var_154]
 * 00000001801A761C: add     rcx, [rbp+960h+var_154+4]
 * 00000001801A7623: mov     r8d, r15d; Size
 * 00000001801A7626: lea     rax, [r8+4]
 * 00000001801A762A: add     rax, r9
 * 00000001801A762D: cmp     rax, rcx
 * 00000001801A7630: ja      loc_1801A747C
 * 00000001801A7636: mov     rcx, [rbp+960h+var_9B8]; void *
 * 00000001801A763A: mov     rdx, r13; Src
 * 00000001801A763D: mov     [r9], r15d
 * 00000001801A7640: call    memcpy_0
 * 00000001801A7645: inc     [rbp+960h+var_158]
 * 00000001801A764B: jmp     short loc_1801A7652
 * 00000001801A764D: mov     ebx, 0C000000Dh
 * 00000001801A7652: test    ebx, ebx
 * 00000001801A7654: js      loc_1801A747C
 * 00000001801A765A: mov     rax, [rbp+960h+var_248]
 * 00000001801A7661: mov     [rbp+960h+var_558], rax
 * 00000001801A7668: lea     rax, [rbp+960h+var_558]
 * 00000001801A766F: test    rax, rax
 * 00000001801A7672: jz      loc_1801A777F
 * 00000001801A7678: xor     eax, eax
 * 00000001801A767A: cmp     [rbp+960h+var_154+4], rax
 * 00000001801A7681: jnz     short loc_1801A76CA
 * 00000001801A7683: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A768A: mov     ecx, esi
 * 00000001801A768C: lea     edx, [rax+8]
 * 00000001801A768F: call    RtlUIntAdd
 * 00000001801A7694: test    eax, eax
 * 00000001801A7696: js      loc_1801A747C
 * 00000001801A769C: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A76A2: mov     [rbp+960h+var_928], edx
 * 00000001801A76A5: mov     ecx, dword ptr [rbp+960h+var_154]
 * 00000001801A76AB: lea     r8, [rbp+960h+var_154]
 * 00000001801A76B2: call    RtlUIntAdd
 * 00000001801A76B7: test    eax, eax
 * 00000001801A76B9: js      loc_1801A747C
 * 00000001801A76BF: inc     [rbp+960h+var_158]
 * 00000001801A76C5: jmp     loc_1801A778E
 * 00000001801A76CA: mov     r10d, eax
 * 00000001801A76CD: mov     r9, [rbp+960h+var_154+4]
 * 00000001801A76D4: mov     [rsp+0A60h+var_A18], r9
 * 00000001801A76D9: cmp     [rbp+960h+var_158], eax
 * 00000001801A76DF: jbe     short loc_1801A772B
 * 00000001801A76E1: mov     edx, [r9]
 * 00000001801A76E4: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A76EB: mov     ecx, esi
 * 00000001801A76ED: call    RtlUIntAdd
 * 00000001801A76F2: test    eax, eax
 * 00000001801A76F4: js      loc_1801A747C
 * 00000001801A76FA: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801A7700: mov     [rbp+960h+var_928], eax
 * 00000001801A7703: mov     edx, eax
 * 00000001801A7705: lea     r8, [rsp+0A60h+var_A18]
 * 00000001801A770A: mov     rcx, r9
 * 00000001801A770D: call    RtlULongLongAdd
 * 00000001801A7712: test    eax, eax
 * 00000001801A7714: js      loc_1801A747C
 * 00000001801A771A: mov     r9, [rsp+0A60h+var_A18]
 * 00000001801A771F: inc     r10d
 * 00000001801A7722: cmp     r10d, [rbp+960h+var_158]
 * 00000001801A7729: jb      short loc_1801A76E1
 * 00000001801A772B: lea     r8, [rbp+960h+var_9B8]
 * 00000001801A772F: mov     rdx, rsi
 * 00000001801A7732: mov     rcx, r9
 * 00000001801A7735: call    RtlULongLongAdd
 * 00000001801A773A: mov     edx, eax
 * 00000001801A773C: xor     eax, eax
 * 00000001801A773E: test    edx, edx
 * 00000001801A7740: js      loc_1801A7413
 * 00000001801A7746: mov     ecx, dword ptr [rbp+960h+var_154]
 * 00000001801A774C: lea     rax, [r9+0Ch]
 * 00000001801A7750: add     rcx, [rbp+960h+var_154+4]
 * 00000001801A7757: cmp     rax, rcx
 * 00000001801A775A: ja      loc_1801A747C
 * 00000001801A7760: mov     rax, [rbp+960h+var_9B8]
 * 00000001801A7764: mov     dword ptr [r9], 8
 * 00000001801A776B: movsd   xmm0, [rbp+960h+var_558]
 * 00000001801A7773: movsd   qword ptr [rax], xmm0
 * 00000001801A7777: inc     [rbp+960h+var_158]
 * 00000001801A777D: jmp     short loc_1801A7784
 * 00000001801A777F: mov     edx, 0C000000Dh
 * 00000001801A7784: xor     eax, eax
 * 00000001801A7786: test    edx, edx
 * 00000001801A7788: js      loc_1801A7413
 * 00000001801A778E: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A7795: mov     edx, esi
 * 00000001801A7797: mov     ecx, esi
 * 00000001801A7799: call    RtlUIntAdd
 * 00000001801A779E: test    eax, eax
 * 00000001801A77A0: js      loc_1801A747C
 * 00000001801A77A6: mov     r9d, dword ptr [rbp+960h+dwBytes]
 * 00000001801A77AD: mov     [rbp+960h+var_7B4], r9d
 * 00000001801A77B4: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A77BB: mov     dword ptr [rsp+0A60h+pcchLength], r9d; SecuritySet
 * 00000001801A77C0: mov     edx, 8
 * 00000001801A77C5: call    RtlUIntAdd
 * 00000001801A77CA: test    eax, eax
 * 00000001801A77CC: js      loc_1801A747C
 * 00000001801A77D2: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A77D8: mov     [rbp+960h+var_7B4], edx
 * 00000001801A77DE: lea     r8, [rsp+0A60h+pcchLength]
 * 00000001801A77E3: mov     ecx, r9d
 * 00000001801A77E6: call    RtlUIntAdd
 * 00000001801A77EB: test    eax, eax
 * 00000001801A77ED: js      loc_1801A747C
 * 00000001801A77F3: xor     eax, eax
 * 00000001801A77F5: mov     ebx, eax
 * 00000001801A77F7: mov     [rsp+0A60h+var_A18], rax
 * 00000001801A77FC: mov     r12d, eax
 * 00000001801A77FF: mov     [rbp+960h+var_348], rax
 * 00000001801A7806: mov     [rbp+960h+var_9D8], rax
 * 00000001801A780A: mov     r13d, eax
 * 00000001801A780D: mov     [rsp+0A60h+var_A28], eax
 * 00000001801A7811: mov     [rbp+960h+var_9A8], rax
 * 00000001801A7815: mov     dword ptr [rbp+960h+var_920], eax
 * 00000001801A7818: mov     [rbp+960h+var_9B0], rax
 * 00000001801A781C: mov     [rbp+960h+var_998], rax
 * 00000001801A7820: mov     [rbp+960h+var_70C], eax
 * 00000001801A7826: mov     [rbp+960h+var_548], rax
 * 00000001801A782D: rdtsc
 * 00000001801A782F: shl     rdx, 20h
 * 00000001801A7833: or      rax, rdx
 * 00000001801A7836: mov     [rbp+960h+var_548], rax
 * 00000001801A783D: mov     [rbp+960h+var_918], 8
 * 00000001801A7844: mov     edx, dword ptr [rbp+960h+var_154]
 * 00000001801A784A: lea     r8, [rbp+960h+var_918]
 * 00000001801A784E: lea     ecx, [rbx+8]
 * 00000001801A7851: call    RtlUIntAdd
 * 00000001801A7856: mov     r14d, eax
 * 00000001801A7859: xor     eax, eax
 * 00000001801A785B: test    r14d, r14d
 * 00000001801A785E: js      loc_1801A7951
 * 00000001801A7864: mov     eax, [rbp+960h+var_918]
 * 00000001801A7867: add     rax, 7
 * 00000001801A786B: and     eax, 0FFFFFFF8h
 * 00000001801A786E: cmp     eax, [rbp+960h+var_918]
 * 00000001801A7871: jnb     short loc_1801A787E
 * 00000001801A7873: mov     r14d, 0C0000095h
 * 00000001801A7879: jmp     loc_1801A794F
 * 00000001801A787E: mov     [rbp+960h+var_918], eax
 * 00000001801A7881: mov     ebx, eax
 * 00000001801A7883: call    cs:__imp_GetProcessHeap
 * 00000001801A7889: mov     r8d, ebx; dwBytes
 * 00000001801A788C: mov     edx, 8; dwFlags
 * 00000001801A7891: mov     rcx, rax; hHeap
 * 00000001801A7894: call    cs:__imp_HeapAlloc
 * 00000001801A789A: mov     rbx, rax
 * 00000001801A789D: xor     eax, eax
 * 00000001801A789F: test    rbx, rbx
 * 00000001801A78A2: jnz     short loc_1801A78B1
 * 00000001801A78A4: mov     r14d, 0C0000017h
 * 00000001801A78AA: mov     ebx, eax
 * 00000001801A78AC: jmp     loc_1801A7951
 * 00000001801A78B1: mov     eax, [rbp+960h+var_158]
 * 00000001801A78B7: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A78BE: mov     rdx, rsi
 * 00000001801A78C1: mov     [rbx], eax
 * 00000001801A78C3: mov     rcx, rbx
 * 00000001801A78C6: mov     [rbp+960h+dwBytes], rbx
 * 00000001801A78CD: call    RtlULongLongAdd
 * 00000001801A78D2: mov     r14d, eax
 * 00000001801A78D5: test    eax, eax
 * 00000001801A78D7: js      short loc_1801A7931
 * 00000001801A78D9: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801A78E0: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A78E7: mov     eax, dword ptr [rbp+960h+var_154]
 * 00000001801A78ED: mov     [rcx], eax
 * 00000001801A78EF: call    RtlULongLongAdd
 * 00000001801A78F4: mov     r14d, eax
 * 00000001801A78F7: test    eax, eax
 * 00000001801A78F9: js      short loc_1801A7931
 * 00000001801A78FB: mov     ecx, [rbp+960h+var_918]
 * 00000001801A78FE: mov     rax, [rbp+960h+var_548]
 * 00000001801A7905: mov     [rcx+rbx-8], rax
 * 00000001801A790A: mov     r8d, dword ptr [rbp+960h+var_154]; Size
 * 00000001801A7911: mov     rdx, [rbp+960h+var_154+4]; Src
 * 00000001801A7918: mov     rcx, [rbp+960h+dwBytes]; void *
 * 00000001801A791F: call    memcpy_0
 * 00000001801A7924: mov     r12d, [rbp+960h+var_918]
 * 00000001801A7928: xor     eax, eax
 * 00000001801A792A: mov     [rsp+0A60h+var_A18], rbx
 * 00000001801A792F: mov     ebx, eax
 * 00000001801A7931: test    rbx, rbx
 * 00000001801A7934: jz      short loc_1801A794A
 * 00000001801A7936: call    cs:__imp_GetProcessHeap
 * 00000001801A793C: mov     r8, rbx; lpMem
 * 00000001801A793F: xor     edx, edx; dwFlags
 * 00000001801A7941: mov     rcx, rax; hHeap
 * 00000001801A7944: call    cs:__imp_HeapFree
 * 00000001801A794A: mov     rbx, [rsp+0A60h+var_A18]
 * 00000001801A794F: xor     eax, eax
 * 00000001801A7951: or      r14d, 10000000h
 * 00000001801A7958: jl      loc_1801A932A
 * 00000001801A795E: mov     [rbp+960h+var_208], rax
 * 00000001801A7965: mov     r15, rax
 * 00000001801A7968: mov     [rbp+960h+var_538], rax
 * 00000001801A796F: mov     [rbp+960h+var_338], rax
 * 00000001801A7976: mov     [rbp+960h+var_528], rax
 * 00000001801A797D: mov     [rbp+960h+var_238], rax
 * 00000001801A7984: mov     [rbp+960h+var_518], rax
 * 00000001801A798B: mov     [rsp+0A60h+var_A30], rax
 * 00000001801A7990: test    rbx, rbx
 * 00000001801A7993: jnz     short loc_1801A79A0
 * 00000001801A7995: mov     r14d, 0C000000Dh
 * 00000001801A799B: jmp     loc_1801A8124
 * 00000001801A79A0: mov     r13d, r12d
 * 00000001801A79A3: mov     [rsp+0A60h+var_A20], r13
 * 00000001801A79A8: test    r12d, r12d
 * 00000001801A79AB: jz      loc_1801A806E
 * 00000001801A79B1: lea     rcx, [r13+8]; this
 * 00000001801A79B5: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 00000001801A79BA: mov     rdx, rax
 * 00000001801A79BD: mov     [rsp+0A60h+var_A08], rax
 * 00000001801A79C2: xor     eax, eax
 * 00000001801A79C4: test    rdx, rdx
 * 00000001801A79C7: jz      loc_1801A806E
 * 00000001801A79CD: xor     r11d, r11d
 * 00000001801A79D0: mov     byte ptr [rbp+960h+dwBytes], al
 * 00000001801A79D6: mov     ecx, r11d
 * 00000001801A79D9: test    r12d, r12d
 * 00000001801A79DC: jz      short loc_1801A79EF
 * 00000001801A79DE: xor     al, [rcx+rbx]
 * 00000001801A79E1: inc     rcx
 * 00000001801A79E4: cmp     rcx, r13
 * 00000001801A79E7: jb      short loc_1801A79DE
 * 00000001801A79E9: mov     byte ptr [rbp+960h+dwBytes], al
 * 00000001801A79EF: or      r14d, 0FFFFFFFFh
 * 00000001801A79F3: mov     [rsp+0A60h+var_A00], r11d
 * 00000001801A79F8: mov     r9, rbx
 * 00000001801A79FB: mov     [rbp+960h+var_910], r14d
 * 00000001801A79FF: mov     r8, r13
 * 00000001801A7A02: mov     dword ptr [rsp+0A60h+var_A38], r11d
 * 00000001801A7A07: mov     ebx, r11d
 * 00000001801A7A0A: mov     r10, rdx
 * 00000001801A7A0D: mov     [rbp+960h+var_7AC], ebx
 * 00000001801A7A13: and     r8d, 7
 * 00000001801A7A17: jz      loc_1801A7AEE
 * 00000001801A7A1D: mov     [rsp+0A60h+var_A00], r11d
 * 00000001801A7A22: mov     r14d, r11d
 * 00000001801A7A25: mov     dword ptr [rsp+0A60h+var_A38], r11d
 * 00000001801A7A2A: mov     r12d, r11d
 * 00000001801A7A2D: test    r8d, r8d
 * 00000001801A7A30: jle     short loc_1801A7A6E
 * 00000001801A7A32: mov     r11d, 38h ; '8'
 * 00000001801A7A38: movzx   edx, byte ptr [r9]
 * 00000001801A7A3C: cmp     ebx, esi
 * 00000001801A7A3E: jge     short loc_1801A7A4B
 * 00000001801A7A40: lea     ecx, [r11-20h]
 * 00000001801A7A44: shl     edx, cl
 * 00000001801A7A46: or      r12d, edx
 * 00000001801A7A49: jmp     short loc_1801A7A53
 * 00000001801A7A4B: mov     ecx, r11d
 * 00000001801A7A4E: shl     edx, cl
 * 00000001801A7A50: or      r14d, edx
 * 00000001801A7A53: inc     r9
 * 00000001801A7A56: inc     ebx
 * 00000001801A7A58: sub     r11d, 8
 * 00000001801A7A5C: cmp     ebx, r8d
 * 00000001801A7A5F: jl      short loc_1801A7A38
 * 00000001801A7A61: mov     dword ptr [rsp+0A60h+var_A38], r12d
 * 00000001801A7A66: xor     r11d, r11d
 * 00000001801A7A69: mov     [rsp+0A60h+var_A00], r14d
 * 00000001801A7A6E: xor     r14d, 90DDC3B0h
 * 00000001801A7A75: mov     ebx, r12d
 * 00000001801A7A78: xor     ebx, 0E0E72D5Ch
 * 00000001801A7A7E: mov     [rbp+960h+var_910], r14d
 * 00000001801A7A82: mov     [rbp+960h+var_7AC], ebx
 * 00000001801A7A88: mov     ecx, r11d
 * 00000001801A7A8B: test    r8d, r8d
 * 00000001801A7A8E: jle     short loc_1801A7AB7
 * 00000001801A7A90: cmp     ecx, esi
 * 00000001801A7A92: jge     short loc_1801A7A9C
 * 00000001801A7A94: rol     ebx, 8
 * 00000001801A7A97: mov     [r10], bl
 * 00000001801A7A9A: jmp     short loc_1801A7AA3
 * 00000001801A7A9C: rol     r14d, 8
 * 00000001801A7AA0: mov     [r10], r14b
 * 00000001801A7AA3: inc     r10
 * 00000001801A7AA6: inc     ecx
 * 00000001801A7AA8: cmp     ecx, r8d
 * 00000001801A7AAB: jl      short loc_1801A7A90
 * 00000001801A7AAD: mov     ebx, [rbp+960h+var_7AC]
 * 00000001801A7AB3: mov     r14d, [rbp+960h+var_910]
 * 00000001801A7AB7: lea     edx, [r8-4]
 * 00000001801A7ABB: test    edx, edx
 * 00000001801A7ABD: jle     short loc_1801A7AD2
 * 00000001801A7ABF: mov     ecx, esi
 * 00000001801A7AC1: sub     ecx, edx
 * 00000001801A7AC3: shl     ecx, 3
 * 00000001801A7AC6: shr     r14d, cl
 * 00000001801A7AC9: shl     r14d, cl
 * 00000001801A7ACC: mov     [rbp+960h+var_910], r14d
 * 00000001801A7AD0: jmp     short loc_1801A7AEE
 * 00000001801A7AD2: mov     [rbp+960h+var_910], r11d
 * 00000001801A7AD6: mov     r14d, r11d
 * 00000001801A7AD9: test    edx, edx
 * 00000001801A7ADB: jns     short loc_1801A7AEE
 * 00000001801A7ADD: neg     edx
 * 00000001801A7ADF: shl     edx, 3
 * 00000001801A7AE2: mov     ecx, edx
 * 00000001801A7AE4: shr     ebx, cl
 * 00000001801A7AE6: shl     ebx, cl
 * 00000001801A7AE8: mov     [rbp+960h+var_7AC], ebx
 * 00000001801A7AEE: mov     r12, r13
 * 00000001801A7AF1: shr     r12, 3
 * 00000001801A7AF5: test    r12, r12
 * 00000001801A7AF8: jz      loc_1801A7E4E
 * 00000001801A7AFE: mov     esi, [rsp+0A60h+var_A00]
 * 00000001801A7B02: lea     r13, [r10+7]
 * 00000001801A7B06: mov     r15d, dword ptr [rsp+0A60h+var_A38]
 * 00000001801A7B0B: lea     rax, [r9+2]
 * 00000001801A7B0F: movzx   ecx, byte ptr [rax-1]
 * 00000001801A7B13: mov     r9d, 8A6Ah
 * 00000001801A7B19: movzx   r11d, byte ptr [rax-2]
 * 00000001801A7B1E: movzx   r10d, byte ptr [rax+2]
 * 00000001801A7B23: shl     r11d, 8
 * 00000001801A7B27: or      r11d, ecx
 * 00000001801A7B2A: shl     r10d, 8
 * 00000001801A7B2E: movzx   ecx, byte ptr [rax]
 * 00000001801A7B31: shl     r11d, 8
 * 00000001801A7B35: or      r11d, ecx
 * 00000001801A7B38: movzx   ecx, byte ptr [rax+1]
 * 00000001801A7B3C: shl     r11d, 8
 * 00000001801A7B40: or      r11d, ecx
 * 00000001801A7B43: movzx   ecx, byte ptr [rax+3]
 * 00000001801A7B47: or      r10d, ecx
 * 00000001801A7B4A: movzx   ecx, byte ptr [rax+4]
 * 00000001801A7B4E: shl     r10d, 8
 * 00000001801A7B52: or      r10d, ecx
 * 00000001801A7B55: movzx   ecx, byte ptr [rax+5]
 * 00000001801A7B59: shl     r10d, 8
 * 00000001801A7B5D: add     rax, 8
 * 00000001801A7B61: or      r10d, ecx
 * 00000001801A7B64: mov     ecx, 8A6A6C1Ch
 * 00000001801A7B69: xor     r14d, r10d
 * 00000001801A7B6C: sub     ecx, r14d
 * 00000001801A7B6F: rol     ecx, 0Bh
 * 00000001801A7B72: imul    edx, ecx, 479Dh
 * 00000001801A7B78: mov     ecx, r14d
 * 00000001801A7B7B: ror     ecx, 5
 * 00000001801A7B7E: add     edx, ecx
 * 00000001801A7B80: xor     edx, r11d
 * 00000001801A7B83: xor     ebx, edx
 * 00000001801A7B85: mov     ecx, ebx
 * 00000001801A7B87: mov     r8d, ebx
 * 00000001801A7B8A: xor     ecx, 479Dh
 * 00000001801A7B90: ror     r8d, 1
 * 00000001801A7B93: imul    edx, ecx, 0B7FAh
 * 00000001801A7B99: xor     r8d, edx
 * 00000001801A7B9C: xor     r14d, r8d
 * 00000001801A7B9F: mov     r8d, 0B7FA479Dh
 * 00000001801A7BA5: mov     ecx, r14d
 * 00000001801A7BA8: xor     ecx, r9d
 * 00000001801A7BAB: rol     ecx, 2
 * 00000001801A7BAE: imul    edx, ecx, 6C1Ch
 * 00000001801A7BB4: mov     ecx, r14d
 * 00000001801A7BB7: ror     ecx, 1
 * 00000001801A7BB9: xor     edx, ecx
 * 00000001801A7BBB: xor     ebx, edx
 * 00000001801A7BBD: mov     ecx, ebx
 * 00000001801A7BBF: xor     ecx, r8d
 * 00000001801A7BC2: rol     ecx, 5
 * 00000001801A7BC5: imul    edx, ecx, 8A6Ah
 * 00000001801A7BCB: mov     ecx, ebx
 * 00000001801A7BCD: shr     ecx, 8
 * 00000001801A7BD0: sub     edx, ecx
 * 00000001801A7BD2: xor     r14d, edx
 * 00000001801A7BD5: mov     ecx, r14d
 * 00000001801A7BD8: xor     ecx, r9d
 * 00000001801A7BDB: imul    edx, ecx, 479Dh
 * 00000001801A7BE1: mov     ecx, r14d
 * 00000001801A7BE4: shr     ecx, 1
 * 00000001801A7BE6: xor     edx, ecx
 * 00000001801A7BE8: xor     ebx, edx
 * 00000001801A7BEA: lea     ecx, [rbx-479Dh]
 * 00000001801A7BF0: rol     ecx, 5
 * 00000001801A7BF3: imul    edx, ecx, 0B7FAh
 * 00000001801A7BF9: mov     ecx, ebx
 * 00000001801A7BFB: shr     ecx, 2
 * 00000001801A7BFE: xor     edx, ecx
 * 00000001801A7C00: xor     r14d, edx
 * 00000001801A7C03: mov     ecx, r14d
 * 00000001801A7C06: xor     ecx, 0B7FAh
 * 00000001801A7C0C: rol     ecx, 1
 * 00000001801A7C0E: imul    edx, ecx, 6C1Ch
 * 00000001801A7C14: mov     ecx, r14d
 * 00000001801A7C17: rol     ecx, 0Eh
 * 00000001801A7C1A: add     edx, ecx
 * 00000001801A7C1C: xor     ebx, edx
 * 00000001801A7C1E: lea     r9d, [rbx-8A6Ah]
 * 00000001801A7C25: xor     r9d, r14d
 * 00000001801A7C28: xor     r9d, r8d
 * 00000001801A7C2B: mov     ecx, r9d
 * 00000001801A7C2E: mov     r14d, 479Dh
 * 00000001801A7C34: ror     ecx, 8
 * 00000001801A7C37: sub     ecx, r14d
 * 00000001801A7C3A: imul    ecx, 0B7FAh
 * 00000001801A7C40: xor     ebx, ecx
 * 00000001801A7C42: mov     ecx, r8d
 * 00000001801A7C45: xor     r9d, ebx
 * 00000001801A7C48: xor     r9d, 3D902B81h
 * 00000001801A7C4F: sub     ecx, r9d
 * 00000001801A7C52: ror     ecx, 4
 * 00000001801A7C55: imul    edx, ecx, 6C1Ch
 * 00000001801A7C5B: mov     ecx, r9d
 * 00000001801A7C5E: ror     ecx, 9
 * 00000001801A7C61: xor     edx, ecx
 * 00000001801A7C63: xor     ebx, edx
 * 00000001801A7C65: mov     ecx, ebx
 * 00000001801A7C67: xor     ecx, r14d
 * 00000001801A7C6A: mov     r14d, 0B7FAh
 * 00000001801A7C70: rol     ecx, 6
 * 00000001801A7C73: imul    edx, ecx, 8A6Ah
 * 00000001801A7C79: mov     ecx, ebx
 * 00000001801A7C7B: shr     ecx, 0Dh
 * 00000001801A7C7E: add     edx, ecx
 * 00000001801A7C80: xor     r9d, edx
 * 00000001801A7C83: lea     ecx, [r9+75954C47h]
 * 00000001801A7C8A: xor     ebx, ecx
 * 00000001801A7C8C: lea     ecx, [r9-6C1Ch]
 * 00000001801A7C93: rol     ecx, 3
 * 00000001801A7C96: imul    edx, ecx, 479Dh
 * 00000001801A7C9C: mov     ecx, r9d
 * 00000001801A7C9F: shr     ecx, 0Fh
 * 00000001801A7CA2: xor     edx, ecx
 * 00000001801A7CA4: xor     ebx, edx
 * 00000001801A7CA6: lea     ecx, [rbx-6C1Ch]
 * 00000001801A7CAC: imul    edx, ecx, 0B7FAh
 * 00000001801A7CB2: mov     ecx, ebx
 * 00000001801A7CB4: shr     ecx, 0Dh
 * 00000001801A7CB7: sub     edx, ecx
 * 00000001801A7CB9: mov     ecx, r8d
 * 00000001801A7CBC: xor     r9d, edx
 * 00000001801A7CBF: sub     ecx, r9d
 * 00000001801A7CC2: ror     ecx, 9
 * 00000001801A7CC5: imul    edx, ecx, 6C1Ch
 * 00000001801A7CCB: mov     ecx, r9d
 * 00000001801A7CCE: ror     ecx, 0Bh
 * 00000001801A7CD1: xor     edx, ecx
 * 00000001801A7CD3: xor     ebx, edx
 * 00000001801A7CD5: lea     ecx, [rbx+48052DF9h]
 * 00000001801A7CDB: xor     r9d, ecx
 * 00000001801A7CDE: mov     ecx, r9d
 * 00000001801A7CE1: mov     r8d, r9d
 * 00000001801A7CE4: xor     ecx, r14d
 * 00000001801A7CE7: ror     r8d, 7
 * 00000001801A7CEB: imul    edx, ecx, 479Dh
 * 00000001801A7CF1: sub     edx, r8d
 * 00000001801A7CF4: xor     ebx, edx
 * 00000001801A7CF6: mov     ecx, ebx
 * 00000001801A7CF8: xor     ecx, 8A6Ah
 * 00000001801A7CFE: rol     ecx, 4
 * 00000001801A7D01: imul    edx, ecx, 0B7FAh
 * 00000001801A7D07: mov     ecx, ebx
 * 00000001801A7D09: ror     ecx, 10h
 * 00000001801A7D0C: sub     edx, ecx
 * 00000001801A7D0E: mov     ecx, 0B7FA479Dh
 * 00000001801A7D13: xor     r9d, edx
 * 00000001801A7D16: sub     ecx, r9d
 * 00000001801A7D19: ror     ecx, 0Ah
 * 00000001801A7D1C: imul    edx, ecx, 6C1Ch
 * 00000001801A7D22: mov     ecx, r9d
 * 00000001801A7D25: ror     ecx, 4
 * 00000001801A7D28: add     edx, ecx
 * 00000001801A7D2A: xor     ebx, edx
 * 00000001801A7D2C: lea     ecx, [rbx+4805B863h]
 * 00000001801A7D32: ror     ecx, 4
 * 00000001801A7D35: imul    edx, ecx, 8A6Ah
 * 00000001801A7D3B: mov     ecx, ebx
 * 00000001801A7D3D: ror     ecx, 9
 * 00000001801A7D40: xor     edx, ecx
 * 00000001801A7D42: xor     r9d, edx
 * 00000001801A7D45: mov     ecx, r9d
 * 00000001801A7D48: xor     ecx, 8A6A6C1Ch
 * 00000001801A7D4E: rol     ecx, 8
 * 00000001801A7D51: imul    edx, ecx, 479Dh
 * 00000001801A7D57: mov     ecx, r9d
 * 00000001801A7D5A: rol     ecx, 2
 * 00000001801A7D5D: sub     edx, ecx
 * 00000001801A7D5F: mov     ecx, 8A6A6C1Ch
 * 00000001801A7D64: xor     ebx, edx
 * 00000001801A7D66: sub     ecx, ebx
 * 00000001801A7D68: ror     ecx, 0Bh
 * 00000001801A7D6B: imul    edx, ecx, 0B7FAh
 * 00000001801A7D71: mov     ecx, ebx
 * 00000001801A7D73: ror     ecx, 0Ch
 * 00000001801A7D76: sub     edx, ecx
 * 00000001801A7D78: xor     r9d, edx
 * 00000001801A7D7B: mov     ecx, r9d
 * 00000001801A7D7E: xor     ecx, r14d
 * 00000001801A7D81: imul    edx, ecx, 6C1Ch
 * 00000001801A7D87: mov     ecx, r9d
 * 00000001801A7D8A: shr     ecx, 8
 * 00000001801A7D8D: xor     edx, ecx
 * 00000001801A7D8F: xor     ebx, edx
 * 00000001801A7D91: xor     r9d, ebx
 * 00000001801A7D94: xor     ebx, r15d
 * 00000001801A7D97: mov     [rbp+960h+var_7AC], ebx
 * 00000001801A7D9D: xor     r9d, 3D902B81h
 * 00000001801A7DA4: xor     r9d, esi
 * 00000001801A7DA7: mov     r15d, r11d
 * 00000001801A7DAA: mov     [rbp+960h+var_910], r9d
 * 00000001801A7DAE: mov     esi, r10d
 * 00000001801A7DB1: mov     [r13-4], bl
 * 00000001801A7DB5: mov     cl, byte ptr [rbp+960h+var_910]
 * 00000001801A7DB8: ror     [rbp+960h+var_7AC], 8
 * 00000001801A7DBF: mov     [r13+0], cl
 * 00000001801A7DC3: lea     r13, [r13+8]
 * 00000001801A7DC7: ror     [rbp+960h+var_910], 8
 * 00000001801A7DCB: mov     cl, byte ptr [rbp+960h+var_7AC]
 * 00000001801A7DD1: mov     [r13-0Dh], cl
 * 00000001801A7DD5: mov     cl, byte ptr [rbp+960h+var_910]
 * 00000001801A7DD8: ror     [rbp+960h+var_7AC], 8
 * 00000001801A7DDF: mov     [r13-9], cl
 * 00000001801A7DE3: ror     [rbp+960h+var_910], 8
 * 00000001801A7DE7: mov     cl, byte ptr [rbp+960h+var_7AC]
 * 00000001801A7DED: mov     [r13-0Eh], cl
 * 00000001801A7DF1: ror     [rbp+960h+var_7AC], 8
 * 00000001801A7DF8: mov     cl, byte ptr [rbp+960h+var_910]
 * 00000001801A7DFB: mov     [r13-0Ah], cl
 * 00000001801A7DFF: ror     [rbp+960h+var_910], 8
 * 00000001801A7E03: mov     cl, byte ptr [rbp+960h+var_7AC]
 * 00000001801A7E09: mov     [r13-0Fh], cl
 * 00000001801A7E0D: mov     cl, byte ptr [rbp+960h+var_910]
 * 00000001801A7E10: mov     [r13-0Bh], cl
 * 00000001801A7E14: mov     ebx, [rbp+960h+var_7AC]
 * 00000001801A7E1A: mov     r14d, [rbp+960h+var_910]
 * 00000001801A7E1E: ror     ebx, 8
 * 00000001801A7E21: ror     r14d, 8
 * 00000001801A7E25: mov     [rbp+960h+var_7AC], ebx
 * 00000001801A7E2B: mov     [rbp+960h+var_910], r14d
 * 00000001801A7E2F: sub     r12, 1
 * 00000001801A7E33: jnz     loc_1801A7B0F
 * 00000001801A7E39: mov     al, byte ptr [rbp+960h+dwBytes]
 * 00000001801A7E3F: lea     esi, [r12+4]
 * 00000001801A7E44: mov     r15, [rsp+0A60h+var_A30]
 * 00000001801A7E49: mov     r13, [rsp+0A60h+var_A20]
 * 00000001801A7E4E: mov     r14, [rsp+0A60h+var_A08]
 * 00000001801A7E53: lea     r12, [r13+8]
 * 00000001801A7E57: movzx   ecx, al
 * 00000001801A7E5A: mov     [r14+r13], rcx
 * 00000001801A7E5E: mov     [rbp+960h+var_238], r14
 * 00000001801A7E65: mov     [rbp+960h+var_518], r12
 * 00000001801A7E6C: lea     rax, qword_180708968
 * 00000001801A7E73: mov     ebx, 8
 * 00000001801A7E78: mov     [rbp+960h+var_208], rax
 * 00000001801A7E7F: mov     [rbp+960h+var_538], rbx
 * 00000001801A7E86: lea     r13, xmmword_1807088C0
 * 00000001801A7E8D: mov     [rbp+960h+var_528], 0A0h
 * 00000001801A7E98: mov     [rbp+960h+var_338], r13
 * 00000001801A7E9F: call    cs:__imp_GetProcessHeap
 * 00000001801A7EA5: lea     r8d, [rbx+28h]; dwBytes
 * 00000001801A7EA9: mov     edx, ebx; dwFlags
 * 00000001801A7EAB: mov     rcx, rax; hHeap
 * 00000001801A7EAE: call    cs:__imp_HeapAlloc
 * 00000001801A7EB4: mov     rbx, rax
 * 00000001801A7EB7: xor     eax, eax
 * 00000001801A7EB9: test    rbx, rbx
 * 00000001801A7EBC: jnz     short loc_1801A7EC9
 * 00000001801A7EBE: mov     r14d, 0C0000017h
 * 00000001801A7EC4: jmp     loc_1801A805D
 * 00000001801A7EC9: mov     [rbx], r12d
 * 00000001801A7ECC: mov     r12d, r12d
 * 00000001801A7ECF: call    cs:__imp_GetProcessHeap
 * 00000001801A7ED5: mov     r8d, r12d; dwBytes
 * 00000001801A7ED8: mov     edx, 8; dwFlags
 * 00000001801A7EDD: mov     rcx, rax; hHeap
 * 00000001801A7EE0: call    cs:__imp_HeapAlloc
 * 00000001801A7EE6: test    rax, rax
 * 00000001801A7EE9: jz      loc_1801A7FD3
 * 00000001801A7EEF: mov     [rbx+8], rax
 * 00000001801A7EF3: mov     r8d, r12d; Size
 * 00000001801A7EF6: mov     rdx, r14; Src
 * 00000001801A7EF9: mov     rcx, rax; void *
 * 00000001801A7EFC: call    memcpy_0
 * 00000001801A7F01: mov     r14d, 0A0h
 * 00000001801A7F07: mov     [rbx+10h], r14d
 * 00000001801A7F0B: call    cs:__imp_GetProcessHeap
 * 00000001801A7F11: mov     r8d, r14d; dwBytes
 * 00000001801A7F14: mov     r14d, 8
 * 00000001801A7F1A: mov     edx, r14d; dwFlags
 * 00000001801A7F1D: mov     rcx, rax; hHeap
 * 00000001801A7F20: call    cs:__imp_HeapAlloc
 * 00000001801A7F26: mov     rcx, rax
 * 00000001801A7F29: test    rax, rax
 * 00000001801A7F2C: jz      loc_1801A7FD3
 * 00000001801A7F32: mov     [rbx+18h], rax
 * 00000001801A7F36: movups  xmm0, xmmword ptr [r13+0]
 * 00000001801A7F3B: lea     edx, [r14+78h]
 * 00000001801A7F3F: movups  xmmword ptr [rax], xmm0
 * 00000001801A7F42: movups  xmm1, xmmword ptr [r13+10h]
 * 00000001801A7F47: movups  xmmword ptr [rax+10h], xmm1
 * 00000001801A7F4B: movups  xmm0, xmmword ptr [r13+20h]
 * 00000001801A7F50: movups  xmmword ptr [rax+20h], xmm0
 * 00000001801A7F54: movups  xmm1, xmmword ptr [r13+30h]
 * 00000001801A7F59: movups  xmmword ptr [rax+30h], xmm1
 * 00000001801A7F5D: movups  xmm0, xmmword ptr [r13+40h]
 * 00000001801A7F62: movups  xmmword ptr [rax+40h], xmm0
 * 00000001801A7F66: movups  xmm1, xmmword ptr [r13+50h]
 * 00000001801A7F6B: movups  xmmword ptr [rax+50h], xmm1
 * 00000001801A7F6F: movups  xmm0, xmmword ptr [r13+60h]
 * 00000001801A7F74: movups  xmmword ptr [rax+60h], xmm0
 * 00000001801A7F78: movups  xmm1, xmmword ptr [r13+70h]
 * 00000001801A7F7D: movups  xmmword ptr [rax+rdx-10h], xmm1
 * 00000001801A7F82: movups  xmm0, xmmword ptr [r13+rdx+0]
 * 00000001801A7F88: movups  xmmword ptr [rax+rdx], xmm0
 * 00000001801A7F8C: movups  xmm1, xmmword ptr [r13+rdx+10h]
 * 00000001801A7F92: movups  xmmword ptr [rax+rdx+10h], xmm1
 * 00000001801A7F97: mov     [rbx+20h], r14d
 * 00000001801A7F9B: call    cs:__imp_GetProcessHeap
 * 00000001801A7FA1: mov     r8d, r14d; dwBytes
 * 00000001801A7FA4: mov     edx, r14d; dwFlags
 * 00000001801A7FA7: mov     rcx, rax; hHeap
 * 00000001801A7FAA: call    cs:__imp_HeapAlloc
 * 00000001801A7FB0: xor     ecx, ecx
 * 00000001801A7FB2: test    rax, rax
 * 00000001801A7FB5: jz      short loc_1801A7FD3
 * 00000001801A7FB7: mov     [rbx+28h], rax
 * 00000001801A7FBB: movsd   xmm0, cs:qword_180708968
 * 00000001801A7FC3: mov     r15, rbx
 * 00000001801A7FC6: movsd   qword ptr [rax], xmm0
 * 00000001801A7FCA: mov     r14d, ecx
 * 00000001801A7FCD: xor     eax, eax
 * 00000001801A7FCF: mov     ebx, eax
 * 00000001801A7FD1: jmp     short loc_1801A7FD9
 * 00000001801A7FD3: mov     r14d, 0C0000017h
 * 00000001801A7FD9: test    rbx, rbx
 * 00000001801A7FDC: jz      short loc_1801A805B
 * 00000001801A7FDE: mov     r12, [rbx+8]
 * 00000001801A7FE2: test    r12, r12
 * 00000001801A7FE5: jz      short loc_1801A8001
 * 00000001801A7FE7: call    cs:__imp_GetProcessHeap
 * 00000001801A7FED: mov     r8, r12; lpMem
 * 00000001801A7FF0: xor     edx, edx; dwFlags
 * 00000001801A7FF2: mov     rcx, rax; hHeap
 * 00000001801A7FF5: call    cs:__imp_HeapFree
 * 00000001801A7FFB: xor     eax, eax
 * 00000001801A7FFD: mov     [rbx+8], rax
 * 00000001801A8001: mov     r12, [rbx+18h]
 * 00000001801A8005: test    r12, r12
 * 00000001801A8008: jz      short loc_1801A8024
 * 00000001801A800A: call    cs:__imp_GetProcessHeap
 * 00000001801A8010: mov     r8, r12; lpMem
 * 00000001801A8013: xor     edx, edx; dwFlags
 * 00000001801A8015: mov     rcx, rax; hHeap
 * 00000001801A8018: call    cs:__imp_HeapFree
 * 00000001801A801E: xor     eax, eax
 * 00000001801A8020: mov     [rbx+18h], rax
 * 00000001801A8024: mov     r12, [rbx+28h]
 * 00000001801A8028: test    r12, r12
 * 00000001801A802B: jz      short loc_1801A8047
 * 00000001801A802D: call    cs:__imp_GetProcessHeap
 * 00000001801A8033: mov     r8, r12; lpMem
 * 00000001801A8036: xor     edx, edx; dwFlags
 * 00000001801A8038: mov     rcx, rax; hHeap
 * 00000001801A803B: call    cs:__imp_HeapFree
 * 00000001801A8041: xor     eax, eax
 * 00000001801A8043: mov     [rbx+28h], rax
 * 00000001801A8047: call    cs:__imp_GetProcessHeap
 * 00000001801A804D: mov     r8, rbx; lpMem
 * 00000001801A8050: xor     edx, edx; dwFlags
 * 00000001801A8052: mov     rcx, rax; hHeap
 * 00000001801A8055: call    cs:__imp_HeapFree
 * 00000001801A805B: xor     eax, eax
 * 00000001801A805D: test    r14d, r14d
 * 00000001801A8060: js      short loc_1801A8074
 * 00000001801A8062: mov     [rbp+960h+var_348], r15
 * 00000001801A8069: mov     r15, rax
 * 00000001801A806C: jmp     short loc_1801A8074
 * 00000001801A806E: mov     r14d, 0C0000001h
 * 00000001801A8074: mov     rbx, [rbp+960h+var_238]
 * 00000001801A807B: test    rbx, rbx
 * 00000001801A807E: jz      short loc_1801A809D
 * 00000001801A8080: call    cs:__imp_GetProcessHeap
 * 00000001801A8086: mov     r8, rbx; lpMem
 * 00000001801A8089: xor     edx, edx; dwFlags
 * 00000001801A808B: mov     rcx, rax; hHeap
 * 00000001801A808E: call    cs:__imp_HeapFree
 * 00000001801A8094: xor     eax, eax
 * 00000001801A8096: mov     [rbp+960h+var_238], rax
 * 00000001801A809D: test    r15, r15
 * 00000001801A80A0: jz      short loc_1801A811F
 * 00000001801A80A2: mov     rbx, [r15+8]
 * 00000001801A80A6: test    rbx, rbx
 * 00000001801A80A9: jz      short loc_1801A80C5
 * 00000001801A80AB: call    cs:__imp_GetProcessHeap
 * 00000001801A80B1: mov     r8, rbx; lpMem
 * 00000001801A80B4: xor     edx, edx; dwFlags
 * 00000001801A80B6: mov     rcx, rax; hHeap
 * 00000001801A80B9: call    cs:__imp_HeapFree
 * 00000001801A80BF: xor     eax, eax
 * 00000001801A80C1: mov     [r15+8], rax
 * 00000001801A80C5: mov     rbx, [r15+18h]
 * 00000001801A80C9: test    rbx, rbx
 * 00000001801A80CC: jz      short loc_1801A80E8
 * 00000001801A80CE: call    cs:__imp_GetProcessHeap
 * 00000001801A80D4: mov     r8, rbx; lpMem
 * 00000001801A80D7: xor     edx, edx; dwFlags
 * 00000001801A80D9: mov     rcx, rax; hHeap
 * 00000001801A80DC: call    cs:__imp_HeapFree
 * 00000001801A80E2: xor     eax, eax
 * 00000001801A80E4: mov     [r15+18h], rax
 * 00000001801A80E8: mov     rbx, [r15+28h]
 * 00000001801A80EC: test    rbx, rbx
 * 00000001801A80EF: jz      short loc_1801A810B
 * 00000001801A80F1: call    cs:__imp_GetProcessHeap
 * 00000001801A80F7: mov     r8, rbx; lpMem
 * 00000001801A80FA: xor     edx, edx; dwFlags
 * 00000001801A80FC: mov     rcx, rax; hHeap
 * 00000001801A80FF: call    cs:__imp_HeapFree
 * 00000001801A8105: xor     eax, eax
 * 00000001801A8107: mov     [r15+28h], rax
 * 00000001801A810B: call    cs:__imp_GetProcessHeap
 * 00000001801A8111: mov     r8, r15; lpMem
 * 00000001801A8114: xor     edx, edx; dwFlags
 * 00000001801A8116: mov     rcx, rax; hHeap
 * 00000001801A8119: call    cs:__imp_HeapFree
 * 00000001801A811F: mov     r13d, [rsp+0A60h+var_A28]
 * 00000001801A8124: or      r14d, 10000000h
 * 00000001801A812B: jl      loc_1801A932A
 * 00000001801A8131: mov     r15, [rbp+960h+var_348]
 * 00000001801A8138: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A813F: mov     ecx, esi
 * 00000001801A8141: mov     dword ptr [rbp+960h+dwBytes], esi
 * 00000001801A8147: mov     edx, [r15]
 * 00000001801A814A: call    RtlUIntAdd
 * 00000001801A814F: mov     r14d, eax
 * 00000001801A8152: test    eax, eax
 * 00000001801A8154: js      short loc_1801A81D4
 * 00000001801A8156: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A815C: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A8163: mov     edx, esi
 * 00000001801A8165: call    RtlUIntAdd
 * 00000001801A816A: mov     r14d, eax
 * 00000001801A816D: test    eax, eax
 * 00000001801A816F: js      short loc_1801A81D4
 * 00000001801A8171: mov     edx, [r15+10h]
 * 00000001801A8175: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A817C: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A8182: call    RtlUIntAdd
 * 00000001801A8187: mov     r14d, eax
 * 00000001801A818A: test    eax, eax
 * 00000001801A818C: js      short loc_1801A81D4
 * 00000001801A818E: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A8194: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A819B: mov     edx, esi
 * 00000001801A819D: call    RtlUIntAdd
 * 00000001801A81A2: mov     r14d, eax
 * 00000001801A81A5: test    eax, eax
 * 00000001801A81A7: js      short loc_1801A81D4
 * 00000001801A81A9: mov     edx, [r15+20h]
 * 00000001801A81AD: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A81B4: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A81BA: call    RtlUIntAdd
 * 00000001801A81BF: mov     r14d, eax
 * 00000001801A81C2: mov     eax, [rbp+960h+var_908]
 * 00000001801A81C5: test    r14d, r14d
 * 00000001801A81C8: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801A81CF: mov     [rbp+960h+var_908], eax
 * 00000001801A81D2: jmp     short loc_1801A81D7
 * 00000001801A81D4: mov     eax, [rbp+960h+var_908]
 * 00000001801A81D7: test    r14d, r14d
 * 00000001801A81DA: js      loc_1801A833F
 * 00000001801A81E0: mov     ebx, eax
 * 00000001801A81E2: call    cs:__imp_GetProcessHeap
 * 00000001801A81E8: mov     r8d, ebx; dwBytes
 * 00000001801A81EB: mov     edx, 8; dwFlags
 * 00000001801A81F0: mov     rcx, rax; hHeap
 * 00000001801A81F3: call    cs:__imp_HeapAlloc
 * 00000001801A81F9: mov     rbx, rax
 * 00000001801A81FC: xor     eax, eax
 * 00000001801A81FE: test    rbx, rbx
 * 00000001801A8201: jnz     short loc_1801A820E
 * 00000001801A8203: mov     r14d, 0C0000017h
 * 00000001801A8209: jmp     loc_1801A8341
 * 00000001801A820E: mov     eax, [r15]
 * 00000001801A8211: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A8218: mov     rdx, rsi
 * 00000001801A821B: mov     [rbx], eax
 * 00000001801A821D: mov     rcx, rbx
 * 00000001801A8220: mov     [rbp+960h+dwBytes], rbx
 * 00000001801A8227: call    RtlULongLongAdd
 * 00000001801A822C: mov     r14d, eax
 * 00000001801A822F: test    eax, eax
 * 00000001801A8231: js      loc_1801A8326
 * 00000001801A8237: mov     r8d, [r15]; Size
 * 00000001801A823A: mov     rdx, [r15+8]; Src
 * 00000001801A823E: mov     rcx, [rbp+960h+dwBytes]; void *
 * 00000001801A8245: call    memcpy_0
 * 00000001801A824A: mov     edx, [r15]
 * 00000001801A824D: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A8254: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801A825B: call    RtlULongLongAdd
 * 00000001801A8260: mov     r14d, eax
 * 00000001801A8263: test    eax, eax
 * 00000001801A8265: js      loc_1801A8326
 * 00000001801A826B: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801A8272: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A8279: mov     eax, [r15+10h]
 * 00000001801A827D: mov     rdx, rsi
 * 00000001801A8280: mov     [rcx], eax
 * 00000001801A8282: call    RtlULongLongAdd
 * 00000001801A8287: mov     r14d, eax
 * 00000001801A828A: test    eax, eax
 * 00000001801A828C: js      loc_1801A8326
 * 00000001801A8292: mov     r8d, [r15+10h]; Size
 * 00000001801A8296: mov     rdx, [r15+18h]; Src
 * 00000001801A829A: mov     rcx, [rbp+960h+dwBytes]; void *
 * 00000001801A82A1: call    memcpy_0
 * 00000001801A82A6: mov     edx, [r15+10h]
 * 00000001801A82AA: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A82B1: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801A82B8: call    RtlULongLongAdd
 * 00000001801A82BD: mov     r14d, eax
 * 00000001801A82C0: test    eax, eax
 * 00000001801A82C2: js      short loc_1801A8326
 * 00000001801A82C4: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801A82CB: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A82D2: mov     eax, [r15+20h]
 * 00000001801A82D6: mov     rdx, rsi
 * 00000001801A82D9: mov     [rcx], eax
 * 00000001801A82DB: call    RtlULongLongAdd
 * 00000001801A82E0: mov     r14d, eax
 * 00000001801A82E3: test    eax, eax
 * 00000001801A82E5: js      short loc_1801A8326
 * 00000001801A82E7: mov     r8d, [r15+20h]; Size
 * 00000001801A82EB: mov     rdx, [r15+28h]; Src
 * 00000001801A82EF: mov     rcx, [rbp+960h+dwBytes]; void *
 * 00000001801A82F6: call    memcpy_0
 * 00000001801A82FB: mov     edx, [r15+20h]
 * 00000001801A82FF: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A8306: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801A830D: call    RtlULongLongAdd
 * 00000001801A8312: mov     r14d, eax
 * 00000001801A8315: xor     eax, eax
 * 00000001801A8317: test    r14d, r14d
 * 00000001801A831A: js      short loc_1801A8326
 * 00000001801A831C: mov     r13d, [rbp+960h+var_908]
 * 00000001801A8320: mov     [rbp+960h+var_9D8], rbx
 * 00000001801A8324: mov     ebx, eax
 * 00000001801A8326: test    rbx, rbx
 * 00000001801A8329: jz      short loc_1801A833F
 * 00000001801A832B: call    cs:__imp_GetProcessHeap
 * 00000001801A8331: mov     r8, rbx; lpMem
 * 00000001801A8334: xor     edx, edx; dwFlags
 * 00000001801A8336: mov     rcx, rax; hHeap
 * 00000001801A8339: call    cs:__imp_HeapFree
 * 00000001801A833F: xor     eax, eax
 * 00000001801A8341: or      r14d, 10000000h
 * 00000001801A8348: jl      loc_1801A932A
 * 00000001801A834E: mov     [rbp+960h+var_328], rax
 * 00000001801A8355: mov     r11d, eax
 * 00000001801A8358: mov     [rbp+960h+var_7A4], eax
 * 00000001801A835E: mov     ebx, eax
 * 00000001801A8360: mov     [rbp+960h+var_508], rax
 * 00000001801A8367: mov     [rbp+960h+var_900], eax
 * 00000001801A836A: mov     [rbp+960h+var_704], 8
 * 00000001801A8374: mov     edx, dword ptr [rsp+0A60h+pcchLength]
 * 00000001801A8378: lea     r8, [rbp+960h+var_704]
 * 00000001801A837F: mov     ecx, 8
 * 00000001801A8384: call    RtlUIntAdd
 * 00000001801A8389: mov     r14d, eax
 * 00000001801A838C: or      r14d, 10000000h
 * 00000001801A8393: jl      loc_1801A8635
 * 00000001801A8399: mov     eax, [rbp+960h+var_704]
 * 00000001801A839F: add     rax, 7
 * 00000001801A83A3: and     eax, 0FFFFFFF8h
 * 00000001801A83A6: cmp     eax, [rbp+960h+var_704]
 * 00000001801A83AC: jnb     short loc_1801A83BC
 * 00000001801A83AE: mov     r9d, [rbp+960h+var_8F8]
 * 00000001801A83B2: mov     r14d, 0C0000095h
 * 00000001801A83B8: xor     eax, eax
 * 00000001801A83BA: jmp     short loc_1801A83EA
 * 00000001801A83BC: mov     [rbp+960h+var_79C], eax
 * 00000001801A83C2: mov     edx, ecx
 * 00000001801A83C4: lea     r8, [rbp+960h+var_79C]
 * 00000001801A83CB: mov     ecx, eax
 * 00000001801A83CD: call    RtlUIntAdd
 * 00000001801A83D2: mov     r9d, [rbp+960h+var_8F8]
 * 00000001801A83D6: mov     r14d, eax
 * 00000001801A83D9: xor     eax, eax
 * 00000001801A83DB: test    r14d, r14d
 * 00000001801A83DE: cmovns  r9d, [rbp+960h+var_79C]
 * 00000001801A83E6: mov     [rbp+960h+var_8F8], r9d
 * 00000001801A83EA: test    r14d, r14d
 * 00000001801A83ED: js      loc_1801A932A
 * 00000001801A83F3: cmp     [rbp+960h+var_154+4], rax
 * 00000001801A83FA: jz      loc_1801A84D2
 * 00000001801A8400: cmp     [rbp+960h+var_158], 1
 * 00000001801A8407: jbe     loc_1801A84D2
 * 00000001801A840D: mov     rcx, [rbp+960h+var_154+4]
 * 00000001801A8414: mov     r10d, eax
 * 00000001801A8417: mov     [rbp+960h+dwBytes], rcx
 * 00000001801A841E: mov     r15d, [rcx]
 * 00000001801A8421: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A8428: mov     rdx, rsi
 * 00000001801A842B: call    RtlULongLongAdd
 * 00000001801A8430: mov     r14d, eax
 * 00000001801A8433: xor     eax, eax
 * 00000001801A8435: test    r14d, r14d
 * 00000001801A8438: js      loc_1801A8635
 * 00000001801A843E: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801A8445: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A844C: mov     edx, r15d
 * 00000001801A844F: call    RtlULongLongAdd
 * 00000001801A8454: mov     r14d, eax
 * 00000001801A8457: xor     eax, eax
 * 00000001801A8459: test    r14d, r14d
 * 00000001801A845C: js      loc_1801A8635
 * 00000001801A8462: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801A8469: inc     r10d
 * 00000001801A846C: cmp     r10d, 1
 * 00000001801A8470: jb      short loc_1801A841E
 * 00000001801A8472: mov     r10d, [rcx]
 * 00000001801A8475: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A847C: mov     rdx, rsi
 * 00000001801A847F: call    RtlULongLongAdd
 * 00000001801A8484: mov     r14d, eax
 * 00000001801A8487: xor     eax, eax
 * 00000001801A8489: test    r14d, r14d
 * 00000001801A848C: js      loc_1801A8635
 * 00000001801A8492: mov     rax, [rbp+960h+dwBytes]
 * 00000001801A8499: xor     ecx, ecx
 * 00000001801A849B: test    r10d, r10d
 * 00000001801A849E: mov     [rbp+960h+var_7A4], r10d
 * 00000001801A84A5: mov     r11d, r10d
 * 00000001801A84A8: cmovz   rax, rcx
 * 00000001801A84AC: mov     [rbp+960h+var_328], rax
 * 00000001801A84B3: xor     eax, eax
 * 00000001801A84B5: test    r14d, r14d
 * 00000001801A84B8: js      loc_1801A8635
 * 00000001801A84BE: cmp     [rbp+960h+var_158], 2
 * 00000001801A84C5: ja      short loc_1801A84DD
 * 00000001801A84C7: mov     r14d, 0C000000Dh
 * 00000001801A84CD: jmp     loc_1801A8635
 * 00000001801A84D2: mov     r14d, 0C000000Dh
 * 00000001801A84D8: jmp     loc_1801A8637
 * 00000001801A84DD: mov     rcx, [rbp+960h+var_154+4]
 * 00000001801A84E4: mov     r10d, eax
 * 00000001801A84E7: mov     [rbp+960h+dwBytes], rcx
 * 00000001801A84EE: mov     r15d, [rcx]
 * 00000001801A84F1: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A84F8: mov     rdx, rsi
 * 00000001801A84FB: call    RtlULongLongAdd
 * 00000001801A8500: mov     r14d, eax
 * 00000001801A8503: test    eax, eax
 * 00000001801A8505: js      loc_1801A8635
 * 00000001801A850B: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801A8512: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A8519: mov     edx, r15d
 * 00000001801A851C: call    RtlULongLongAdd
 * 00000001801A8521: mov     r14d, eax
 * 00000001801A8524: test    eax, eax
 * 00000001801A8526: js      loc_1801A8635
 * 00000001801A852C: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801A8533: inc     r10d
 * 00000001801A8536: cmp     r10d, 2
 * 00000001801A853A: jb      short loc_1801A84EE
 * 00000001801A853C: mov     r10d, [rcx]
 * 00000001801A853F: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A8546: mov     rdx, rsi
 * 00000001801A8549: call    RtlULongLongAdd
 * 00000001801A854E: mov     r14d, eax
 * 00000001801A8551: test    eax, eax
 * 00000001801A8553: js      loc_1801A8635
 * 00000001801A8559: mov     rax, [rbp+960h+dwBytes]
 * 00000001801A8560: xor     ecx, ecx
 * 00000001801A8562: test    r10d, r10d
 * 00000001801A8565: mov     ebx, r10d
 * 00000001801A8568: mov     [rbp+960h+var_900], ebx
 * 00000001801A856B: cmovz   rax, rcx
 * 00000001801A856F: mov     [rbp+960h+var_508], rax
 * 00000001801A8576: test    r14d, r14d
 * 00000001801A8579: js      loc_1801A8635
 * 00000001801A857F: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A8586: mov     dword ptr [rbp+960h+dwBytes], esi
 * 00000001801A858C: mov     edx, r9d
 * 00000001801A858F: mov     ecx, esi
 * 00000001801A8591: call    RtlUIntAdd
 * 00000001801A8596: mov     r14d, eax
 * 00000001801A8599: test    eax, eax
 * 00000001801A859B: js      short loc_1801A8618
 * 00000001801A859D: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A85A3: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A85AA: mov     edx, esi
 * 00000001801A85AC: call    RtlUIntAdd
 * 00000001801A85B1: mov     r14d, eax
 * 00000001801A85B4: test    eax, eax
 * 00000001801A85B6: js      short loc_1801A8618
 * 00000001801A85B8: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A85BE: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A85C5: mov     edx, r11d
 * 00000001801A85C8: call    RtlUIntAdd
 * 00000001801A85CD: mov     r14d, eax
 * 00000001801A85D0: test    eax, eax
 * 00000001801A85D2: js      short loc_1801A8618
 * 00000001801A85D4: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A85DA: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A85E1: mov     edx, esi
 * 00000001801A85E3: call    RtlUIntAdd
 * 00000001801A85E8: mov     r14d, eax
 * 00000001801A85EB: test    eax, eax
 * 00000001801A85ED: js      short loc_1801A8618
 * 00000001801A85EF: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A85F5: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A85FC: mov     edx, ebx
 * 00000001801A85FE: call    RtlUIntAdd
 * 00000001801A8603: mov     r14d, eax
 * 00000001801A8606: mov     eax, [rbp+960h+var_8F0]
 * 00000001801A8609: test    r14d, r14d
 * 00000001801A860C: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801A8613: mov     [rbp+960h+var_8F0], eax
 * 00000001801A8616: jmp     short loc_1801A861B
 * 00000001801A8618: mov     eax, [rbp+960h+var_8F0]
 * 00000001801A861B: test    r14d, r14d
 * 00000001801A861E: js      short loc_1801A8635
 * 00000001801A8620: cmp     eax, 400000h
 * 00000001801A8625: jbe     short loc_1801A8632
 * 00000001801A8627: mov     r14d, 8000FFFFh
 * 00000001801A862D: jmp     loc_1801A932A
 * 00000001801A8632: mov     dword ptr [rbp+960h+var_920], eax
 * 00000001801A8635: xor     eax, eax
 * 00000001801A8637: test    r14d, r14d
 * 00000001801A863A: js      loc_1801A932A
 * 00000001801A8640: mov     ebx, dword ptr [rbp+960h+var_920]
 * 00000001801A8643: mov     r14d, eax
 * 00000001801A8646: call    cs:__imp_GetProcessHeap
 * 00000001801A864C: mov     r8d, ebx; dwBytes
 * 00000001801A864F: mov     edx, 8; dwFlags
 * 00000001801A8654: mov     rcx, rax; hHeap
 * 00000001801A8657: call    cs:__imp_HeapAlloc
 * 00000001801A865D: xor     ecx, ecx
 * 00000001801A865F: test    rax, rax
 * 00000001801A8662: jnz     short loc_1801A866F
 * 00000001801A8664: mov     r14d, 0C0000017h
 * 00000001801A866A: mov     r12d, ecx
 * 00000001801A866D: jmp     short loc_1801A8676
 * 00000001801A866F: mov     r12, rax
 * 00000001801A8672: mov     [rbp+960h+var_9A8], rax
 * 00000001801A8676: or      r14d, 10000000h
 * 00000001801A867D: jl      loc_1801A932A
 * 00000001801A8683: mov     rax, [rbp+960h+var_9D8]
 * 00000001801A8687: test    rax, rax
 * 00000001801A868A: jz      loc_1801A872E
 * 00000001801A8690: test    r12, r12
 * 00000001801A8693: jz      loc_1801A872E
 * 00000001801A8699: mov     [rbp+960h+var_C8], rax
 * 00000001801A86A0: lea     r8, [rbp+960h+var_1E8]; phModule
 * 00000001801A86A7: mov     eax, dword ptr [rbp+960h+var_920]
 * 00000001801A86AA: lea     rdx, LibFileName; "ntdll.dll"
 * 00000001801A86B1: mov     [rbp+960h+var_B4], eax
 * 00000001801A86B7: xor     eax, eax
 * 00000001801A86B9: mov     [rbp+960h+var_B8], r13d
 * 00000001801A86C0: mov     [rbp+960h+var_C0], r12
 * 00000001801A86C7: mov     [rbp+960h+var_B0], eax
 * 00000001801A86CD: lea     ecx, [rax+1]; dwFlags
 * 00000001801A86D0: call    cs:__imp_GetModuleHandleExW
 * 00000001801A86D6: test    eax, eax
 * 00000001801A86D8: jz      short loc_1801A8739
 * 00000001801A86DA: mov     rcx, [rbp+960h+var_1E8]; hModule
 * 00000001801A86E1: lea     rdx, ProcName; "NtQuerySystemInformation"
 * 00000001801A86E8: call    cs:__imp_GetProcAddress
 * 00000001801A86EE: mov     rbx, rax
 * 00000001801A86F1: test    rax, rax
 * 00000001801A86F4: jz      short loc_1801A8739
 * 00000001801A86F6: mov     rcx, rax; pObjectName
 * 00000001801A86F9: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 00000001801A86FF: xor     r9d, r9d
 * 00000001801A8702: lea     rdx, [rbp+960h+var_C8]
 * 00000001801A8709: lea     r8d, [r9+20h]
 * 00000001801A870D: lea     ecx, [r8+66h]
 * 00000001801A8711: call    rbx
 * 00000001801A8713: mov     edx, dword ptr [rbp+960h+var_920]
 * 00000001801A8716: mov     r14d, eax
 * 00000001801A8719: xor     eax, eax
 * 00000001801A871B: or      r14d, 10000000h
 * 00000001801A8722: cmovns  edx, [rbp+960h+var_B4]
 * 00000001801A8729: mov     dword ptr [rbp+960h+var_920], edx
 * 00000001801A872C: jmp     short loc_1801A8766
 * 00000001801A872E: mov     r14d, 80070057h
 * 00000001801A8734: jmp     loc_1801A932A
 * 00000001801A8739: call    cs:__imp_GetLastError
 * 00000001801A873F: mov     r14d, eax
 * 00000001801A8742: xor     eax, eax
 * 00000001801A8744: test    r14d, r14d
 * 00000001801A8747: jle     short loc_1801A8757
 * 00000001801A8749: movzx   r14d, r14w
 * 00000001801A874D: or      r14d, 80070000h
 * 00000001801A8754: test    r14d, r14d
 * 00000001801A8757: mov     edx, dword ptr [rbp+960h+var_920]; unsigned __int64
 * 00000001801A875A: js      short loc_1801A8764
 * 00000001801A875C: mov     r14d, 80004005h
 * 00000001801A8762: jmp     short loc_1801A8766
 * 00000001801A8764: xor     eax, eax
 * 00000001801A8766: cmp     r14d, 0D0000023h
 * 00000001801A876D: jnz     short loc_1801A877A
 * 00000001801A876F: mov     r14d, 8007007Ah
 * 00000001801A8775: jmp     loc_1801A932A
 * 00000001801A877A: test    r14d, r14d
 * 00000001801A877D: js      loc_1801A932A
 * 00000001801A8783: mov     r15, rax
 * 00000001801A8786: cmp     edx, esi
 * 00000001801A8788: jnb     short loc_1801A8795
 * 00000001801A878A: mov     r14d, 0C000003Eh
 * 00000001801A8790: jmp     loc_1801A88C3
 * 00000001801A8795: mov     r13d, [r12]
 * 00000001801A8799: lea     rcx, [r12+4]
 * 00000001801A879E: cmp     rcx, r12
 * 00000001801A87A1: jb      loc_1801A8BD5
 * 00000001801A87A7: lea     eax, [rdx-4]
 * 00000001801A87AA: cmp     eax, r13d
 * 00000001801A87AD: jb      loc_1801A88BB
 * 00000001801A87B3: lea     r9, [rcx+r13]
 * 00000001801A87B7: cmp     r9, rcx
 * 00000001801A87BA: jb      loc_1801A8BCA
 * 00000001801A87C0: lea     ecx, [r13+4]
 * 00000001801A87C4: cmp     ecx, esi
 * 00000001801A87C6: jb      loc_1801A8BCA
 * 00000001801A87CC: mov     eax, edx
 * 00000001801A87CE: sub     eax, ecx
 * 00000001801A87D0: cmp     eax, esi
 * 00000001801A87D2: jb      loc_1801A88BB
 * 00000001801A87D8: mov     r8d, [r9]
 * 00000001801A87DB: lea     r10, [r9+4]
 * 00000001801A87DF: mov     dword ptr [rbp+960h+dwBytes], r8d
 * 00000001801A87E6: mov     [rsp+0A60h+var_A20], r10
 * 00000001801A87EB: cmp     r10, r9
 * 00000001801A87EE: jb      loc_1801A8BCA
 * 00000001801A87F4: lea     r9d, [rcx+4]
 * 00000001801A87F8: cmp     r9d, ecx
 * 00000001801A87FB: jb      loc_1801A8BCA
 * 00000001801A8801: mov     eax, edx
 * 00000001801A8803: sub     eax, r9d
 * 00000001801A8806: cmp     eax, r8d
 * 00000001801A8809: jb      loc_1801A88BB
 * 00000001801A880F: lea     rcx, [r10+r8]
 * 00000001801A8813: mov     [rsp+0A60h+var_A08], r8
 * 00000001801A8818: cmp     rcx, r10
 * 00000001801A881B: jb      loc_1801A8BCA
 * 00000001801A8821: lea     r10d, [r8+r9]
 * 00000001801A8825: cmp     r10d, r9d
 * 00000001801A8828: jb      loc_1801A8BCA
 * 00000001801A882E: mov     eax, edx
 * 00000001801A8830: sub     eax, r10d
 * 00000001801A8833: cmp     eax, esi
 * 00000001801A8835: jb      loc_1801A88BB
 * 00000001801A883B: mov     r12d, [rcx]
 * 00000001801A883E: lea     rax, [rcx+4]
 * 00000001801A8842: mov     [rsp+0A60h+var_A38], rax
 * 00000001801A8847: cmp     rax, rcx
 * 00000001801A884A: jb      loc_1801A8BCA
 * 00000001801A8850: lea     ecx, [r10+4]
 * 00000001801A8854: cmp     ecx, r10d
 * 00000001801A8857: jb      loc_1801A8BCA
 * 00000001801A885D: mov     eax, edx
 * 00000001801A885F: sub     eax, ecx
 * 00000001801A8861: cmp     eax, r12d
 * 00000001801A8864: jb      short loc_1801A88BB
 * 00000001801A8866: lea     r9d, [r12+rcx]
 * 00000001801A886A: cmp     r9d, ecx
 * 00000001801A886D: jb      loc_1801A8BCA
 * 00000001801A8873: cmp     edx, r9d
 * 00000001801A8876: jnz     short loc_1801A88BB
 * 00000001801A8878: lea     ecx, [r12+r8]
 * 00000001801A887C: mov     eax, edx
 * 00000001801A887E: add     ecx, r13d
 * 00000001801A8881: add     rcx, 0Ch
 * 00000001801A8885: cmp     rcx, rax
 * 00000001801A8888: jnz     short loc_1801A88BB
 * 00000001801A888A: call    cs:__imp_GetProcessHeap
 * 00000001801A8890: mov     edx, 8; dwFlags
 * 00000001801A8895: mov     rcx, rax; hHeap
 * 00000001801A8898: lea     r8d, [rdx+28h]; dwBytes
 * 00000001801A889C: call    cs:__imp_HeapAlloc
 * 00000001801A88A2: mov     rbx, rax
 * 00000001801A88A5: xor     eax, eax
 * 00000001801A88A7: test    rbx, rbx
 * 00000001801A88AA: jnz     loc_1801A89A8
 * 00000001801A88B0: mov     r14d, 0C0000017h
 * 00000001801A88B6: jmp     loc_1801A8B33
 * 00000001801A88BB: mov     r14d, 0C000003Eh
 * 00000001801A88C1: xor     eax, eax
 * 00000001801A88C3: or      r14d, 10000000h
 * 00000001801A88CA: jl      loc_1801A932A
 * 00000001801A88D0: mov     rbx, rax
 * 00000001801A88D3: mov     [rbp+960h+var_4F8], rax
 * 00000001801A88DA: mov     [rbp+960h+var_318], rax
 * 00000001801A88E1: mov     r14d, eax
 * 00000001801A88E4: mov     dword ptr [rsp+0A60h+var_A38], eax
 * 00000001801A88E8: xor     ecx, ecx
 * 00000001801A88EA: mov     rax, [rbp+960h+var_9B0]
 * 00000001801A88EE: test    rax, rax
 * 00000001801A88F1: jz      loc_1801A8BE0
 * 00000001801A88F7: mov     r15, [rax+8]
 * 00000001801A88FB: mov     [rsp+0A60h+var_A30], r15
 * 00000001801A8900: test    r15, r15
 * 00000001801A8903: jz      loc_1801A8BE0
 * 00000001801A8909: cmp     [rax], ecx
 * 00000001801A890B: jz      loc_1801A8BE0
 * 00000001801A8911: mov     r12d, [rax]
 * 00000001801A8914: test    r12, r12
 * 00000001801A8917: jz      loc_1801A90AA
 * 00000001801A891D: add     r12, 0FFFFFFFFFFFFFFF8h
 * 00000001801A8921: mov     rcx, r12; this
 * 00000001801A8924: mov     [rsp+0A60h+var_A20], r12
 * 00000001801A8929: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 00000001801A892E: mov     r13, rax
 * 00000001801A8931: mov     [rsp+0A60h+var_A08], rax
 * 00000001801A8936: xor     eax, eax
 * 00000001801A8938: test    r13, r13
 * 00000001801A893B: jz      loc_1801A90A3
 * 00000001801A8941: xor     r11d, r11d
 * 00000001801A8944: mov     byte ptr [rbp+960h+dwBytes], al
 * 00000001801A894A: mov     r8, r12
 * 00000001801A894D: mov     [rbp+960h+var_688], r11d
 * 00000001801A8954: mov     r9, r15
 * 00000001801A8957: mov     r10, r13
 * 00000001801A895A: mov     r15d, r11d
 * 00000001801A895D: and     r8d, 7
 * 00000001801A8961: jz      loc_1801A8C95
 * 00000001801A8967: or      [rbp+960h+var_8E8], 0FFFFFFFFh
 * 00000001801A896B: mov     ecx, r11d
 * 00000001801A896E: mov     [rsp+0A60h+var_A28], r11d
 * 00000001801A8973: mov     ebx, r11d
 * 00000001801A8976: mov     [rsp+0A60h+var_A00], ecx
 * 00000001801A897A: test    r8d, r8d
 * 00000001801A897D: jle     loc_1801A8C13
 * 00000001801A8983: lea     r11d, [rax+38h]
 * 00000001801A8987: movzx   edx, byte ptr [r9]
 * 00000001801A898B: cmp     ebx, esi
 * 00000001801A898D: jge     loc_1801A8BED
 * 00000001801A8993: lea     ecx, [r11-20h]
 * 00000001801A8997: shl     edx, cl
 * 00000001801A8999: mov     ecx, [rsp+0A60h+var_A00]
 * 00000001801A899D: or      ecx, edx
 * 00000001801A899F: mov     [rsp+0A60h+var_A00], ecx
 * 00000001801A89A3: jmp     loc_1801A8BF9
 * 00000001801A89A8: mov     r14d, eax
 * 00000001801A89AB: mov     rax, [rbp+960h+var_9A8]
 * 00000001801A89AF: add     rax, 4
 * 00000001801A89B3: jz      short loc_1801A89FC
 * 00000001801A89B5: mov     [rbx], r13d
 * 00000001801A89B8: call    cs:__imp_GetProcessHeap
 * 00000001801A89BE: mov     edx, 8; dwFlags
 * 00000001801A89C3: mov     rcx, rax; hHeap
 * 00000001801A89C6: mov     r8, r13; dwBytes
 * 00000001801A89C9: call    cs:__imp_HeapAlloc
 * 00000001801A89CF: mov     rcx, rax; void *
 * 00000001801A89D2: xor     eax, eax
 * 00000001801A89D4: test    rcx, rcx
 * 00000001801A89D7: jz      short loc_1801A89F1
 * 00000001801A89D9: mov     [rbx+8], rcx
 * 00000001801A89DD: mov     rdx, [rbp+960h+var_9A8]
 * 00000001801A89E1: mov     r8, r13; Size
 * 00000001801A89E4: add     rdx, 4; Src
 * 00000001801A89E8: call    memcpy_0
 * 00000001801A89ED: xor     eax, eax
 * 00000001801A89EF: jmp     short loc_1801A8A04
 * 00000001801A89F1: mov     r14d, 0C0000017h
 * 00000001801A89F7: jmp     loc_1801A8AAF
 * 00000001801A89FC: xor     eax, eax
 * 00000001801A89FE: mov     [rbx], eax
 * 00000001801A8A00: mov     [rbx+8], rax
 * 00000001801A8A04: mov     r13, [rsp+0A60h+var_A20]
 * 00000001801A8A09: test    r13, r13
 * 00000001801A8A0C: jz      short loc_1801A8A52
 * 00000001801A8A0E: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801A8A14: mov     [rbx+10h], eax
 * 00000001801A8A17: call    cs:__imp_GetProcessHeap
 * 00000001801A8A1D: mov     r8, [rsp+0A60h+var_A08]; dwBytes
 * 00000001801A8A22: mov     edx, 8; dwFlags
 * 00000001801A8A27: mov     rcx, rax; hHeap
 * 00000001801A8A2A: call    cs:__imp_HeapAlloc
 * 00000001801A8A30: xor     ecx, ecx
 * 00000001801A8A32: test    rax, rax
 * 00000001801A8A35: jz      short loc_1801A89F1
 * 00000001801A8A37: mov     [rbx+18h], rax
 * 00000001801A8A3B: mov     r8, [rsp+0A60h+var_A08]; Size
 * 00000001801A8A40: mov     r14d, ecx
 * 00000001801A8A43: mov     rcx, rax; void *
 * 00000001801A8A46: mov     rdx, r13; Src
 * 00000001801A8A49: call    memcpy_0
 * 00000001801A8A4E: xor     eax, eax
 * 00000001801A8A50: jmp     short loc_1801A8A59
 * 00000001801A8A52: mov     [rbx+10h], eax
 * 00000001801A8A55: mov     [rbx+18h], rax
 * 00000001801A8A59: mov     r13, [rsp+0A60h+var_A38]
 * 00000001801A8A5E: test    r13, r13
 * 00000001801A8A61: jz      short loc_1801A8AA2
 * 00000001801A8A63: mov     [rbx+20h], r12d
 * 00000001801A8A67: call    cs:__imp_GetProcessHeap
 * 00000001801A8A6D: mov     r8, r12; dwBytes
 * 00000001801A8A70: mov     edx, 8; dwFlags
 * 00000001801A8A75: mov     rcx, rax; hHeap
 * 00000001801A8A78: call    cs:__imp_HeapAlloc
 * 00000001801A8A7E: xor     ecx, ecx
 * 00000001801A8A80: test    rax, rax
 * 00000001801A8A83: jz      loc_1801A89F1
 * 00000001801A8A89: mov     [rbx+28h], rax
 * 00000001801A8A8D: mov     r14d, ecx
 * 00000001801A8A90: mov     r8, r12; Size
 * 00000001801A8A93: mov     rcx, rax; void *
 * 00000001801A8A96: mov     rdx, r13; Src
 * 00000001801A8A99: call    memcpy_0
 * 00000001801A8A9E: xor     eax, eax
 * 00000001801A8AA0: jmp     short loc_1801A8AA9
 * 00000001801A8AA2: mov     [rbx+20h], eax
 * 00000001801A8AA5: mov     [rbx+28h], rax
 * 00000001801A8AA9: mov     r15, rbx
 * 00000001801A8AAC: mov     rbx, rax
 * 00000001801A8AAF: test    rbx, rbx
 * 00000001801A8AB2: jz      short loc_1801A8B31
 * 00000001801A8AB4: mov     r12, [rbx+8]
 * 00000001801A8AB8: test    r12, r12
 * 00000001801A8ABB: jz      short loc_1801A8AD7
 * 00000001801A8ABD: call    cs:__imp_GetProcessHeap
 * 00000001801A8AC3: mov     r8, r12; lpMem
 * 00000001801A8AC6: xor     edx, edx; dwFlags
 * 00000001801A8AC8: mov     rcx, rax; hHeap
 * 00000001801A8ACB: call    cs:__imp_HeapFree
 * 00000001801A8AD1: xor     eax, eax
 * 00000001801A8AD3: mov     [rbx+8], rax
 * 00000001801A8AD7: mov     r12, [rbx+18h]
 * 00000001801A8ADB: test    r12, r12
 * 00000001801A8ADE: jz      short loc_1801A8AFA
 * 00000001801A8AE0: call    cs:__imp_GetProcessHeap
 * 00000001801A8AE6: mov     r8, r12; lpMem
 * 00000001801A8AE9: xor     edx, edx; dwFlags
 * 00000001801A8AEB: mov     rcx, rax; hHeap
 * 00000001801A8AEE: call    cs:__imp_HeapFree
 * 00000001801A8AF4: xor     eax, eax
 * 00000001801A8AF6: mov     [rbx+18h], rax
 * 00000001801A8AFA: mov     r12, [rbx+28h]
 * 00000001801A8AFE: test    r12, r12
 * 00000001801A8B01: jz      short loc_1801A8B1D
 * 00000001801A8B03: call    cs:__imp_GetProcessHeap
 * 00000001801A8B09: mov     r8, r12; lpMem
 * 00000001801A8B0C: xor     edx, edx; dwFlags
 * 00000001801A8B0E: mov     rcx, rax; hHeap
 * 00000001801A8B11: call    cs:__imp_HeapFree
 * 00000001801A8B17: xor     eax, eax
 * 00000001801A8B19: mov     [rbx+28h], rax
 * 00000001801A8B1D: call    cs:__imp_GetProcessHeap
 * 00000001801A8B23: mov     r8, rbx; lpMem
 * 00000001801A8B26: xor     edx, edx; dwFlags
 * 00000001801A8B28: mov     rcx, rax; hHeap
 * 00000001801A8B2B: call    cs:__imp_HeapFree
 * 00000001801A8B31: xor     eax, eax
 * 00000001801A8B33: test    r14d, r14d
 * 00000001801A8B36: js      short loc_1801A8B3F
 * 00000001801A8B38: mov     [rbp+960h+var_9B0], r15
 * 00000001801A8B3C: mov     r15, rax
 * 00000001801A8B3F: test    r15, r15
 * 00000001801A8B42: jz      loc_1801A88C1
 * 00000001801A8B48: mov     rbx, [r15+8]
 * 00000001801A8B4C: test    rbx, rbx
 * 00000001801A8B4F: jz      short loc_1801A8B6B
 * 00000001801A8B51: call    cs:__imp_GetProcessHeap
 * 00000001801A8B57: mov     r8, rbx; lpMem
 * 00000001801A8B5A: xor     edx, edx; dwFlags
 * 00000001801A8B5C: mov     rcx, rax; hHeap
 * 00000001801A8B5F: call    cs:__imp_HeapFree
 * 00000001801A8B65: xor     eax, eax
 * 00000001801A8B67: mov     [r15+8], rax
 * 00000001801A8B6B: mov     rbx, [r15+18h]
 * 00000001801A8B6F: test    rbx, rbx
 * 00000001801A8B72: jz      short loc_1801A8B8E
 * 00000001801A8B74: call    cs:__imp_GetProcessHeap
 * 00000001801A8B7A: mov     r8, rbx; lpMem
 * 00000001801A8B7D: xor     edx, edx; dwFlags
 * 00000001801A8B7F: mov     rcx, rax; hHeap
 * 00000001801A8B82: call    cs:__imp_HeapFree
 * 00000001801A8B88: xor     eax, eax
 * 00000001801A8B8A: mov     [r15+18h], rax
 * 00000001801A8B8E: mov     rbx, [r15+28h]
 * 00000001801A8B92: test    rbx, rbx
 * 00000001801A8B95: jz      short loc_1801A8BB1
 * 00000001801A8B97: call    cs:__imp_GetProcessHeap
 * 00000001801A8B9D: mov     r8, rbx; lpMem
 * 00000001801A8BA0: xor     edx, edx; dwFlags
 * 00000001801A8BA2: mov     rcx, rax; hHeap
 * 00000001801A8BA5: call    cs:__imp_HeapFree
 * 00000001801A8BAB: xor     eax, eax
 * 00000001801A8BAD: mov     [r15+28h], rax
 * 00000001801A8BB1: call    cs:__imp_GetProcessHeap
 * 00000001801A8BB7: mov     r8, r15; lpMem
 * 00000001801A8BBA: xor     edx, edx; dwFlags
 * 00000001801A8BBC: mov     rcx, rax; hHeap
 * 00000001801A8BBF: call    cs:__imp_HeapFree
 * 00000001801A8BC5: jmp     loc_1801A88C1
 * 00000001801A8BCA: mov     r14d, 0C0000095h
 * 00000001801A8BD0: jmp     loc_1801A88C1
 * 00000001801A8BD5: mov     r14d, 0C0000095h
 * 00000001801A8BDB: jmp     loc_1801A88C3
 * 00000001801A8BE0: xor     eax, eax
 * 00000001801A8BE2: mov     r14d, 0C000000Dh
 * 00000001801A8BE8: jmp     loc_1801A90D4
 * 00000001801A8BED: mov     ecx, r11d
 * 00000001801A8BF0: shl     edx, cl
 * 00000001801A8BF2: mov     ecx, [rsp+0A60h+var_A00]
 * 00000001801A8BF6: or      r15d, edx
 * 00000001801A8BF9: inc     r9
 * 00000001801A8BFC: inc     ebx
 * 00000001801A8BFE: sub     r11d, 8
 * 00000001801A8C02: cmp     ebx, r8d
 * 00000001801A8C05: jl      loc_1801A8987
 * 00000001801A8C0B: mov     [rsp+0A60h+var_A28], r15d
 * 00000001801A8C10: xor     r11d, r11d
 * 00000001801A8C13: mov     ebx, [rsp+0A60h+var_A28]
 * 00000001801A8C17: mov     r15d, ecx
 * 00000001801A8C1A: xor     r15d, 9612A092h
 * 00000001801A8C21: xor     ebx, 0EDC2E29Bh
 * 00000001801A8C27: mov     [rbp+960h+var_688], r15d
 * 00000001801A8C2E: mov     ecx, r11d
 * 00000001801A8C31: mov     [rbp+960h+var_8E8], ebx
 * 00000001801A8C34: test    r8d, r8d
 * 00000001801A8C37: jle     short loc_1801A8C60
 * 00000001801A8C39: cmp     ecx, esi
 * 00000001801A8C3B: jge     short loc_1801A8C46
 * 00000001801A8C3D: rol     r15d, 8
 * 00000001801A8C41: mov     [r10], r15b
 * 00000001801A8C44: jmp     short loc_1801A8C4C
 * 00000001801A8C46: rol     ebx, 8
 * 00000001801A8C49: mov     [r10], bl
 * 00000001801A8C4C: inc     r10
 * 00000001801A8C4F: inc     ecx
 * 00000001801A8C51: cmp     ecx, r8d
 * 00000001801A8C54: jl      short loc_1801A8C39
 * 00000001801A8C56: mov     r15d, [rbp+960h+var_688]
 * 00000001801A8C5D: mov     ebx, [rbp+960h+var_8E8]
 * 00000001801A8C60: lea     edx, [r8-4]
 * 00000001801A8C64: test    edx, edx
 * 00000001801A8C66: jle     short loc_1801A8C75
 * 00000001801A8C68: mov     ecx, esi
 * 00000001801A8C6A: sub     ecx, edx
 * 00000001801A8C6C: shl     ecx, 3
 * 00000001801A8C6F: shr     ebx, cl
 * 00000001801A8C71: shl     ebx, cl
 * 00000001801A8C73: jmp     short loc_1801A8CA4
 * 00000001801A8C75: mov     ebx, r11d
 * 00000001801A8C78: mov     [rbp+960h+var_8E8], ebx
 * 00000001801A8C7B: test    edx, edx
 * 00000001801A8C7D: jns     short loc_1801A8CA7
 * 00000001801A8C7F: neg     edx
 * 00000001801A8C81: shl     edx, 3
 * 00000001801A8C84: mov     ecx, edx
 * 00000001801A8C86: shr     r15d, cl
 * 00000001801A8C89: shl     r15d, cl
 * 00000001801A8C8C: mov     [rbp+960h+var_688], r15d
 * 00000001801A8C93: jmp     short loc_1801A8CA7
 * 00000001801A8C95: or      ebx, 0FFFFFFFFh
 * 00000001801A8C98: mov     [rsp+0A60h+var_A00], r11d
 * 00000001801A8C9D: mov     [rsp+0A60h+var_A28], ebx
 * 00000001801A8CA1: mov     ebx, r11d
 * 00000001801A8CA4: mov     [rbp+960h+var_8E8], ebx
 * 00000001801A8CA7: mov     rcx, r12
 * 00000001801A8CAA: shr     rcx, 3
 * 00000001801A8CAE: test    rcx, rcx
 * 00000001801A8CB1: jz      loc_1801A9020
 * 00000001801A8CB7: mov     r13d, [rsp+0A60h+var_A28]
 * 00000001801A8CBC: lea     r12, [r10+7]
 * 00000001801A8CC0: mov     esi, [rsp+0A60h+var_A00]
 * 00000001801A8CC4: lea     r14, [r9+2]
 * 00000001801A8CC8: mov     rax, rcx
 * 00000001801A8CCB: movzx   ecx, byte ptr [r14-1]
 * 00000001801A8CD0: mov     r9d, 0A5FF1FB2h
 * 00000001801A8CD6: movzx   r11d, byte ptr [r14-2]
 * 00000001801A8CDB: movzx   r10d, byte ptr [r14+2]
 * 00000001801A8CE0: shl     r11d, 8
 * 00000001801A8CE4: or      r11d, ecx
 * 00000001801A8CE7: shl     r10d, 8
 * 00000001801A8CEB: movzx   ecx, byte ptr [r14]
 * 00000001801A8CEF: lea     r14, [r14+8]
 * 00000001801A8CF3: shl     r11d, 8
 * 00000001801A8CF7: or      r11d, ecx
 * 00000001801A8CFA: movzx   ecx, byte ptr [r14-7]
 * 00000001801A8CFF: shl     r11d, 8
 * 00000001801A8D03: or      r11d, ecx
 * 00000001801A8D06: movzx   ecx, byte ptr [r14-5]
 * 00000001801A8D0B: or      r10d, ecx
 * 00000001801A8D0E: xor     r15d, r11d
 * 00000001801A8D11: movzx   ecx, byte ptr [r14-4]
 * 00000001801A8D16: shl     r10d, 8
 * 00000001801A8D1A: or      r10d, ecx
 * 00000001801A8D1D: movzx   ecx, byte ptr [r14-3]
 * 00000001801A8D22: shl     r10d, 8
 * 00000001801A8D26: or      r10d, ecx
 * 00000001801A8D29: xor     ebx, r10d
 * 00000001801A8D2C: xor     ebx, r15d
 * 00000001801A8D2F: xor     ebx, 0A1FA10AFh
 * 00000001801A8D35: lea     ecx, [rbx+5A00E04Eh]
 * 00000001801A8D3B: rol     ecx, 5
 * 00000001801A8D3E: imul    edx, ecx, 0F1Dh
 * 00000001801A8D44: mov     ecx, ebx
 * 00000001801A8D46: rol     ecx, 0Ah
 * 00000001801A8D49: add     edx, ecx
 * 00000001801A8D4B: xor     r15d, edx
 * 00000001801A8D4E: lea     ecx, [r15+4050F1Dh]
 * 00000001801A8D55: ror     ecx, 9
 * 00000001801A8D58: imul    edx, ecx, 0A5FFh
 * 00000001801A8D5E: mov     ecx, r15d
 * 00000001801A8D61: rol     ecx, 2
 * 00000001801A8D64: sub     edx, ecx
 * 00000001801A8D66: xor     ebx, edx
 * 00000001801A8D68: lea     ecx, [rbx-0F1Dh]
 * 00000001801A8D6E: imul    edx, ecx, 1FB2h
 * 00000001801A8D74: mov     ecx, ebx
 * 00000001801A8D76: shr     ecx, 0Dh
 * 00000001801A8D79: sub     edx, ecx
 * 00000001801A8D7B: xor     r15d, edx
 * 00000001801A8D7E: mov     ecx, r15d
 * 00000001801A8D81: xor     ecx, 0A5FFh
 * 00000001801A8D87: rol     ecx, 6
 * 00000001801A8D8A: imul    edx, ecx, 405h
 * 00000001801A8D90: mov     ecx, r15d
 * 00000001801A8D93: rol     ecx, 2
 * 00000001801A8D96: sub     edx, ecx
 * 00000001801A8D98: mov     ecx, 4050F1Dh
 * 00000001801A8D9D: xor     ebx, edx
 * 00000001801A8D9F: mov     edx, ebx
 * 00000001801A8DA1: xor     edx, r9d
 * 00000001801A8DA4: sub     ecx, edx
 * 00000001801A8DA6: xor     r15d, ecx
 * 00000001801A8DA9: mov     ecx, r15d
 * 00000001801A8DAC: mov     r8d, r15d
 * 00000001801A8DAF: xor     ecx, 0F1Dh
 * 00000001801A8DB5: ror     r8d, 6
 * 00000001801A8DB9: imul    edx, ecx, 0A5FFh
 * 00000001801A8DBF: xor     r8d, edx
 * 00000001801A8DC2: xor     ebx, r8d
 * 00000001801A8DC5: lea     ecx, [rbx+4050F1Dh]
 * 00000001801A8DCB: ror     ecx, 0Fh
 * 00000001801A8DCE: imul    edx, ecx, 1FB2h
 * 00000001801A8DD4: mov     ecx, ebx
 * 00000001801A8DD6: rol     ecx, 2
 * 00000001801A8DD9: add     edx, ecx
 * 00000001801A8DDB: xor     r15d, edx
 * 00000001801A8DDE: lea     ecx, [r15+5A00E04Eh]
 * 00000001801A8DE5: ror     ecx, 0Eh
 * 00000001801A8DE8: imul    edx, ecx, 405h
 * 00000001801A8DEE: mov     ecx, r15d
 * 00000001801A8DF1: rol     ecx, 8
 * 00000001801A8DF4: sub     edx, ecx
 * 00000001801A8DF6: xor     ebx, edx
 * 00000001801A8DF8: mov     ecx, ebx
 * 00000001801A8DFA: xor     ecx, r9d
 * 00000001801A8DFD: mov     r9d, 1FB2h
 * 00000001801A8E03: ror     ecx, 0Ch
 * 00000001801A8E06: imul    edx, ecx, 0F1Dh
 * 00000001801A8E0C: mov     ecx, ebx
 * 00000001801A8E0E: ror     ecx, 0Ah
 * 00000001801A8E11: xor     edx, ecx
 * 00000001801A8E13: xor     r15d, edx
 * 00000001801A8E16: mov     ecx, r15d
 * 00000001801A8E19: xor     ecx, 405h
 * 00000001801A8E1F: imul    edx, ecx, 0A5FFh
 * 00000001801A8E25: mov     ecx, r15d
 * 00000001801A8E28: shr     ecx, 0Ah
 * 00000001801A8E2B: xor     edx, ecx
 * 00000001801A8E2D: xor     ebx, edx
 * 00000001801A8E2F: mov     ecx, ebx
 * 00000001801A8E31: not     ecx
 * 00000001801A8E33: ror     ecx, 5
 * 00000001801A8E36: add     ecx, r9d
 * 00000001801A8E39: imul    ecx, 405h
 * 00000001801A8E3F: xor     r15d, ecx
 * 00000001801A8E42: xor     ebx, r15d
 * 00000001801A8E45: xor     ebx, 0A1FA10AFh
 * 00000001801A8E4B: lea     ecx, [rbx-5A00E04Eh]
 * 00000001801A8E51: rol     ecx, 0Dh
 * 00000001801A8E54: imul    edx, ecx, 0F1Dh
 * 00000001801A8E5A: mov     ecx, ebx
 * 00000001801A8E5C: ror     ecx, 10h
 * 00000001801A8E5F: add     edx, ecx
 * 00000001801A8E61: xor     r15d, edx
 * 00000001801A8E64: lea     ecx, [r15-4050F1Dh]
 * 00000001801A8E6B: ror     ecx, 6
 * 00000001801A8E6E: imul    edx, ecx, 0A5FFh
 * 00000001801A8E74: mov     ecx, r15d
 * 00000001801A8E77: ror     ecx, 4
 * 00000001801A8E7A: sub     edx, ecx
 * 00000001801A8E7C: mov     ecx, 4050F1Dh
 * 00000001801A8E81: xor     ebx, edx
 * 00000001801A8E83: sub     ecx, ebx
 * 00000001801A8E85: ror     ecx, 8
 * 00000001801A8E88: imul    edx, ecx, 1FB2h
 * 00000001801A8E8E: mov     ecx, ebx
 * 00000001801A8E90: ror     ecx, 0Ah
 * 00000001801A8E93: sub     edx, ecx
 * 00000001801A8E95: xor     r15d, edx
 * 00000001801A8E98: mov     ecx, r15d
 * 00000001801A8E9B: mov     r8d, r15d
 * 00000001801A8E9E: xor     ecx, r9d
 * 00000001801A8EA1: ror     r8d, 0Bh
 * 00000001801A8EA5: imul    edx, ecx, 405h
 * 00000001801A8EAB: add     r8d, edx
 * 00000001801A8EAE: xor     ebx, r8d
 * 00000001801A8EB1: lea     r9d, [rbx-0F1Dh]
 * 00000001801A8EB8: xor     r9d, r15d
 * 00000001801A8EBB: mov     r15d, 0F1Dh
 * 00000001801A8EC1: xor     r9d, 0A5FF1FB2h
 * 00000001801A8EC8: mov     ecx, r9d
 * 00000001801A8ECB: mov     r8d, r9d
 * 00000001801A8ECE: xor     ecx, 405h
 * 00000001801A8ED4: ror     r8d, 7
 * 00000001801A8ED8: imul    edx, ecx, 0A5FFh
 * 00000001801A8EDE: xor     r8d, edx
 * 00000001801A8EE1: xor     ebx, r8d
 * 00000001801A8EE4: mov     ecx, ebx
 * 00000001801A8EE6: xor     ecx, 0A5FFh
 * 00000001801A8EEC: imul    edx, ecx, 1FB2h
 * 00000001801A8EF2: mov     ecx, ebx
 * 00000001801A8EF4: shr     ecx, 5
 * 00000001801A8EF7: add     edx, ecx
 * 00000001801A8EF9: xor     r9d, edx
 * 00000001801A8EFC: mov     ecx, r9d
 * 00000001801A8EFF: mov     r8d, r9d
 * 00000001801A8F02: xor     ecx, r15d
 * 00000001801A8F05: ror     r8d, 0Bh
 * 00000001801A8F09: imul    edx, ecx, 405h
 * 00000001801A8F0F: sub     edx, r8d
 * 00000001801A8F12: xor     ebx, edx
 * 00000001801A8F14: lea     ecx, [rbx+5A00E04Eh]
 * 00000001801A8F1A: ror     ecx, 9
 * 00000001801A8F1D: imul    edx, ecx, 0F1Dh
 * 00000001801A8F23: mov     ecx, ebx
 * 00000001801A8F25: rol     ecx, 2
 * 00000001801A8F28: add     edx, ecx
 * 00000001801A8F2A: xor     r9d, edx
 * 00000001801A8F2D: mov     ecx, r9d
 * 00000001801A8F30: xor     ecx, r15d
 * 00000001801A8F33: imul    edx, ecx, 0A5FFh
 * 00000001801A8F39: mov     ecx, r9d
 * 00000001801A8F3C: shr     ecx, 0Eh
 * 00000001801A8F3F: xor     edx, ecx
 * 00000001801A8F41: xor     ebx, edx
 * 00000001801A8F43: mov     ecx, ebx
 * 00000001801A8F45: xor     ecx, 4050F1Dh
 * 00000001801A8F4B: rol     ecx, 5
 * 00000001801A8F4E: imul    edx, ecx, 1FB2h
 * 00000001801A8F54: mov     ecx, ebx
 * 00000001801A8F56: shr     ecx, 2
 * 00000001801A8F59: xor     ebx, r13d
 * 00000001801A8F5C: mov     [rbp+960h+var_8E8], ebx
 * 00000001801A8F5F: mov     r13d, r10d
 * 00000001801A8F62: sub     edx, ecx
 * 00000001801A8F64: xor     edx, esi; void *
 * 00000001801A8F66: mov     esi, r11d
 * 00000001801A8F69: xor     r9d, edx
 * 00000001801A8F6C: mov     [rbp+960h+var_688], r9d
 * 00000001801A8F73: mov     [r12-4], r9b
 * 00000001801A8F78: mov     cl, byte ptr [rbp+960h+var_8E8]
 * 00000001801A8F7B: ror     [rbp+960h+var_688], 8
 * 00000001801A8F82: mov     [r12], cl
 * 00000001801A8F86: lea     r12, [r12+8]
 * 00000001801A8F8B: ror     [rbp+960h+var_8E8], 8
 * 00000001801A8F8F: mov     cl, byte ptr [rbp+960h+var_688]
 * 00000001801A8F95: mov     [r12-0Dh], cl
 * 00000001801A8F9A: mov     cl, byte ptr [rbp+960h+var_8E8]
 * 00000001801A8F9D: ror     [rbp+960h+var_688], 8
 * 00000001801A8FA4: mov     [r12-9], cl
 * 00000001801A8FA9: ror     [rbp+960h+var_8E8], 8
 * 00000001801A8FAD: mov     cl, byte ptr [rbp+960h+var_688]
 * 00000001801A8FB3: mov     [r12-0Eh], cl
 * 00000001801A8FB8: ror     [rbp+960h+var_688], 8
 * 00000001801A8FBF: mov     cl, byte ptr [rbp+960h+var_8E8]
 * 00000001801A8FC2: mov     [r12-0Ah], cl
 * 00000001801A8FC7: ror     [rbp+960h+var_8E8], 8
 * 00000001801A8FCB: mov     cl, byte ptr [rbp+960h+var_688]
 * 00000001801A8FD1: mov     [r12-0Fh], cl
 * 00000001801A8FD6: mov     cl, byte ptr [rbp+960h+var_8E8]
 * 00000001801A8FD9: mov     [r12-0Bh], cl
 * 00000001801A8FDE: mov     r15d, [rbp+960h+var_688]
 * 00000001801A8FE5: mov     ebx, [rbp+960h+var_8E8]
 * 00000001801A8FE8: ror     r15d, 8
 * 00000001801A8FEC: ror     ebx, 8
 * 00000001801A8FEF: mov     [rbp+960h+var_688], r15d
 * 00000001801A8FF6: mov     [rbp+960h+var_8E8], ebx
 * 00000001801A8FF9: sub     rax, 1
 * 00000001801A8FFD: jnz     loc_1801A8CCB
 * 00000001801A9003: mov     al, byte ptr [rbp+960h+dwBytes]
 * 00000001801A9009: mov     esi, 4
 * 00000001801A900E: mov     r14d, dword ptr [rsp+0A60h+var_A38]
 * 00000001801A9013: xor     r11d, r11d
 * 00000001801A9016: mov     r12, [rsp+0A60h+var_A20]
 * 00000001801A901B: mov     r13, [rsp+0A60h+var_A08]
 * 00000001801A9020: mov     rcx, r11
 * 00000001801A9023: test    r12, r12
 * 00000001801A9026: jz      short loc_1801A9034
 * 00000001801A9028: xor     al, [rcx+r13]
 * 00000001801A902C: inc     rcx
 * 00000001801A902F: cmp     rcx, r12
 * 00000001801A9032: jb      short loc_1801A9028
 * 00000001801A9034: movzx   ecx, al
 * 00000001801A9037: mov     rax, [rsp+0A60h+var_A30]
 * 00000001801A903C: cmp     rcx, [r12+rax]
 * 00000001801A9040: jz      short loc_1801A9053
 * 00000001801A9042: mov     rbx, [rbp+960h+var_4F8]
 * 00000001801A9049: mov     r15d, 0C004D501h
 * 00000001801A904F: xor     eax, eax
 * 00000001801A9051: jmp     short loc_1801A906C
 * 00000001801A9053: mov     rbx, r13
 * 00000001801A9056: mov     [rbp+960h+var_318], r12
 * 00000001801A905D: xor     eax, eax
 * 00000001801A905F: mov     [rbp+960h+var_4F8], rbx
 * 00000001801A9066: mov     r13d, eax
 * 00000001801A9069: mov     r15d, eax
 * 00000001801A906C: test    r13, r13
 * 00000001801A906F: jz      short loc_1801A9082
 * 00000001801A9071: mov     rcx, r13; this
 * 00000001801A9074: call    ?HFree@DirectUI@@YAXPEAX@Z; DirectUI::HFree(void *)
 * 00000001801A9079: mov     rbx, [rbp+960h+var_4F8]
 * 00000001801A9080: xor     eax, eax
 * 00000001801A9082: test    r15d, r15d
 * 00000001801A9085: js      short loc_1801A90AA
 * 00000001801A9087: mov     [rbp+960h+var_998], rbx
 * 00000001801A908B: mov     rbx, rax
 * 00000001801A908E: mov     [rbp+960h+var_4F8], rax
 * 00000001801A9095: mov     eax, dword ptr [rbp+960h+var_318]
 * 00000001801A909B: mov     [rbp+960h+var_70C], eax
 * 00000001801A90A1: jmp     short loc_1801A90B0
 * 00000001801A90A3: mov     rbx, [rbp+960h+var_4F8]
 * 00000001801A90AA: mov     r14d, 0C0000001h
 * 00000001801A90B0: xor     eax, eax
 * 00000001801A90B2: test    rbx, rbx
 * 00000001801A90B5: jz      short loc_1801A90D4
 * 00000001801A90B7: call    cs:__imp_GetProcessHeap
 * 00000001801A90BD: mov     r8, rbx; lpMem
 * 00000001801A90C0: xor     edx, edx; dwFlags
 * 00000001801A90C2: mov     rcx, rax; hHeap
 * 00000001801A90C5: call    cs:__imp_HeapFree
 * 00000001801A90CB: xor     eax, eax
 * 00000001801A90CD: mov     [rbp+960h+var_4F8], rax
 * 00000001801A90D4: or      r14d, 10000000h
 * 00000001801A90DB: jl      loc_1801A932A
 * 00000001801A90E1: mov     r9, [rbp+960h+var_998]
 * 00000001801A90E5: mov     [rbp+960h+var_9C0], r9
 * 00000001801A90E9: mov     dword ptr [rbp+960h+dwBytes], eax
 * 00000001801A90EF: cmp     [rbp+960h+var_70C], esi
 * 00000001801A90F5: jb      loc_1801A931F
 * 00000001801A90FB: mov     eax, [r9]
 * 00000001801A90FE: lea     r8, [rbp+960h+var_9C0]
 * 00000001801A9102: mov     rdx, rsi
 * 00000001801A9105: mov     dword ptr [rsp+0A60h+var_A38], eax
 * 00000001801A9109: mov     rcx, r9
 * 00000001801A910C: call    RtlULongLongAdd
 * 00000001801A9111: mov     r14d, eax
 * 00000001801A9114: test    eax, eax
 * 00000001801A9116: js      loc_1801A9325
 * 00000001801A911C: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A9123: xor     ecx, ecx
 * 00000001801A9125: call    RtlUIntAdd
 * 00000001801A912A: mov     r14d, eax
 * 00000001801A912D: test    eax, eax
 * 00000001801A912F: js      loc_1801A9325
 * 00000001801A9135: mov     eax, [rbp+960h+var_70C]
 * 00000001801A913B: sub     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801A9141: cmp     eax, esi
 * 00000001801A9143: jb      loc_1801A931F
 * 00000001801A9149: mov     rcx, [rbp+960h+var_9C0]
 * 00000001801A914D: lea     r8, [rbp+960h+var_9C0]
 * 00000001801A9151: mov     r12d, [rcx]
 * 00000001801A9154: call    RtlULongLongAdd
 * 00000001801A9159: mov     r14d, eax
 * 00000001801A915C: test    eax, eax
 * 00000001801A915E: js      loc_1801A9325
 * 00000001801A9164: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A916A: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A9171: call    RtlUIntAdd
 * 00000001801A9176: mov     r14d, eax
 * 00000001801A9179: test    eax, eax
 * 00000001801A917B: js      loc_1801A9325
 * 00000001801A9181: mov     eax, [rbp+960h+var_70C]
 * 00000001801A9187: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A918D: sub     eax, ecx
 * 00000001801A918F: cmp     eax, r12d
 * 00000001801A9192: jb      loc_1801A931F
 * 00000001801A9198: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A919F: mov     edx, r12d
 * 00000001801A91A2: call    RtlUIntAdd
 * 00000001801A91A7: mov     r14d, eax
 * 00000001801A91AA: test    eax, eax
 * 00000001801A91AC: js      loc_1801A9325
 * 00000001801A91B2: mov     edx, [rbp+960h+var_70C]
 * 00000001801A91B8: mov     rbx, [rbp+960h+var_9C0]
 * 00000001801A91BC: lea     rax, [rdx+r9]
 * 00000001801A91C0: lea     rcx, [r12+rbx]
 * 00000001801A91C4: cmp     rax, rcx
 * 00000001801A91C7: jb      loc_1801A931F
 * 00000001801A91CD: sub     rdx, r12
 * 00000001801A91D0: sub     rdx, rbx
 * 00000001801A91D3: add     rdx, r9
 * 00000001801A91D6: cmp     rdx, 8
 * 00000001801A91DA: jnb     loc_1801A931F
 * 00000001801A91E0: xor     eax, eax
 * 00000001801A91E2: mov     dword ptr [rbp+960h+dwBytes], eax
 * 00000001801A91E8: mov     r13d, eax
 * 00000001801A91EB: mov     r14d, eax
 * 00000001801A91EE: test    rbx, rbx
 * 00000001801A91F1: jz      loc_1801A92A8
 * 00000001801A91F7: lea     r8, [rbp+960h+var_9C0]
 * 00000001801A91FB: mov     edx, r12d
 * 00000001801A91FE: mov     rcx, rbx
 * 00000001801A9201: mov     r9, rbx
 * 00000001801A9204: call    RtlULongLongAdd
 * 00000001801A9209: mov     r14d, eax
 * 00000001801A920C: test    eax, eax
 * 00000001801A920E: js      loc_1801A9325
 * 00000001801A9214: mov     r11, [rbp+960h+var_9C0]
 * 00000001801A9218: cmp     rbx, r11
 * 00000001801A921B: jnb     loc_1801A92A3
 * 00000001801A9221: mov     r10d, [rbp+960h+var_790]
 * 00000001801A9228: lea     r8, [rbp+960h+var_9C0]
 * 00000001801A922C: mov     rdx, rsi
 * 00000001801A922F: mov     rcx, r9
 * 00000001801A9232: call    RtlULongLongAdd
 * 00000001801A9237: mov     r14d, eax
 * 00000001801A923A: test    eax, eax
 * 00000001801A923C: js      loc_1801A9325
 * 00000001801A9242: cmp     [rbp+960h+var_9C0], r11
 * 00000001801A9246: ja      loc_1801A92D6
 * 00000001801A924C: mov     edx, [r9]
 * 00000001801A924F: lea     r8, [rsp+0A60h+pcchLength]
 * 00000001801A9254: mov     ecx, esi
 * 00000001801A9256: call    RtlUIntAdd
 * 00000001801A925B: test    eax, eax
 * 00000001801A925D: mov     r14d, eax
 * 00000001801A9260: cmovns  r10d, dword ptr [rsp+0A60h+pcchLength]
 * 00000001801A9266: mov     [rbp+960h+var_790], r10d
 * 00000001801A926D: js      loc_1801A9325
 * 00000001801A9273: mov     edx, r10d
 * 00000001801A9276: lea     r8, [rsp+0A60h+var_A30]
 * 00000001801A927B: mov     rcx, r9
 * 00000001801A927E: call    RtlULongLongAdd
 * 00000001801A9283: mov     r14d, eax
 * 00000001801A9286: test    eax, eax
 * 00000001801A9288: js      loc_1801A9325
 * 00000001801A928E: mov     r9, [rsp+0A60h+var_A30]
 * 00000001801A9293: cmp     r9, r11
 * 00000001801A9296: ja      short loc_1801A92D6
 * 00000001801A9298: inc     dword ptr [rbp+960h+dwBytes]
 * 00000001801A929E: cmp     r9, r11
 * 00000001801A92A1: jb      short loc_1801A9228
 * 00000001801A92A3: cmp     r9, r11
 * 00000001801A92A6: jnz     short loc_1801A92D6
 * 00000001801A92A8: test    r12d, r12d
 * 00000001801A92AB: jz      short loc_1801A92E1
 * 00000001801A92AD: call    cs:__imp_GetProcessHeap
 * 00000001801A92B3: mov     r8, r12; dwBytes
 * 00000001801A92B6: mov     edx, 8; dwFlags
 * 00000001801A92BB: mov     rcx, rax; hHeap
 * 00000001801A92BE: call    cs:__imp_HeapAlloc
 * 00000001801A92C4: mov     r13, rax
 * 00000001801A92C7: xor     eax, eax
 * 00000001801A92C9: test    r13, r13
 * 00000001801A92CC: jnz     short loc_1801A92DE
 * 00000001801A92CE: mov     r14d, 0C0000017h
 * 00000001801A92D4: jmp     short loc_1801A930E
 * 00000001801A92D6: mov     r14d, 0C000000Dh
 * 00000001801A92DC: jmp     short loc_1801A9325
 * 00000001801A92DE: mov     r14d, eax
 * 00000001801A92E1: test    rbx, rbx
 * 00000001801A92E4: jz      short loc_1801A92F4
 * 00000001801A92E6: mov     r8, r12; Size
 * 00000001801A92E9: mov     rdx, rbx; Src
 * 00000001801A92EC: mov     rcx, r13; void *
 * 00000001801A92EF: call    memcpy_0
 * 00000001801A92F4: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801A92FA: mov     [rbp+960h+var_188], eax
 * 00000001801A9300: mov     [rbp+960h+var_184+4], r13
 * 00000001801A9307: mov     dword ptr [rbp+960h+var_184], r12d
 * 00000001801A930E: test    r14d, r14d
 * 00000001801A9311: js      short loc_1801A9325
 * 00000001801A9313: mov     eax, dword ptr [rsp+0A60h+var_A38]
 * 00000001801A9317: cmp     eax, [rbp+960h+var_188]
 * 00000001801A931D: jz      short loc_1801A9325
 * 00000001801A931F: mov     r14d, 0C000003Eh
 * 00000001801A9325: bts     r14d, 1Ch
 * 00000001801A932A: mov     r15, [rsp+0A60h+var_A18]
 * 00000001801A932F: test    r15, r15
 * 00000001801A9332: jz      short loc_1801A9348
 * 00000001801A9334: call    cs:__imp_GetProcessHeap
 * 00000001801A933A: mov     r8, r15; lpMem
 * 00000001801A933D: xor     edx, edx; dwFlags
 * 00000001801A933F: mov     rcx, rax; hHeap
 * 00000001801A9342: call    cs:__imp_HeapFree
 * 00000001801A9348: mov     r15, [rbp+960h+var_348]
 * 00000001801A934F: test    r15, r15
 * 00000001801A9352: jz      loc_1801A93DE
 * 00000001801A9358: mov     rbx, [r15+8]
 * 00000001801A935C: test    rbx, rbx
 * 00000001801A935F: jz      short loc_1801A937B
 * 00000001801A9361: call    cs:__imp_GetProcessHeap
 * 00000001801A9367: mov     r8, rbx; lpMem
 * 00000001801A936A: xor     edx, edx; dwFlags
 * 00000001801A936C: mov     rcx, rax; hHeap
 * 00000001801A936F: call    cs:__imp_HeapFree
 * 00000001801A9375: xor     eax, eax
 * 00000001801A9377: mov     [r15+8], rax
 * 00000001801A937B: mov     rbx, [r15+18h]
 * 00000001801A937F: test    rbx, rbx
 * 00000001801A9382: jz      short loc_1801A939E
 * 00000001801A9384: call    cs:__imp_GetProcessHeap
 * 00000001801A938A: mov     r8, rbx; lpMem
 * 00000001801A938D: xor     edx, edx; dwFlags
 * 00000001801A938F: mov     rcx, rax; hHeap
 * 00000001801A9392: call    cs:__imp_HeapFree
 * 00000001801A9398: xor     eax, eax
 * 00000001801A939A: mov     [r15+18h], rax
 * 00000001801A939E: mov     rbx, [r15+28h]
 * 00000001801A93A2: test    rbx, rbx
 * 00000001801A93A5: jz      short loc_1801A93C1
 * 00000001801A93A7: call    cs:__imp_GetProcessHeap
 * 00000001801A93AD: mov     r8, rbx; lpMem
 * 00000001801A93B0: xor     edx, edx; dwFlags
 * 00000001801A93B2: mov     rcx, rax; hHeap
 * 00000001801A93B5: call    cs:__imp_HeapFree
 * 00000001801A93BB: xor     eax, eax
 * 00000001801A93BD: mov     [r15+28h], rax
 * 00000001801A93C1: call    cs:__imp_GetProcessHeap
 * 00000001801A93C7: mov     r8, r15; lpMem
 * 00000001801A93CA: xor     edx, edx; dwFlags
 * 00000001801A93CC: mov     rcx, rax; hHeap
 * 00000001801A93CF: call    cs:__imp_HeapFree
 * 00000001801A93D5: xor     eax, eax
 * 00000001801A93D7: mov     [rbp+960h+var_348], rax
 * 00000001801A93DE: mov     rbx, [rbp+960h+var_9D8]
 * 00000001801A93E2: test    rbx, rbx
 * 00000001801A93E5: jz      short loc_1801A93FB
 * 00000001801A93E7: call    cs:__imp_GetProcessHeap
 * 00000001801A93ED: mov     r8, rbx; lpMem
 * 00000001801A93F0: xor     edx, edx; dwFlags
 * 00000001801A93F2: mov     rcx, rax; hHeap
 * 00000001801A93F5: call    cs:__imp_HeapFree
 * 00000001801A93FB: mov     rbx, [rbp+960h+var_9A8]
 * 00000001801A93FF: test    rbx, rbx
 * 00000001801A9402: jz      short loc_1801A9418
 * 00000001801A9404: call    cs:__imp_GetProcessHeap
 * 00000001801A940A: mov     r8, rbx; lpMem
 * 00000001801A940D: xor     edx, edx; dwFlags
 * 00000001801A940F: mov     rcx, rax; hHeap
 * 00000001801A9412: call    cs:__imp_HeapFree
 * 00000001801A9418: mov     r15, [rbp+960h+var_9B0]
 * 00000001801A941C: test    r15, r15
 * 00000001801A941F: jz      short loc_1801A949E
 * 00000001801A9421: mov     rbx, [r15+8]
 * 00000001801A9425: test    rbx, rbx
 * 00000001801A9428: jz      short loc_1801A9444
 * 00000001801A942A: call    cs:__imp_GetProcessHeap
 * 00000001801A9430: mov     r8, rbx; lpMem
 * 00000001801A9433: xor     edx, edx; dwFlags
 * 00000001801A9435: mov     rcx, rax; hHeap
 * 00000001801A9438: call    cs:__imp_HeapFree
 * 00000001801A943E: xor     eax, eax
 * 00000001801A9440: mov     [r15+8], rax
 * 00000001801A9444: mov     rbx, [r15+18h]
 * 00000001801A9448: test    rbx, rbx
 * 00000001801A944B: jz      short loc_1801A9467
 * 00000001801A944D: call    cs:__imp_GetProcessHeap
 * 00000001801A9453: mov     r8, rbx; lpMem
 * 00000001801A9456: xor     edx, edx; dwFlags
 * 00000001801A9458: mov     rcx, rax; hHeap
 * 00000001801A945B: call    cs:__imp_HeapFree
 * 00000001801A9461: xor     eax, eax
 * 00000001801A9463: mov     [r15+18h], rax
 * 00000001801A9467: mov     rbx, [r15+28h]
 * 00000001801A946B: test    rbx, rbx
 * 00000001801A946E: jz      short loc_1801A948A
 * 00000001801A9470: call    cs:__imp_GetProcessHeap
 * 00000001801A9476: mov     r8, rbx; lpMem
 * 00000001801A9479: xor     edx, edx; dwFlags
 * 00000001801A947B: mov     rcx, rax; hHeap
 * 00000001801A947E: call    cs:__imp_HeapFree
 * 00000001801A9484: xor     eax, eax
 * 00000001801A9486: mov     [r15+28h], rax
 * 00000001801A948A: call    cs:__imp_GetProcessHeap
 * 00000001801A9490: mov     r8, r15; lpMem
 * 00000001801A9493: xor     edx, edx; dwFlags
 * 00000001801A9495: mov     rcx, rax; hHeap
 * 00000001801A9498: call    cs:__imp_HeapFree
 * 00000001801A949E: mov     rbx, [rbp+960h+var_998]
 * 00000001801A94A2: test    rbx, rbx
 * 00000001801A94A5: jz      short loc_1801A94BB
 * 00000001801A94A7: call    cs:__imp_GetProcessHeap
 * 00000001801A94AD: mov     r8, rbx; lpMem
 * 00000001801A94B0: xor     edx, edx; dwFlags
 * 00000001801A94B2: mov     rcx, rax; hHeap
 * 00000001801A94B5: call    cs:__imp_HeapFree
 * 00000001801A94BB: test    r14d, r14d
 * 00000001801A94BE: js      loc_1801A95EC
 * 00000001801A94C4: mov     r10d, [rbp+960h+var_188]
 * 00000001801A94CB: cmp     r10d, 1
 * 00000001801A94CF: jb      loc_1801A95EC
 * 00000001801A94D5: mov     rbx, [rbp+960h+var_184+4]
 * 00000001801A94DC: test    rbx, rbx
 * 00000001801A94DF: jz      loc_1801A95EC
 * 00000001801A94E5: test    r10d, r10d
 * 00000001801A94E8: jz      loc_1801A95EC
 * 00000001801A94EE: mov     r9d, [rbx]
 * 00000001801A94F1: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A94F8: mov     rdx, rsi
 * 00000001801A94FB: mov     [rbp+960h+dwBytes], rbx
 * 00000001801A9502: mov     rcx, rbx
 * 00000001801A9505: call    RtlULongLongAdd
 * 00000001801A950A: xor     ecx, ecx
 * 00000001801A950C: test    eax, eax
 * 00000001801A950E: js      loc_1801A95EC
 * 00000001801A9514: mov     rax, [rbp+960h+dwBytes]
 * 00000001801A951B: test    r9d, r9d
 * 00000001801A951E: mov     [rbp+960h+var_8D8], r9d
 * 00000001801A9525: cmovz   rax, rcx
 * 00000001801A9529: mov     [rbp+960h+var_228], rax
 * 00000001801A9530: cmp     r9d, esi
 * 00000001801A9533: jnz     loc_1801A95EC
 * 00000001801A9539: mov     eax, [rax]
 * 00000001801A953B: mov     [rbp+960h+var_714], eax
 * 00000001801A9541: test    eax, eax
 * 00000001801A9543: js      loc_1801A95EC
 * 00000001801A9549: cmp     r10d, 1
 * 00000001801A954D: jbe     loc_1801A95EC
 * 00000001801A9553: xor     eax, eax
 * 00000001801A9555: mov     [rbp+960h+dwBytes], rbx
 * 00000001801A955C: mov     r9d, eax
 * 00000001801A955F: xor     r10d, r10d
 * 00000001801A9562: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A9569: mov     rdx, rsi
 * 00000001801A956C: mov     rcx, rbx
 * 00000001801A956F: call    RtlULongLongAdd
 * 00000001801A9574: test    eax, eax
 * 00000001801A9576: js      short loc_1801A95EC
 * 00000001801A9578: mov     edx, [rbx]
 * 00000001801A957A: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A9581: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801A9588: call    RtlULongLongAdd
 * 00000001801A958D: test    eax, eax
 * 00000001801A958F: js      short loc_1801A95EC
 * 00000001801A9591: inc     r9d
 * 00000001801A9594: cmp     r9d, 1
 * 00000001801A9598: jnb     short loc_1801A95A3
 * 00000001801A959A: mov     rbx, [rbp+960h+dwBytes]
 * 00000001801A95A1: jmp     short loc_1801A9562
 * 00000001801A95A3: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801A95AA: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A95B1: mov     rdx, rsi
 * 00000001801A95B4: mov     r9d, [rcx]
 * 00000001801A95B7: call    RtlULongLongAdd
 * 00000001801A95BC: test    eax, eax
 * 00000001801A95BE: js      short loc_1801A95EC
 * 00000001801A95C0: mov     rax, [rbp+960h+dwBytes]
 * 00000001801A95C7: test    r9d, r9d
 * 00000001801A95CA: mov     [rbp+960h+var_6FC], r9d
 * 00000001801A95D1: cmovz   rax, r10
 * 00000001801A95D5: mov     [rbp+960h+var_4D8], rax
 * 00000001801A95DC: cmp     r9d, 8
 * 00000001801A95E0: jnz     short loc_1801A95EC
 * 00000001801A95E2: mov     rax, [rax]
 * 00000001801A95E5: mov     [rbp+960h+var_308], rax
 * 00000001801A95EC: mov     r15, [rbp+960h+var_9C8]
 * 00000001801A95F0: xor     eax, eax
 * 00000001801A95F2: mov     r14, [rbp+960h+var_9E0]
 * 00000001801A95F6: lea     r13, unk_180708820
 * 00000001801A95FD: mov     rbx, [rbp+960h+var_154+4]
 * 00000001801A9604: mov     dword ptr [rbp+960h+var_154], eax
 * 00000001801A960A: mov     [rbp+960h+var_158], eax
 * 00000001801A9610: test    rbx, rbx
 * 00000001801A9613: jz      short loc_1801A9632
 * 00000001801A9615: call    cs:__imp_GetProcessHeap
 * 00000001801A961B: mov     r8, rbx; lpMem
 * 00000001801A961E: xor     edx, edx; dwFlags
 * 00000001801A9620: mov     rcx, rax; hHeap
 * 00000001801A9623: call    cs:__imp_HeapFree
 * 00000001801A9629: xor     eax, eax
 * 00000001801A962B: mov     [rbp+960h+var_154+4], rax
 * 00000001801A9632: mov     rbx, [rbp+960h+var_184+4]
 * 00000001801A9639: mov     dword ptr [rbp+960h+var_184], eax
 * 00000001801A963F: mov     [rbp+960h+var_188], eax
 * 00000001801A9645: test    rbx, rbx
 * 00000001801A9648: jz      short loc_1801A9667
 * 00000001801A964A: call    cs:__imp_GetProcessHeap
 * 00000001801A9650: mov     r8, rbx; lpMem
 * 00000001801A9653: xor     edx, edx; dwFlags
 * 00000001801A9655: mov     rcx, rax; hHeap
 * 00000001801A9658: call    cs:__imp_HeapFree
 * 00000001801A965E: xor     eax, eax
 * 00000001801A9660: mov     [rbp+960h+var_184+4], rax
 * 00000001801A9667: test    r15, r15
 * 00000001801A966A: jz      short loc_1801A9680
 * 00000001801A966C: call    cs:__imp_GetProcessHeap
 * 00000001801A9672: mov     r8, r15; lpMem
 * 00000001801A9675: xor     edx, edx; dwFlags
 * 00000001801A9677: mov     rcx, rax; hHeap
 * 00000001801A967A: call    cs:__imp_HeapFree
 * 00000001801A9680: test    r14, r14
 * 00000001801A9683: jz      loc_180050EA2
 * 00000001801A9689: call    cs:__imp_GetProcessHeap
 * 00000001801A968F: mov     r8, r14; lpMem
 * 00000001801A9692: xor     edx, edx; dwFlags
 * 00000001801A9694: mov     rcx, rax; hHeap
 * 00000001801A9697: call    cs:__imp_HeapFree
 * 00000001801A969D: nop
 * 00000001801A969E: jmp     loc_180050EA2
 * 00000001801A96A3: mov     r12d, 8007007Ah
 * 00000001801A96A9: mov     ebx, [rbp+960h+arg_0]
 * 00000001801A96AF: jmp     loc_180050ECC
 * 00000001801A96B4: cmp     edi, 0D0000034h
 * 00000001801A96BA: jnz     short loc_1801A96C6
 * 00000001801A96BC: mov     edi, r14d
 * 00000001801A96BF: mov     ebx, edi
 * 00000001801A96C1: jmp     loc_180050F05
 * 00000001801A96C6: cmp     edi, 0D00000E5h
 * 00000001801A96CC: jz      short loc_1801A96E5
 * 00000001801A96CE: cmp     edi, 0C004D501h
 * 00000001801A96D4: jz      short loc_1801A96E5
 * 00000001801A96D6: cmp     edi, 0D000003Eh
 * 00000001801A96DC: jnz     short loc_1801A96E8
 * 00000001801A96DE: mov     edi, 0C004F028h
 * 00000001801A96E3: jmp     short loc_1801A96BF
 * 00000001801A96E5: mov     edi, r15d
 * 00000001801A96E8: test    edi, edi
 * 00000001801A96EA: jns     loc_180050EE8
 * 00000001801A96F0: cmp     edi, r12d
 * 00000001801A96F3: jnz     short loc_1801A96BF
 * 00000001801A96F5: mov     ebx, 0C004F01Eh
 * 00000001801A96FA: jmp     loc_180050F05
 * 00000001801A96FF: cmp     ebx, 0C004D500h
 * 00000001801A9705: jle     loc_180050F32
 * 00000001801A970B: xor     eax, eax
 * 00000001801A970D: mov     edx, 2
 * 00000001801A9712: mov     ebx, eax
 * 00000001801A9714: jmp     loc_180056151
 * 00000001801A9719: cmp     ebx, r14d
 * 00000001801A971C: jz      loc_180056135
 * 00000001801A9722: mov     ecx, ebx
 * 00000001801A9724: call    ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z; CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(long)
 * 00000001801A9729: xor     eax, eax
 * 00000001801A972B: jmp     loc_180056151
 * 00000001801A9730: sub     eax, edx
 * 00000001801A9732: jz      loc_180056149
 * 00000001801A9738: jmp     loc_180056155
 * 00000001801A973D: mov     edi, 0C0000017h
 * 00000001801A9742: jmp     loc_18005373B
 * 00000001801A9747: mov     edi, 0C0000017h
 * 00000001801A974C: jmp     short loc_1801A9752
 * 00000001801A974E: mov     r12, [rbp+960h+var_9C8]
 * 00000001801A9752: mov     r14, [rbp+960h+var_9E0]
 * 00000001801A9756: jmp     loc_18005373B
 * 00000001801A975B: mov     edi, 0C000003Eh
 * 00000001801A9760: xor     eax, eax
 * 00000001801A9762: mov     r12, r15
 * 00000001801A9765: mov     r14, r13
 * 00000001801A9768: jmp     loc_18005373B
 * 00000001801A976D: mov     edi, 0C0000017h
 * 00000001801A9772: jmp     short loc_1801A9762
 * 00000001801A9774: mov     edi, 0C0000023h
 * 00000001801A9779: jmp     short loc_1801A9760
 * 00000001801A977B: mov     edi, 0C000000Dh
 * 00000001801A9780: jmp     loc_180051356
 * 00000001801A9785: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A978C: mov     edx, r14d
 * 00000001801A978F: mov     ecx, esi
 * 00000001801A9791: call    RtlUIntAdd
 * 00000001801A9796: mov     edx, [rbp+960h+var_89C]
 * 00000001801A979C: mov     edi, eax
 * 00000001801A979E: xor     eax, eax
 * 00000001801A97A0: test    edi, edi
 * 00000001801A97A2: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A97A9: mov     [rbp+960h+var_89C], edx
 * 00000001801A97AF: js      short loc_1801A9760
 * 00000001801A97B1: mov     ecx, dword ptr [rbp+960h+var_134]
 * 00000001801A97B7: lea     r8, [rbp+960h+var_134]
 * 00000001801A97BE: call    RtlUIntAdd
 * 00000001801A97C3: mov     edi, eax
 * 00000001801A97C5: xor     eax, eax
 * 00000001801A97C7: test    edi, edi
 * 00000001801A97C9: js      short loc_1801A9760
 * 00000001801A97CB: inc     [rbp+960h+var_138]
 * 00000001801A97D1: jmp     loc_180051449
 * 00000001801A97D6: mov     edi, 0C000000Dh
 * 00000001801A97DB: jmp     loc_180051441
 * 00000001801A97E0: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A97E7: mov     edx, r12d
 * 00000001801A97EA: mov     ecx, esi
 * 00000001801A97EC: call    RtlUIntAdd
 * 00000001801A97F1: mov     edx, [rbp+960h+var_668]
 * 00000001801A97F7: test    eax, eax
 * 00000001801A97F9: mov     edi, eax
 * 00000001801A97FB: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A9802: mov     [rbp+960h+var_668], edx
 * 00000001801A9808: js      loc_1801A9760
 * 00000001801A980E: mov     ecx, dword ptr [rbp+960h+var_134]
 * 00000001801A9814: lea     r8, [rbp+960h+var_134]
 * 00000001801A981B: call    RtlUIntAdd
 * 00000001801A9820: mov     edi, eax
 * 00000001801A9822: test    eax, eax
 * 00000001801A9824: js      loc_1801A9760
 * 00000001801A982A: inc     [rbp+960h+var_138]
 * 00000001801A9830: jmp     loc_18005152A
 * 00000001801A9835: mov     edi, 0C000000Dh
 * 00000001801A983A: jmp     loc_180051522
 * 00000001801A983F: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A9846: mov     edx, 8
 * 00000001801A984B: mov     ecx, esi
 * 00000001801A984D: call    RtlUIntAdd
 * 00000001801A9852: mov     edx, [rbp+960h+var_890]
 * 00000001801A9858: test    eax, eax
 * 00000001801A985A: mov     edi, eax
 * 00000001801A985C: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A9863: mov     [rbp+960h+var_890], edx
 * 00000001801A9869: js      loc_1801A9760
 * 00000001801A986F: mov     ecx, dword ptr [rbp+960h+var_134]
 * 00000001801A9875: lea     r8, [rbp+960h+var_134]
 * 00000001801A987C: call    RtlUIntAdd
 * 00000001801A9881: mov     edi, eax
 * 00000001801A9883: test    eax, eax
 * 00000001801A9885: js      loc_1801A9760
 * 00000001801A988B: inc     [rbp+960h+var_138]
 * 00000001801A9891: jmp     loc_180051624
 * 00000001801A9896: mov     edi, 0C000000Dh
 * 00000001801A989B: jmp     loc_18005161C
 * 00000001801A98A0: test    r11d, r11d
 * 00000001801A98A3: jz      loc_180051682
 * 00000001801A98A9: mov     edi, 0C000000Dh
 * 00000001801A98AE: jmp     loc_180051756
 * 00000001801A98B3: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A98BA: mov     edx, r11d
 * 00000001801A98BD: mov     ecx, esi
 * 00000001801A98BF: call    RtlUIntAdd
 * 00000001801A98C4: mov     edx, [rbp+960h+var_76C]
 * 00000001801A98CA: test    eax, eax
 * 00000001801A98CC: mov     edi, eax
 * 00000001801A98CE: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A98D5: mov     [rbp+960h+var_76C], edx
 * 00000001801A98DB: js      loc_1801A9760
 * 00000001801A98E1: mov     ecx, dword ptr [rbp+960h+var_134]
 * 00000001801A98E7: lea     r8, [rbp+960h+var_134]
 * 00000001801A98EE: call    RtlUIntAdd
 * 00000001801A98F3: mov     edi, eax
 * 00000001801A98F5: xor     eax, eax
 * 00000001801A98F7: test    edi, edi
 * 00000001801A98F9: js      loc_1801A9760
 * 00000001801A98FF: inc     [rbp+960h+var_138]
 * 00000001801A9905: mov     edi, eax
 * 00000001801A9907: jmp     loc_180051756
 * 00000001801A990C: mov     edi, 0C0000023h
 * 00000001801A9911: jmp     loc_180051756
 * 00000001801A9916: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A991D: mov     edx, esi
 * 00000001801A991F: mov     ecx, esi
 * 00000001801A9921: call    RtlUIntAdd
 * 00000001801A9926: mov     edx, [rbp+960h+var_6EC]
 * 00000001801A992C: mov     edi, eax
 * 00000001801A992E: xor     eax, eax
 * 00000001801A9930: test    edi, edi
 * 00000001801A9932: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A9939: mov     [rbp+960h+var_6EC], edx
 * 00000001801A993F: js      loc_1801A9760
 * 00000001801A9945: mov     ecx, dword ptr [rbp+960h+var_134]
 * 00000001801A994B: lea     r8, [rbp+960h+var_134]
 * 00000001801A9952: call    RtlUIntAdd
 * 00000001801A9957: mov     edi, eax
 * 00000001801A9959: xor     eax, eax
 * 00000001801A995B: test    edi, edi
 * 00000001801A995D: js      loc_1801A9760
 * 00000001801A9963: inc     [rbp+960h+var_138]
 * 00000001801A9969: jmp     loc_180051856
 * 00000001801A996E: mov     edi, 0C000000Dh
 * 00000001801A9973: jmp     loc_18005184C
 * 00000001801A9978: lea     r8, [rbp+960h+dwBytes]
 * 00000001801A997F: mov     edx, esi
 * 00000001801A9981: mov     ecx, esi
 * 00000001801A9983: call    RtlUIntAdd
 * 00000001801A9988: mov     edx, dword ptr [rbp+960h+var_768+4]
 * 00000001801A998E: test    eax, eax
 * 00000001801A9990: mov     edi, eax
 * 00000001801A9992: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801A9999: mov     dword ptr [rbp+960h+var_768+4], edx
 * 00000001801A999F: js      loc_1801A9760
 * 00000001801A99A5: mov     ecx, dword ptr [rbp+960h+var_134]
 * 00000001801A99AB: lea     r8, [rbp+960h+var_134]
 * 00000001801A99B2: call    RtlUIntAdd
 * 00000001801A99B7: mov     edi, eax
 * 00000001801A99B9: test    eax, eax
 * 00000001801A99BB: js      loc_1801A9760
 * 00000001801A99C1: inc     [rbp+960h+var_138]
 * 00000001801A99C7: jmp     loc_180051940
 * 00000001801A99CC: mov     edi, 0C000000Dh
 * 00000001801A99D1: jmp     loc_180051938
 * 00000001801A99D6: mov     eax, [rbp+960h+arg_0]
 * 00000001801A99DC: jmp     loc_180051AC5
 * 00000001801A99E1: mov     edi, 0C0000095h
 * 00000001801A99E6: jmp     loc_180051C1C
 * 00000001801A99EB: mov     edi, 0C0000017h
 * 00000001801A99F0: mov     rbx, rax
 * 00000001801A99F3: jmp     loc_180051C1E
 * 00000001801A99F8: call    cs:__imp_GetProcessHeap
 * 00000001801A99FE: mov     r8, rbx; lpMem
 * 00000001801A9A01: xor     edx, edx; dwFlags
 * 00000001801A9A03: mov     rcx, rax; hHeap
 * 00000001801A9A06: call    cs:__imp_HeapFree
 * 00000001801A9A0C: nop
 * 00000001801A9A0D: jmp     loc_180051C17
 * 00000001801A9A12: mov     edi, 0C000000Dh
 * 00000001801A9A17: jmp     loc_180052207
 * 00000001801A9A1C: mov     dword ptr [rsp+0A60h+pcchLength], r11d
 * 00000001801A9A21: mov     edi, r11d
 * 00000001801A9A24: mov     [rsp+0A60h+var_A28], r12d
 * 00000001801A9A29: test    r8d, r8d
 * 00000001801A9A2C: jle     short loc_1801A9A68
 * 00000001801A9A2E: mov     r11d, 38h ; '8'
 * 00000001801A9A34: movzx   edx, byte ptr [r9]
 * 00000001801A9A38: cmp     ebx, esi
 * 00000001801A9A3A: jge     short loc_1801A9A47
 * 00000001801A9A3C: lea     ecx, [r11-20h]
 * 00000001801A9A40: shl     edx, cl
 * 00000001801A9A42: or      r12d, edx
 * 00000001801A9A45: jmp     short loc_1801A9A4E
 * 00000001801A9A47: mov     ecx, r11d
 * 00000001801A9A4A: shl     edx, cl
 * 00000001801A9A4C: or      edi, edx
 * 00000001801A9A4E: inc     r9
 * 00000001801A9A51: inc     ebx
 * 00000001801A9A53: sub     r11d, 8
 * 00000001801A9A57: cmp     ebx, r8d
 * 00000001801A9A5A: jl      short loc_1801A9A34
 * 00000001801A9A5C: mov     [rsp+0A60h+var_A28], r12d
 * 00000001801A9A61: xor     r11d, r11d
 * 00000001801A9A64: mov     dword ptr [rsp+0A60h+pcchLength], edi
 * 00000001801A9A68: xor     edi, 90DDC3B0h
 * 00000001801A9A6E: mov     ebx, r12d
 * 00000001801A9A71: xor     ebx, 0E0E72D5Ch
 * 00000001801A9A77: mov     [rbp+960h+var_6E4], edi
 * 00000001801A9A7D: mov     [rbp+960h+var_85C], ebx
 * 00000001801A9A83: mov     ecx, r11d
 * 00000001801A9A86: test    r8d, r8d
 * 00000001801A9A89: jle     short loc_1801A9AB3
 * 00000001801A9A8B: cmp     ecx, esi
 * 00000001801A9A8D: jge     short loc_1801A9A97
 * 00000001801A9A8F: rol     ebx, 8
 * 00000001801A9A92: mov     [r10], bl
 * 00000001801A9A95: jmp     short loc_1801A9A9D
 * 00000001801A9A97: rol     edi, 8
 * 00000001801A9A9A: mov     [r10], dil
 * 00000001801A9A9D: inc     r10
 * 00000001801A9AA0: inc     ecx
 * 00000001801A9AA2: cmp     ecx, r8d
 * 00000001801A9AA5: jl      short loc_1801A9A8B
 * 00000001801A9AA7: mov     ebx, [rbp+960h+var_85C]
 * 00000001801A9AAD: mov     edi, [rbp+960h+var_6E4]
 * 00000001801A9AB3: lea     edx, [r8-4]
 * 00000001801A9AB7: test    edx, edx
 * 00000001801A9AB9: jle     short loc_1801A9AD1
 * 00000001801A9ABB: mov     ecx, esi
 * 00000001801A9ABD: sub     ecx, edx
 * 00000001801A9ABF: shl     ecx, 3
 * 00000001801A9AC2: shr     edi, cl
 * 00000001801A9AC4: shl     edi, cl
 * 00000001801A9AC6: mov     [rbp+960h+var_6E4], edi
 * 00000001801A9ACC: jmp     loc_180051CD4
 * 00000001801A9AD1: mov     [rbp+960h+var_6E4], r11d
 * 00000001801A9AD8: mov     edi, r11d
 * 00000001801A9ADB: test    edx, edx
 * 00000001801A9ADD: jns     loc_180051CD4
 * 00000001801A9AE3: neg     edx
 * 00000001801A9AE5: shl     edx, 3
 * 00000001801A9AE8: mov     ecx, edx
 * 00000001801A9AEA: shr     ebx, cl
 * 00000001801A9AEC: shl     ebx, cl
 * 00000001801A9AEE: mov     [rbp+960h+var_85C], ebx
 * 00000001801A9AF4: jmp     loc_180051CD4
 * 00000001801A9AF9: mov     edi, 0C0000017h
 * 00000001801A9AFE: jmp     loc_1800521BE
 * 00000001801A9B03: mov     edi, 0C0000017h
 * 00000001801A9B08: jmp     loc_1800521B3
 * 00000001801A9B0D: mov     r15, [rbx+8]
 * 00000001801A9B11: test    r15, r15
 * 00000001801A9B14: jz      short loc_1801A9B30
 * 00000001801A9B16: call    cs:__imp_GetProcessHeap
 * 00000001801A9B1C: mov     r8, r15; lpMem
 * 00000001801A9B1F: xor     edx, edx; dwFlags
 * 00000001801A9B21: mov     rcx, rax; hHeap
 * 00000001801A9B24: call    cs:__imp_HeapFree
 * 00000001801A9B2A: xor     eax, eax
 * 00000001801A9B2C: mov     [rbx+8], rax
 * 00000001801A9B30: mov     r15, [rbx+18h]
 * 00000001801A9B34: test    r15, r15
 * 00000001801A9B37: jz      short loc_1801A9B53
 * 00000001801A9B39: call    cs:__imp_GetProcessHeap
 * 00000001801A9B3F: mov     r8, r15; lpMem
 * 00000001801A9B42: xor     edx, edx; dwFlags
 * 00000001801A9B44: mov     rcx, rax; hHeap
 * 00000001801A9B47: call    cs:__imp_HeapFree
 * 00000001801A9B4D: xor     eax, eax
 * 00000001801A9B4F: mov     [rbx+18h], rax
 * 00000001801A9B53: mov     r15, [rbx+28h]
 * 00000001801A9B57: test    r15, r15
 * 00000001801A9B5A: jz      short loc_1801A9B76
 * 00000001801A9B5C: call    cs:__imp_GetProcessHeap
 * 00000001801A9B62: mov     r8, r15; lpMem
 * 00000001801A9B65: xor     edx, edx; dwFlags
 * 00000001801A9B67: mov     rcx, rax; hHeap
 * 00000001801A9B6A: call    cs:__imp_HeapFree
 * 00000001801A9B70: xor     eax, eax
 * 00000001801A9B72: mov     [rbx+28h], rax
 * 00000001801A9B76: call    cs:__imp_GetProcessHeap
 * 00000001801A9B7C: mov     r8, rbx; lpMem
 * 00000001801A9B7F: xor     edx, edx; dwFlags
 * 00000001801A9B81: mov     rcx, rax; hHeap
 * 00000001801A9B84: call    cs:__imp_HeapFree
 * 00000001801A9B8A: nop
 * 00000001801A9B8B: jmp     loc_1800521BC
 * 00000001801A9B90: mov     edi, 0C0000001h
 * 00000001801A9B95: jmp     loc_1800521D1
 * 00000001801A9B9A: mov     rbx, [r14+8]
 * 00000001801A9B9E: test    rbx, rbx
 * 00000001801A9BA1: jz      short loc_1801A9BBD
 * 00000001801A9BA3: call    cs:__imp_GetProcessHeap
 * 00000001801A9BA9: mov     r8, rbx; lpMem
 * 00000001801A9BAC: xor     edx, edx; dwFlags
 * 00000001801A9BAE: mov     rcx, rax; hHeap
 * 00000001801A9BB1: call    cs:__imp_HeapFree
 * 00000001801A9BB7: xor     eax, eax
 * 00000001801A9BB9: mov     [r14+8], rax
 * 00000001801A9BBD: mov     rbx, [r14+18h]
 * 00000001801A9BC1: test    rbx, rbx
 * 00000001801A9BC4: jz      short loc_1801A9BE0
 * 00000001801A9BC6: call    cs:__imp_GetProcessHeap
 * 00000001801A9BCC: mov     r8, rbx; lpMem
 * 00000001801A9BCF: xor     edx, edx; dwFlags
 * 00000001801A9BD1: mov     rcx, rax; hHeap
 * 00000001801A9BD4: call    cs:__imp_HeapFree
 * 00000001801A9BDA: xor     eax, eax
 * 00000001801A9BDC: mov     [r14+18h], rax
 * 00000001801A9BE0: mov     rbx, [r14+28h]
 * 00000001801A9BE4: test    rbx, rbx
 * 00000001801A9BE7: jz      short loc_1801A9C03
 * 00000001801A9BE9: call    cs:__imp_GetProcessHeap
 * 00000001801A9BEF: mov     r8, rbx; lpMem
 * 00000001801A9BF2: xor     edx, edx; dwFlags
 * 00000001801A9BF4: mov     rcx, rax; hHeap
 * 00000001801A9BF7: call    cs:__imp_HeapFree
 * 00000001801A9BFD: xor     eax, eax
 * 00000001801A9BFF: mov     [r14+28h], rax
 * 00000001801A9C03: call    cs:__imp_GetProcessHeap
 * 00000001801A9C09: mov     r8, r14; lpMem
 * 00000001801A9C0C: xor     edx, edx; dwFlags
 * 00000001801A9C0E: mov     rcx, rax; hHeap
 * 00000001801A9C11: call    cs:__imp_HeapFree
 * 00000001801A9C17: nop
 * 00000001801A9C18: jmp     loc_180052203
 * 00000001801A9C1D: mov     eax, [rbp+960h+var_854]
 * 00000001801A9C23: jmp     loc_1800522AE
 * 00000001801A9C28: mov     edi, 0C0000017h
 * 00000001801A9C2D: jmp     loc_1800523E1
 * 00000001801A9C32: call    cs:__imp_GetProcessHeap
 * 00000001801A9C38: mov     r8, rbx; lpMem
 * 00000001801A9C3B: xor     edx, edx; dwFlags
 * 00000001801A9C3D: mov     rcx, rax; hHeap
 * 00000001801A9C40: call    cs:__imp_HeapFree
 * 00000001801A9C46: nop
 * 00000001801A9C47: jmp     loc_1800523DF
 * 00000001801A9C4C: mov     r9d, [rbp+960h+var_844]
 * 00000001801A9C53: mov     edi, 0C0000095h
 * 00000001801A9C58: xor     eax, eax
 * 00000001801A9C5A: jmp     loc_180052486
 * 00000001801A9C5F: mov     edi, 0C000000Dh
 * 00000001801A9C64: jmp     loc_1800526BE
 * 00000001801A9C69: mov     edi, 0C000000Dh
 * 00000001801A9C6E: jmp     loc_1800526BC
 * 00000001801A9C73: mov     eax, [rbp+960h+var_83C]
 * 00000001801A9C79: jmp     loc_1800526A7
 * 00000001801A9C7E: mov     edi, 8000FFFFh
 * 00000001801A9C83: jmp     loc_1800530E7
 * 00000001801A9C88: mov     edi, 0C0000017h
 * 00000001801A9C8D: mov     r15, rdx
 * 00000001801A9C90: jmp     loc_1800526F7
 * 00000001801A9C95: mov     edi, 80070057h
 * 00000001801A9C9A: jmp     loc_1800530E9
 * 00000001801A9C9F: call    cs:__imp_GetLastError
 * 00000001801A9CA5: mov     edi, eax
 * 00000001801A9CA7: xor     eax, eax
 * 00000001801A9CA9: test    edi, edi
 * 00000001801A9CAB: jle     short loc_1801A9CB8
 * 00000001801A9CAD: movzx   edi, di
 * 00000001801A9CB0: or      edi, 80070000h
 * 00000001801A9CB6: test    edi, edi
 * 00000001801A9CB8: mov     edx, dword ptr [rbp+960h+var_6A8]
 * 00000001801A9CBE: js      short loc_1801A9CCA
 * 00000001801A9CC0: mov     edi, 80004005h
 * 00000001801A9CC5: jmp     loc_1800527B9
 * 00000001801A9CCA: xor     eax, eax
 * 00000001801A9CCC: jmp     loc_1800527B9
 * 00000001801A9CD1: mov     r15d, 8007007Ah
 * 00000001801A9CD7: xor     eax, eax
 * 00000001801A9CD9: mov     edi, r15d
 * 00000001801A9CDC: jmp     loc_1800530EF
 * 00000001801A9CE1: mov     edi, 0C000003Eh
 * 00000001801A9CE6: jmp     loc_1800529FA
 * 00000001801A9CEB: mov     edi, 0C000003Eh
 * 00000001801A9CF0: jmp     loc_1800529F8
 * 00000001801A9CF5: mov     edi, 0C0000017h
 * 00000001801A9CFA: jmp     loc_1800529E4
 * 00000001801A9CFF: mov     edi, 0C0000017h
 * 00000001801A9D04: jmp     loc_1800529D9
 * 00000001801A9D09: xor     eax, eax
 * 00000001801A9D0B: mov     [rbx], eax
 * 00000001801A9D0D: mov     [rbx+8], rax
 * 00000001801A9D11: jmp     loc_18005293F
 * 00000001801A9D16: mov     [rbx+10h], eax
 * 00000001801A9D19: mov     [rbx+18h], rax
 * 00000001801A9D1D: jmp     loc_180052989
 * 00000001801A9D22: mov     [rbx+20h], eax
 * 00000001801A9D25: mov     [rbx+28h], rax
 * 00000001801A9D29: jmp     loc_1800529D3
 * 00000001801A9D2E: mov     r15, [rbx+8]
 * 00000001801A9D32: test    r15, r15
 * 00000001801A9D35: jz      short loc_1801A9D51
 * 00000001801A9D37: call    cs:__imp_GetProcessHeap
 * 00000001801A9D3D: mov     r8, r15; lpMem
 * 00000001801A9D40: xor     edx, edx; dwFlags
 * 00000001801A9D42: mov     rcx, rax; hHeap
 * 00000001801A9D45: call    cs:__imp_HeapFree
 * 00000001801A9D4B: xor     eax, eax
 * 00000001801A9D4D: mov     [rbx+8], rax
 * 00000001801A9D51: mov     r15, [rbx+18h]
 * 00000001801A9D55: test    r15, r15
 * 00000001801A9D58: jz      short loc_1801A9D74
 * 00000001801A9D5A: call    cs:__imp_GetProcessHeap
 * 00000001801A9D60: mov     r8, r15; lpMem
 * 00000001801A9D63: xor     edx, edx; dwFlags
 * 00000001801A9D65: mov     rcx, rax; hHeap
 * 00000001801A9D68: call    cs:__imp_HeapFree
 * 00000001801A9D6E: xor     eax, eax
 * 00000001801A9D70: mov     [rbx+18h], rax
 * 00000001801A9D74: mov     r15, [rbx+28h]
 * 00000001801A9D78: test    r15, r15
 * 00000001801A9D7B: jz      short loc_1801A9D97
 * 00000001801A9D7D: call    cs:__imp_GetProcessHeap
 * 00000001801A9D83: mov     r8, r15; lpMem
 * 00000001801A9D86: xor     edx, edx; dwFlags
 * 00000001801A9D88: mov     rcx, rax; hHeap
 * 00000001801A9D8B: call    cs:__imp_HeapFree
 * 00000001801A9D91: xor     eax, eax
 * 00000001801A9D93: mov     [rbx+28h], rax
 * 00000001801A9D97: call    cs:__imp_GetProcessHeap
 * 00000001801A9D9D: mov     r8, rbx; lpMem
 * 00000001801A9DA0: xor     edx, edx; dwFlags
 * 00000001801A9DA2: mov     rcx, rax; hHeap
 * 00000001801A9DA5: call    cs:__imp_HeapFree
 * 00000001801A9DAB: nop
 * 00000001801A9DAC: jmp     loc_1800529E2
 * 00000001801A9DB1: mov     rbx, [r14+8]
 * 00000001801A9DB5: test    rbx, rbx
 * 00000001801A9DB8: jz      short loc_1801A9DD4
 * 00000001801A9DBA: call    cs:__imp_GetProcessHeap
 * 00000001801A9DC0: mov     r8, rbx; lpMem
 * 00000001801A9DC3: xor     edx, edx; dwFlags
 * 00000001801A9DC5: mov     rcx, rax; hHeap
 * 00000001801A9DC8: call    cs:__imp_HeapFree
 * 00000001801A9DCE: xor     eax, eax
 * 00000001801A9DD0: mov     [r14+8], rax
 * 00000001801A9DD4: mov     rbx, [r14+18h]
 * 00000001801A9DD8: test    rbx, rbx
 * 00000001801A9DDB: jz      short loc_1801A9DF7
 * 00000001801A9DDD: call    cs:__imp_GetProcessHeap
 * 00000001801A9DE3: mov     r8, rbx; lpMem
 * 00000001801A9DE6: xor     edx, edx; dwFlags
 * 00000001801A9DE8: mov     rcx, rax; hHeap
 * 00000001801A9DEB: call    cs:__imp_HeapFree
 * 00000001801A9DF1: xor     eax, eax
 * 00000001801A9DF3: mov     [r14+18h], rax
 * 00000001801A9DF7: mov     rbx, [r14+28h]
 * 00000001801A9DFB: test    rbx, rbx
 * 00000001801A9DFE: jz      short loc_1801A9E1A
 * 00000001801A9E00: call    cs:__imp_GetProcessHeap
 * 00000001801A9E06: mov     r8, rbx; lpMem
 * 00000001801A9E09: xor     edx, edx; dwFlags
 * 00000001801A9E0B: mov     rcx, rax; hHeap
 * 00000001801A9E0E: call    cs:__imp_HeapFree
 * 00000001801A9E14: xor     eax, eax
 * 00000001801A9E16: mov     [r14+28h], rax
 * 00000001801A9E1A: call    cs:__imp_GetProcessHeap
 * 00000001801A9E20: mov     r8, r14; lpMem
 * 00000001801A9E23: xor     edx, edx; dwFlags
 * 00000001801A9E25: mov     rcx, rax; hHeap
 * 00000001801A9E28: call    cs:__imp_HeapFree
 * 00000001801A9E2E: nop
 * 00000001801A9E2F: jmp     loc_1800529F8
 * 00000001801A9E34: mov     edi, 0C0000095h
 * 00000001801A9E39: jmp     loc_1800529F8
 * 00000001801A9E3E: mov     edi, 0C0000095h
 * 00000001801A9E43: jmp     loc_1800529FA
 * 00000001801A9E48: mov     edi, 0C000000Dh
 * 00000001801A9E4D: xor     eax, eax
 * 00000001801A9E4F: jmp     loc_180052E9F
 * 00000001801A9E54: or      [rbp+960h+var_834], 0FFFFFFFFh
 * 00000001801A9E5B: mov     r13d, r11d
 * 00000001801A9E5E: mov     dword ptr [rsp+0A60h+pcchLength], r11d
 * 00000001801A9E63: mov     [rsp+0A60h+var_A28], r14d
 * 00000001801A9E68: test    r8d, r8d
 * 00000001801A9E6B: jle     short loc_1801A9EA9
 * 00000001801A9E6D: mov     r11d, 38h ; '8'
 * 00000001801A9E73: movzx   edx, byte ptr [r9]
 * 00000001801A9E77: cmp     ebx, esi
 * 00000001801A9E79: jge     short loc_1801A9E86
 * 00000001801A9E7B: lea     ecx, [r11-20h]
 * 00000001801A9E7F: shl     edx, cl
 * 00000001801A9E81: or      r14d, edx
 * 00000001801A9E84: jmp     short loc_1801A9E8E
 * 00000001801A9E86: mov     ecx, r11d
 * 00000001801A9E89: shl     edx, cl
 * 00000001801A9E8B: or      r13d, edx
 * 00000001801A9E8E: inc     r9
 * 00000001801A9E91: inc     ebx
 * 00000001801A9E93: sub     r11d, 8
 * 00000001801A9E97: cmp     ebx, r8d
 * 00000001801A9E9A: jl      short loc_1801A9E73
 * 00000001801A9E9C: mov     [rsp+0A60h+var_A28], r14d
 * 00000001801A9EA1: xor     r11d, r11d
 * 00000001801A9EA4: mov     dword ptr [rsp+0A60h+pcchLength], r13d
 * 00000001801A9EA9: xor     r14d, 9612A092h
 * 00000001801A9EB0: mov     ebx, r13d
 * 00000001801A9EB3: xor     ebx, 0EDC2E29Bh
 * 00000001801A9EB9: mov     [rbp+960h+var_6DC], r14d
 * 00000001801A9EC0: mov     [rbp+960h+var_834], ebx
 * 00000001801A9EC6: mov     ecx, r11d
 * 00000001801A9EC9: test    r8d, r8d
 * 00000001801A9ECC: jle     short loc_1801A9EF8
 * 00000001801A9ECE: cmp     ecx, esi
 * 00000001801A9ED0: jge     short loc_1801A9EDB
 * 00000001801A9ED2: rol     r14d, 8
 * 00000001801A9ED6: mov     [r10], r14b
 * 00000001801A9ED9: jmp     short loc_1801A9EE1
 * 00000001801A9EDB: rol     ebx, 8
 * 00000001801A9EDE: mov     [r10], bl
 * 00000001801A9EE1: inc     r10
 * 00000001801A9EE4: inc     ecx
 * 00000001801A9EE6: cmp     ecx, r8d
 * 00000001801A9EE9: jl      short loc_1801A9ECE
 * 00000001801A9EEB: mov     r14d, [rbp+960h+var_6DC]
 * 00000001801A9EF2: mov     ebx, [rbp+960h+var_834]
 * 00000001801A9EF8: lea     edx, [r8-4]
 * 00000001801A9EFC: test    edx, edx
 * 00000001801A9EFE: jle     short loc_1801A9F10
 * 00000001801A9F00: mov     ecx, esi
 * 00000001801A9F02: sub     ecx, edx
 * 00000001801A9F04: shl     ecx, 3
 * 00000001801A9F07: shr     ebx, cl
 * 00000001801A9F09: shl     ebx, cl
 * 00000001801A9F0B: jmp     loc_180052AA5
 * 00000001801A9F10: mov     ebx, r11d
 * 00000001801A9F13: mov     [rbp+960h+var_834], ebx
 * 00000001801A9F19: test    edx, edx
 * 00000001801A9F1B: jns     loc_180052AAB
 * 00000001801A9F21: neg     edx
 * 00000001801A9F23: shl     edx, 3
 * 00000001801A9F26: mov     ecx, edx
 * 00000001801A9F28: shr     r14d, cl
 * 00000001801A9F2B: shl     r14d, cl
 * 00000001801A9F2E: mov     [rbp+960h+var_6DC], r14d
 * 00000001801A9F35: jmp     loc_180052AAB
 * 00000001801A9F3A: mov     rbx, [rbp+960h+var_438]
 * 00000001801A9F41: mov     r14d, 0C004D501h
 * 00000001801A9F47: xor     eax, eax
 * 00000001801A9F49: jmp     loc_180052E68
 * 00000001801A9F4E: mov     rcx, r12; this
 * 00000001801A9F51: call    ?HFree@DirectUI@@YAXPEAX@Z; DirectUI::HFree(void *)
 * 00000001801A9F56: mov     rbx, [rbp+960h+var_438]
 * 00000001801A9F5D: xor     eax, eax
 * 00000001801A9F5F: jmp     loc_180052E71
 * 00000001801A9F64: mov     rbx, [rbp+960h+var_438]
 * 00000001801A9F6B: mov     edi, 0C0000001h
 * 00000001801A9F70: jmp     loc_180052E94
 * 00000001801A9F75: call    cs:__imp_GetProcessHeap
 * 00000001801A9F7B: mov     r8, rbx; lpMem
 * 00000001801A9F7E: xor     edx, edx; dwFlags
 * 00000001801A9F80: mov     rcx, rax; hHeap
 * 00000001801A9F83: call    cs:__imp_HeapFree
 * 00000001801A9F89: xor     eax, eax
 * 00000001801A9F8B: mov     [rbp+960h+var_438], rax
 * 00000001801A9F92: jmp     loc_180052E9F
 * 00000001801A9F97: mov     edi, 0C000000Dh
 * 00000001801A9F9C: jmp     loc_1800530E3
 * 00000001801A9FA1: mov     edi, 0C0000017h
 * 00000001801A9FA6: jmp     loc_1800530CF
 * 00000001801A9FAB: mov     edi, 0C000003Eh
 * 00000001801A9FB0: jmp     loc_1800530E3
 * 00000001801A9FB5: mov     edi, 0C000000Dh
 * 00000001801A9FBA: jmp     loc_18005331A
 * 00000001801A9FBF: mov     r9d, [rbp+960h+var_82C]
 * 00000001801A9FC6: mov     rax, [rbp+960h+var_428]
 * 00000001801A9FCD: jmp     loc_180053303
 * 00000001801A9FD2: mov     edi, 0C004D501h
 * 00000001801A9FD7: jmp     short loc_1801AA051
 * 00000001801A9FD9: mov     edi, 0C000000Dh
 * 00000001801A9FDE: jmp     loc_180053417
 * 00000001801A9FE3: mov     r10d, [rbp+960h+var_698]
 * 00000001801A9FEA: mov     rax, [rbp+960h+var_230]
 * 00000001801A9FF1: jmp     loc_1800533FD
 * 00000001801A9FF6: mov     edi, 0C000000Dh
 * 00000001801A9FFB: jmp     loc_1800534DA
 * 00000001801AA000: mov     r10d, [rbp+960h+var_824]
 * 00000001801AA007: mov     rax, [rbp+960h+var_2A8]
 * 00000001801AA00E: jmp     loc_1800534C3
 * 00000001801AA013: mov     edi, 0C000000Dh
 * 00000001801AA018: jmp     short loc_1801AA051
 * 00000001801AA01A: mov     r10d, [rbp+960h+var_6D4]
 * 00000001801AA021: mov     rax, [rbp+960h+var_220]
 * 00000001801AA028: jmp     loc_18005362C
 * 00000001801AA02D: mov     r11d, [rbp+960h+var_814]
 * 00000001801AA034: jmp     loc_180053647
 * 00000001801AA039: mov     r10d, [rbp+960h+var_734]
 * 00000001801AA040: mov     rax, [rbp+960h+var_3F8]
 * 00000001801AA047: jmp     loc_1800536E6
 * 00000001801AA04C: mov     edi, 0C0000023h
 * 00000001801AA051: mov     r12, [rbp+960h+var_9C8]
 * 00000001801AA055: mov     r14, [rbp+960h+var_9E0]
 * 00000001801AA059: jmp     short loc_1801AA060
 * 00000001801AA05B: mov     edi, 0C004D501h
 * 00000001801AA060: xor     eax, eax
 * 00000001801AA062: jmp     loc_18005373B
 * 00000001801AA067: mov     ecx, [rbp+960h+var_8B8]
 * 00000001801AA06D: jmp     loc_1800536FF
 * 00000001801AA072: mov     r14, rax
 * 00000001801AA075: mov     [rbp+960h+var_118], eax
 * 00000001801AA07B: mov     r13, rax
 * 00000001801AA07E: mov     ebx, 0A0h
 * 00000001801AA083: xor     eax, eax
 * 00000001801AA085: mov     [rbp+960h+var_3E8], rbx
 * 00000001801AA08C: mov     [rbp+960h+var_114], rax
 * 00000001801AA093: mov     [rbp+960h+var_10C], eax
 * 00000001801AA099: mov     [rbp+960h+var_148], eax
 * 00000001801AA09F: mov     [rbp+960h+var_144], rax
 * 00000001801AA0A6: mov     [rbp+960h+var_13C], eax
 * 00000001801AA0AC: mov     [rbp+960h+var_80C], eax
 * 00000001801AA0B2: lea     rax, unk_180708820
 * 00000001801AA0B9: mov     [rbp+960h+var_298], rax
 * 00000001801AA0C0: call    cs:__imp_GetProcessHeap
 * 00000001801AA0C6: mov     r8d, ebx; dwBytes
 * 00000001801AA0C9: mov     ebx, 8
 * 00000001801AA0CE: mov     edx, ebx; dwFlags
 * 00000001801AA0D0: mov     rcx, rax; hHeap
 * 00000001801AA0D3: call    cs:__imp_HeapAlloc
 * 00000001801AA0D9: mov     r15, rax
 * 00000001801AA0DC: xor     eax, eax
 * 00000001801AA0DE: test    r15, r15
 * 00000001801AA0E1: jz      loc_1801AC354
 * 00000001801AA0E7: mov     r8, [rbp+960h+var_3E8]; Size
 * 00000001801AA0EE: mov     rcx, r15; void *
 * 00000001801AA0F1: mov     rdx, [rbp+960h+var_298]; Src
 * 00000001801AA0F8: call    memcpy_0
 * 00000001801AA0FD: mov     edi, dword ptr [rbp+960h+var_3E8]
 * 00000001801AA103: mov     r14, r15
 * 00000001801AA106: mov     [rbp+960h+var_9E0], r15
 * 00000001801AA10A: lea     rax, unk_180708960
 * 00000001801AA111: mov     [rbp+960h+var_3D8], rbx
 * 00000001801AA118: mov     [rbp+960h+var_210], rax
 * 00000001801AA11F: call    cs:__imp_GetProcessHeap
 * 00000001801AA125: mov     r8d, ebx; dwBytes
 * 00000001801AA128: mov     edx, ebx; dwFlags
 * 00000001801AA12A: mov     rcx, rax; hHeap
 * 00000001801AA12D: call    cs:__imp_HeapAlloc
 * 00000001801AA133: mov     r12, rax
 * 00000001801AA136: xor     eax, eax
 * 00000001801AA138: test    r12, r12
 * 00000001801AA13B: jz      loc_1801AC354
 * 00000001801AA141: mov     r8, [rbp+960h+var_3D8]; Size
 * 00000001801AA148: mov     rcx, r12; void *
 * 00000001801AA14B: mov     rdx, [rbp+960h+var_210]; Src
 * 00000001801AA152: call    memcpy_0
 * 00000001801AA157: mov     r14, [rbp+960h+var_3D8]
 * 00000001801AA15E: mov     r13, r12
 * 00000001801AA161: mov     [rbp+960h+var_9C8], r12
 * 00000001801AA165: rdtsc
 * 00000001801AA167: shl     rdx, 20h
 * 00000001801AA16B: or      rax, rdx
 * 00000001801AA16E: mov     [rbp+960h+var_288], rax
 * 00000001801AA175: xor     eax, eax
 * 00000001801AA177: lea     r8, [rsp+0A60h+var_A38]
 * 00000001801AA17C: mov     edx, esi
 * 00000001801AA17E: mov     dword ptr [rbp+960h+dwBytes], eax
 * 00000001801AA184: mov     ecx, esi
 * 00000001801AA186: call    RtlUIntAdd
 * 00000001801AA18B: test    eax, eax
 * 00000001801AA18D: js      loc_1801AC34F
 * 00000001801AA193: mov     edx, dword ptr [rsp+0A60h+var_A38]
 * 00000001801AA197: mov     [rbp+960h+var_670], edx
 * 00000001801AA19D: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AA1A4: xor     ecx, ecx
 * 00000001801AA1A6: call    RtlUIntAdd
 * 00000001801AA1AB: mov     r10d, 10000000h
 * 00000001801AA1B1: or      eax, r10d
 * 00000001801AA1B4: jl      loc_1801AC34F
 * 00000001801AA1BA: lea     r8, [rsp+0A60h+var_A38]
 * 00000001801AA1BF: mov     edx, edi
 * 00000001801AA1C1: mov     ecx, esi
 * 00000001801AA1C3: call    RtlUIntAdd
 * 00000001801AA1C8: test    eax, eax
 * 00000001801AA1CA: js      loc_1801AC34F
 * 00000001801AA1D0: mov     edx, dword ptr [rsp+0A60h+var_A38]
 * 00000001801AA1D4: mov     [rbp+960h+var_670], edx
 * 00000001801AA1DA: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AA1E0: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AA1E7: call    RtlUIntAdd
 * 00000001801AA1EC: or      eax, r10d
 * 00000001801AA1EF: jl      loc_1801AC34F
 * 00000001801AA1F5: lea     r8, [rsp+0A60h+var_A38]
 * 00000001801AA1FA: mov     edx, r14d
 * 00000001801AA1FD: mov     ecx, esi
 * 00000001801AA1FF: call    RtlUIntAdd
 * 00000001801AA204: test    eax, eax
 * 00000001801AA206: js      loc_1801AC34F
 * 00000001801AA20C: mov     edx, dword ptr [rsp+0A60h+var_A38]
 * 00000001801AA210: mov     [rbp+960h+var_670], edx
 * 00000001801AA216: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AA21C: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AA223: call    RtlUIntAdd
 * 00000001801AA228: or      eax, r10d
 * 00000001801AA22B: jl      loc_1801AC34F
 * 00000001801AA231: lea     r8, [rsp+0A60h+var_A38]
 * 00000001801AA236: mov     edx, ebx
 * 00000001801AA238: mov     ecx, esi
 * 00000001801AA23A: call    RtlUIntAdd
 * 00000001801AA23F: test    eax, eax
 * 00000001801AA241: js      loc_1801AC34F
 * 00000001801AA247: mov     edx, dword ptr [rsp+0A60h+var_A38]
 * 00000001801AA24B: mov     [rbp+960h+var_670], edx
 * 00000001801AA251: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AA257: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AA25E: call    RtlUIntAdd
 * 00000001801AA263: or      eax, r10d
 * 00000001801AA266: jl      loc_1801AC34F
 * 00000001801AA26C: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801AA272: mov     dword ptr [rbp+960h+var_114], eax
 * 00000001801AA278: mov     ebx, eax
 * 00000001801AA27A: call    cs:__imp_GetProcessHeap
 * 00000001801AA280: mov     r8d, ebx; dwBytes
 * 00000001801AA283: mov     edx, 8; dwFlags
 * 00000001801AA288: mov     rcx, rax; hHeap
 * 00000001801AA28B: call    cs:__imp_HeapAlloc
 * 00000001801AA291: mov     r9, rax
 * 00000001801AA294: xor     eax, eax
 * 00000001801AA296: test    r9, r9
 * 00000001801AA299: jz      loc_1801AC34A
 * 00000001801AA29F: mov     [rbp+960h+var_114+4], r9
 * 00000001801AA2A6: mov     [rbp+960h+var_118], eax
 * 00000001801AA2AC: lea     rax, [rbp+960h+var_800]
 * 00000001801AA2B3: mov     [rbp+960h+var_800], esi
 * 00000001801AA2B9: xor     r10d, r10d
 * 00000001801AA2BC: test    rax, rax
 * 00000001801AA2BF: jz      short loc_1801AA307
 * 00000001801AA2C1: lea     r8, [rsp+0A60h+var_A10]
 * 00000001801AA2C6: mov     rdx, rsi
 * 00000001801AA2C9: mov     rcx, r9
 * 00000001801AA2CC: call    RtlULongLongAdd
 * 00000001801AA2D1: test    eax, eax
 * 00000001801AA2D3: js      loc_1801AC34F
 * 00000001801AA2D9: mov     edx, dword ptr [rbp+960h+var_114]
 * 00000001801AA2DF: lea     rcx, [r9+8]
 * 00000001801AA2E3: add     rdx, r9
 * 00000001801AA2E6: cmp     rcx, rdx
 * 00000001801AA2E9: ja      loc_1801AC34F
 * 00000001801AA2EF: mov     rdx, [rsp+0A60h+var_A10]
 * 00000001801AA2F4: mov     [r9], esi
 * 00000001801AA2F7: mov     ecx, [rbp+960h+var_800]
 * 00000001801AA2FD: mov     [rdx], ecx
 * 00000001801AA2FF: inc     [rbp+960h+var_118]
 * 00000001801AA305: jmp     short loc_1801AA30C
 * 00000001801AA307: mov     eax, 0C000000Dh
 * 00000001801AA30C: test    eax, eax
 * 00000001801AA30E: js      loc_1801AC34F
 * 00000001801AA314: xor     eax, eax
 * 00000001801AA316: test    edi, edi
 * 00000001801AA318: jz      loc_1801AA427
 * 00000001801AA31E: cmp     [rbp+960h+var_114+4], rax
 * 00000001801AA325: jnz     short loc_1801AA372
 * 00000001801AA327: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AA32E: mov     edx, edi
 * 00000001801AA330: mov     ecx, esi
 * 00000001801AA332: call    RtlUIntAdd
 * 00000001801AA337: test    eax, eax
 * 00000001801AA339: js      loc_1801AC34F
 * 00000001801AA33F: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AA345: mov     [rbp+960h+var_72C], edx
 * 00000001801AA34B: mov     ecx, dword ptr [rbp+960h+var_114]
 * 00000001801AA351: lea     r8, [rbp+960h+var_114]
 * 00000001801AA358: call    RtlUIntAdd
 * 00000001801AA35D: test    eax, eax
 * 00000001801AA35F: js      loc_1801AC34F
 * 00000001801AA365: inc     [rbp+960h+var_118]
 * 00000001801AA36B: xor     eax, eax
 * 00000001801AA36D: jmp     loc_1801AA434
 * 00000001801AA372: mov     r9, [rbp+960h+var_114+4]
 * 00000001801AA379: mov     [rsp+0A60h+var_A18], r9
 * 00000001801AA37E: cmp     [rbp+960h+var_118], eax
 * 00000001801AA384: jbe     short loc_1801AA3D3
 * 00000001801AA386: mov     edx, [r9]
 * 00000001801AA389: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AA390: mov     ecx, esi
 * 00000001801AA392: call    RtlUIntAdd
 * 00000001801AA397: test    eax, eax
 * 00000001801AA399: js      loc_1801AC34F
 * 00000001801AA39F: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801AA3A5: mov     [rbp+960h+var_72C], eax
 * 00000001801AA3AB: mov     edx, eax
 * 00000001801AA3AD: lea     r8, [rsp+0A60h+var_A18]
 * 00000001801AA3B2: mov     rcx, r9
 * 00000001801AA3B5: call    RtlULongLongAdd
 * 00000001801AA3BA: test    eax, eax
 * 00000001801AA3BC: js      loc_1801AC34F
 * 00000001801AA3C2: mov     r9, [rsp+0A60h+var_A18]
 * 00000001801AA3C7: inc     r10d
 * 00000001801AA3CA: cmp     r10d, [rbp+960h+var_118]
 * 00000001801AA3D1: jb      short loc_1801AA386
 * 00000001801AA3D3: lea     r8, [rsp+0A60h+var_A10]
 * 00000001801AA3D8: mov     rdx, rsi
 * 00000001801AA3DB: mov     rcx, r9
 * 00000001801AA3DE: call    RtlULongLongAdd
 * 00000001801AA3E3: mov     ebx, eax
 * 00000001801AA3E5: test    eax, eax
 * 00000001801AA3E7: js      loc_1801AC34F
 * 00000001801AA3ED: mov     edx, dword ptr [rbp+960h+var_114]
 * 00000001801AA3F3: lea     rcx, [rdi+4]
 * 00000001801AA3F7: add     rdx, [rbp+960h+var_114+4]
 * 00000001801AA3FE: add     rcx, r9
 * 00000001801AA401: mov     r8, rdi; Size
 * 00000001801AA404: cmp     rcx, rdx
 * 00000001801AA407: ja      loc_1801AC34F
 * 00000001801AA40D: mov     rcx, [rsp+0A60h+var_A10]; void *
 * 00000001801AA412: mov     rdx, r15; Src
 * 00000001801AA415: mov     [r9], edi
 * 00000001801AA418: call    memcpy_0
 * 00000001801AA41D: inc     [rbp+960h+var_118]
 * 00000001801AA423: xor     eax, eax
 * 00000001801AA425: jmp     short loc_1801AA42C
 * 00000001801AA427: mov     ebx, 0C000000Dh
 * 00000001801AA42C: test    ebx, ebx
 * 00000001801AA42E: js      loc_1801AC34F
 * 00000001801AA434: test    r14d, r14d
 * 00000001801AA437: jz      loc_1801AA546
 * 00000001801AA43D: cmp     [rbp+960h+var_114+4], rax
 * 00000001801AA444: jnz     short loc_1801AA490
 * 00000001801AA446: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AA44D: mov     edx, r14d
 * 00000001801AA450: mov     ecx, esi
 * 00000001801AA452: call    RtlUIntAdd
 * 00000001801AA457: test    eax, eax
 * 00000001801AA459: js      loc_1801AC34F
 * 00000001801AA45F: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AA465: mov     [rbp+960h+var_7F4], edx
 * 00000001801AA46B: mov     ecx, dword ptr [rbp+960h+var_114]
 * 00000001801AA471: lea     r8, [rbp+960h+var_114]
 * 00000001801AA478: call    RtlUIntAdd
 * 00000001801AA47D: test    eax, eax
 * 00000001801AA47F: js      loc_1801AC34F
 * 00000001801AA485: inc     [rbp+960h+var_118]
 * 00000001801AA48B: jmp     loc_1801AA553
 * 00000001801AA490: mov     r10d, eax
 * 00000001801AA493: mov     r9, [rbp+960h+var_114+4]
 * 00000001801AA49A: mov     [rsp+0A60h+var_A18], r9
 * 00000001801AA49F: cmp     [rbp+960h+var_118], eax
 * 00000001801AA4A5: jbe     short loc_1801AA4F4
 * 00000001801AA4A7: mov     edx, [r9]
 * 00000001801AA4AA: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AA4B1: mov     ecx, esi
 * 00000001801AA4B3: call    RtlUIntAdd
 * 00000001801AA4B8: test    eax, eax
 * 00000001801AA4BA: js      loc_1801AC34F
 * 00000001801AA4C0: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801AA4C6: mov     [rbp+960h+var_7F4], eax
 * 00000001801AA4CC: mov     edx, eax
 * 00000001801AA4CE: lea     r8, [rsp+0A60h+var_A18]
 * 00000001801AA4D3: mov     rcx, r9
 * 00000001801AA4D6: call    RtlULongLongAdd
 * 00000001801AA4DB: test    eax, eax
 * 00000001801AA4DD: js      loc_1801AC34F
 * 00000001801AA4E3: mov     r9, [rsp+0A60h+var_A18]
 * 00000001801AA4E8: inc     r10d
 * 00000001801AA4EB: cmp     r10d, [rbp+960h+var_118]
 * 00000001801AA4F2: jb      short loc_1801AA4A7
 * 00000001801AA4F4: lea     r8, [rsp+0A60h+var_A10]
 * 00000001801AA4F9: mov     rdx, rsi
 * 00000001801AA4FC: mov     rcx, r9
 * 00000001801AA4FF: call    RtlULongLongAdd
 * 00000001801AA504: mov     ebx, eax
 * 00000001801AA506: test    eax, eax
 * 00000001801AA508: js      loc_1801AC34F
 * 00000001801AA50E: mov     edx, dword ptr [rbp+960h+var_114]
 * 00000001801AA514: add     rdx, [rbp+960h+var_114+4]
 * 00000001801AA51B: mov     r8d, r14d; Size
 * 00000001801AA51E: lea     rcx, [r8+4]
 * 00000001801AA522: add     rcx, r9
 * 00000001801AA525: cmp     rcx, rdx
 * 00000001801AA528: ja      loc_1801AC34F
 * 00000001801AA52E: mov     rcx, [rsp+0A60h+var_A10]; void *
 * 00000001801AA533: mov     rdx, r12; Src
 * 00000001801AA536: mov     [r9], r14d
 * 00000001801AA539: call    memcpy_0
 * 00000001801AA53E: inc     [rbp+960h+var_118]
 * 00000001801AA544: jmp     short loc_1801AA54B
 * 00000001801AA546: mov     ebx, 0C000000Dh
 * 00000001801AA54B: test    ebx, ebx
 * 00000001801AA54D: js      loc_1801AC34F
 * 00000001801AA553: mov     rax, [rbp+960h+var_288]
 * 00000001801AA55A: mov     [rbp+960h+var_658], rax
 * 00000001801AA561: lea     rax, [rbp+960h+var_658]
 * 00000001801AA568: test    rax, rax
 * 00000001801AA56B: jz      loc_1801AA67C
 * 00000001801AA571: xor     eax, eax
 * 00000001801AA573: cmp     [rbp+960h+var_114+4], rax
 * 00000001801AA57A: jnz     short loc_1801AA5C6
 * 00000001801AA57C: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AA583: mov     ecx, esi
 * 00000001801AA585: lea     edx, [rax+8]
 * 00000001801AA588: call    RtlUIntAdd
 * 00000001801AA58D: test    eax, eax
 * 00000001801AA58F: js      loc_1801AC34F
 * 00000001801AA595: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AA59B: mov     [rbp+960h+var_6CC], edx
 * 00000001801AA5A1: mov     ecx, dword ptr [rbp+960h+var_114]
 * 00000001801AA5A7: lea     r8, [rbp+960h+var_114]
 * 00000001801AA5AE: call    RtlUIntAdd
 * 00000001801AA5B3: test    eax, eax
 * 00000001801AA5B5: js      loc_1801AC34F
 * 00000001801AA5BB: inc     [rbp+960h+var_118]
 * 00000001801AA5C1: jmp     loc_1801AA689
 * 00000001801AA5C6: mov     r10d, eax
 * 00000001801AA5C9: mov     r9, [rbp+960h+var_114+4]
 * 00000001801AA5D0: mov     [rsp+0A60h+var_A18], r9
 * 00000001801AA5D5: cmp     [rbp+960h+var_118], eax
 * 00000001801AA5DB: jbe     short loc_1801AA62A
 * 00000001801AA5DD: mov     edx, [r9]
 * 00000001801AA5E0: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AA5E7: mov     ecx, esi
 * 00000001801AA5E9: call    RtlUIntAdd
 * 00000001801AA5EE: test    eax, eax
 * 00000001801AA5F0: js      loc_1801AC34F
 * 00000001801AA5F6: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801AA5FC: mov     [rbp+960h+var_6CC], eax
 * 00000001801AA602: mov     edx, eax
 * 00000001801AA604: lea     r8, [rsp+0A60h+var_A18]
 * 00000001801AA609: mov     rcx, r9
 * 00000001801AA60C: call    RtlULongLongAdd
 * 00000001801AA611: test    eax, eax
 * 00000001801AA613: js      loc_1801AC34F
 * 00000001801AA619: mov     r9, [rsp+0A60h+var_A18]
 * 00000001801AA61E: inc     r10d
 * 00000001801AA621: cmp     r10d, [rbp+960h+var_118]
 * 00000001801AA628: jb      short loc_1801AA5DD
 * 00000001801AA62A: lea     r8, [rsp+0A60h+var_A10]
 * 00000001801AA62F: mov     rdx, rsi
 * 00000001801AA632: mov     rcx, r9
 * 00000001801AA635: call    RtlULongLongAdd
 * 00000001801AA63A: test    eax, eax
 * 00000001801AA63C: js      loc_1801AC34F
 * 00000001801AA642: mov     edx, dword ptr [rbp+960h+var_114]
 * 00000001801AA648: lea     rcx, [r9+0Ch]
 * 00000001801AA64C: add     rdx, [rbp+960h+var_114+4]
 * 00000001801AA653: cmp     rcx, rdx
 * 00000001801AA656: ja      loc_1801AC34F
 * 00000001801AA65C: mov     rcx, [rsp+0A60h+var_A10]
 * 00000001801AA661: mov     dword ptr [r9], 8
 * 00000001801AA668: movsd   xmm0, [rbp+960h+var_658]
 * 00000001801AA670: movsd   qword ptr [rcx], xmm0
 * 00000001801AA674: inc     [rbp+960h+var_118]
 * 00000001801AA67A: jmp     short loc_1801AA681
 * 00000001801AA67C: mov     eax, 0C000000Dh
 * 00000001801AA681: test    eax, eax
 * 00000001801AA683: js      loc_1801AC34F
 * 00000001801AA689: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AA690: mov     edx, esi
 * 00000001801AA692: mov     ecx, esi
 * 00000001801AA694: call    RtlUIntAdd
 * 00000001801AA699: test    eax, eax
 * 00000001801AA69B: js      loc_1801AC34F
 * 00000001801AA6A1: mov     r9d, dword ptr [rbp+960h+dwBytes]
 * 00000001801AA6A8: mov     [rbp+960h+var_98C], r9d
 * 00000001801AA6AC: lea     r8, [rsp+0A60h+var_A38]
 * 00000001801AA6B1: mov     dword ptr [rbp+960h+dwBytes], r9d
 * 00000001801AA6B8: mov     edx, 8
 * 00000001801AA6BD: call    RtlUIntAdd
 * 00000001801AA6C2: test    eax, eax
 * 00000001801AA6C4: js      loc_1801AC34F
 * 00000001801AA6CA: mov     edx, dword ptr [rsp+0A60h+var_A38]
 * 00000001801AA6CE: mov     [rbp+960h+var_98C], edx
 * 00000001801AA6D1: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AA6D8: mov     ecx, r9d
 * 00000001801AA6DB: call    RtlUIntAdd
 * 00000001801AA6E0: test    eax, eax
 * 00000001801AA6E2: js      loc_1801AC34F
 * 00000001801AA6E8: xor     eax, eax
 * 00000001801AA6EA: mov     ebx, eax
 * 00000001801AA6EC: mov     [rsp+0A60h+var_A18], rax
 * 00000001801AA6F1: mov     r15d, eax
 * 00000001801AA6F4: mov     r13d, eax
 * 00000001801AA6F7: mov     [rbp+960h+var_650], rax
 * 00000001801AA6FE: mov     r12d, eax
 * 00000001801AA701: mov     [rbp+960h+var_9D8], rax
 * 00000001801AA705: mov     dword ptr [rsp+0A60h+var_A38], eax
 * 00000001801AA709: mov     [rbp+960h+var_9A8], rax
 * 00000001801AA70D: mov     dword ptr [rbp+960h+var_984], eax
 * 00000001801AA710: mov     [rbp+960h+var_9B0], rax
 * 00000001801AA714: mov     [rbp+960h+var_998], rax
 * 00000001801AA718: mov     [rbp+960h+var_97C], eax
 * 00000001801AA71B: mov     [rbp+960h+var_640], rax
 * 00000001801AA722: rdtsc
 * 00000001801AA724: shl     rdx, 20h
 * 00000001801AA728: or      rax, rdx
 * 00000001801AA72B: mov     [rbp+960h+var_640], rax
 * 00000001801AA732: mov     [rbp+960h+var_974], 8
 * 00000001801AA739: mov     edx, dword ptr [rbp+960h+var_114]
 * 00000001801AA73F: lea     r8, [rbp+960h+var_974]
 * 00000001801AA743: lea     ecx, [r13+8]
 * 00000001801AA747: call    RtlUIntAdd
 * 00000001801AA74C: mov     edi, eax
 * 00000001801AA74E: xor     eax, eax
 * 00000001801AA750: test    edi, edi
 * 00000001801AA752: js      loc_1801AA837
 * 00000001801AA758: mov     eax, [rbp+960h+var_974]
 * 00000001801AA75B: add     rax, 7
 * 00000001801AA75F: and     eax, 0FFFFFFF8h
 * 00000001801AA762: cmp     eax, [rbp+960h+var_974]
 * 00000001801AA765: jnb     short loc_1801AA771
 * 00000001801AA767: mov     edi, 0C0000095h
 * 00000001801AA76C: jmp     loc_1801AA835
 * 00000001801AA771: mov     [rbp+960h+var_974], eax
 * 00000001801AA774: mov     ebx, eax
 * 00000001801AA776: call    cs:__imp_GetProcessHeap
 * 00000001801AA77C: mov     r8d, ebx; dwBytes
 * 00000001801AA77F: mov     edx, 8; dwFlags
 * 00000001801AA784: mov     rcx, rax; hHeap
 * 00000001801AA787: call    cs:__imp_HeapAlloc
 * 00000001801AA78D: mov     rbx, rax
 * 00000001801AA790: xor     eax, eax
 * 00000001801AA792: test    rbx, rbx
 * 00000001801AA795: jnz     short loc_1801AA7A3
 * 00000001801AA797: mov     edi, 0C0000017h
 * 00000001801AA79C: mov     ebx, eax
 * 00000001801AA79E: jmp     loc_1801AA837
 * 00000001801AA7A3: mov     eax, [rbp+960h+var_118]
 * 00000001801AA7A9: lea     r8, [rsp+0A60h+var_A30]
 * 00000001801AA7AE: mov     rdx, rsi
 * 00000001801AA7B1: mov     [rbx], eax
 * 00000001801AA7B3: mov     rcx, rbx
 * 00000001801AA7B6: mov     [rsp+0A60h+var_A30], rbx
 * 00000001801AA7BB: call    RtlULongLongAdd
 * 00000001801AA7C0: mov     edi, eax
 * 00000001801AA7C2: test    eax, eax
 * 00000001801AA7C4: js      short loc_1801AA817
 * 00000001801AA7C6: mov     rcx, [rsp+0A60h+var_A30]
 * 00000001801AA7CB: lea     r8, [rsp+0A60h+var_A30]
 * 00000001801AA7D0: mov     eax, dword ptr [rbp+960h+var_114]
 * 00000001801AA7D6: mov     [rcx], eax
 * 00000001801AA7D8: call    RtlULongLongAdd
 * 00000001801AA7DD: mov     edi, eax
 * 00000001801AA7DF: test    eax, eax
 * 00000001801AA7E1: js      short loc_1801AA817
 * 00000001801AA7E3: mov     ecx, [rbp+960h+var_974]
 * 00000001801AA7E6: mov     rax, [rbp+960h+var_640]
 * 00000001801AA7ED: mov     [rcx+rbx-8], rax
 * 00000001801AA7F2: mov     r8d, dword ptr [rbp+960h+var_114]; Size
 * 00000001801AA7F9: mov     rdx, [rbp+960h+var_114+4]; Src
 * 00000001801AA800: mov     rcx, [rsp+0A60h+var_A30]; void *
 * 00000001801AA805: call    memcpy_0
 * 00000001801AA80A: mov     r15d, [rbp+960h+var_974]
 * 00000001801AA80E: xor     eax, eax
 * 00000001801AA810: mov     [rsp+0A60h+var_A18], rbx
 * 00000001801AA815: mov     ebx, eax
 * 00000001801AA817: test    rbx, rbx
 * 00000001801AA81A: jz      short loc_1801AA830
 * 00000001801AA81C: call    cs:__imp_GetProcessHeap
 * 00000001801AA822: mov     r8, rbx; lpMem
 * 00000001801AA825: xor     edx, edx; dwFlags
 * 00000001801AA827: mov     rcx, rax; hHeap
 * 00000001801AA82A: call    cs:__imp_HeapFree
 * 00000001801AA830: mov     rbx, [rsp+0A60h+var_A18]
 * 00000001801AA835: xor     eax, eax
 * 00000001801AA837: or      edi, 10000000h
 * 00000001801AA83D: jl      loc_1801AC085
 * 00000001801AA843: mov     [rbp+960h+var_630], rax
 * 00000001801AA84A: mov     r14, rax
 * 00000001801AA84D: mov     [rbp+960h+var_620], rax
 * 00000001801AA854: mov     [rbp+960h+var_610], rax
 * 00000001801AA85B: mov     [rbp+960h+var_600], rax
 * 00000001801AA862: mov     [rbp+960h+var_5F0], rax
 * 00000001801AA869: mov     [rbp+960h+var_5E0], rax
 * 00000001801AA870: mov     [rsp+0A60h+var_A30], rax
 * 00000001801AA875: test    rbx, rbx
 * 00000001801AA878: jnz     short loc_1801AA884
 * 00000001801AA87A: mov     edi, 0C000000Dh
 * 00000001801AA87F: jmp     loc_1801AAFA5
 * 00000001801AA884: mov     [rsp+0A60h+var_A20], r15
 * 00000001801AA889: test    r15, r15
 * 00000001801AA88C: jz      loc_1801AAEF1
 * 00000001801AA892: lea     rcx, [r15+8]; this
 * 00000001801AA896: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 00000001801AA89B: mov     r13, rax
 * 00000001801AA89E: mov     [rsp+0A60h+var_A08], rax
 * 00000001801AA8A3: xor     eax, eax
 * 00000001801AA8A5: test    r13, r13
 * 00000001801AA8A8: jz      loc_1801AAEF1
 * 00000001801AA8AE: xor     r11d, r11d
 * 00000001801AA8B1: mov     ecx, r11d
 * 00000001801AA8B4: test    r15, r15
 * 00000001801AA8B7: jz      short loc_1801AA8C4
 * 00000001801AA8B9: xor     al, [rbx+rcx]
 * 00000001801AA8BC: inc     rcx
 * 00000001801AA8BF: cmp     rcx, r15
 * 00000001801AA8C2: jb      short loc_1801AA8B9
 * 00000001801AA8C4: or      edi, 0FFFFFFFFh
 * 00000001801AA8C7: mov     dword ptr [rsp+0A60h+pcchLength], r11d
 * 00000001801AA8CC: mov     r9, rbx
 * 00000001801AA8CF: mov     [rbp+960h+var_964], edi
 * 00000001801AA8D2: mov     r8, r15
 * 00000001801AA8D5: mov     [rsp+0A60h+var_A28], r11d
 * 00000001801AA8DA: mov     ebx, r11d
 * 00000001801AA8DD: mov     r10, r13
 * 00000001801AA8E0: mov     [rbp+960h+var_96C], ebx
 * 00000001801AA8E3: and     r8d, 7
 * 00000001801AA8E7: jz      loc_1801AA9A9
 * 00000001801AA8ED: mov     dword ptr [rsp+0A60h+pcchLength], r11d
 * 00000001801AA8F2: mov     edi, r11d
 * 00000001801AA8F5: mov     [rsp+0A60h+var_A28], r12d
 * 00000001801AA8FA: test    r8d, r8d
 * 00000001801AA8FD: jle     short loc_1801AA939
 * 00000001801AA8FF: mov     r11d, 38h ; '8'
 * 00000001801AA905: movzx   edx, byte ptr [r9]
 * 00000001801AA909: cmp     ebx, esi
 * 00000001801AA90B: jge     short loc_1801AA918
 * 00000001801AA90D: lea     ecx, [r11-20h]
 * 00000001801AA911: shl     edx, cl
 * 00000001801AA913: or      r12d, edx
 * 00000001801AA916: jmp     short loc_1801AA91F
 * 00000001801AA918: mov     ecx, r11d
 * 00000001801AA91B: shl     edx, cl
 * 00000001801AA91D: or      edi, edx
 * 00000001801AA91F: inc     r9
 * 00000001801AA922: inc     ebx
 * 00000001801AA924: sub     r11d, 8
 * 00000001801AA928: cmp     ebx, r8d
 * 00000001801AA92B: jl      short loc_1801AA905
 * 00000001801AA92D: mov     [rsp+0A60h+var_A28], r12d
 * 00000001801AA932: xor     r11d, r11d
 * 00000001801AA935: mov     dword ptr [rsp+0A60h+pcchLength], edi
 * 00000001801AA939: xor     edi, 90DDC3B0h
 * 00000001801AA93F: mov     ebx, r12d
 * 00000001801AA942: xor     ebx, 0E0E72D5Ch
 * 00000001801AA948: mov     [rbp+960h+var_964], edi
 * 00000001801AA94B: mov     [rbp+960h+var_96C], ebx
 * 00000001801AA94E: mov     ecx, r11d
 * 00000001801AA951: test    r8d, r8d
 * 00000001801AA954: jle     short loc_1801AA978
 * 00000001801AA956: cmp     ecx, esi
 * 00000001801AA958: jge     short loc_1801AA962
 * 00000001801AA95A: rol     ebx, 8
 * 00000001801AA95D: mov     [r10], bl
 * 00000001801AA960: jmp     short loc_1801AA968
 * 00000001801AA962: rol     edi, 8
 * 00000001801AA965: mov     [r10], dil
 * 00000001801AA968: inc     r10
 * 00000001801AA96B: inc     ecx
 * 00000001801AA96D: cmp     ecx, r8d
 * 00000001801AA970: jl      short loc_1801AA956
 * 00000001801AA972: mov     ebx, [rbp+960h+var_96C]
 * 00000001801AA975: mov     edi, [rbp+960h+var_964]
 * 00000001801AA978: lea     edx, [r8-4]
 * 00000001801AA97C: test    edx, edx
 * 00000001801AA97E: jle     short loc_1801AA990
 * 00000001801AA980: mov     ecx, esi
 * 00000001801AA982: sub     ecx, edx
 * 00000001801AA984: shl     ecx, 3
 * 00000001801AA987: shr     edi, cl
 * 00000001801AA989: shl     edi, cl
 * 00000001801AA98B: mov     [rbp+960h+var_964], edi
 * 00000001801AA98E: jmp     short loc_1801AA9A9
 * 00000001801AA990: mov     [rbp+960h+var_964], r11d
 * 00000001801AA994: mov     edi, r11d
 * 00000001801AA997: test    edx, edx
 * 00000001801AA999: jns     short loc_1801AA9A9
 * 00000001801AA99B: neg     edx
 * 00000001801AA99D: shl     edx, 3
 * 00000001801AA9A0: mov     ecx, edx
 * 00000001801AA9A2: shr     ebx, cl
 * 00000001801AA9A4: shl     ebx, cl
 * 00000001801AA9A6: mov     [rbp+960h+var_96C], ebx
 * 00000001801AA9A9: mov     r12, r15
 * 00000001801AA9AC: shr     r12, 3
 * 00000001801AA9B0: test    r12, r12
 * 00000001801AA9B3: jz      loc_1801AACE0
 * 00000001801AA9B9: mov     esi, dword ptr [rsp+0A60h+pcchLength]
 * 00000001801AA9BD: lea     r13, [r10+7]
 * 00000001801AA9C1: mov     r14d, [rsp+0A60h+var_A28]
 * 00000001801AA9C6: lea     r15, [r9+2]
 * 00000001801AA9CA: movzx   ecx, byte ptr [r15-1]
 * 00000001801AA9CF: mov     r9d, 8A6Ah
 * 00000001801AA9D5: movzx   r11d, byte ptr [r15-2]
 * 00000001801AA9DA: movzx   r10d, byte ptr [r15+2]
 * 00000001801AA9DF: shl     r11d, 8
 * 00000001801AA9E3: or      r11d, ecx
 * 00000001801AA9E6: shl     r10d, 8
 * 00000001801AA9EA: movzx   ecx, byte ptr [r15]
 * 00000001801AA9EE: lea     r15, [r15+8]
 * 00000001801AA9F2: shl     r11d, 8
 * 00000001801AA9F6: or      r11d, ecx
 * 00000001801AA9F9: movzx   ecx, byte ptr [r15-7]
 * 00000001801AA9FE: shl     r11d, 8
 * 00000001801AAA02: or      r11d, ecx
 * 00000001801AAA05: movzx   ecx, byte ptr [r15-5]
 * 00000001801AAA0A: or      r10d, ecx
 * 00000001801AAA0D: movzx   ecx, byte ptr [r15-4]
 * 00000001801AAA12: shl     r10d, 8
 * 00000001801AAA16: or      r10d, ecx
 * 00000001801AAA19: movzx   ecx, byte ptr [r15-3]
 * 00000001801AAA1E: shl     r10d, 8
 * 00000001801AAA22: or      r10d, ecx
 * 00000001801AAA25: mov     ecx, 8A6A6C1Ch
 * 00000001801AAA2A: xor     edi, r10d
 * 00000001801AAA2D: sub     ecx, edi
 * 00000001801AAA2F: rol     ecx, 0Bh
 * 00000001801AAA32: imul    edx, ecx, 479Dh
 * 00000001801AAA38: mov     ecx, edi
 * 00000001801AAA3A: ror     ecx, 5
 * 00000001801AAA3D: add     edx, ecx
 * 00000001801AAA3F: xor     edx, r11d
 * 00000001801AAA42: xor     ebx, edx
 * 00000001801AAA44: mov     ecx, ebx
 * 00000001801AAA46: mov     r8d, ebx
 * 00000001801AAA49: xor     ecx, 479Dh
 * 00000001801AAA4F: ror     r8d, 1
 * 00000001801AAA52: imul    edx, ecx, 0B7FAh
 * 00000001801AAA58: xor     r8d, edx
 * 00000001801AAA5B: xor     edi, r8d
 * 00000001801AAA5E: mov     r8d, 0B7FA479Dh
 * 00000001801AAA64: mov     ecx, edi
 * 00000001801AAA66: xor     ecx, r9d
 * 00000001801AAA69: rol     ecx, 2
 * 00000001801AAA6C: imul    edx, ecx, 6C1Ch
 * 00000001801AAA72: mov     ecx, edi
 * 00000001801AAA74: ror     ecx, 1
 * 00000001801AAA76: xor     edx, ecx
 * 00000001801AAA78: xor     ebx, edx
 * 00000001801AAA7A: mov     ecx, ebx
 * 00000001801AAA7C: xor     ecx, r8d
 * 00000001801AAA7F: rol     ecx, 5
 * 00000001801AAA82: imul    edx, ecx, 8A6Ah
 * 00000001801AAA88: mov     ecx, ebx
 * 00000001801AAA8A: shr     ecx, 8
 * 00000001801AAA8D: sub     edx, ecx
 * 00000001801AAA8F: xor     edi, edx
 * 00000001801AAA91: mov     ecx, edi
 * 00000001801AAA93: xor     ecx, r9d
 * 00000001801AAA96: imul    edx, ecx, 479Dh
 * 00000001801AAA9C: mov     ecx, edi
 * 00000001801AAA9E: shr     ecx, 1
 * 00000001801AAAA0: xor     edx, ecx
 * 00000001801AAAA2: xor     ebx, edx
 * 00000001801AAAA4: lea     ecx, [rbx-479Dh]
 * 00000001801AAAAA: rol     ecx, 5
 * 00000001801AAAAD: imul    edx, ecx, 0B7FAh
 * 00000001801AAAB3: mov     ecx, ebx
 * 00000001801AAAB5: shr     ecx, 2
 * 00000001801AAAB8: xor     edx, ecx
 * 00000001801AAABA: xor     edi, edx
 * 00000001801AAABC: mov     ecx, edi
 * 00000001801AAABE: xor     ecx, 0B7FAh
 * 00000001801AAAC4: rol     ecx, 1
 * 00000001801AAAC6: imul    edx, ecx, 6C1Ch
 * 00000001801AAACC: mov     ecx, edi
 * 00000001801AAACE: rol     ecx, 0Eh
 * 00000001801AAAD1: add     edx, ecx
 * 00000001801AAAD3: xor     ebx, edx
 * 00000001801AAAD5: lea     r9d, [rbx-8A6Ah]
 * 00000001801AAADC: xor     r9d, edi
 * 00000001801AAADF: xor     r9d, r8d
 * 00000001801AAAE2: mov     ecx, r9d
 * 00000001801AAAE5: mov     edi, 479Dh
 * 00000001801AAAEA: ror     ecx, 8
 * 00000001801AAAED: sub     ecx, edi
 * 00000001801AAAEF: imul    ecx, 0B7FAh
 * 00000001801AAAF5: xor     ebx, ecx
 * 00000001801AAAF7: mov     ecx, r8d
 * 00000001801AAAFA: xor     r9d, ebx
 * 00000001801AAAFD: xor     r9d, 3D902B81h
 * 00000001801AAB04: sub     ecx, r9d
 * 00000001801AAB07: ror     ecx, 4
 * 00000001801AAB0A: imul    edx, ecx, 6C1Ch
 * 00000001801AAB10: mov     ecx, r9d
 * 00000001801AAB13: ror     ecx, 9
 * 00000001801AAB16: xor     edx, ecx
 * 00000001801AAB18: xor     ebx, edx
 * 00000001801AAB1A: mov     ecx, ebx
 * 00000001801AAB1C: xor     ecx, edi
 * 00000001801AAB1E: mov     edi, 0B7FAh
 * 00000001801AAB23: rol     ecx, 6
 * 00000001801AAB26: imul    edx, ecx, 8A6Ah
 * 00000001801AAB2C: mov     ecx, ebx
 * 00000001801AAB2E: shr     ecx, 0Dh
 * 00000001801AAB31: add     edx, ecx
 * 00000001801AAB33: xor     r9d, edx
 * 00000001801AAB36: lea     ecx, [r9+75954C47h]
 * 00000001801AAB3D: xor     ebx, ecx
 * 00000001801AAB3F: lea     ecx, [r9-6C1Ch]
 * 00000001801AAB46: rol     ecx, 3
 * 00000001801AAB49: imul    edx, ecx, 479Dh
 * 00000001801AAB4F: mov     ecx, r9d
 * 00000001801AAB52: shr     ecx, 0Fh
 * 00000001801AAB55: xor     edx, ecx
 * 00000001801AAB57: xor     ebx, edx
 * 00000001801AAB59: lea     ecx, [rbx-6C1Ch]
 * 00000001801AAB5F: imul    edx, ecx, 0B7FAh
 * 00000001801AAB65: mov     ecx, ebx
 * 00000001801AAB67: shr     ecx, 0Dh
 * 00000001801AAB6A: sub     edx, ecx
 * 00000001801AAB6C: mov     ecx, r8d
 * 00000001801AAB6F: xor     r9d, edx
 * 00000001801AAB72: sub     ecx, r9d
 * 00000001801AAB75: ror     ecx, 9
 * 00000001801AAB78: imul    edx, ecx, 6C1Ch
 * 00000001801AAB7E: mov     ecx, r9d
 * 00000001801AAB81: ror     ecx, 0Bh
 * 00000001801AAB84: xor     edx, ecx
 * 00000001801AAB86: xor     ebx, edx
 * 00000001801AAB88: lea     ecx, [rbx+48052DF9h]
 * 00000001801AAB8E: xor     r9d, ecx
 * 00000001801AAB91: mov     ecx, r9d
 * 00000001801AAB94: mov     r8d, r9d
 * 00000001801AAB97: xor     ecx, edi
 * 00000001801AAB99: ror     r8d, 7
 * 00000001801AAB9D: imul    edx, ecx, 479Dh
 * 00000001801AABA3: sub     edx, r8d
 * 00000001801AABA6: xor     ebx, edx
 * 00000001801AABA8: mov     ecx, ebx
 * 00000001801AABAA: xor     ecx, 8A6Ah
 * 00000001801AABB0: rol     ecx, 4
 * 00000001801AABB3: imul    edx, ecx, 0B7FAh
 * 00000001801AABB9: mov     ecx, ebx
 * 00000001801AABBB: ror     ecx, 10h
 * 00000001801AABBE: sub     edx, ecx
 * 00000001801AABC0: mov     ecx, 0B7FA479Dh
 * 00000001801AABC5: xor     r9d, edx
 * 00000001801AABC8: sub     ecx, r9d
 * 00000001801AABCB: ror     ecx, 0Ah
 * 00000001801AABCE: imul    edx, ecx, 6C1Ch
 * 00000001801AABD4: mov     ecx, r9d
 * 00000001801AABD7: ror     ecx, 4
 * 00000001801AABDA: add     edx, ecx
 * 00000001801AABDC: xor     ebx, edx
 * 00000001801AABDE: lea     ecx, [rbx+4805B863h]
 * 00000001801AABE4: ror     ecx, 4
 * 00000001801AABE7: imul    edx, ecx, 8A6Ah
 * 00000001801AABED: mov     ecx, ebx
 * 00000001801AABEF: ror     ecx, 9
 * 00000001801AABF2: xor     edx, ecx
 * 00000001801AABF4: xor     r9d, edx
 * 00000001801AABF7: mov     ecx, r9d
 * 00000001801AABFA: xor     ecx, 8A6A6C1Ch
 * 00000001801AAC00: rol     ecx, 8
 * 00000001801AAC03: imul    edx, ecx, 479Dh
 * 00000001801AAC09: mov     ecx, r9d
 * 00000001801AAC0C: rol     ecx, 2
 * 00000001801AAC0F: sub     edx, ecx
 * 00000001801AAC11: mov     ecx, 8A6A6C1Ch
 * 00000001801AAC16: xor     ebx, edx
 * 00000001801AAC18: sub     ecx, ebx
 * 00000001801AAC1A: ror     ecx, 0Bh
 * 00000001801AAC1D: imul    edx, ecx, 0B7FAh
 * 00000001801AAC23: mov     ecx, ebx
 * 00000001801AAC25: ror     ecx, 0Ch
 * 00000001801AAC28: sub     edx, ecx
 * 00000001801AAC2A: xor     r9d, edx
 * 00000001801AAC2D: mov     ecx, r9d
 * 00000001801AAC30: xor     ecx, edi
 * 00000001801AAC32: imul    edx, ecx, 6C1Ch
 * 00000001801AAC38: mov     ecx, r9d
 * 00000001801AAC3B: shr     ecx, 8
 * 00000001801AAC3E: xor     edx, ecx
 * 00000001801AAC40: xor     ebx, edx
 * 00000001801AAC42: xor     r9d, ebx
 * 00000001801AAC45: xor     ebx, r14d
 * 00000001801AAC48: mov     [rbp+960h+var_96C], ebx
 * 00000001801AAC4B: xor     r9d, 3D902B81h
 * 00000001801AAC52: xor     r9d, esi
 * 00000001801AAC55: mov     r14d, r11d
 * 00000001801AAC58: mov     [rbp+960h+var_964], r9d
 * 00000001801AAC5C: mov     esi, r10d
 * 00000001801AAC5F: mov     [r13-4], bl
 * 00000001801AAC63: mov     cl, byte ptr [rbp+960h+var_964]
 * 00000001801AAC66: ror     [rbp+960h+var_96C], 8
 * 00000001801AAC6A: mov     [r13+0], cl
 * 00000001801AAC6E: lea     r13, [r13+8]
 * 00000001801AAC72: ror     [rbp+960h+var_964], 8
 * 00000001801AAC76: mov     cl, byte ptr [rbp+960h+var_96C]
 * 00000001801AAC79: mov     [r13-0Dh], cl
 * 00000001801AAC7D: mov     cl, byte ptr [rbp+960h+var_964]
 * 00000001801AAC80: ror     [rbp+960h+var_96C], 8
 * 00000001801AAC84: mov     [r13-9], cl
 * 00000001801AAC88: ror     [rbp+960h+var_964], 8
 * 00000001801AAC8C: mov     cl, byte ptr [rbp+960h+var_96C]
 * 00000001801AAC8F: mov     [r13-0Eh], cl
 * 00000001801AAC93: ror     [rbp+960h+var_96C], 8
 * 00000001801AAC97: mov     cl, byte ptr [rbp+960h+var_964]
 * 00000001801AAC9A: mov     [r13-0Ah], cl
 * 00000001801AAC9E: ror     [rbp+960h+var_964], 8
 * 00000001801AACA2: mov     cl, byte ptr [rbp+960h+var_96C]
 * 00000001801AACA5: mov     [r13-0Fh], cl
 * 00000001801AACA9: mov     cl, byte ptr [rbp+960h+var_964]
 * 00000001801AACAC: mov     [r13-0Bh], cl
 * 00000001801AACB0: mov     ebx, [rbp+960h+var_96C]
 * 00000001801AACB3: mov     edi, [rbp+960h+var_964]
 * 00000001801AACB6: ror     ebx, 8
 * 00000001801AACB9: ror     edi, 8
 * 00000001801AACBC: mov     [rbp+960h+var_96C], ebx
 * 00000001801AACBF: mov     [rbp+960h+var_964], edi
 * 00000001801AACC2: sub     r12, 1
 * 00000001801AACC6: jnz     loc_1801AA9CA
 * 00000001801AACCC: mov     r14, [rsp+0A60h+var_A30]
 * 00000001801AACD1: lea     esi, [r12+4]
 * 00000001801AACD6: mov     r15, [rsp+0A60h+var_A20]
 * 00000001801AACDB: mov     r13, [rsp+0A60h+var_A08]
 * 00000001801AACE0: movzx   ecx, al
 * 00000001801AACE3: lea     rdi, [r15+8]
 * 00000001801AACE7: mov     [r13+r15+0], rcx
 * 00000001801AACEC: mov     [rbp+960h+var_5F0], r13
 * 00000001801AACF3: mov     [rbp+960h+var_5E0], rdi
 * 00000001801AACFA: lea     rax, qword_180708968
 * 00000001801AAD01: mov     r12d, 8
 * 00000001801AAD07: mov     [rbp+960h+var_630], rax
 * 00000001801AAD0E: mov     [rbp+960h+var_620], r12
 * 00000001801AAD15: lea     r15, xmmword_1807088C0
 * 00000001801AAD1C: mov     [rbp+960h+var_600], 0A0h
 * 00000001801AAD27: mov     [rbp+960h+var_610], r15
 * 00000001801AAD2E: call    cs:__imp_GetProcessHeap
 * 00000001801AAD34: lea     r8d, [r12+28h]; dwBytes
 * 00000001801AAD39: mov     edx, r12d; dwFlags
 * 00000001801AAD3C: mov     rcx, rax; hHeap
 * 00000001801AAD3F: call    cs:__imp_HeapAlloc
 * 00000001801AAD45: mov     rbx, rax
 * 00000001801AAD48: xor     eax, eax
 * 00000001801AAD4A: test    rbx, rbx
 * 00000001801AAD4D: jnz     short loc_1801AAD59
 * 00000001801AAD4F: mov     edi, 0C0000017h
 * 00000001801AAD54: jmp     loc_1801AAEDC
 * 00000001801AAD59: mov     [rbx], edi
 * 00000001801AAD5B: mov     edi, edi
 * 00000001801AAD5D: call    cs:__imp_GetProcessHeap
 * 00000001801AAD63: mov     r8d, edi; dwBytes
 * 00000001801AAD66: mov     edx, r12d; dwFlags
 * 00000001801AAD69: mov     rcx, rax; hHeap
 * 00000001801AAD6C: call    cs:__imp_HeapAlloc
 * 00000001801AAD72: test    rax, rax
 * 00000001801AAD75: jz      loc_1801AAE53
 * 00000001801AAD7B: mov     [rbx+8], rax
 * 00000001801AAD7F: mov     r8d, edi; Size
 * 00000001801AAD82: mov     rdx, r13; Src
 * 00000001801AAD85: mov     rcx, rax; void *
 * 00000001801AAD88: call    memcpy_0
 * 00000001801AAD8D: mov     edi, 0A0h
 * 00000001801AAD92: mov     [rbx+10h], edi
 * 00000001801AAD95: call    cs:__imp_GetProcessHeap
 * 00000001801AAD9B: mov     r8d, edi; dwBytes
 * 00000001801AAD9E: mov     edx, r12d; dwFlags
 * 00000001801AADA1: mov     rcx, rax; hHeap
 * 00000001801AADA4: call    cs:__imp_HeapAlloc
 * 00000001801AADAA: mov     rcx, rax
 * 00000001801AADAD: test    rax, rax
 * 00000001801AADB0: jz      loc_1801AAE53
 * 00000001801AADB6: mov     [rbx+18h], rax
 * 00000001801AADBA: movups  xmm0, xmmword ptr [r15]
 * 00000001801AADBE: lea     edx, [rdi-20h]
 * 00000001801AADC1: movups  xmmword ptr [rax], xmm0
 * 00000001801AADC4: movups  xmm1, xmmword ptr [r15+10h]
 * 00000001801AADC9: movups  xmmword ptr [rax+10h], xmm1
 * 00000001801AADCD: movups  xmm0, xmmword ptr [r15+20h]
 * 00000001801AADD2: movups  xmmword ptr [rax+20h], xmm0
 * 00000001801AADD6: movups  xmm1, xmmword ptr [r15+30h]
 * 00000001801AADDB: movups  xmmword ptr [rax+30h], xmm1
 * 00000001801AADDF: movups  xmm0, xmmword ptr [r15+40h]
 * 00000001801AADE4: movups  xmmword ptr [rax+40h], xmm0
 * 00000001801AADE8: movups  xmm1, xmmword ptr [r15+50h]
 * 00000001801AADED: movups  xmmword ptr [rax+50h], xmm1
 * 00000001801AADF1: movups  xmm0, xmmword ptr [r15+60h]
 * 00000001801AADF6: movups  xmmword ptr [rax+60h], xmm0
 * 00000001801AADFA: movups  xmm1, xmmword ptr [r15+70h]
 * 00000001801AADFF: movups  xmmword ptr [rax+rdx-10h], xmm1
 * 00000001801AAE04: movups  xmm0, xmmword ptr [r15+rdx]
 * 00000001801AAE09: movups  xmmword ptr [rax+rdx], xmm0
 * 00000001801AAE0D: movups  xmm1, xmmword ptr [r15+rdx+10h]
 * 00000001801AAE13: movups  xmmword ptr [rax+rdx+10h], xmm1
 * 00000001801AAE18: mov     [rbx+20h], r12d
 * 00000001801AAE1C: call    cs:__imp_GetProcessHeap
 * 00000001801AAE22: mov     r8, r12; dwBytes
 * 00000001801AAE25: mov     edx, r12d; dwFlags
 * 00000001801AAE28: mov     rcx, rax; hHeap
 * 00000001801AAE2B: call    cs:__imp_HeapAlloc
 * 00000001801AAE31: xor     ecx, ecx
 * 00000001801AAE33: test    rax, rax
 * 00000001801AAE36: jz      short loc_1801AAE53
 * 00000001801AAE38: mov     [rbx+28h], rax
 * 00000001801AAE3C: movsd   xmm0, cs:qword_180708968
 * 00000001801AAE44: mov     r14, rbx
 * 00000001801AAE47: movsd   qword ptr [rax], xmm0
 * 00000001801AAE4B: mov     edi, ecx
 * 00000001801AAE4D: xor     eax, eax
 * 00000001801AAE4F: mov     ebx, eax
 * 00000001801AAE51: jmp     short loc_1801AAE58
 * 00000001801AAE53: mov     edi, 0C0000017h
 * 00000001801AAE58: test    rbx, rbx
 * 00000001801AAE5B: jz      short loc_1801AAEDA
 * 00000001801AAE5D: mov     r15, [rbx+8]
 * 00000001801AAE61: test    r15, r15
 * 00000001801AAE64: jz      short loc_1801AAE80
 * 00000001801AAE66: call    cs:__imp_GetProcessHeap
 * 00000001801AAE6C: mov     r8, r15; lpMem
 * 00000001801AAE6F: xor     edx, edx; dwFlags
 * 00000001801AAE71: mov     rcx, rax; hHeap
 * 00000001801AAE74: call    cs:__imp_HeapFree
 * 00000001801AAE7A: xor     eax, eax
 * 00000001801AAE7C: mov     [rbx+8], rax
 * 00000001801AAE80: mov     r15, [rbx+18h]
 * 00000001801AAE84: test    r15, r15
 * 00000001801AAE87: jz      short loc_1801AAEA3
 * 00000001801AAE89: call    cs:__imp_GetProcessHeap
 * 00000001801AAE8F: mov     r8, r15; lpMem
 * 00000001801AAE92: xor     edx, edx; dwFlags
 * 00000001801AAE94: mov     rcx, rax; hHeap
 * 00000001801AAE97: call    cs:__imp_HeapFree
 * 00000001801AAE9D: xor     eax, eax
 * 00000001801AAE9F: mov     [rbx+18h], rax
 * 00000001801AAEA3: mov     r15, [rbx+28h]
 * 00000001801AAEA7: test    r15, r15
 * 00000001801AAEAA: jz      short loc_1801AAEC6
 * 00000001801AAEAC: call    cs:__imp_GetProcessHeap
 * 00000001801AAEB2: mov     r8, r15; lpMem
 * 00000001801AAEB5: xor     edx, edx; dwFlags
 * 00000001801AAEB7: mov     rcx, rax; hHeap
 * 00000001801AAEBA: call    cs:__imp_HeapFree
 * 00000001801AAEC0: xor     eax, eax
 * 00000001801AAEC2: mov     [rbx+28h], rax
 * 00000001801AAEC6: call    cs:__imp_GetProcessHeap
 * 00000001801AAECC: mov     r8, rbx; lpMem
 * 00000001801AAECF: xor     edx, edx; dwFlags
 * 00000001801AAED1: mov     rcx, rax; hHeap
 * 00000001801AAED4: call    cs:__imp_HeapFree
 * 00000001801AAEDA: xor     eax, eax
 * 00000001801AAEDC: mov     r12d, dword ptr [rsp+0A60h+var_A38]
 * 00000001801AAEE1: test    edi, edi
 * 00000001801AAEE3: js      short loc_1801AAEF6
 * 00000001801AAEE5: mov     [rbp+960h+var_650], r14
 * 00000001801AAEEC: mov     r14, rax
 * 00000001801AAEEF: jmp     short loc_1801AAEF6
 * 00000001801AAEF1: mov     edi, 0C0000001h
 * 00000001801AAEF6: mov     rbx, [rbp+960h+var_5F0]
 * 00000001801AAEFD: test    rbx, rbx
 * 00000001801AAF00: jz      short loc_1801AAF1F
 * 00000001801AAF02: call    cs:__imp_GetProcessHeap
 * 00000001801AAF08: mov     r8, rbx; lpMem
 * 00000001801AAF0B: xor     edx, edx; dwFlags
 * 00000001801AAF0D: mov     rcx, rax; hHeap
 * 00000001801AAF10: call    cs:__imp_HeapFree
 * 00000001801AAF16: xor     eax, eax
 * 00000001801AAF18: mov     [rbp+960h+var_5F0], rax
 * 00000001801AAF1F: test    r14, r14
 * 00000001801AAF22: jz      short loc_1801AAFA1
 * 00000001801AAF24: mov     rbx, [r14+8]
 * 00000001801AAF28: test    rbx, rbx
 * 00000001801AAF2B: jz      short loc_1801AAF47
 * 00000001801AAF2D: call    cs:__imp_GetProcessHeap
 * 00000001801AAF33: mov     r8, rbx; lpMem
 * 00000001801AAF36: xor     edx, edx; dwFlags
 * 00000001801AAF38: mov     rcx, rax; hHeap
 * 00000001801AAF3B: call    cs:__imp_HeapFree
 * 00000001801AAF41: xor     eax, eax
 * 00000001801AAF43: mov     [r14+8], rax
 * 00000001801AAF47: mov     rbx, [r14+18h]
 * 00000001801AAF4B: test    rbx, rbx
 * 00000001801AAF4E: jz      short loc_1801AAF6A
 * 00000001801AAF50: call    cs:__imp_GetProcessHeap
 * 00000001801AAF56: mov     r8, rbx; lpMem
 * 00000001801AAF59: xor     edx, edx; dwFlags
 * 00000001801AAF5B: mov     rcx, rax; hHeap
 * 00000001801AAF5E: call    cs:__imp_HeapFree
 * 00000001801AAF64: xor     eax, eax
 * 00000001801AAF66: mov     [r14+18h], rax
 * 00000001801AAF6A: mov     rbx, [r14+28h]
 * 00000001801AAF6E: test    rbx, rbx
 * 00000001801AAF71: jz      short loc_1801AAF8D
 * 00000001801AAF73: call    cs:__imp_GetProcessHeap
 * 00000001801AAF79: mov     r8, rbx; lpMem
 * 00000001801AAF7C: xor     edx, edx; dwFlags
 * 00000001801AAF7E: mov     rcx, rax; hHeap
 * 00000001801AAF81: call    cs:__imp_HeapFree
 * 00000001801AAF87: xor     eax, eax
 * 00000001801AAF89: mov     [r14+28h], rax
 * 00000001801AAF8D: call    cs:__imp_GetProcessHeap
 * 00000001801AAF93: mov     r8, r14; lpMem
 * 00000001801AAF96: xor     edx, edx; dwFlags
 * 00000001801AAF98: mov     rcx, rax; hHeap
 * 00000001801AAF9B: call    cs:__imp_HeapFree
 * 00000001801AAFA1: mov     r13, [rbp+960h+var_9D8]
 * 00000001801AAFA5: or      edi, 10000000h
 * 00000001801AAFAB: jl      loc_1801AC085
 * 00000001801AAFB1: mov     r14, [rbp+960h+var_650]
 * 00000001801AAFB8: lea     r8, [rsp+0A60h+var_A38]
 * 00000001801AAFBD: mov     ecx, esi
 * 00000001801AAFBF: mov     dword ptr [rsp+0A60h+var_A38], esi
 * 00000001801AAFC3: mov     edx, [r14]
 * 00000001801AAFC6: call    RtlUIntAdd
 * 00000001801AAFCB: mov     edi, eax
 * 00000001801AAFCD: test    eax, eax
 * 00000001801AAFCF: js      short loc_1801AB038
 * 00000001801AAFD1: mov     ecx, dword ptr [rsp+0A60h+var_A38]
 * 00000001801AAFD5: lea     r8, [rsp+0A60h+var_A38]
 * 00000001801AAFDA: mov     edx, esi
 * 00000001801AAFDC: call    RtlUIntAdd
 * 00000001801AAFE1: mov     edi, eax
 * 00000001801AAFE3: test    eax, eax
 * 00000001801AAFE5: js      short loc_1801AB038
 * 00000001801AAFE7: mov     edx, [r14+10h]
 * 00000001801AAFEB: lea     r8, [rsp+0A60h+var_A38]
 * 00000001801AAFF0: mov     ecx, dword ptr [rsp+0A60h+var_A38]
 * 00000001801AAFF4: call    RtlUIntAdd
 * 00000001801AAFF9: mov     edi, eax
 * 00000001801AAFFB: test    eax, eax
 * 00000001801AAFFD: js      short loc_1801AB038
 * 00000001801AAFFF: mov     ecx, dword ptr [rsp+0A60h+var_A38]
 * 00000001801AB003: lea     r8, [rsp+0A60h+var_A38]
 * 00000001801AB008: mov     edx, esi
 * 00000001801AB00A: call    RtlUIntAdd
 * 00000001801AB00F: mov     edi, eax
 * 00000001801AB011: test    eax, eax
 * 00000001801AB013: js      short loc_1801AB038
 * 00000001801AB015: mov     edx, [r14+20h]
 * 00000001801AB019: lea     r8, [rsp+0A60h+var_A38]
 * 00000001801AB01E: mov     ecx, dword ptr [rsp+0A60h+var_A38]
 * 00000001801AB022: call    RtlUIntAdd
 * 00000001801AB027: mov     edi, eax
 * 00000001801AB029: mov     eax, [rbp+960h+var_95C]
 * 00000001801AB02C: test    edi, edi
 * 00000001801AB02E: cmovns  eax, dword ptr [rsp+0A60h+var_A38]
 * 00000001801AB033: mov     [rbp+960h+var_95C], eax
 * 00000001801AB036: jmp     short loc_1801AB03B
 * 00000001801AB038: mov     eax, [rbp+960h+var_95C]
 * 00000001801AB03B: test    edi, edi
 * 00000001801AB03D: js      loc_1801AB17F
 * 00000001801AB043: mov     ebx, eax
 * 00000001801AB045: call    cs:__imp_GetProcessHeap
 * 00000001801AB04B: mov     r8d, ebx; dwBytes
 * 00000001801AB04E: mov     edx, 8; dwFlags
 * 00000001801AB053: mov     rcx, rax; hHeap
 * 00000001801AB056: call    cs:__imp_HeapAlloc
 * 00000001801AB05C: mov     rbx, rax
 * 00000001801AB05F: xor     eax, eax
 * 00000001801AB061: test    rbx, rbx
 * 00000001801AB064: jnz     short loc_1801AB070
 * 00000001801AB066: mov     edi, 0C0000017h
 * 00000001801AB06B: jmp     loc_1801AB181
 * 00000001801AB070: mov     eax, [r14]
 * 00000001801AB073: lea     r8, [rsp+0A60h+var_A30]
 * 00000001801AB078: mov     rdx, rsi
 * 00000001801AB07B: mov     [rbx], eax
 * 00000001801AB07D: mov     rcx, rbx
 * 00000001801AB080: mov     [rsp+0A60h+var_A30], rbx
 * 00000001801AB085: call    RtlULongLongAdd
 * 00000001801AB08A: mov     edi, eax
 * 00000001801AB08C: test    eax, eax
 * 00000001801AB08E: js      loc_1801AB166
 * 00000001801AB094: mov     r8d, [r14]; Size
 * 00000001801AB097: mov     rdx, [r14+8]; Src
 * 00000001801AB09B: mov     rcx, [rsp+0A60h+var_A30]; void *
 * 00000001801AB0A0: call    memcpy_0
 * 00000001801AB0A5: mov     edx, [r14]
 * 00000001801AB0A8: lea     r8, [rsp+0A60h+var_A30]
 * 00000001801AB0AD: mov     rcx, [rsp+0A60h+var_A30]
 * 00000001801AB0B2: call    RtlULongLongAdd
 * 00000001801AB0B7: mov     edi, eax
 * 00000001801AB0B9: test    eax, eax
 * 00000001801AB0BB: js      loc_1801AB166
 * 00000001801AB0C1: mov     rcx, [rsp+0A60h+var_A30]
 * 00000001801AB0C6: lea     r8, [rsp+0A60h+var_A30]
 * 00000001801AB0CB: mov     eax, [r14+10h]
 * 00000001801AB0CF: mov     rdx, rsi
 * 00000001801AB0D2: mov     [rcx], eax
 * 00000001801AB0D4: call    RtlULongLongAdd
 * 00000001801AB0D9: mov     edi, eax
 * 00000001801AB0DB: test    eax, eax
 * 00000001801AB0DD: js      loc_1801AB166
 * 00000001801AB0E3: mov     r8d, [r14+10h]; Size
 * 00000001801AB0E7: mov     rdx, [r14+18h]; Src
 * 00000001801AB0EB: mov     rcx, [rsp+0A60h+var_A30]; void *
 * 00000001801AB0F0: call    memcpy_0
 * 00000001801AB0F5: mov     edx, [r14+10h]
 * 00000001801AB0F9: lea     r8, [rsp+0A60h+var_A30]
 * 00000001801AB0FE: mov     rcx, [rsp+0A60h+var_A30]
 * 00000001801AB103: call    RtlULongLongAdd
 * 00000001801AB108: mov     edi, eax
 * 00000001801AB10A: test    eax, eax
 * 00000001801AB10C: js      short loc_1801AB166
 * 00000001801AB10E: mov     rcx, [rsp+0A60h+var_A30]
 * 00000001801AB113: lea     r8, [rsp+0A60h+var_A30]
 * 00000001801AB118: mov     eax, [r14+20h]
 * 00000001801AB11C: mov     rdx, rsi
 * 00000001801AB11F: mov     [rcx], eax
 * 00000001801AB121: call    RtlULongLongAdd
 * 00000001801AB126: mov     edi, eax
 * 00000001801AB128: test    eax, eax
 * 00000001801AB12A: js      short loc_1801AB166
 * 00000001801AB12C: mov     r8d, [r14+20h]; Size
 * 00000001801AB130: mov     rdx, [r14+28h]; Src
 * 00000001801AB134: mov     rcx, [rsp+0A60h+var_A30]; void *
 * 00000001801AB139: call    memcpy_0
 * 00000001801AB13E: mov     edx, [r14+20h]
 * 00000001801AB142: lea     r8, [rsp+0A60h+var_A30]
 * 00000001801AB147: mov     rcx, [rsp+0A60h+var_A30]
 * 00000001801AB14C: call    RtlULongLongAdd
 * 00000001801AB151: mov     edi, eax
 * 00000001801AB153: xor     eax, eax
 * 00000001801AB155: test    edi, edi
 * 00000001801AB157: js      short loc_1801AB166
 * 00000001801AB159: mov     r12d, [rbp+960h+var_95C]
 * 00000001801AB15D: mov     r13, rbx
 * 00000001801AB160: mov     [rbp+960h+var_9D8], rbx
 * 00000001801AB164: mov     ebx, eax
 * 00000001801AB166: test    rbx, rbx
 * 00000001801AB169: jz      short loc_1801AB17F
 * 00000001801AB16B: call    cs:__imp_GetProcessHeap
 * 00000001801AB171: mov     r8, rbx; lpMem
 * 00000001801AB174: xor     edx, edx; dwFlags
 * 00000001801AB176: mov     rcx, rax; hHeap
 * 00000001801AB179: call    cs:__imp_HeapFree
 * 00000001801AB17F: xor     eax, eax
 * 00000001801AB181: or      edi, 10000000h
 * 00000001801AB187: jl      loc_1801AC085
 * 00000001801AB18D: mov     [rbp+960h+var_5D0], rax
 * 00000001801AB194: mov     r11d, eax
 * 00000001801AB197: mov     [rbp+960h+var_954], eax
 * 00000001801AB19A: mov     ebx, eax
 * 00000001801AB19C: mov     [rbp+960h+var_5C0], rax
 * 00000001801AB1A3: mov     [rbp+960h+var_94C], eax
 * 00000001801AB1A6: mov     [rbp+960h+var_944], 8
 * 00000001801AB1AD: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AB1B3: lea     r8, [rbp+960h+var_944]
 * 00000001801AB1B7: mov     ecx, 8
 * 00000001801AB1BC: call    RtlUIntAdd
 * 00000001801AB1C1: mov     edi, eax
 * 00000001801AB1C3: or      edi, 10000000h
 * 00000001801AB1C9: jl      loc_1801AB440
 * 00000001801AB1CF: mov     eax, [rbp+960h+var_944]
 * 00000001801AB1D2: add     rax, 7
 * 00000001801AB1D6: and     eax, 0FFFFFFF8h
 * 00000001801AB1D9: cmp     eax, [rbp+960h+var_944]
 * 00000001801AB1DC: jnb     short loc_1801AB1EB
 * 00000001801AB1DE: mov     r9d, [rbp+960h+var_93C]
 * 00000001801AB1E2: mov     edi, 0C0000095h
 * 00000001801AB1E7: xor     eax, eax
 * 00000001801AB1E9: jmp     short loc_1801AB20E
 * 00000001801AB1EB: mov     [rbp+960h+var_934], eax
 * 00000001801AB1EE: mov     edx, ecx
 * 00000001801AB1F0: lea     r8, [rbp+960h+var_934]
 * 00000001801AB1F4: mov     ecx, eax
 * 00000001801AB1F6: call    RtlUIntAdd
 * 00000001801AB1FB: mov     r9d, [rbp+960h+var_93C]
 * 00000001801AB1FF: mov     edi, eax
 * 00000001801AB201: xor     eax, eax
 * 00000001801AB203: test    edi, edi
 * 00000001801AB205: cmovns  r9d, [rbp+960h+var_934]
 * 00000001801AB20A: mov     [rbp+960h+var_93C], r9d
 * 00000001801AB20E: test    edi, edi
 * 00000001801AB210: js      loc_1801AC085
 * 00000001801AB216: cmp     [rbp+960h+var_114+4], rax
 * 00000001801AB21D: jz      loc_1801AB2EA
 * 00000001801AB223: cmp     [rbp+960h+var_118], 1
 * 00000001801AB22A: jbe     loc_1801AB2EA
 * 00000001801AB230: mov     rcx, [rbp+960h+var_114+4]
 * 00000001801AB237: mov     r10d, eax
 * 00000001801AB23A: mov     [rbp+960h+dwBytes], rcx
 * 00000001801AB241: mov     r14d, [rcx]
 * 00000001801AB244: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AB24B: mov     rdx, rsi
 * 00000001801AB24E: call    RtlULongLongAdd
 * 00000001801AB253: mov     edi, eax
 * 00000001801AB255: xor     eax, eax
 * 00000001801AB257: test    edi, edi
 * 00000001801AB259: js      loc_1801AB440
 * 00000001801AB25F: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801AB266: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AB26D: mov     edx, r14d
 * 00000001801AB270: call    RtlULongLongAdd
 * 00000001801AB275: mov     edi, eax
 * 00000001801AB277: xor     eax, eax
 * 00000001801AB279: test    edi, edi
 * 00000001801AB27B: js      loc_1801AB440
 * 00000001801AB281: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801AB288: inc     r10d
 * 00000001801AB28B: cmp     r10d, 1
 * 00000001801AB28F: jb      short loc_1801AB241
 * 00000001801AB291: mov     r10d, [rcx]
 * 00000001801AB294: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AB29B: mov     rdx, rsi
 * 00000001801AB29E: call    RtlULongLongAdd
 * 00000001801AB2A3: mov     edi, eax
 * 00000001801AB2A5: xor     eax, eax
 * 00000001801AB2A7: test    edi, edi
 * 00000001801AB2A9: js      loc_1801AB440
 * 00000001801AB2AF: mov     rax, [rbp+960h+dwBytes]
 * 00000001801AB2B6: xor     ecx, ecx
 * 00000001801AB2B8: test    r10d, r10d
 * 00000001801AB2BB: mov     [rbp+960h+var_954], r10d
 * 00000001801AB2BF: mov     r11d, r10d
 * 00000001801AB2C2: cmovz   rax, rcx
 * 00000001801AB2C6: mov     [rbp+960h+var_5D0], rax
 * 00000001801AB2CD: xor     eax, eax
 * 00000001801AB2CF: test    edi, edi
 * 00000001801AB2D1: js      loc_1801AB440
 * 00000001801AB2D7: cmp     [rbp+960h+var_118], 2
 * 00000001801AB2DE: ja      short loc_1801AB2F4
 * 00000001801AB2E0: mov     edi, 0C000000Dh
 * 00000001801AB2E5: jmp     loc_1801AB440
 * 00000001801AB2EA: mov     edi, 0C000000Dh
 * 00000001801AB2EF: jmp     loc_1801AB442
 * 00000001801AB2F4: mov     rcx, [rbp+960h+var_114+4]
 * 00000001801AB2FB: mov     r10d, eax
 * 00000001801AB2FE: mov     [rbp+960h+dwBytes], rcx
 * 00000001801AB305: mov     r14d, [rcx]
 * 00000001801AB308: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AB30F: mov     rdx, rsi
 * 00000001801AB312: call    RtlULongLongAdd
 * 00000001801AB317: mov     edi, eax
 * 00000001801AB319: test    eax, eax
 * 00000001801AB31B: js      loc_1801AB440
 * 00000001801AB321: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801AB328: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AB32F: mov     edx, r14d
 * 00000001801AB332: call    RtlULongLongAdd
 * 00000001801AB337: mov     edi, eax
 * 00000001801AB339: test    eax, eax
 * 00000001801AB33B: js      loc_1801AB440
 * 00000001801AB341: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801AB348: inc     r10d
 * 00000001801AB34B: cmp     r10d, 2
 * 00000001801AB34F: jb      short loc_1801AB305
 * 00000001801AB351: mov     r10d, [rcx]
 * 00000001801AB354: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AB35B: mov     rdx, rsi
 * 00000001801AB35E: call    RtlULongLongAdd
 * 00000001801AB363: mov     edi, eax
 * 00000001801AB365: test    eax, eax
 * 00000001801AB367: js      loc_1801AB440
 * 00000001801AB36D: mov     rax, [rbp+960h+dwBytes]
 * 00000001801AB374: xor     ecx, ecx
 * 00000001801AB376: test    r10d, r10d
 * 00000001801AB379: mov     ebx, r10d
 * 00000001801AB37C: mov     [rbp+960h+var_94C], ebx
 * 00000001801AB37F: cmovz   rax, rcx
 * 00000001801AB383: mov     [rbp+960h+var_5C0], rax
 * 00000001801AB38A: test    edi, edi
 * 00000001801AB38C: js      loc_1801AB440
 * 00000001801AB392: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AB399: mov     dword ptr [rbp+960h+dwBytes], esi
 * 00000001801AB39F: mov     edx, r9d
 * 00000001801AB3A2: mov     ecx, esi
 * 00000001801AB3A4: call    RtlUIntAdd
 * 00000001801AB3A9: mov     edi, eax
 * 00000001801AB3AB: test    eax, eax
 * 00000001801AB3AD: js      short loc_1801AB425
 * 00000001801AB3AF: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AB3B5: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AB3BC: mov     edx, esi
 * 00000001801AB3BE: call    RtlUIntAdd
 * 00000001801AB3C3: mov     edi, eax
 * 00000001801AB3C5: test    eax, eax
 * 00000001801AB3C7: js      short loc_1801AB425
 * 00000001801AB3C9: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AB3CF: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AB3D6: mov     edx, r11d
 * 00000001801AB3D9: call    RtlUIntAdd
 * 00000001801AB3DE: mov     edi, eax
 * 00000001801AB3E0: test    eax, eax
 * 00000001801AB3E2: js      short loc_1801AB425
 * 00000001801AB3E4: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AB3EA: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AB3F1: mov     edx, esi
 * 00000001801AB3F3: call    RtlUIntAdd
 * 00000001801AB3F8: mov     edi, eax
 * 00000001801AB3FA: test    eax, eax
 * 00000001801AB3FC: js      short loc_1801AB425
 * 00000001801AB3FE: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AB404: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AB40B: mov     edx, ebx
 * 00000001801AB40D: call    RtlUIntAdd
 * 00000001801AB412: mov     edi, eax
 * 00000001801AB414: mov     eax, [rbp+960h+var_92C]
 * 00000001801AB417: test    edi, edi
 * 00000001801AB419: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801AB420: mov     [rbp+960h+var_92C], eax
 * 00000001801AB423: jmp     short loc_1801AB428
 * 00000001801AB425: mov     eax, [rbp+960h+var_92C]
 * 00000001801AB428: test    edi, edi
 * 00000001801AB42A: js      short loc_1801AB440
 * 00000001801AB42C: cmp     eax, 400000h
 * 00000001801AB431: jbe     short loc_1801AB43D
 * 00000001801AB433: mov     edi, 8000FFFFh
 * 00000001801AB438: jmp     loc_1801AC085
 * 00000001801AB43D: mov     dword ptr [rbp+960h+var_984], eax
 * 00000001801AB440: xor     eax, eax
 * 00000001801AB442: test    edi, edi
 * 00000001801AB444: js      loc_1801AC085
 * 00000001801AB44A: mov     ebx, dword ptr [rbp+960h+var_984]
 * 00000001801AB44D: mov     edi, eax
 * 00000001801AB44F: call    cs:__imp_GetProcessHeap
 * 00000001801AB455: mov     r8d, ebx; dwBytes
 * 00000001801AB458: mov     edx, 8; dwFlags
 * 00000001801AB45D: mov     rcx, rax; hHeap
 * 00000001801AB460: call    cs:__imp_HeapAlloc
 * 00000001801AB466: xor     edx, edx
 * 00000001801AB468: test    rax, rax
 * 00000001801AB46B: jnz     short loc_1801AB477
 * 00000001801AB46D: mov     edi, 0C0000017h
 * 00000001801AB472: mov     r15d, edx
 * 00000001801AB475: jmp     short loc_1801AB47E
 * 00000001801AB477: mov     r15, rax
 * 00000001801AB47A: mov     [rbp+960h+var_9A8], rax
 * 00000001801AB47E: or      edi, 10000000h
 * 00000001801AB484: jl      loc_1801AC085
 * 00000001801AB48A: test    r13, r13
 * 00000001801AB48D: jz      loc_1801AB52F
 * 00000001801AB493: test    r15, r15
 * 00000001801AB496: jz      loc_1801AB52F
 * 00000001801AB49C: mov     eax, dword ptr [rbp+960h+var_984]
 * 00000001801AB49F: lea     r8, [rbp+960h+var_5B0]; phModule
 * 00000001801AB4A6: mov     [rbp+960h+var_D4], eax
 * 00000001801AB4AC: lea     rdx, LibFileName; "ntdll.dll"
 * 00000001801AB4B3: xor     eax, eax
 * 00000001801AB4B5: mov     [rbp+960h+var_E8], r13
 * 00000001801AB4BC: mov     [rbp+960h+var_D8], r12d
 * 00000001801AB4C3: mov     [rbp+960h+var_E0], r15
 * 00000001801AB4CA: mov     [rbp+960h+var_D0], eax
 * 00000001801AB4D0: lea     ecx, [rax+1]; dwFlags
 * 00000001801AB4D3: call    cs:__imp_GetModuleHandleExW
 * 00000001801AB4D9: test    eax, eax
 * 00000001801AB4DB: jz      short loc_1801AB539
 * 00000001801AB4DD: mov     rcx, [rbp+960h+var_5B0]; hModule
 * 00000001801AB4E4: lea     rdx, ProcName; "NtQuerySystemInformation"
 * 00000001801AB4EB: call    cs:__imp_GetProcAddress
 * 00000001801AB4F1: mov     rbx, rax
 * 00000001801AB4F4: test    rax, rax
 * 00000001801AB4F7: jz      short loc_1801AB539
 * 00000001801AB4F9: mov     rcx, rax; pObjectName
 * 00000001801AB4FC: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 00000001801AB502: xor     r9d, r9d
 * 00000001801AB505: lea     rdx, [rbp+960h+var_E8]
 * 00000001801AB50C: lea     r8d, [r9+20h]
 * 00000001801AB510: lea     ecx, [r8+66h]
 * 00000001801AB514: call    rbx
 * 00000001801AB516: mov     edx, dword ptr [rbp+960h+var_984]
 * 00000001801AB519: mov     edi, eax
 * 00000001801AB51B: xor     eax, eax
 * 00000001801AB51D: or      edi, 10000000h
 * 00000001801AB523: cmovns  edx, [rbp+960h+var_D4]
 * 00000001801AB52A: mov     dword ptr [rbp+960h+var_984], edx
 * 00000001801AB52D: jmp     short loc_1801AB560
 * 00000001801AB52F: mov     edi, 80070057h
 * 00000001801AB534: jmp     loc_1801AC085
 * 00000001801AB539: call    cs:__imp_GetLastError
 * 00000001801AB53F: mov     edi, eax
 * 00000001801AB541: xor     eax, eax
 * 00000001801AB543: test    edi, edi
 * 00000001801AB545: jle     short loc_1801AB552
 * 00000001801AB547: movzx   edi, di
 * 00000001801AB54A: or      edi, 80070000h
 * 00000001801AB550: test    edi, edi
 * 00000001801AB552: mov     edx, dword ptr [rbp+960h+var_984]; unsigned __int64
 * 00000001801AB555: js      short loc_1801AB55E
 * 00000001801AB557: mov     edi, 80004005h
 * 00000001801AB55C: jmp     short loc_1801AB560
 * 00000001801AB55E: xor     eax, eax
 * 00000001801AB560: cmp     edi, 0D0000023h
 * 00000001801AB566: jnz     short loc_1801AB572
 * 00000001801AB568: mov     edi, 8007007Ah
 * 00000001801AB56D: jmp     loc_1801AC085
 * 00000001801AB572: test    edi, edi
 * 00000001801AB574: js      loc_1801AC085
 * 00000001801AB57A: mov     r14, rax
 * 00000001801AB57D: cmp     edx, esi
 * 00000001801AB57F: jnb     short loc_1801AB58B
 * 00000001801AB581: mov     edi, 0C000003Eh
 * 00000001801AB586: jmp     loc_1801AB6A5
 * 00000001801AB58B: mov     r13d, [r15]
 * 00000001801AB58E: lea     rcx, [r15+4]
 * 00000001801AB592: cmp     rcx, r15
 * 00000001801AB595: jb      loc_1801AB999
 * 00000001801AB59B: lea     eax, [rdx-4]
 * 00000001801AB59E: cmp     eax, r13d
 * 00000001801AB5A1: jb      loc_1801AB69E
 * 00000001801AB5A7: lea     r8, [rcx+r13]
 * 00000001801AB5AB: cmp     r8, rcx
 * 00000001801AB5AE: jb      loc_1801AB98F
 * 00000001801AB5B4: lea     ecx, [r13+4]
 * 00000001801AB5B8: cmp     ecx, esi
 * 00000001801AB5BA: jb      loc_1801AB98F
 * 00000001801AB5C0: mov     eax, edx
 * 00000001801AB5C2: sub     eax, ecx
 * 00000001801AB5C4: cmp     eax, esi
 * 00000001801AB5C6: jb      loc_1801AB69E
 * 00000001801AB5CC: mov     r12d, [r8]
 * 00000001801AB5CF: lea     r9, [r8+4]
 * 00000001801AB5D3: mov     [rsp+0A60h+var_A30], r9
 * 00000001801AB5D8: cmp     r9, r8
 * 00000001801AB5DB: jb      loc_1801AB98F
 * 00000001801AB5E1: lea     r8d, [rcx+4]
 * 00000001801AB5E5: cmp     r8d, ecx
 * 00000001801AB5E8: jb      loc_1801AB98F
 * 00000001801AB5EE: mov     eax, edx
 * 00000001801AB5F0: sub     eax, r8d
 * 00000001801AB5F3: cmp     eax, r12d
 * 00000001801AB5F6: jb      loc_1801AB69E
 * 00000001801AB5FC: lea     rcx, [r12+r9]
 * 00000001801AB600: cmp     rcx, r9
 * 00000001801AB603: jb      loc_1801AB98F
 * 00000001801AB609: lea     r9d, [r12+r8]
 * 00000001801AB60D: cmp     r9d, r8d
 * 00000001801AB610: jb      loc_1801AB98F
 * 00000001801AB616: mov     eax, edx
 * 00000001801AB618: sub     eax, r9d
 * 00000001801AB61B: cmp     eax, esi
 * 00000001801AB61D: jb      short loc_1801AB69E
 * 00000001801AB61F: mov     r15d, [rcx]
 * 00000001801AB622: lea     rax, [rcx+4]
 * 00000001801AB626: mov     [rsp+0A60h+var_A08], rax
 * 00000001801AB62B: cmp     rax, rcx
 * 00000001801AB62E: jb      loc_1801AB98F
 * 00000001801AB634: lea     ecx, [r9+4]
 * 00000001801AB638: cmp     ecx, r9d
 * 00000001801AB63B: jb      loc_1801AB98F
 * 00000001801AB641: mov     eax, edx
 * 00000001801AB643: sub     eax, ecx
 * 00000001801AB645: cmp     eax, r15d
 * 00000001801AB648: jb      short loc_1801AB69E
 * 00000001801AB64A: lea     r8d, [r15+rcx]
 * 00000001801AB64E: cmp     r8d, ecx
 * 00000001801AB651: jb      loc_1801AB98F
 * 00000001801AB657: cmp     edx, r8d
 * 00000001801AB65A: jnz     short loc_1801AB69E
 * 00000001801AB65C: lea     ecx, [r15+r12]
 * 00000001801AB660: mov     eax, edx
 * 00000001801AB662: add     ecx, r13d
 * 00000001801AB665: add     rcx, 0Ch
 * 00000001801AB669: cmp     rcx, rax
 * 00000001801AB66C: jnz     short loc_1801AB69E
 * 00000001801AB66E: call    cs:__imp_GetProcessHeap
 * 00000001801AB674: mov     edx, 8; dwFlags
 * 00000001801AB679: mov     rcx, rax; hHeap
 * 00000001801AB67C: lea     r8d, [rdx+28h]; dwBytes
 * 00000001801AB680: call    cs:__imp_HeapAlloc
 * 00000001801AB686: mov     rbx, rax
 * 00000001801AB689: xor     eax, eax
 * 00000001801AB68B: test    rbx, rbx
 * 00000001801AB68E: jnz     loc_1801AB77B
 * 00000001801AB694: mov     edi, 0C0000017h
 * 00000001801AB699: jmp     loc_1801AB8F9
 * 00000001801AB69E: mov     edi, 0C000003Eh
 * 00000001801AB6A3: xor     eax, eax
 * 00000001801AB6A5: or      edi, 10000000h
 * 00000001801AB6AB: jl      loc_1801AC085
 * 00000001801AB6B1: mov     rbx, rax
 * 00000001801AB6B4: mov     [rbp+960h+var_5A0], rax
 * 00000001801AB6BB: mov     [rbp+960h+var_590], rax
 * 00000001801AB6C2: mov     edi, eax
 * 00000001801AB6C4: mov     rax, [rbp+960h+var_9B0]
 * 00000001801AB6C8: xor     ecx, ecx
 * 00000001801AB6CA: test    rax, rax
 * 00000001801AB6CD: jz      loc_1801AB9A3
 * 00000001801AB6D3: mov     r14, [rax+8]
 * 00000001801AB6D7: mov     [rsp+0A60h+var_A30], r14
 * 00000001801AB6DC: test    r14, r14
 * 00000001801AB6DF: jz      loc_1801AB9A3
 * 00000001801AB6E5: cmp     [rax], ecx
 * 00000001801AB6E7: jz      loc_1801AB9A3
 * 00000001801AB6ED: mov     r15d, [rax]
 * 00000001801AB6F0: test    r15, r15
 * 00000001801AB6F3: jz      loc_1801ABE24
 * 00000001801AB6F9: add     r15, 0FFFFFFFFFFFFFFF8h
 * 00000001801AB6FD: mov     rcx, r15; this
 * 00000001801AB700: mov     [rsp+0A60h+var_A20], r15
 * 00000001801AB705: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 00000001801AB70A: mov     r12, rax
 * 00000001801AB70D: mov     [rsp+0A60h+var_A08], rax
 * 00000001801AB712: xor     eax, eax
 * 00000001801AB714: test    r12, r12
 * 00000001801AB717: jz      loc_1801ABE1D
 * 00000001801AB71D: xor     r11d, r11d
 * 00000001801AB720: mov     byte ptr [rbp+960h+dwBytes], al
 * 00000001801AB726: mov     r8, r15
 * 00000001801AB729: mov     [rbp+960h+var_924], r11d
 * 00000001801AB72D: mov     r9, r14
 * 00000001801AB730: mov     r10, r12
 * 00000001801AB733: mov     r14d, r11d
 * 00000001801AB736: mov     ebx, r11d
 * 00000001801AB739: and     r8d, 7
 * 00000001801AB73D: jz      loc_1801ABA4B
 * 00000001801AB743: or      dword ptr [rbp+960h+var_920+4], 0FFFFFFFFh
 * 00000001801AB747: mov     r13d, r11d
 * 00000001801AB74A: mov     dword ptr [rsp+0A60h+pcchLength], r11d
 * 00000001801AB74F: mov     [rsp+0A60h+var_A28], r11d
 * 00000001801AB754: test    r8d, r8d
 * 00000001801AB757: jle     loc_1801AB9D6
 * 00000001801AB75D: lea     r11d, [rax+38h]
 * 00000001801AB761: movzx   edx, byte ptr [r9]
 * 00000001801AB765: cmp     ebx, esi
 * 00000001801AB767: jge     loc_1801AB9AF
 * 00000001801AB76D: lea     ecx, [r11-20h]
 * 00000001801AB771: shl     edx, cl
 * 00000001801AB773: or      r14d, edx
 * 00000001801AB776: jmp     loc_1801AB9B7
 * 00000001801AB77B: mov     edi, eax
 * 00000001801AB77D: mov     rax, [rbp+960h+var_9A8]
 * 00000001801AB781: add     rax, 4
 * 00000001801AB785: jz      short loc_1801AB7CD
 * 00000001801AB787: mov     [rbx], r13d
 * 00000001801AB78A: call    cs:__imp_GetProcessHeap
 * 00000001801AB790: mov     edx, 8; dwFlags
 * 00000001801AB795: mov     rcx, rax; hHeap
 * 00000001801AB798: mov     r8, r13; dwBytes
 * 00000001801AB79B: call    cs:__imp_HeapAlloc
 * 00000001801AB7A1: mov     rcx, rax; void *
 * 00000001801AB7A4: xor     eax, eax
 * 00000001801AB7A6: test    rcx, rcx
 * 00000001801AB7A9: jz      short loc_1801AB7C3
 * 00000001801AB7AB: mov     [rbx+8], rcx
 * 00000001801AB7AF: mov     rdx, [rbp+960h+var_9A8]
 * 00000001801AB7B3: mov     r8, r13; Size
 * 00000001801AB7B6: add     rdx, 4; Src
 * 00000001801AB7BA: call    memcpy_0
 * 00000001801AB7BF: xor     eax, eax
 * 00000001801AB7C1: jmp     short loc_1801AB7D5
 * 00000001801AB7C3: mov     edi, 0C0000017h
 * 00000001801AB7C8: jmp     loc_1801AB875
 * 00000001801AB7CD: xor     eax, eax
 * 00000001801AB7CF: mov     [rbx], eax
 * 00000001801AB7D1: mov     [rbx+8], rax
 * 00000001801AB7D5: mov     r13, [rsp+0A60h+var_A30]
 * 00000001801AB7DA: test    r13, r13
 * 00000001801AB7DD: jz      short loc_1801AB819
 * 00000001801AB7DF: mov     [rbx+10h], r12d
 * 00000001801AB7E3: call    cs:__imp_GetProcessHeap
 * 00000001801AB7E9: mov     edx, 8; dwFlags
 * 00000001801AB7EE: mov     rcx, rax; hHeap
 * 00000001801AB7F1: mov     r8, r12; dwBytes
 * 00000001801AB7F4: call    cs:__imp_HeapAlloc
 * 00000001801AB7FA: xor     ecx, ecx
 * 00000001801AB7FC: test    rax, rax
 * 00000001801AB7FF: jz      short loc_1801AB7C3
 * 00000001801AB801: mov     [rbx+18h], rax
 * 00000001801AB805: mov     edi, ecx
 * 00000001801AB807: mov     r8, r12; Size
 * 00000001801AB80A: mov     rcx, rax; void *
 * 00000001801AB80D: mov     rdx, r13; Src
 * 00000001801AB810: call    memcpy_0
 * 00000001801AB815: xor     eax, eax
 * 00000001801AB817: jmp     short loc_1801AB820
 * 00000001801AB819: mov     [rbx+10h], eax
 * 00000001801AB81C: mov     [rbx+18h], rax
 * 00000001801AB820: mov     r12, [rsp+0A60h+var_A08]
 * 00000001801AB825: test    r12, r12
 * 00000001801AB828: jz      short loc_1801AB868
 * 00000001801AB82A: mov     [rbx+20h], r15d
 * 00000001801AB82E: call    cs:__imp_GetProcessHeap
 * 00000001801AB834: mov     r8, r15; dwBytes
 * 00000001801AB837: mov     edx, 8; dwFlags
 * 00000001801AB83C: mov     rcx, rax; hHeap
 * 00000001801AB83F: call    cs:__imp_HeapAlloc
 * 00000001801AB845: xor     ecx, ecx
 * 00000001801AB847: test    rax, rax
 * 00000001801AB84A: jz      loc_1801AB7C3
 * 00000001801AB850: mov     [rbx+28h], rax
 * 00000001801AB854: mov     edi, ecx
 * 00000001801AB856: mov     r8, r15; Size
 * 00000001801AB859: mov     rcx, rax; void *
 * 00000001801AB85C: mov     rdx, r12; Src
 * 00000001801AB85F: call    memcpy_0
 * 00000001801AB864: xor     eax, eax
 * 00000001801AB866: jmp     short loc_1801AB86F
 * 00000001801AB868: mov     [rbx+20h], eax
 * 00000001801AB86B: mov     [rbx+28h], rax
 * 00000001801AB86F: mov     r14, rbx
 * 00000001801AB872: mov     rbx, rax
 * 00000001801AB875: test    rbx, rbx
 * 00000001801AB878: jz      short loc_1801AB8F7
 * 00000001801AB87A: mov     r15, [rbx+8]
 * 00000001801AB87E: test    r15, r15
 * 00000001801AB881: jz      short loc_1801AB89D
 * 00000001801AB883: call    cs:__imp_GetProcessHeap
 * 00000001801AB889: mov     r8, r15; lpMem
 * 00000001801AB88C: xor     edx, edx; dwFlags
 * 00000001801AB88E: mov     rcx, rax; hHeap
 * 00000001801AB891: call    cs:__imp_HeapFree
 * 00000001801AB897: xor     eax, eax
 * 00000001801AB899: mov     [rbx+8], rax
 * 00000001801AB89D: mov     r15, [rbx+18h]
 * 00000001801AB8A1: test    r15, r15
 * 00000001801AB8A4: jz      short loc_1801AB8C0
 * 00000001801AB8A6: call    cs:__imp_GetProcessHeap
 * 00000001801AB8AC: mov     r8, r15; lpMem
 * 00000001801AB8AF: xor     edx, edx; dwFlags
 * 00000001801AB8B1: mov     rcx, rax; hHeap
 * 00000001801AB8B4: call    cs:__imp_HeapFree
 * 00000001801AB8BA: xor     eax, eax
 * 00000001801AB8BC: mov     [rbx+18h], rax
 * 00000001801AB8C0: mov     r15, [rbx+28h]
 * 00000001801AB8C4: test    r15, r15
 * 00000001801AB8C7: jz      short loc_1801AB8E3
 * 00000001801AB8C9: call    cs:__imp_GetProcessHeap
 * 00000001801AB8CF: mov     r8, r15; lpMem
 * 00000001801AB8D2: xor     edx, edx; dwFlags
 * 00000001801AB8D4: mov     rcx, rax; hHeap
 * 00000001801AB8D7: call    cs:__imp_HeapFree
 * 00000001801AB8DD: xor     eax, eax
 * 00000001801AB8DF: mov     [rbx+28h], rax
 * 00000001801AB8E3: call    cs:__imp_GetProcessHeap
 * 00000001801AB8E9: mov     r8, rbx; lpMem
 * 00000001801AB8EC: xor     edx, edx; dwFlags
 * 00000001801AB8EE: mov     rcx, rax; hHeap
 * 00000001801AB8F1: call    cs:__imp_HeapFree
 * 00000001801AB8F7: xor     eax, eax
 * 00000001801AB8F9: test    edi, edi
 * 00000001801AB8FB: js      short loc_1801AB904
 * 00000001801AB8FD: mov     [rbp+960h+var_9B0], r14
 * 00000001801AB901: mov     r14, rax
 * 00000001801AB904: test    r14, r14
 * 00000001801AB907: jz      loc_1801AB6A3
 * 00000001801AB90D: mov     rbx, [r14+8]
 * 00000001801AB911: test    rbx, rbx
 * 00000001801AB914: jz      short loc_1801AB930
 * 00000001801AB916: call    cs:__imp_GetProcessHeap
 * 00000001801AB91C: mov     r8, rbx; lpMem
 * 00000001801AB91F: xor     edx, edx; dwFlags
 * 00000001801AB921: mov     rcx, rax; hHeap
 * 00000001801AB924: call    cs:__imp_HeapFree
 * 00000001801AB92A: xor     eax, eax
 * 00000001801AB92C: mov     [r14+8], rax
 * 00000001801AB930: mov     rbx, [r14+18h]
 * 00000001801AB934: test    rbx, rbx
 * 00000001801AB937: jz      short loc_1801AB953
 * 00000001801AB939: call    cs:__imp_GetProcessHeap
 * 00000001801AB93F: mov     r8, rbx; lpMem
 * 00000001801AB942: xor     edx, edx; dwFlags
 * 00000001801AB944: mov     rcx, rax; hHeap
 * 00000001801AB947: call    cs:__imp_HeapFree
 * 00000001801AB94D: xor     eax, eax
 * 00000001801AB94F: mov     [r14+18h], rax
 * 00000001801AB953: mov     rbx, [r14+28h]
 * 00000001801AB957: test    rbx, rbx
 * 00000001801AB95A: jz      short loc_1801AB976
 * 00000001801AB95C: call    cs:__imp_GetProcessHeap
 * 00000001801AB962: mov     r8, rbx; lpMem
 * 00000001801AB965: xor     edx, edx; dwFlags
 * 00000001801AB967: mov     rcx, rax; hHeap
 * 00000001801AB96A: call    cs:__imp_HeapFree
 * 00000001801AB970: xor     eax, eax
 * 00000001801AB972: mov     [r14+28h], rax
 * 00000001801AB976: call    cs:__imp_GetProcessHeap
 * 00000001801AB97C: mov     r8, r14; lpMem
 * 00000001801AB97F: xor     edx, edx; dwFlags
 * 00000001801AB981: mov     rcx, rax; hHeap
 * 00000001801AB984: call    cs:__imp_HeapFree
 * 00000001801AB98A: jmp     loc_1801AB6A3
 * 00000001801AB98F: mov     edi, 0C0000095h
 * 00000001801AB994: jmp     loc_1801AB6A3
 * 00000001801AB999: mov     edi, 0C0000095h
 * 00000001801AB99E: jmp     loc_1801AB6A5
 * 00000001801AB9A3: mov     edi, 0C000000Dh
 * 00000001801AB9A8: xor     eax, eax
 * 00000001801AB9AA: jmp     loc_1801ABE4D
 * 00000001801AB9AF: mov     ecx, r11d
 * 00000001801AB9B2: shl     edx, cl
 * 00000001801AB9B4: or      r13d, edx
 * 00000001801AB9B7: inc     r9
 * 00000001801AB9BA: inc     ebx
 * 00000001801AB9BC: sub     r11d, 8
 * 00000001801AB9C0: cmp     ebx, r8d
 * 00000001801AB9C3: jl      loc_1801AB761
 * 00000001801AB9C9: mov     [rsp+0A60h+var_A28], r14d
 * 00000001801AB9CE: xor     r11d, r11d
 * 00000001801AB9D1: mov     dword ptr [rsp+0A60h+pcchLength], r13d
 * 00000001801AB9D6: xor     r14d, 9612A092h
 * 00000001801AB9DD: mov     ebx, r13d
 * 00000001801AB9E0: xor     ebx, 0EDC2E29Bh
 * 00000001801AB9E6: mov     [rbp+960h+var_924], r14d
 * 00000001801AB9EA: mov     dword ptr [rbp+960h+var_920+4], ebx
 * 00000001801AB9ED: mov     ecx, r11d
 * 00000001801AB9F0: test    r8d, r8d
 * 00000001801AB9F3: jle     short loc_1801ABA19
 * 00000001801AB9F5: cmp     ecx, esi
 * 00000001801AB9F7: jge     short loc_1801ABA02
 * 00000001801AB9F9: rol     r14d, 8
 * 00000001801AB9FD: mov     [r10], r14b
 * 00000001801ABA00: jmp     short loc_1801ABA08
 * 00000001801ABA02: rol     ebx, 8
 * 00000001801ABA05: mov     [r10], bl
 * 00000001801ABA08: inc     r10
 * 00000001801ABA0B: inc     ecx
 * 00000001801ABA0D: cmp     ecx, r8d
 * 00000001801ABA10: jl      short loc_1801AB9F5
 * 00000001801ABA12: mov     r14d, [rbp+960h+var_924]
 * 00000001801ABA16: mov     ebx, dword ptr [rbp+960h+var_920+4]
 * 00000001801ABA19: lea     edx, [r8-4]
 * 00000001801ABA1D: test    edx, edx
 * 00000001801ABA1F: jle     short loc_1801ABA2E
 * 00000001801ABA21: mov     ecx, esi
 * 00000001801ABA23: sub     ecx, edx
 * 00000001801ABA25: shl     ecx, 3
 * 00000001801ABA28: shr     ebx, cl
 * 00000001801ABA2A: shl     ebx, cl
 * 00000001801ABA2C: jmp     short loc_1801ABA55
 * 00000001801ABA2E: mov     ebx, r11d
 * 00000001801ABA31: mov     dword ptr [rbp+960h+var_920+4], ebx
 * 00000001801ABA34: test    edx, edx
 * 00000001801ABA36: jns     short loc_1801ABA58
 * 00000001801ABA38: neg     edx
 * 00000001801ABA3A: shl     edx, 3
 * 00000001801ABA3D: mov     ecx, edx
 * 00000001801ABA3F: shr     r14d, cl
 * 00000001801ABA42: shl     r14d, cl
 * 00000001801ABA45: mov     [rbp+960h+var_924], r14d
 * 00000001801ABA49: jmp     short loc_1801ABA58
 * 00000001801ABA4B: or      dword ptr [rsp+0A60h+pcchLength], 0FFFFFFFFh
 * 00000001801ABA50: mov     [rsp+0A60h+var_A28], r11d
 * 00000001801ABA55: mov     dword ptr [rbp+960h+var_920+4], ebx
 * 00000001801ABA58: mov     r13, r15
 * 00000001801ABA5B: shr     r13, 3
 * 00000001801ABA5F: test    r13, r13
 * 00000001801ABA62: jz      loc_1801ABD9D
 * 00000001801ABA68: mov     eax, dword ptr [rsp+0A60h+pcchLength]
 * 00000001801ABA6C: lea     rsi, [r10+7]
 * 00000001801ABA70: mov     r12d, [rsp+0A60h+var_A28]
 * 00000001801ABA75: lea     r15, [r9+2]
 * 00000001801ABA79: movzx   ecx, byte ptr [r15-1]
 * 00000001801ABA7E: mov     r9d, 0A5FF1FB2h
 * 00000001801ABA84: movzx   r11d, byte ptr [r15-2]
 * 00000001801ABA89: movzx   r10d, byte ptr [r15+2]
 * 00000001801ABA8E: shl     r11d, 8
 * 00000001801ABA92: or      r11d, ecx
 * 00000001801ABA95: shl     r10d, 8
 * 00000001801ABA99: movzx   ecx, byte ptr [r15]
 * 00000001801ABA9D: lea     r15, [r15+8]
 * 00000001801ABAA1: shl     r11d, 8
 * 00000001801ABAA5: or      r11d, ecx
 * 00000001801ABAA8: movzx   ecx, byte ptr [r15-7]
 * 00000001801ABAAD: shl     r11d, 8
 * 00000001801ABAB1: or      r11d, ecx
 * 00000001801ABAB4: movzx   ecx, byte ptr [r15-5]
 * 00000001801ABAB9: or      r10d, ecx
 * 00000001801ABABC: xor     r14d, r11d
 * 00000001801ABABF: movzx   ecx, byte ptr [r15-4]
 * 00000001801ABAC4: shl     r10d, 8
 * 00000001801ABAC8: or      r10d, ecx
 * 00000001801ABACB: movzx   ecx, byte ptr [r15-3]
 * 00000001801ABAD0: shl     r10d, 8
 * 00000001801ABAD4: or      r10d, ecx
 * 00000001801ABAD7: xor     ebx, r10d
 * 00000001801ABADA: xor     ebx, r14d
 * 00000001801ABADD: xor     ebx, 0A1FA10AFh
 * 00000001801ABAE3: lea     ecx, [rbx+5A00E04Eh]
 * 00000001801ABAE9: rol     ecx, 5
 * 00000001801ABAEC: imul    edx, ecx, 0F1Dh
 * 00000001801ABAF2: mov     ecx, ebx
 * 00000001801ABAF4: rol     ecx, 0Ah
 * 00000001801ABAF7: add     edx, ecx
 * 00000001801ABAF9: xor     r14d, edx
 * 00000001801ABAFC: lea     ecx, [r14+4050F1Dh]
 * 00000001801ABB03: ror     ecx, 9
 * 00000001801ABB06: imul    edx, ecx, 0A5FFh
 * 00000001801ABB0C: mov     ecx, r14d
 * 00000001801ABB0F: rol     ecx, 2
 * 00000001801ABB12: sub     edx, ecx
 * 00000001801ABB14: xor     ebx, edx
 * 00000001801ABB16: lea     ecx, [rbx-0F1Dh]
 * 00000001801ABB1C: imul    edx, ecx, 1FB2h
 * 00000001801ABB22: mov     ecx, ebx
 * 00000001801ABB24: shr     ecx, 0Dh
 * 00000001801ABB27: sub     edx, ecx
 * 00000001801ABB29: xor     r14d, edx
 * 00000001801ABB2C: mov     ecx, r14d
 * 00000001801ABB2F: xor     ecx, 0A5FFh
 * 00000001801ABB35: rol     ecx, 6
 * 00000001801ABB38: imul    edx, ecx, 405h
 * 00000001801ABB3E: mov     ecx, r14d
 * 00000001801ABB41: rol     ecx, 2
 * 00000001801ABB44: sub     edx, ecx
 * 00000001801ABB46: mov     ecx, 4050F1Dh
 * 00000001801ABB4B: xor     ebx, edx
 * 00000001801ABB4D: mov     edx, ebx
 * 00000001801ABB4F: xor     edx, r9d
 * 00000001801ABB52: sub     ecx, edx
 * 00000001801ABB54: xor     r14d, ecx
 * 00000001801ABB57: mov     ecx, r14d
 * 00000001801ABB5A: mov     r8d, r14d
 * 00000001801ABB5D: xor     ecx, 0F1Dh
 * 00000001801ABB63: ror     r8d, 6
 * 00000001801ABB67: imul    edx, ecx, 0A5FFh
 * 00000001801ABB6D: xor     r8d, edx
 * 00000001801ABB70: xor     ebx, r8d
 * 00000001801ABB73: lea     ecx, [rbx+4050F1Dh]
 * 00000001801ABB79: ror     ecx, 0Fh
 * 00000001801ABB7C: imul    edx, ecx, 1FB2h
 * 00000001801ABB82: mov     ecx, ebx
 * 00000001801ABB84: rol     ecx, 2
 * 00000001801ABB87: add     edx, ecx
 * 00000001801ABB89: xor     r14d, edx
 * 00000001801ABB8C: lea     ecx, [r14+5A00E04Eh]
 * 00000001801ABB93: ror     ecx, 0Eh
 * 00000001801ABB96: imul    edx, ecx, 405h
 * 00000001801ABB9C: mov     ecx, r14d
 * 00000001801ABB9F: rol     ecx, 8
 * 00000001801ABBA2: sub     edx, ecx
 * 00000001801ABBA4: xor     ebx, edx
 * 00000001801ABBA6: mov     ecx, ebx
 * 00000001801ABBA8: xor     ecx, r9d
 * 00000001801ABBAB: mov     r9d, 1FB2h
 * 00000001801ABBB1: ror     ecx, 0Ch
 * 00000001801ABBB4: imul    edx, ecx, 0F1Dh
 * 00000001801ABBBA: mov     ecx, ebx
 * 00000001801ABBBC: ror     ecx, 0Ah
 * 00000001801ABBBF: xor     edx, ecx
 * 00000001801ABBC1: xor     r14d, edx
 * 00000001801ABBC4: mov     ecx, r14d
 * 00000001801ABBC7: xor     ecx, 405h
 * 00000001801ABBCD: imul    edx, ecx, 0A5FFh
 * 00000001801ABBD3: mov     ecx, r14d
 * 00000001801ABBD6: shr     ecx, 0Ah
 * 00000001801ABBD9: xor     edx, ecx
 * 00000001801ABBDB: xor     ebx, edx
 * 00000001801ABBDD: mov     ecx, ebx
 * 00000001801ABBDF: not     ecx
 * 00000001801ABBE1: ror     ecx, 5
 * 00000001801ABBE4: add     ecx, r9d
 * 00000001801ABBE7: imul    ecx, 405h
 * 00000001801ABBED: xor     r14d, ecx
 * 00000001801ABBF0: xor     ebx, r14d
 * 00000001801ABBF3: xor     ebx, 0A1FA10AFh
 * 00000001801ABBF9: lea     ecx, [rbx-5A00E04Eh]
 * 00000001801ABBFF: rol     ecx, 0Dh
 * 00000001801ABC02: imul    edx, ecx, 0F1Dh
 * 00000001801ABC08: mov     ecx, ebx
 * 00000001801ABC0A: ror     ecx, 10h
 * 00000001801ABC0D: add     edx, ecx
 * 00000001801ABC0F: xor     r14d, edx
 * 00000001801ABC12: lea     ecx, [r14-4050F1Dh]
 * 00000001801ABC19: ror     ecx, 6
 * 00000001801ABC1C: imul    edx, ecx, 0A5FFh
 * 00000001801ABC22: mov     ecx, r14d
 * 00000001801ABC25: ror     ecx, 4
 * 00000001801ABC28: sub     edx, ecx
 * 00000001801ABC2A: mov     ecx, 4050F1Dh
 * 00000001801ABC2F: xor     ebx, edx
 * 00000001801ABC31: sub     ecx, ebx
 * 00000001801ABC33: ror     ecx, 8
 * 00000001801ABC36: imul    edx, ecx, 1FB2h
 * 00000001801ABC3C: mov     ecx, ebx
 * 00000001801ABC3E: ror     ecx, 0Ah
 * 00000001801ABC41: sub     edx, ecx
 * 00000001801ABC43: xor     r14d, edx
 * 00000001801ABC46: mov     ecx, r14d
 * 00000001801ABC49: mov     r8d, r14d
 * 00000001801ABC4C: xor     ecx, r9d
 * 00000001801ABC4F: ror     r8d, 0Bh
 * 00000001801ABC53: imul    edx, ecx, 405h
 * 00000001801ABC59: add     r8d, edx
 * 00000001801ABC5C: xor     ebx, r8d
 * 00000001801ABC5F: lea     r9d, [rbx-0F1Dh]
 * 00000001801ABC66: xor     r9d, r14d
 * 00000001801ABC69: mov     r14d, 0F1Dh
 * 00000001801ABC6F: xor     r9d, 0A5FF1FB2h
 * 00000001801ABC76: mov     ecx, r9d
 * 00000001801ABC79: mov     r8d, r9d
 * 00000001801ABC7C: xor     ecx, 405h
 * 00000001801ABC82: ror     r8d, 7
 * 00000001801ABC86: imul    edx, ecx, 0A5FFh
 * 00000001801ABC8C: xor     r8d, edx
 * 00000001801ABC8F: xor     ebx, r8d
 * 00000001801ABC92: mov     ecx, ebx
 * 00000001801ABC94: xor     ecx, 0A5FFh
 * 00000001801ABC9A: imul    edx, ecx, 1FB2h
 * 00000001801ABCA0: mov     ecx, ebx
 * 00000001801ABCA2: shr     ecx, 5
 * 00000001801ABCA5: add     edx, ecx
 * 00000001801ABCA7: xor     r9d, edx
 * 00000001801ABCAA: mov     ecx, r9d
 * 00000001801ABCAD: mov     r8d, r9d
 * 00000001801ABCB0: xor     ecx, r14d
 * 00000001801ABCB3: ror     r8d, 0Bh
 * 00000001801ABCB7: imul    edx, ecx, 405h
 * 00000001801ABCBD: sub     edx, r8d
 * 00000001801ABCC0: xor     ebx, edx
 * 00000001801ABCC2: lea     ecx, [rbx+5A00E04Eh]
 * 00000001801ABCC8: ror     ecx, 9
 * 00000001801ABCCB: imul    edx, ecx, 0F1Dh
 * 00000001801ABCD1: mov     ecx, ebx
 * 00000001801ABCD3: rol     ecx, 2
 * 00000001801ABCD6: add     edx, ecx
 * 00000001801ABCD8: xor     r9d, edx
 * 00000001801ABCDB: mov     ecx, r9d
 * 00000001801ABCDE: xor     ecx, r14d
 * 00000001801ABCE1: imul    edx, ecx, 0A5FFh
 * 00000001801ABCE7: mov     ecx, r9d
 * 00000001801ABCEA: shr     ecx, 0Eh
 * 00000001801ABCED: xor     edx, ecx
 * 00000001801ABCEF: xor     ebx, edx
 * 00000001801ABCF1: mov     ecx, ebx
 * 00000001801ABCF3: xor     ecx, 4050F1Dh
 * 00000001801ABCF9: rol     ecx, 5
 * 00000001801ABCFC: imul    edx, ecx, 1FB2h
 * 00000001801ABD02: mov     ecx, ebx
 * 00000001801ABD04: shr     ecx, 2
 * 00000001801ABD07: xor     ebx, eax
 * 00000001801ABD09: mov     dword ptr [rbp+960h+var_920+4], ebx
 * 00000001801ABD0C: mov     eax, r10d
 * 00000001801ABD0F: sub     edx, ecx
 * 00000001801ABD11: xor     edx, r12d; void *
 * 00000001801ABD14: mov     r12d, r11d
 * 00000001801ABD17: xor     r9d, edx
 * 00000001801ABD1A: mov     [rbp+960h+var_924], r9d
 * 00000001801ABD1E: mov     [rsi-4], r9b
 * 00000001801ABD22: mov     cl, byte ptr [rbp+960h+var_920+4]
 * 00000001801ABD25: ror     [rbp+960h+var_924], 8
 * 00000001801ABD29: mov     [rsi], cl
 * 00000001801ABD2B: lea     rsi, [rsi+8]
 * 00000001801ABD2F: ror     dword ptr [rbp+960h+var_920+4], 8
 * 00000001801ABD33: mov     cl, byte ptr [rbp+960h+var_924]
 * 00000001801ABD36: mov     [rsi-0Dh], cl
 * 00000001801ABD39: mov     cl, byte ptr [rbp+960h+var_920+4]
 * 00000001801ABD3C: ror     [rbp+960h+var_924], 8
 * 00000001801ABD40: mov     [rsi-9], cl
 * 00000001801ABD43: ror     dword ptr [rbp+960h+var_920+4], 8
 * 00000001801ABD47: mov     cl, byte ptr [rbp+960h+var_924]
 * 00000001801ABD4A: mov     [rsi-0Eh], cl
 * 00000001801ABD4D: ror     [rbp+960h+var_924], 8
 * 00000001801ABD51: mov     cl, byte ptr [rbp+960h+var_920+4]
 * 00000001801ABD54: mov     [rsi-0Ah], cl
 * 00000001801ABD57: ror     dword ptr [rbp+960h+var_920+4], 8
 * 00000001801ABD5B: mov     cl, byte ptr [rbp+960h+var_924]
 * 00000001801ABD5E: mov     [rsi-0Fh], cl
 * 00000001801ABD61: mov     cl, byte ptr [rbp+960h+var_920+4]
 * 00000001801ABD64: mov     [rsi-0Bh], cl
 * 00000001801ABD67: mov     r14d, [rbp+960h+var_924]
 * 00000001801ABD6B: mov     ebx, dword ptr [rbp+960h+var_920+4]
 * 00000001801ABD6E: ror     r14d, 8
 * 00000001801ABD72: ror     ebx, 8
 * 00000001801ABD75: mov     [rbp+960h+var_924], r14d
 * 00000001801ABD79: mov     dword ptr [rbp+960h+var_920+4], ebx
 * 00000001801ABD7C: sub     r13, 1
 * 00000001801ABD80: jnz     loc_1801ABA79
 * 00000001801ABD86: mov     al, byte ptr [rbp+960h+dwBytes]
 * 00000001801ABD8C: lea     esi, [r13+4]
 * 00000001801ABD90: mov     r15, [rsp+0A60h+var_A20]
 * 00000001801ABD95: xor     r11d, r11d
 * 00000001801ABD98: mov     r12, [rsp+0A60h+var_A08]
 * 00000001801ABD9D: mov     rcx, r11
 * 00000001801ABDA0: test    r15, r15
 * 00000001801ABDA3: jz      short loc_1801ABDB1
 * 00000001801ABDA5: xor     al, [rcx+r12]
 * 00000001801ABDA9: inc     rcx
 * 00000001801ABDAC: cmp     rcx, r15
 * 00000001801ABDAF: jb      short loc_1801ABDA5
 * 00000001801ABDB1: movzx   ecx, al
 * 00000001801ABDB4: mov     rax, [rsp+0A60h+var_A30]
 * 00000001801ABDB9: cmp     rcx, [r15+rax]
 * 00000001801ABDBD: jz      short loc_1801ABDD0
 * 00000001801ABDBF: mov     rbx, [rbp+960h+var_5A0]
 * 00000001801ABDC6: mov     r14d, 0C004D501h
 * 00000001801ABDCC: xor     eax, eax
 * 00000001801ABDCE: jmp     short loc_1801ABDE9
 * 00000001801ABDD0: mov     rbx, r12
 * 00000001801ABDD3: mov     [rbp+960h+var_590], r15
 * 00000001801ABDDA: xor     eax, eax
 * 00000001801ABDDC: mov     [rbp+960h+var_5A0], rbx
 * 00000001801ABDE3: mov     r12d, eax
 * 00000001801ABDE6: mov     r14d, eax
 * 00000001801ABDE9: test    r12, r12
 * 00000001801ABDEC: jz      short loc_1801ABDFF
 * 00000001801ABDEE: mov     rcx, r12; this
 * 00000001801ABDF1: call    ?HFree@DirectUI@@YAXPEAX@Z; DirectUI::HFree(void *)
 * 00000001801ABDF6: mov     rbx, [rbp+960h+var_5A0]
 * 00000001801ABDFD: xor     eax, eax
 * 00000001801ABDFF: test    r14d, r14d
 * 00000001801ABE02: js      short loc_1801ABE24
 * 00000001801ABE04: mov     [rbp+960h+var_998], rbx
 * 00000001801ABE08: mov     rbx, rax
 * 00000001801ABE0B: mov     [rbp+960h+var_5A0], rax
 * 00000001801ABE12: mov     eax, dword ptr [rbp+960h+var_590]
 * 00000001801ABE18: mov     [rbp+960h+var_97C], eax
 * 00000001801ABE1B: jmp     short loc_1801ABE29
 * 00000001801ABE1D: mov     rbx, [rbp+960h+var_5A0]
 * 00000001801ABE24: mov     edi, 0C0000001h
 * 00000001801ABE29: xor     eax, eax
 * 00000001801ABE2B: test    rbx, rbx
 * 00000001801ABE2E: jz      short loc_1801ABE4D
 * 00000001801ABE30: call    cs:__imp_GetProcessHeap
 * 00000001801ABE36: mov     r8, rbx; lpMem
 * 00000001801ABE39: xor     edx, edx; dwFlags
 * 00000001801ABE3B: mov     rcx, rax; hHeap
 * 00000001801ABE3E: call    cs:__imp_HeapFree
 * 00000001801ABE44: xor     eax, eax
 * 00000001801ABE46: mov     [rbp+960h+var_5A0], rax
 * 00000001801ABE4D: or      edi, 10000000h
 * 00000001801ABE53: jl      loc_1801AC085
 * 00000001801ABE59: mov     r9, [rbp+960h+var_998]
 * 00000001801ABE5D: mov     [rsp+0A60h+var_A30], r9
 * 00000001801ABE62: mov     dword ptr [rbp+960h+dwBytes], eax
 * 00000001801ABE68: cmp     [rbp+960h+var_97C], esi
 * 00000001801ABE6B: jb      loc_1801AC07C
 * 00000001801ABE71: mov     eax, [r9]
 * 00000001801ABE74: lea     r8, [rsp+0A60h+var_A30]
 * 00000001801ABE79: mov     rdx, rsi
 * 00000001801ABE7C: mov     dword ptr [rsp+0A60h+var_A38], eax
 * 00000001801ABE80: mov     rcx, r9
 * 00000001801ABE83: call    RtlULongLongAdd
 * 00000001801ABE88: mov     edi, eax
 * 00000001801ABE8A: test    eax, eax
 * 00000001801ABE8C: js      loc_1801AC081
 * 00000001801ABE92: lea     r8, [rbp+960h+dwBytes]
 * 00000001801ABE99: xor     ecx, ecx
 * 00000001801ABE9B: call    RtlUIntAdd
 * 00000001801ABEA0: mov     edi, eax
 * 00000001801ABEA2: test    eax, eax
 * 00000001801ABEA4: js      loc_1801AC081
 * 00000001801ABEAA: mov     eax, [rbp+960h+var_97C]
 * 00000001801ABEAD: sub     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801ABEB3: cmp     eax, esi
 * 00000001801ABEB5: jb      loc_1801AC07C
 * 00000001801ABEBB: mov     rcx, [rsp+0A60h+var_A30]
 * 00000001801ABEC0: lea     r8, [rsp+0A60h+var_A30]
 * 00000001801ABEC5: mov     r15d, [rcx]
 * 00000001801ABEC8: call    RtlULongLongAdd
 * 00000001801ABECD: mov     edi, eax
 * 00000001801ABECF: test    eax, eax
 * 00000001801ABED1: js      loc_1801AC081
 * 00000001801ABED7: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801ABEDD: lea     r8, [rbp+960h+dwBytes]
 * 00000001801ABEE4: call    RtlUIntAdd
 * 00000001801ABEE9: mov     edi, eax
 * 00000001801ABEEB: test    eax, eax
 * 00000001801ABEED: js      loc_1801AC081
 * 00000001801ABEF3: mov     eax, [rbp+960h+var_97C]
 * 00000001801ABEF6: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801ABEFC: sub     eax, ecx
 * 00000001801ABEFE: cmp     eax, r15d
 * 00000001801ABF01: jb      loc_1801AC07C
 * 00000001801ABF07: lea     r8, [rbp+960h+dwBytes]
 * 00000001801ABF0E: mov     edx, r15d
 * 00000001801ABF11: call    RtlUIntAdd
 * 00000001801ABF16: mov     edi, eax
 * 00000001801ABF18: test    eax, eax
 * 00000001801ABF1A: js      loc_1801AC081
 * 00000001801ABF20: mov     edx, [rbp+960h+var_97C]
 * 00000001801ABF23: mov     rbx, [rsp+0A60h+var_A30]
 * 00000001801ABF28: lea     rcx, [r9+rdx]
 * 00000001801ABF2C: lea     rax, [r15+rbx]
 * 00000001801ABF30: cmp     rcx, rax
 * 00000001801ABF33: jb      loc_1801AC07C
 * 00000001801ABF39: mov     rax, r9
 * 00000001801ABF3C: sub     rax, r15
 * 00000001801ABF3F: sub     rax, rbx
 * 00000001801ABF42: add     rax, rdx
 * 00000001801ABF45: cmp     rax, 8
 * 00000001801ABF49: jnb     loc_1801AC07C
 * 00000001801ABF4F: xor     eax, eax
 * 00000001801ABF51: mov     r12d, eax
 * 00000001801ABF54: mov     edi, eax
 * 00000001801ABF56: mov     r13d, eax
 * 00000001801ABF59: test    rbx, rbx
 * 00000001801ABF5C: jz      loc_1801AC00E
 * 00000001801ABF62: lea     r8, [rbp+960h+dwBytes]
 * 00000001801ABF69: mov     edx, r15d
 * 00000001801ABF6C: mov     rcx, rbx
 * 00000001801ABF6F: mov     r9, rbx
 * 00000001801ABF72: call    RtlULongLongAdd
 * 00000001801ABF77: mov     edi, eax
 * 00000001801ABF79: test    eax, eax
 * 00000001801ABF7B: js      loc_1801AC081
 * 00000001801ABF81: mov     r11, [rbp+960h+dwBytes]
 * 00000001801ABF88: cmp     rbx, r11
 * 00000001801ABF8B: jnb     short loc_1801AC009
 * 00000001801ABF8D: mov     r10d, [rbp+960h+var_914]
 * 00000001801ABF91: lea     r8, [rsp+0A60h+var_A30]
 * 00000001801ABF96: mov     rdx, rsi
 * 00000001801ABF99: mov     rcx, r9
 * 00000001801ABF9C: call    RtlULongLongAdd
 * 00000001801ABFA1: mov     edi, eax
 * 00000001801ABFA3: test    eax, eax
 * 00000001801ABFA5: js      loc_1801AC081
 * 00000001801ABFAB: cmp     [rsp+0A60h+var_A30], r11
 * 00000001801ABFB0: ja      loc_1801AC03B
 * 00000001801ABFB6: mov     edx, [r9]
 * 00000001801ABFB9: lea     r8, [rbp+960h+dwBytes]
 * 00000001801ABFC0: mov     ecx, esi
 * 00000001801ABFC2: call    RtlUIntAdd
 * 00000001801ABFC7: test    eax, eax
 * 00000001801ABFC9: mov     edi, eax
 * 00000001801ABFCB: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 00000001801ABFD3: mov     [rbp+960h+var_914], r10d
 * 00000001801ABFD7: js      loc_1801AC081
 * 00000001801ABFDD: mov     edx, r10d
 * 00000001801ABFE0: lea     r8, [rsp+0A60h+var_A20]
 * 00000001801ABFE5: mov     rcx, r9
 * 00000001801ABFE8: call    RtlULongLongAdd
 * 00000001801ABFED: mov     edi, eax
 * 00000001801ABFEF: test    eax, eax
 * 00000001801ABFF1: js      loc_1801AC081
 * 00000001801ABFF7: mov     r9, [rsp+0A60h+var_A20]
 * 00000001801ABFFC: cmp     r9, r11
 * 00000001801ABFFF: ja      short loc_1801AC03B
 * 00000001801AC001: inc     r13d
 * 00000001801AC004: cmp     r9, r11
 * 00000001801AC007: jb      short loc_1801ABF91
 * 00000001801AC009: cmp     r9, r11
 * 00000001801AC00C: jnz     short loc_1801AC03B
 * 00000001801AC00E: test    r15d, r15d
 * 00000001801AC011: jz      short loc_1801AC044
 * 00000001801AC013: call    cs:__imp_GetProcessHeap
 * 00000001801AC019: mov     r8, r15; dwBytes
 * 00000001801AC01C: mov     edx, 8; dwFlags
 * 00000001801AC021: mov     rcx, rax; hHeap
 * 00000001801AC024: call    cs:__imp_HeapAlloc
 * 00000001801AC02A: mov     r12, rax
 * 00000001801AC02D: xor     eax, eax
 * 00000001801AC02F: test    r12, r12
 * 00000001801AC032: jnz     short loc_1801AC042
 * 00000001801AC034: mov     edi, 0C0000017h
 * 00000001801AC039: jmp     short loc_1801AC06C
 * 00000001801AC03B: mov     edi, 0C000000Dh
 * 00000001801AC040: jmp     short loc_1801AC081
 * 00000001801AC042: mov     edi, eax
 * 00000001801AC044: test    rbx, rbx
 * 00000001801AC047: jz      short loc_1801AC057
 * 00000001801AC049: mov     r8, r15; Size
 * 00000001801AC04C: mov     rdx, rbx; Src
 * 00000001801AC04F: mov     rcx, r12; void *
 * 00000001801AC052: call    memcpy_0
 * 00000001801AC057: mov     [rbp+960h+var_144+4], r12
 * 00000001801AC05E: mov     dword ptr [rbp+960h+var_144], r15d
 * 00000001801AC065: mov     [rbp+960h+var_148], r13d
 * 00000001801AC06C: test    edi, edi
 * 00000001801AC06E: js      short loc_1801AC081
 * 00000001801AC070: mov     eax, dword ptr [rsp+0A60h+var_A38]
 * 00000001801AC074: cmp     eax, [rbp+960h+var_148]
 * 00000001801AC07A: jz      short loc_1801AC081
 * 00000001801AC07C: mov     edi, 0C000003Eh
 * 00000001801AC081: bts     edi, 1Ch
 * 00000001801AC085: mov     r14, [rsp+0A60h+var_A18]
 * 00000001801AC08A: test    r14, r14
 * 00000001801AC08D: jz      short loc_1801AC0A3
 * 00000001801AC08F: call    cs:__imp_GetProcessHeap
 * 00000001801AC095: mov     r8, r14; lpMem
 * 00000001801AC098: xor     edx, edx; dwFlags
 * 00000001801AC09A: mov     rcx, rax; hHeap
 * 00000001801AC09D: call    cs:__imp_HeapFree
 * 00000001801AC0A3: mov     r14, [rbp+960h+var_650]
 * 00000001801AC0AA: test    r14, r14
 * 00000001801AC0AD: jz      loc_1801AC139
 * 00000001801AC0B3: mov     rbx, [r14+8]
 * 00000001801AC0B7: test    rbx, rbx
 * 00000001801AC0BA: jz      short loc_1801AC0D6
 * 00000001801AC0BC: call    cs:__imp_GetProcessHeap
 * 00000001801AC0C2: mov     r8, rbx; lpMem
 * 00000001801AC0C5: xor     edx, edx; dwFlags
 * 00000001801AC0C7: mov     rcx, rax; hHeap
 * 00000001801AC0CA: call    cs:__imp_HeapFree
 * 00000001801AC0D0: xor     eax, eax
 * 00000001801AC0D2: mov     [r14+8], rax
 * 00000001801AC0D6: mov     rbx, [r14+18h]
 * 00000001801AC0DA: test    rbx, rbx
 * 00000001801AC0DD: jz      short loc_1801AC0F9
 * 00000001801AC0DF: call    cs:__imp_GetProcessHeap
 * 00000001801AC0E5: mov     r8, rbx; lpMem
 * 00000001801AC0E8: xor     edx, edx; dwFlags
 * 00000001801AC0EA: mov     rcx, rax; hHeap
 * 00000001801AC0ED: call    cs:__imp_HeapFree
 * 00000001801AC0F3: xor     eax, eax
 * 00000001801AC0F5: mov     [r14+18h], rax
 * 00000001801AC0F9: mov     rbx, [r14+28h]
 * 00000001801AC0FD: test    rbx, rbx
 * 00000001801AC100: jz      short loc_1801AC11C
 * 00000001801AC102: call    cs:__imp_GetProcessHeap
 * 00000001801AC108: mov     r8, rbx; lpMem
 * 00000001801AC10B: xor     edx, edx; dwFlags
 * 00000001801AC10D: mov     rcx, rax; hHeap
 * 00000001801AC110: call    cs:__imp_HeapFree
 * 00000001801AC116: xor     eax, eax
 * 00000001801AC118: mov     [r14+28h], rax
 * 00000001801AC11C: call    cs:__imp_GetProcessHeap
 * 00000001801AC122: mov     r8, r14; lpMem
 * 00000001801AC125: xor     edx, edx; dwFlags
 * 00000001801AC127: mov     rcx, rax; hHeap
 * 00000001801AC12A: call    cs:__imp_HeapFree
 * 00000001801AC130: xor     eax, eax
 * 00000001801AC132: mov     [rbp+960h+var_650], rax
 * 00000001801AC139: mov     rbx, [rbp+960h+var_9D8]
 * 00000001801AC13D: test    rbx, rbx
 * 00000001801AC140: jz      short loc_1801AC156
 * 00000001801AC142: call    cs:__imp_GetProcessHeap
 * 00000001801AC148: mov     r8, rbx; lpMem
 * 00000001801AC14B: xor     edx, edx; dwFlags
 * 00000001801AC14D: mov     rcx, rax; hHeap
 * 00000001801AC150: call    cs:__imp_HeapFree
 * 00000001801AC156: mov     rbx, [rbp+960h+var_9A8]
 * 00000001801AC15A: test    rbx, rbx
 * 00000001801AC15D: jz      short loc_1801AC173
 * 00000001801AC15F: call    cs:__imp_GetProcessHeap
 * 00000001801AC165: mov     r8, rbx; lpMem
 * 00000001801AC168: xor     edx, edx; dwFlags
 * 00000001801AC16A: mov     rcx, rax; hHeap
 * 00000001801AC16D: call    cs:__imp_HeapFree
 * 00000001801AC173: mov     r14, [rbp+960h+var_9B0]
 * 00000001801AC177: test    r14, r14
 * 00000001801AC17A: jz      short loc_1801AC1F9
 * 00000001801AC17C: mov     rbx, [r14+8]
 * 00000001801AC180: test    rbx, rbx
 * 00000001801AC183: jz      short loc_1801AC19F
 * 00000001801AC185: call    cs:__imp_GetProcessHeap
 * 00000001801AC18B: mov     r8, rbx; lpMem
 * 00000001801AC18E: xor     edx, edx; dwFlags
 * 00000001801AC190: mov     rcx, rax; hHeap
 * 00000001801AC193: call    cs:__imp_HeapFree
 * 00000001801AC199: xor     eax, eax
 * 00000001801AC19B: mov     [r14+8], rax
 * 00000001801AC19F: mov     rbx, [r14+18h]
 * 00000001801AC1A3: test    rbx, rbx
 * 00000001801AC1A6: jz      short loc_1801AC1C2
 * 00000001801AC1A8: call    cs:__imp_GetProcessHeap
 * 00000001801AC1AE: mov     r8, rbx; lpMem
 * 00000001801AC1B1: xor     edx, edx; dwFlags
 * 00000001801AC1B3: mov     rcx, rax; hHeap
 * 00000001801AC1B6: call    cs:__imp_HeapFree
 * 00000001801AC1BC: xor     eax, eax
 * 00000001801AC1BE: mov     [r14+18h], rax
 * 00000001801AC1C2: mov     rbx, [r14+28h]
 * 00000001801AC1C6: test    rbx, rbx
 * 00000001801AC1C9: jz      short loc_1801AC1E5
 * 00000001801AC1CB: call    cs:__imp_GetProcessHeap
 * 00000001801AC1D1: mov     r8, rbx; lpMem
 * 00000001801AC1D4: xor     edx, edx; dwFlags
 * 00000001801AC1D6: mov     rcx, rax; hHeap
 * 00000001801AC1D9: call    cs:__imp_HeapFree
 * 00000001801AC1DF: xor     eax, eax
 * 00000001801AC1E1: mov     [r14+28h], rax
 * 00000001801AC1E5: call    cs:__imp_GetProcessHeap
 * 00000001801AC1EB: mov     r8, r14; lpMem
 * 00000001801AC1EE: xor     edx, edx; dwFlags
 * 00000001801AC1F0: mov     rcx, rax; hHeap
 * 00000001801AC1F3: call    cs:__imp_HeapFree
 * 00000001801AC1F9: mov     rbx, [rbp+960h+var_998]
 * 00000001801AC1FD: test    rbx, rbx
 * 00000001801AC200: jz      short loc_1801AC216
 * 00000001801AC202: call    cs:__imp_GetProcessHeap
 * 00000001801AC208: mov     r8, rbx; lpMem
 * 00000001801AC20B: xor     edx, edx; dwFlags
 * 00000001801AC20D: mov     rcx, rax; hHeap
 * 00000001801AC210: call    cs:__imp_HeapFree
 * 00000001801AC216: test    edi, edi
 * 00000001801AC218: js      loc_1801AC340
 * 00000001801AC21E: mov     r10d, [rbp+960h+var_148]
 * 00000001801AC225: cmp     r10d, 1
 * 00000001801AC229: jb      loc_1801AC340
 * 00000001801AC22F: mov     rbx, [rbp+960h+var_144+4]
 * 00000001801AC236: test    rbx, rbx
 * 00000001801AC239: jz      loc_1801AC340
 * 00000001801AC23F: test    r10d, r10d
 * 00000001801AC242: jz      loc_1801AC340
 * 00000001801AC248: mov     r9d, [rbx]
 * 00000001801AC24B: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AC252: mov     rdx, rsi
 * 00000001801AC255: mov     [rbp+960h+dwBytes], rbx
 * 00000001801AC25C: mov     rcx, rbx
 * 00000001801AC25F: call    RtlULongLongAdd
 * 00000001801AC264: xor     ecx, ecx
 * 00000001801AC266: test    eax, eax
 * 00000001801AC268: js      loc_1801AC340
 * 00000001801AC26E: mov     rax, [rbp+960h+dwBytes]
 * 00000001801AC275: test    r9d, r9d
 * 00000001801AC278: mov     [rbp+960h+var_90C], r9d
 * 00000001801AC27C: cmovz   rax, rcx
 * 00000001801AC280: mov     [rbp+960h+var_580], rax
 * 00000001801AC287: cmp     r9d, esi
 * 00000001801AC28A: jnz     loc_1801AC340
 * 00000001801AC290: mov     eax, [rax]
 * 00000001801AC292: mov     [rbp+960h+var_80C], eax
 * 00000001801AC298: test    eax, eax
 * 00000001801AC29A: js      loc_1801AC340
 * 00000001801AC2A0: cmp     r10d, 1
 * 00000001801AC2A4: jbe     loc_1801AC340
 * 00000001801AC2AA: xor     eax, eax
 * 00000001801AC2AC: mov     [rbp+960h+dwBytes], rbx
 * 00000001801AC2B3: mov     r9d, eax
 * 00000001801AC2B6: xor     r10d, r10d
 * 00000001801AC2B9: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AC2C0: mov     rdx, rsi
 * 00000001801AC2C3: mov     rcx, rbx
 * 00000001801AC2C6: call    RtlULongLongAdd
 * 00000001801AC2CB: test    eax, eax
 * 00000001801AC2CD: js      short loc_1801AC340
 * 00000001801AC2CF: mov     edx, [rbx]
 * 00000001801AC2D1: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AC2D8: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801AC2DF: call    RtlULongLongAdd
 * 00000001801AC2E4: test    eax, eax
 * 00000001801AC2E6: js      short loc_1801AC340
 * 00000001801AC2E8: inc     r9d
 * 00000001801AC2EB: cmp     r9d, 1
 * 00000001801AC2EF: jnb     short loc_1801AC2FA
 * 00000001801AC2F1: mov     rbx, [rbp+960h+dwBytes]
 * 00000001801AC2F8: jmp     short loc_1801AC2B9
 * 00000001801AC2FA: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801AC301: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AC308: mov     rdx, rsi
 * 00000001801AC30B: mov     r9d, [rcx]
 * 00000001801AC30E: call    RtlULongLongAdd
 * 00000001801AC313: test    eax, eax
 * 00000001801AC315: js      short loc_1801AC340
 * 00000001801AC317: mov     rax, [rbp+960h+dwBytes]
 * 00000001801AC31E: test    r9d, r9d
 * 00000001801AC321: mov     [rbp+960h+var_904], r9d
 * 00000001801AC325: cmovz   rax, r10
 * 00000001801AC329: mov     [rbp+960h+var_570], rax
 * 00000001801AC330: cmp     r9d, 8
 * 00000001801AC334: jnz     short loc_1801AC340
 * 00000001801AC336: mov     rax, [rax]
 * 00000001801AC339: mov     [rbp+960h+var_560], rax
 * 00000001801AC340: mov     r14, [rbp+960h+var_9E0]
 * 00000001801AC344: mov     r13, [rbp+960h+var_9C8]
 * 00000001801AC348: jmp     short loc_1801AC352
 * 00000001801AC34A: mov     r14, r15
 * 00000001801AC34D: jmp     short loc_1801AC354
 * 00000001801AC34F: mov     r14, r15
 * 00000001801AC352: xor     eax, eax
 * 00000001801AC354: mov     rbx, [rbp+960h+var_114+4]
 * 00000001801AC35B: mov     dword ptr [rbp+960h+var_114], eax
 * 00000001801AC361: mov     [rbp+960h+var_118], eax
 * 00000001801AC367: test    rbx, rbx
 * 00000001801AC36A: jz      short loc_1801AC389
 * 00000001801AC36C: call    cs:__imp_GetProcessHeap
 * 00000001801AC372: mov     r8, rbx; lpMem
 * 00000001801AC375: xor     edx, edx; dwFlags
 * 00000001801AC377: mov     rcx, rax; hHeap
 * 00000001801AC37A: call    cs:__imp_HeapFree
 * 00000001801AC380: xor     eax, eax
 * 00000001801AC382: mov     [rbp+960h+var_114+4], rax
 * 00000001801AC389: mov     rbx, [rbp+960h+var_144+4]
 * 00000001801AC390: mov     dword ptr [rbp+960h+var_144], eax
 * 00000001801AC396: mov     [rbp+960h+var_148], eax
 * 00000001801AC39C: test    rbx, rbx
 * 00000001801AC39F: jz      short loc_1801AC3BE
 * 00000001801AC3A1: call    cs:__imp_GetProcessHeap
 * 00000001801AC3A7: mov     r8, rbx; lpMem
 * 00000001801AC3AA: xor     edx, edx; dwFlags
 * 00000001801AC3AC: mov     rcx, rax; hHeap
 * 00000001801AC3AF: call    cs:__imp_HeapFree
 * 00000001801AC3B5: xor     eax, eax
 * 00000001801AC3B7: mov     [rbp+960h+var_144+4], rax
 * 00000001801AC3BE: test    r14, r14
 * 00000001801AC3C1: jz      short loc_1801AC3D7
 * 00000001801AC3C3: call    cs:__imp_GetProcessHeap
 * 00000001801AC3C9: mov     r8, r14; lpMem
 * 00000001801AC3CC: xor     edx, edx; dwFlags
 * 00000001801AC3CE: mov     rcx, rax; hHeap
 * 00000001801AC3D1: call    cs:__imp_HeapFree
 * 00000001801AC3D7: test    r13, r13
 * 00000001801AC3DA: jz      loc_1800537EF
 * 00000001801AC3E0: call    cs:__imp_GetProcessHeap
 * 00000001801AC3E6: mov     r8, r13; lpMem
 * 00000001801AC3E9: xor     edx, edx; dwFlags
 * 00000001801AC3EB: mov     rcx, rax; hHeap
 * 00000001801AC3EE: call    cs:__imp_HeapFree
 * 00000001801AC3F4: nop
 * 00000001801AC3F5: jmp     loc_1800537EF
 * 00000001801AC3FA: mov     edi, 8007000Eh
 * 00000001801AC3FF: jmp     loc_1801AF341
 * 00000001801AC404: mov     edi, 0C0000017h
 * 00000001801AC409: jmp     loc_180055F75
 * 00000001801AC40E: mov     edi, 0C0000017h
 * 00000001801AC413: mov     r14, rax
 * 00000001801AC416: jmp     loc_180055F6E
 * 00000001801AC41B: mov     edi, 0C000003Eh
 * 00000001801AC420: xor     eax, eax
 * 00000001801AC422: mov     r12, r15
 * 00000001801AC425: mov     r14, r13
 * 00000001801AC428: jmp     loc_180055F6E
 * 00000001801AC42D: mov     edi, 0C0000017h
 * 00000001801AC432: jmp     short loc_1801AC422
 * 00000001801AC434: mov     edi, 0C0000023h
 * 00000001801AC439: jmp     short loc_1801AC420
 * 00000001801AC43B: mov     edi, 0C000000Dh
 * 00000001801AC440: jmp     loc_180053BE4
 * 00000001801AC445: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AC44C: mov     edx, r14d
 * 00000001801AC44F: mov     ecx, esi
 * 00000001801AC451: call    RtlUIntAdd
 * 00000001801AC456: mov     edx, [rbp+960h+var_8D4]
 * 00000001801AC45C: mov     edi, eax
 * 00000001801AC45E: xor     eax, eax
 * 00000001801AC460: test    edi, edi
 * 00000001801AC462: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AC469: mov     [rbp+960h+var_8D4], edx
 * 00000001801AC46F: js      short loc_1801AC420
 * 00000001801AC471: mov     ecx, dword ptr [rbp+960h+var_124]
 * 00000001801AC477: lea     r8, [rbp+960h+var_124]
 * 00000001801AC47E: call    RtlUIntAdd
 * 00000001801AC483: mov     edi, eax
 * 00000001801AC485: test    eax, eax
 * 00000001801AC487: js      loc_180053CC2
 * 00000001801AC48D: inc     [rbp+960h+var_128]
 * 00000001801AC493: xor     eax, eax
 * 00000001801AC495: jmp     loc_180053CCC
 * 00000001801AC49A: mov     edi, 0C000000Dh
 * 00000001801AC49F: jmp     loc_180053CC4
 * 00000001801AC4A4: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AC4AB: mov     edx, r12d
 * 00000001801AC4AE: mov     ecx, esi
 * 00000001801AC4B0: call    RtlUIntAdd
 * 00000001801AC4B5: mov     edx, [rbp+960h+var_8CC]
 * 00000001801AC4BB: test    eax, eax
 * 00000001801AC4BD: mov     edi, eax
 * 00000001801AC4BF: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AC4C6: mov     [rbp+960h+var_8CC], edx
 * 00000001801AC4CC: js      loc_1801AC420
 * 00000001801AC4D2: mov     ecx, dword ptr [rbp+960h+var_124]
 * 00000001801AC4D8: lea     r8, [rbp+960h+var_124]
 * 00000001801AC4DF: call    RtlUIntAdd
 * 00000001801AC4E4: xor     r11d, r11d
 * 00000001801AC4E7: mov     edi, eax
 * 00000001801AC4E9: test    eax, eax
 * 00000001801AC4EB: js      loc_180053D94
 * 00000001801AC4F1: inc     [rbp+960h+var_128]
 * 00000001801AC4F7: jmp     loc_180053D9F
 * 00000001801AC4FC: mov     edi, 0C000000Dh
 * 00000001801AC501: jmp     loc_180053D94
 * 00000001801AC506: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AC50D: mov     edx, 8
 * 00000001801AC512: mov     ecx, esi
 * 00000001801AC514: call    RtlUIntAdd
 * 00000001801AC519: mov     edx, [rbp+960h+var_8C4]
 * 00000001801AC51F: test    eax, eax
 * 00000001801AC521: mov     edi, eax
 * 00000001801AC523: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AC52A: mov     [rbp+960h+var_8C4], edx
 * 00000001801AC530: js      loc_180053E88
 * 00000001801AC536: mov     ecx, dword ptr [rbp+960h+var_124]
 * 00000001801AC53C: lea     r8, [rbp+960h+var_124]
 * 00000001801AC543: call    RtlUIntAdd
 * 00000001801AC548: mov     edi, eax
 * 00000001801AC54A: test    eax, eax
 * 00000001801AC54C: js      loc_180053E88
 * 00000001801AC552: inc     [rbp+960h+var_128]
 * 00000001801AC558: jmp     loc_180053E90
 * 00000001801AC55D: mov     edi, 0C000000Dh
 * 00000001801AC562: jmp     loc_180053E88
 * 00000001801AC567: xor     r11d, r11d
 * 00000001801AC56A: jmp     loc_180053E88
 * 00000001801AC56F: test    r11d, r11d
 * 00000001801AC572: jz      loc_180053EEF
 * 00000001801AC578: mov     edi, 0C000000Dh
 * 00000001801AC57D: jmp     loc_180053FB4
 * 00000001801AC582: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AC589: mov     edx, r11d
 * 00000001801AC58C: mov     ecx, esi
 * 00000001801AC58E: call    RtlUIntAdd
 * 00000001801AC593: mov     edx, dword ptr [rbp+960h+uBytes+4]
 * 00000001801AC599: xor     r11d, r11d
 * 00000001801AC59C: test    eax, eax
 * 00000001801AC59E: mov     edi, eax
 * 00000001801AC5A0: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AC5A7: mov     dword ptr [rbp+960h+uBytes+4], edx
 * 00000001801AC5AD: js      loc_180053FB7
 * 00000001801AC5B3: mov     ecx, dword ptr [rbp+960h+var_124]
 * 00000001801AC5B9: lea     r8, [rbp+960h+var_124]
 * 00000001801AC5C0: call    RtlUIntAdd
 * 00000001801AC5C5: mov     edi, eax
 * 00000001801AC5C7: test    eax, eax
 * 00000001801AC5C9: js      loc_180053FB7
 * 00000001801AC5CF: inc     [rbp+960h+var_128]
 * 00000001801AC5D5: mov     edi, r11d
 * 00000001801AC5D8: jmp     loc_180053FB7
 * 00000001801AC5DD: mov     edi, 0C0000023h
 * 00000001801AC5E2: jmp     loc_180053FB4
 * 00000001801AC5E7: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AC5EE: mov     edx, esi
 * 00000001801AC5F0: mov     ecx, esi
 * 00000001801AC5F2: call    RtlUIntAdd
 * 00000001801AC5F7: mov     edx, [rbp+960h+var_8A0]
 * 00000001801AC5FD: test    eax, eax
 * 00000001801AC5FF: mov     edi, eax
 * 00000001801AC601: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AC608: mov     [rbp+960h+var_8A0], edx
 * 00000001801AC60E: js      loc_18005409E
 * 00000001801AC614: mov     ecx, dword ptr [rbp+960h+var_124]
 * 00000001801AC61A: lea     r8, [rbp+960h+var_124]
 * 00000001801AC621: call    RtlUIntAdd
 * 00000001801AC626: mov     edi, eax
 * 00000001801AC628: test    eax, eax
 * 00000001801AC62A: js      loc_18005409E
 * 00000001801AC630: inc     [rbp+960h+var_128]
 * 00000001801AC636: jmp     loc_1800540A6
 * 00000001801AC63B: mov     edi, 0C000000Dh
 * 00000001801AC640: jmp     loc_18005409E
 * 00000001801AC645: xor     r11d, r11d
 * 00000001801AC648: jmp     loc_18005409E
 * 00000001801AC64D: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AC654: mov     edx, esi
 * 00000001801AC656: mov     ecx, esi
 * 00000001801AC658: call    RtlUIntAdd
 * 00000001801AC65D: mov     edx, [rbp+960h+var_88C]
 * 00000001801AC663: test    eax, eax
 * 00000001801AC665: mov     edi, eax
 * 00000001801AC667: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AC66E: mov     [rbp+960h+var_88C], edx
 * 00000001801AC674: js      loc_180054185
 * 00000001801AC67A: mov     ecx, dword ptr [rbp+960h+var_124]
 * 00000001801AC680: lea     r8, [rbp+960h+var_124]
 * 00000001801AC687: call    RtlUIntAdd
 * 00000001801AC68C: mov     edi, eax
 * 00000001801AC68E: test    eax, eax
 * 00000001801AC690: js      loc_180054185
 * 00000001801AC696: inc     [rbp+960h+var_128]
 * 00000001801AC69C: jmp     loc_18005418D
 * 00000001801AC6A1: mov     edi, 0C000000Dh
 * 00000001801AC6A6: jmp     loc_180054185
 * 00000001801AC6AB: xor     r11d, r11d
 * 00000001801AC6AE: jmp     loc_180054185
 * 00000001801AC6B3: mov     eax, [rbp+960h+arg_0]
 * 00000001801AC6B9: jmp     loc_180054312
 * 00000001801AC6BE: mov     edi, 0C0000095h
 * 00000001801AC6C3: jmp     loc_18005446C
 * 00000001801AC6C8: mov     edi, 0C0000017h
 * 00000001801AC6CD: mov     rbx, r13
 * 00000001801AC6D0: jmp     loc_18005446C
 * 00000001801AC6D5: call    cs:__imp_GetProcessHeap
 * 00000001801AC6DB: mov     r8, rbx; lpMem
 * 00000001801AC6DE: xor     edx, edx; dwFlags
 * 00000001801AC6E0: mov     rcx, rax; hHeap
 * 00000001801AC6E3: call    cs:__imp_HeapFree
 * 00000001801AC6E9: xor     r11d, r11d
 * 00000001801AC6EC: jmp     loc_180054468
 * 00000001801AC6F1: mov     edi, 0C000000Dh
 * 00000001801AC6F6: jmp     loc_180054A57
 * 00000001801AC6FB: mov     [rsp+0A60h+var_A28], r11d
 * 00000001801AC700: mov     edi, r11d
 * 00000001801AC703: mov     [rsp+0A60h+var_A00], r11d
 * 00000001801AC708: mov     r12d, r11d
 * 00000001801AC70B: test    r8d, r8d
 * 00000001801AC70E: jle     short loc_1801AC74A
 * 00000001801AC710: mov     r11d, 38h ; '8'
 * 00000001801AC716: movzx   edx, byte ptr [r9]
 * 00000001801AC71A: cmp     ebx, esi
 * 00000001801AC71C: jge     short loc_1801AC729
 * 00000001801AC71E: lea     ecx, [r11-20h]
 * 00000001801AC722: shl     edx, cl
 * 00000001801AC724: or      r12d, edx
 * 00000001801AC727: jmp     short loc_1801AC730
 * 00000001801AC729: mov     ecx, r11d
 * 00000001801AC72C: shl     edx, cl
 * 00000001801AC72E: or      edi, edx
 * 00000001801AC730: inc     r9
 * 00000001801AC733: inc     ebx
 * 00000001801AC735: sub     r11d, 8
 * 00000001801AC739: cmp     ebx, r8d
 * 00000001801AC73C: jl      short loc_1801AC716
 * 00000001801AC73E: mov     [rsp+0A60h+var_A00], r12d
 * 00000001801AC743: xor     r11d, r11d
 * 00000001801AC746: mov     [rsp+0A60h+var_A28], edi
 * 00000001801AC74A: xor     edi, 90DDC3B0h
 * 00000001801AC750: mov     ebx, r12d
 * 00000001801AC753: xor     ebx, 0E0E72D5Ch
 * 00000001801AC759: mov     [rbp+960h+var_850], edi
 * 00000001801AC75F: mov     [rbp+960h+var_858], ebx
 * 00000001801AC765: mov     ecx, r11d
 * 00000001801AC768: test    r8d, r8d
 * 00000001801AC76B: jle     short loc_1801AC795
 * 00000001801AC76D: cmp     ecx, esi
 * 00000001801AC76F: jge     short loc_1801AC779
 * 00000001801AC771: rol     ebx, 8
 * 00000001801AC774: mov     [r10], bl
 * 00000001801AC777: jmp     short loc_1801AC77F
 * 00000001801AC779: rol     edi, 8
 * 00000001801AC77C: mov     [r10], dil
 * 00000001801AC77F: inc     r10
 * 00000001801AC782: inc     ecx
 * 00000001801AC784: cmp     ecx, r8d
 * 00000001801AC787: jl      short loc_1801AC76D
 * 00000001801AC789: mov     ebx, [rbp+960h+var_858]
 * 00000001801AC78F: mov     edi, [rbp+960h+var_850]
 * 00000001801AC795: lea     edx, [r8-4]
 * 00000001801AC799: test    edx, edx
 * 00000001801AC79B: jle     short loc_1801AC7B3
 * 00000001801AC79D: mov     ecx, esi
 * 00000001801AC79F: sub     ecx, edx
 * 00000001801AC7A1: shl     ecx, 3
 * 00000001801AC7A4: shr     edi, cl
 * 00000001801AC7A6: shl     edi, cl
 * 00000001801AC7A8: mov     [rbp+960h+var_850], edi
 * 00000001801AC7AE: jmp     loc_180054522
 * 00000001801AC7B3: mov     [rbp+960h+var_850], r11d
 * 00000001801AC7BA: mov     edi, r11d
 * 00000001801AC7BD: test    edx, edx
 * 00000001801AC7BF: jns     loc_180054522
 * 00000001801AC7C5: neg     edx
 * 00000001801AC7C7: shl     edx, 3
 * 00000001801AC7CA: mov     ecx, edx
 * 00000001801AC7CC: shr     ebx, cl
 * 00000001801AC7CE: shl     ebx, cl
 * 00000001801AC7D0: mov     [rbp+960h+var_858], ebx
 * 00000001801AC7D6: jmp     loc_180054522
 * 00000001801AC7DB: mov     edi, 0C0000017h
 * 00000001801AC7E0: jmp     loc_180054A0D
 * 00000001801AC7E5: mov     edi, 0C0000017h
 * 00000001801AC7EA: jmp     loc_180054A04
 * 00000001801AC7EF: mov     r15, [rbx+8]
 * 00000001801AC7F3: test    r15, r15
 * 00000001801AC7F6: jz      short loc_1801AC813
 * 00000001801AC7F8: call    cs:__imp_GetProcessHeap
 * 00000001801AC7FE: mov     r8, r15; lpMem
 * 00000001801AC801: xor     edx, edx; dwFlags
 * 00000001801AC803: mov     rcx, rax; hHeap
 * 00000001801AC806: call    cs:__imp_HeapFree
 * 00000001801AC80C: xor     r11d, r11d
 * 00000001801AC80F: mov     [rbx+8], r11
 * 00000001801AC813: mov     r15, [rbx+18h]
 * 00000001801AC817: test    r15, r15
 * 00000001801AC81A: jz      short loc_1801AC837
 * 00000001801AC81C: call    cs:__imp_GetProcessHeap
 * 00000001801AC822: mov     r8, r15; lpMem
 * 00000001801AC825: xor     edx, edx; dwFlags
 * 00000001801AC827: mov     rcx, rax; hHeap
 * 00000001801AC82A: call    cs:__imp_HeapFree
 * 00000001801AC830: xor     r11d, r11d
 * 00000001801AC833: mov     [rbx+18h], r11
 * 00000001801AC837: mov     r15, [rbx+28h]
 * 00000001801AC83B: test    r15, r15
 * 00000001801AC83E: jz      short loc_1801AC85A
 * 00000001801AC840: call    cs:__imp_GetProcessHeap
 * 00000001801AC846: mov     r8, r15; lpMem
 * 00000001801AC849: xor     edx, edx; dwFlags
 * 00000001801AC84B: mov     rcx, rax; hHeap
 * 00000001801AC84E: call    cs:__imp_HeapFree
 * 00000001801AC854: xor     edx, edx
 * 00000001801AC856: mov     [rbx+28h], rdx
 * 00000001801AC85A: call    cs:__imp_GetProcessHeap
 * 00000001801AC860: mov     r8, rbx; lpMem
 * 00000001801AC863: xor     edx, edx; dwFlags
 * 00000001801AC865: mov     rcx, rax; hHeap
 * 00000001801AC868: call    cs:__imp_HeapFree
 * 00000001801AC86E: xor     r11d, r11d
 * 00000001801AC871: jmp     loc_180054A0D
 * 00000001801AC876: mov     edi, 0C0000001h
 * 00000001801AC87B: jmp     loc_180054A20
 * 00000001801AC880: mov     rbx, [r14+8]
 * 00000001801AC884: test    rbx, rbx
 * 00000001801AC887: jz      short loc_1801AC8A4
 * 00000001801AC889: call    cs:__imp_GetProcessHeap
 * 00000001801AC88F: mov     r8, rbx; lpMem
 * 00000001801AC892: xor     edx, edx; dwFlags
 * 00000001801AC894: mov     rcx, rax; hHeap
 * 00000001801AC897: call    cs:__imp_HeapFree
 * 00000001801AC89D: xor     r11d, r11d
 * 00000001801AC8A0: mov     [r14+8], r11
 * 00000001801AC8A4: mov     rbx, [r14+18h]
 * 00000001801AC8A8: test    rbx, rbx
 * 00000001801AC8AB: jz      short loc_1801AC8C8
 * 00000001801AC8AD: call    cs:__imp_GetProcessHeap
 * 00000001801AC8B3: mov     r8, rbx; lpMem
 * 00000001801AC8B6: xor     edx, edx; dwFlags
 * 00000001801AC8B8: mov     rcx, rax; hHeap
 * 00000001801AC8BB: call    cs:__imp_HeapFree
 * 00000001801AC8C1: xor     r11d, r11d
 * 00000001801AC8C4: mov     [r14+18h], r11
 * 00000001801AC8C8: mov     rbx, [r14+28h]
 * 00000001801AC8CC: test    rbx, rbx
 * 00000001801AC8CF: jz      short loc_1801AC8EB
 * 00000001801AC8D1: call    cs:__imp_GetProcessHeap
 * 00000001801AC8D7: mov     r8, rbx; lpMem
 * 00000001801AC8DA: xor     edx, edx; dwFlags
 * 00000001801AC8DC: mov     rcx, rax; hHeap
 * 00000001801AC8DF: call    cs:__imp_HeapFree
 * 00000001801AC8E5: xor     edx, edx
 * 00000001801AC8E7: mov     [r14+28h], rdx
 * 00000001801AC8EB: call    cs:__imp_GetProcessHeap
 * 00000001801AC8F1: mov     r8, r14; lpMem
 * 00000001801AC8F4: xor     edx, edx; dwFlags
 * 00000001801AC8F6: mov     rcx, rax; hHeap
 * 00000001801AC8F9: call    cs:__imp_HeapFree
 * 00000001801AC8FF: xor     r11d, r11d
 * 00000001801AC902: jmp     loc_180054A53
 * 00000001801AC907: mov     eax, [rbp+960h+var_848]
 * 00000001801AC90D: jmp     loc_180054AFE
 * 00000001801AC912: mov     edi, 0C0000017h
 * 00000001801AC917: jmp     loc_180054C38
 * 00000001801AC91C: call    cs:__imp_GetProcessHeap
 * 00000001801AC922: mov     r8, rbx; lpMem
 * 00000001801AC925: xor     edx, edx; dwFlags
 * 00000001801AC927: mov     rcx, rax; hHeap
 * 00000001801AC92A: call    cs:__imp_HeapFree
 * 00000001801AC930: xor     r11d, r11d
 * 00000001801AC933: jmp     loc_180054C38
 * 00000001801AC938: mov     r9d, [rbp+960h+var_828]
 * 00000001801AC93F: mov     edi, 0C0000095h
 * 00000001801AC944: jmp     loc_180054CDC
 * 00000001801AC949: mov     edi, 0C000000Dh
 * 00000001801AC94E: jmp     loc_180054EF2
 * 00000001801AC953: mov     eax, [rbp+960h+var_818]
 * 00000001801AC959: jmp     loc_180054ED9
 * 00000001801AC95E: mov     edi, 8000FFFFh
 * 00000001801AC963: jmp     loc_18005591E
 * 00000001801AC968: mov     r15, [rbp+960h+var_9B0]
 * 00000001801AC96C: mov     edi, 0C0000017h
 * 00000001801AC971: jmp     loc_180054F2A
 * 00000001801AC976: mov     edi, 80070057h
 * 00000001801AC97B: xor     r15d, r15d
 * 00000001801AC97E: jmp     loc_18005591E
 * 00000001801AC983: call    cs:__imp_GetLastError
 * 00000001801AC989: mov     edi, eax
 * 00000001801AC98B: test    eax, eax
 * 00000001801AC98D: jle     short loc_1801AC998
 * 00000001801AC98F: movzx   edi, ax
 * 00000001801AC992: or      edi, 80070000h
 * 00000001801AC998: test    edi, edi
 * 00000001801AC99A: js      short loc_1801AC9A1
 * 00000001801AC99C: mov     edi, 80004005h
 * 00000001801AC9A1: mov     edx, dword ptr [rbp+960h+var_870]
 * 00000001801AC9A7: jmp     loc_180054FEB
 * 00000001801AC9AC: mov     r13d, 8007007Ah
 * 00000001801AC9B2: xor     r15d, r15d
 * 00000001801AC9B5: mov     edi, r13d
 * 00000001801AC9B8: jmp     loc_180055924
 * 00000001801AC9BD: mov     edi, 0C000003Eh
 * 00000001801AC9C2: jmp     loc_1801ACB0D
 * 00000001801AC9C7: mov     edi, 0C0000017h
 * 00000001801AC9CC: xor     r15d, r15d
 * 00000001801AC9CF: jmp     loc_18005520E
 * 00000001801AC9D4: mov     edi, 0C0000017h
 * 00000001801AC9D9: xor     r15d, r15d
 * 00000001801AC9DC: jmp     loc_180055205
 * 00000001801AC9E1: mov     [rbx], edx
 * 00000001801AC9E3: mov     [rbx+8], rdx
 * 00000001801AC9E7: jmp     loc_18005516D
 * 00000001801AC9EC: mov     [rbx+10h], edx
 * 00000001801AC9EF: mov     [rbx+18h], rdx
 * 00000001801AC9F3: jmp     loc_1800551B5
 * 00000001801AC9F8: xor     r15d, r15d
 * 00000001801AC9FB: mov     [rbx+20h], r15d
 * 00000001801AC9FF: mov     [rbx+28h], r15
 * 00000001801ACA03: jmp     loc_1800551FF
 * 00000001801ACA08: mov     r15, [rbx+8]
 * 00000001801ACA0C: xor     r12d, r12d
 * 00000001801ACA0F: test    r15, r15
 * 00000001801ACA12: jz      short loc_1801ACA2C
 * 00000001801ACA14: call    cs:__imp_GetProcessHeap
 * 00000001801ACA1A: mov     r8, r15; lpMem
 * 00000001801ACA1D: xor     edx, edx; dwFlags
 * 00000001801ACA1F: mov     rcx, rax; hHeap
 * 00000001801ACA22: call    cs:__imp_HeapFree
 * 00000001801ACA28: mov     [rbx+8], r12
 * 00000001801ACA2C: mov     r15, [rbx+18h]
 * 00000001801ACA30: test    r15, r15
 * 00000001801ACA33: jz      short loc_1801ACA4D
 * 00000001801ACA35: call    cs:__imp_GetProcessHeap
 * 00000001801ACA3B: mov     r8, r15; lpMem
 * 00000001801ACA3E: xor     edx, edx; dwFlags
 * 00000001801ACA40: mov     rcx, rax; hHeap
 * 00000001801ACA43: call    cs:__imp_HeapFree
 * 00000001801ACA49: mov     [rbx+18h], r12
 * 00000001801ACA4D: mov     r15, [rbx+28h]
 * 00000001801ACA51: test    r15, r15
 * 00000001801ACA54: jz      short loc_1801ACA71
 * 00000001801ACA56: call    cs:__imp_GetProcessHeap
 * 00000001801ACA5C: mov     r8, r15; lpMem
 * 00000001801ACA5F: xor     edx, edx; dwFlags
 * 00000001801ACA61: mov     rcx, rax; hHeap
 * 00000001801ACA64: call    cs:__imp_HeapFree
 * 00000001801ACA6A: xor     r15d, r15d
 * 00000001801ACA6D: mov     [rbx+28h], r15
 * 00000001801ACA71: call    cs:__imp_GetProcessHeap
 * 00000001801ACA77: mov     r8, rbx; lpMem
 * 00000001801ACA7A: xor     edx, edx; dwFlags
 * 00000001801ACA7C: mov     rcx, rax; hHeap
 * 00000001801ACA7F: call    cs:__imp_HeapFree
 * 00000001801ACA85: nop
 * 00000001801ACA86: jmp     loc_18005520E
 * 00000001801ACA8B: mov     rbx, [r14+8]
 * 00000001801ACA8F: test    rbx, rbx
 * 00000001801ACA92: jz      short loc_1801ACAAC
 * 00000001801ACA94: call    cs:__imp_GetProcessHeap
 * 00000001801ACA9A: mov     r8, rbx; lpMem
 * 00000001801ACA9D: xor     edx, edx; dwFlags
 * 00000001801ACA9F: mov     rcx, rax; hHeap
 * 00000001801ACAA2: call    cs:__imp_HeapFree
 * 00000001801ACAA8: mov     [r14+8], r15
 * 00000001801ACAAC: mov     rbx, [r14+18h]
 * 00000001801ACAB0: test    rbx, rbx
 * 00000001801ACAB3: jz      short loc_1801ACACD
 * 00000001801ACAB5: call    cs:__imp_GetProcessHeap
 * 00000001801ACABB: mov     r8, rbx; lpMem
 * 00000001801ACABE: xor     edx, edx; dwFlags
 * 00000001801ACAC0: mov     rcx, rax; hHeap
 * 00000001801ACAC3: call    cs:__imp_HeapFree
 * 00000001801ACAC9: mov     [r14+18h], r15
 * 00000001801ACACD: mov     rbx, [r14+28h]
 * 00000001801ACAD1: test    rbx, rbx
 * 00000001801ACAD4: jz      short loc_1801ACAEE
 * 00000001801ACAD6: call    cs:__imp_GetProcessHeap
 * 00000001801ACADC: mov     r8, rbx; lpMem
 * 00000001801ACADF: xor     edx, edx; dwFlags
 * 00000001801ACAE1: mov     rcx, rax; hHeap
 * 00000001801ACAE4: call    cs:__imp_HeapFree
 * 00000001801ACAEA: mov     [r14+28h], r15
 * 00000001801ACAEE: call    cs:__imp_GetProcessHeap
 * 00000001801ACAF4: mov     r8, r14; lpMem
 * 00000001801ACAF7: xor     edx, edx; dwFlags
 * 00000001801ACAF9: mov     rcx, rax; hHeap
 * 00000001801ACAFC: call    cs:__imp_HeapFree
 * 00000001801ACB02: nop
 * 00000001801ACB03: jmp     loc_180055222
 * 00000001801ACB08: mov     edi, 0C0000095h
 * 00000001801ACB0D: xor     r15d, r15d
 * 00000001801ACB10: jmp     loc_180055222
 * 00000001801ACB15: mov     edi, 0C000000Dh
 * 00000001801ACB1A: jmp     loc_1800556CE
 * 00000001801ACB1F: or      [rbp+960h+var_808], 0FFFFFFFFh
 * 00000001801ACB26: mov     r13d, r11d
 * 00000001801ACB29: mov     [rsp+0A60h+var_A28], r11d
 * 00000001801ACB2E: mov     [rsp+0A60h+var_A00], r14d
 * 00000001801ACB33: test    r8d, r8d
 * 00000001801ACB36: jle     short loc_1801ACB74
 * 00000001801ACB38: mov     r11d, 38h ; '8'
 * 00000001801ACB3E: movzx   edx, byte ptr [r9]
 * 00000001801ACB42: cmp     ebx, esi
 * 00000001801ACB44: jge     short loc_1801ACB51
 * 00000001801ACB46: lea     ecx, [r11-20h]
 * 00000001801ACB4A: shl     edx, cl
 * 00000001801ACB4C: or      r14d, edx
 * 00000001801ACB4F: jmp     short loc_1801ACB59
 * 00000001801ACB51: mov     ecx, r11d
 * 00000001801ACB54: shl     edx, cl
 * 00000001801ACB56: or      r13d, edx
 * 00000001801ACB59: inc     r9
 * 00000001801ACB5C: inc     ebx
 * 00000001801ACB5E: sub     r11d, 8
 * 00000001801ACB62: cmp     ebx, r8d
 * 00000001801ACB65: jl      short loc_1801ACB3E
 * 00000001801ACB67: mov     [rsp+0A60h+var_A00], r14d
 * 00000001801ACB6C: xor     r11d, r11d
 * 00000001801ACB6F: mov     [rsp+0A60h+var_A28], r13d
 * 00000001801ACB74: xor     r14d, 9612A092h
 * 00000001801ACB7B: mov     ebx, r13d
 * 00000001801ACB7E: xor     ebx, 0EDC2E29Bh
 * 00000001801ACB84: mov     [rbp+960h+var_810], r14d
 * 00000001801ACB8B: mov     [rbp+960h+var_808], ebx
 * 00000001801ACB91: mov     ecx, r11d
 * 00000001801ACB94: test    r8d, r8d
 * 00000001801ACB97: jle     short loc_1801ACBC3
 * 00000001801ACB99: cmp     ecx, esi
 * 00000001801ACB9B: jge     short loc_1801ACBA6
 * 00000001801ACB9D: rol     r14d, 8
 * 00000001801ACBA1: mov     [r10], r14b
 * 00000001801ACBA4: jmp     short loc_1801ACBAC
 * 00000001801ACBA6: rol     ebx, 8
 * 00000001801ACBA9: mov     [r10], bl
 * 00000001801ACBAC: inc     r10
 * 00000001801ACBAF: inc     ecx
 * 00000001801ACBB1: cmp     ecx, r8d
 * 00000001801ACBB4: jl      short loc_1801ACB99
 * 00000001801ACBB6: mov     r14d, [rbp+960h+var_810]
 * 00000001801ACBBD: mov     ebx, [rbp+960h+var_808]
 * 00000001801ACBC3: lea     edx, [r8-4]
 * 00000001801ACBC7: test    edx, edx
 * 00000001801ACBC9: jle     short loc_1801ACBDB
 * 00000001801ACBCB: mov     ecx, esi
 * 00000001801ACBCD: sub     ecx, edx
 * 00000001801ACBCF: shl     ecx, 3
 * 00000001801ACBD2: shr     ebx, cl
 * 00000001801ACBD4: shl     ebx, cl
 * 00000001801ACBD6: jmp     loc_1800552D3
 * 00000001801ACBDB: mov     ebx, r11d
 * 00000001801ACBDE: mov     [rbp+960h+var_808], ebx
 * 00000001801ACBE4: test    edx, edx
 * 00000001801ACBE6: jns     loc_1800552D9
 * 00000001801ACBEC: neg     edx
 * 00000001801ACBEE: shl     edx, 3
 * 00000001801ACBF1: mov     ecx, edx
 * 00000001801ACBF3: shr     r14d, cl
 * 00000001801ACBF6: shl     r14d, cl
 * 00000001801ACBF9: mov     [rbp+960h+var_810], r14d
 * 00000001801ACC00: jmp     loc_1800552D9
 * 00000001801ACC05: mov     rbx, [rbp+960h+var_440]
 * 00000001801ACC0C: mov     r14d, 0C004D501h
 * 00000001801ACC12: jmp     loc_180055695
 * 00000001801ACC17: mov     rcx, r12; this
 * 00000001801ACC1A: call    ?HFree@DirectUI@@YAXPEAX@Z; DirectUI::HFree(void *)
 * 00000001801ACC1F: mov     rbx, [rbp+960h+var_440]
 * 00000001801ACC26: jmp     loc_1800556A1
 * 00000001801ACC2B: mov     rbx, [rbp+960h+var_440]
 * 00000001801ACC32: xor     r15d, r15d
 * 00000001801ACC35: mov     edi, 0C0000001h
 * 00000001801ACC3A: jmp     loc_1800556C5
 * 00000001801ACC3F: call    cs:__imp_GetProcessHeap
 * 00000001801ACC45: mov     r8, rbx; lpMem
 * 00000001801ACC48: xor     edx, edx; dwFlags
 * 00000001801ACC4A: mov     rcx, rax; hHeap
 * 00000001801ACC4D: call    cs:__imp_HeapFree
 * 00000001801ACC53: mov     [rbp+960h+var_440], r15
 * 00000001801ACC5A: jmp     loc_1800556CE
 * 00000001801ACC5F: mov     edi, 0C000003Eh
 * 00000001801ACC64: jmp     loc_18005591A
 * 00000001801ACC69: mov     edi, 0C000000Dh
 * 00000001801ACC6E: jmp     short loc_1801ACC7F
 * 00000001801ACC70: mov     edi, 0C0000017h
 * 00000001801ACC75: jmp     loc_180055903
 * 00000001801ACC7A: mov     edi, 0C000003Eh
 * 00000001801ACC7F: xor     r15d, r15d
 * 00000001801ACC82: jmp     loc_18005591A
 * 00000001801ACC87: mov     edi, 0C004D501h
 * 00000001801ACC8C: jmp     loc_180055F63
 * 00000001801ACC91: mov     edi, 0C000000Dh
 * 00000001801ACC96: jmp     loc_180055B31
 * 00000001801ACC9B: mov     r9d, [rbp+960h+var_7F0]
 * 00000001801ACCA2: mov     rax, [rbp+960h+var_420]
 * 00000001801ACCA9: jmp     loc_180055B1B
 * 00000001801ACCAE: mov     edi, 0C0000023h
 * 00000001801ACCB3: jmp     loc_180055F63
 * 00000001801ACCB8: mov     edi, 0C000000Dh
 * 00000001801ACCBD: jmp     loc_180055C28
 * 00000001801ACCC2: mov     r10d, [rbp+960h+var_7E8]
 * 00000001801ACCC9: mov     rax, [rbp+960h+var_410]
 * 00000001801ACCD0: jmp     loc_180055C0C
 * 00000001801ACCD5: mov     edi, 0C000000Dh
 * 00000001801ACCDA: jmp     loc_180055CEB
 * 00000001801ACCDF: mov     r10d, [rbp+960h+var_7E0]
 * 00000001801ACCE6: mov     rax, [rbp+960h+var_3F0]
 * 00000001801ACCED: jmp     loc_180055CD2
 * 00000001801ACCF2: mov     edi, 0C000000Dh
 * 00000001801ACCF7: jmp     loc_180055F63
 * 00000001801ACCFC: mov     ebx, [rbp+960h+var_7D0]
 * 00000001801ACD02: mov     r14, [rbp+960h+var_3E0]
 * 00000001801ACD09: jmp     loc_180055D92
 * 00000001801ACD0E: mov     r10d, [rbp+960h+var_7C8]
 * 00000001801ACD15: mov     rax, [rbp+960h+var_3D0]
 * 00000001801ACD1C: jmp     loc_180055E2E
 * 00000001801ACD21: mov     r11d, [rbp+960h+var_7B8]
 * 00000001801ACD28: jmp     loc_180055E49
 * 00000001801ACD2D: mov     r10d, [rbp+960h+var_7B0]
 * 00000001801ACD34: mov     rax, [rbp+960h+var_3C0]
 * 00000001801ACD3B: jmp     loc_180055EE9
 * 00000001801ACD40: mov     ecx, [rbp+960h+var_8FC]
 * 00000001801ACD43: jmp     loc_180055EFF
 * 00000001801ACD48: mov     edi, r13d
 * 00000001801ACD4B: jmp     loc_180055F63
 * 00000001801ACD50: mov     r15, rax
 * 00000001801ACD53: mov     [rbp+960h+var_9C0], rax
 * 00000001801ACD57: mov     r14, rax
 * 00000001801ACD5A: mov     [rbp+960h+var_198], eax
 * 00000001801ACD60: xor     eax, eax
 * 00000001801ACD62: mov     [rbp+960h+var_3B0], r13
 * 00000001801ACD69: xor     ecx, ecx
 * 00000001801ACD6B: mov     [rbp+960h+var_194], rax
 * 00000001801ACD72: mov     [rbp+960h+var_178], ecx
 * 00000001801ACD78: mov     [rbp+960h+var_7A8], ecx
 * 00000001801ACD7E: mov     [rbp+960h+var_18C], eax
 * 00000001801ACD84: mov     [rbp+960h+var_174], rax
 * 00000001801ACD8B: mov     [rbp+960h+var_16C], eax
 * 00000001801ACD91: mov     [rbp+960h+var_3A0], 0A0h
 * 00000001801ACD9C: call    cs:__imp_GetProcessHeap
 * 00000001801ACDA2: mov     edx, 8; dwFlags
 * 00000001801ACDA7: mov     r8d, 0A0h; dwBytes
 * 00000001801ACDAD: mov     rcx, rax; hHeap
 * 00000001801ACDB0: call    cs:__imp_HeapAlloc
 * 00000001801ACDB6: xor     r11d, r11d
 * 00000001801ACDB9: mov     r12, rax
 * 00000001801ACDBC: test    rax, rax
 * 00000001801ACDBF: jz      loc_1801AF28F
 * 00000001801ACDC5: mov     r8, [rbp+960h+var_3A0]; Size
 * 00000001801ACDCC: mov     rcx, rax; void *
 * 00000001801ACDCF: mov     rdx, [rbp+960h+var_3B0]; Src
 * 00000001801ACDD6: call    memcpy_0
 * 00000001801ACDDB: mov     r14d, dword ptr [rbp+960h+var_3A0]
 * 00000001801ACDE2: mov     r15, r12
 * 00000001801ACDE5: mov     [rbp+960h+var_9C8], r12
 * 00000001801ACDE9: lea     rax, unk_180708960
 * 00000001801ACDF0: mov     [rbp+960h+var_380], 8
 * 00000001801ACDFB: mov     [rbp+960h+var_390], rax
 * 00000001801ACE02: call    cs:__imp_GetProcessHeap
 * 00000001801ACE08: mov     edx, 8; dwFlags
 * 00000001801ACE0D: mov     rcx, rax; hHeap
 * 00000001801ACE10: mov     r8d, edx; dwBytes
 * 00000001801ACE13: call    cs:__imp_HeapAlloc
 * 00000001801ACE19: xor     r11d, r11d
 * 00000001801ACE1C: mov     r13, rax
 * 00000001801ACE1F: test    rax, rax
 * 00000001801ACE22: jz      loc_1801AF28B
 * 00000001801ACE28: mov     r8, [rbp+960h+var_380]; Size
 * 00000001801ACE2F: mov     rcx, rax; void *
 * 00000001801ACE32: mov     rdx, [rbp+960h+var_390]; Src
 * 00000001801ACE39: call    memcpy_0
 * 00000001801ACE3E: mov     r15, [rbp+960h+var_380]
 * 00000001801ACE45: mov     [rbp+960h+var_9C0], r13
 * 00000001801ACE49: rdtsc
 * 00000001801ACE4B: shl     rdx, 20h
 * 00000001801ACE4F: or      rax, rdx
 * 00000001801ACE52: mov     [rbp+960h+var_370], rax
 * 00000001801ACE59: xor     r11d, r11d
 * 00000001801ACE5C: lea     r8, [rsp+0A60h+var_A38]
 * 00000001801ACE61: mov     edx, esi
 * 00000001801ACE63: mov     dword ptr [rbp+960h+dwBytes], r11d
 * 00000001801ACE6A: mov     ecx, esi
 * 00000001801ACE6C: call    RtlUIntAdd
 * 00000001801ACE71: test    eax, eax
 * 00000001801ACE73: js      loc_1801AD2A9
 * 00000001801ACE79: mov     edx, dword ptr [rsp+0A60h+var_A38]
 * 00000001801ACE7D: mov     [rbp+960h+var_7A0], edx
 * 00000001801ACE83: lea     r8, [rbp+960h+dwBytes]
 * 00000001801ACE8A: xor     ecx, ecx
 * 00000001801ACE8C: call    RtlUIntAdd
 * 00000001801ACE91: mov     r9d, 10000000h
 * 00000001801ACE97: or      eax, r9d
 * 00000001801ACE9A: jl      loc_1801AD2A9
 * 00000001801ACEA0: lea     r8, [rsp+0A60h+var_A38]
 * 00000001801ACEA5: mov     edx, r14d
 * 00000001801ACEA8: mov     ecx, esi
 * 00000001801ACEAA: call    RtlUIntAdd
 * 00000001801ACEAF: test    eax, eax
 * 00000001801ACEB1: js      loc_1801AD2A9
 * 00000001801ACEB7: mov     edx, dword ptr [rsp+0A60h+var_A38]
 * 00000001801ACEBB: mov     [rbp+960h+var_7A0], edx
 * 00000001801ACEC1: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801ACEC7: lea     r8, [rbp+960h+dwBytes]
 * 00000001801ACECE: call    RtlUIntAdd
 * 00000001801ACED3: or      eax, r9d
 * 00000001801ACED6: jl      loc_1801AD2A9
 * 00000001801ACEDC: lea     r8, [rsp+0A60h+var_A38]
 * 00000001801ACEE1: mov     edx, r15d
 * 00000001801ACEE4: mov     ecx, esi
 * 00000001801ACEE6: call    RtlUIntAdd
 * 00000001801ACEEB: test    eax, eax
 * 00000001801ACEED: js      loc_1801AD2A9
 * 00000001801ACEF3: mov     edx, dword ptr [rsp+0A60h+var_A38]
 * 00000001801ACEF7: mov     [rbp+960h+var_7A0], edx
 * 00000001801ACEFD: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801ACF03: lea     r8, [rbp+960h+dwBytes]
 * 00000001801ACF0A: call    RtlUIntAdd
 * 00000001801ACF0F: or      eax, r9d
 * 00000001801ACF12: jl      loc_1801AD2A9
 * 00000001801ACF18: lea     r8, [rsp+0A60h+var_A38]
 * 00000001801ACF1D: mov     ecx, esi
 * 00000001801ACF1F: lea     edx, [r11+8]
 * 00000001801ACF23: call    RtlUIntAdd
 * 00000001801ACF28: test    eax, eax
 * 00000001801ACF2A: js      loc_1801AD2A9
 * 00000001801ACF30: mov     edx, dword ptr [rsp+0A60h+var_A38]
 * 00000001801ACF34: mov     [rbp+960h+var_7A0], edx
 * 00000001801ACF3A: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801ACF40: lea     r8, [rbp+960h+dwBytes]
 * 00000001801ACF47: call    RtlUIntAdd
 * 00000001801ACF4C: or      eax, r9d
 * 00000001801ACF4F: jl      loc_1801AD2A9
 * 00000001801ACF55: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801ACF5B: mov     dword ptr [rbp+960h+var_194], eax
 * 00000001801ACF61: mov     ebx, eax
 * 00000001801ACF63: call    cs:__imp_GetProcessHeap
 * 00000001801ACF69: mov     r8d, ebx; dwBytes
 * 00000001801ACF6C: mov     edx, 8; dwFlags
 * 00000001801ACF71: mov     rcx, rax; hHeap
 * 00000001801ACF74: call    cs:__imp_HeapAlloc
 * 00000001801ACF7A: xor     r11d, r11d
 * 00000001801ACF7D: mov     r9, rax
 * 00000001801ACF80: test    rax, rax
 * 00000001801ACF83: jz      loc_1801AD2A9
 * 00000001801ACF89: mov     [rbp+960h+var_194+4], rax
 * 00000001801ACF90: mov     [rbp+960h+var_198], r11d
 * 00000001801ACF97: lea     rax, [rbp+960h+var_798]
 * 00000001801ACF9E: mov     [rbp+960h+var_798], esi
 * 00000001801ACFA4: test    rax, rax
 * 00000001801ACFA7: jz      short loc_1801ACFEF
 * 00000001801ACFA9: lea     r8, [rsp+0A60h+var_A10]
 * 00000001801ACFAE: mov     rdx, rsi
 * 00000001801ACFB1: mov     rcx, r9
 * 00000001801ACFB4: call    RtlULongLongAdd
 * 00000001801ACFB9: test    eax, eax
 * 00000001801ACFBB: js      loc_1801AD2A9
 * 00000001801ACFC1: mov     edx, dword ptr [rbp+960h+var_194]
 * 00000001801ACFC7: lea     rcx, [r9+8]
 * 00000001801ACFCB: add     rdx, r9
 * 00000001801ACFCE: cmp     rcx, rdx
 * 00000001801ACFD1: ja      loc_1801AD2A9
 * 00000001801ACFD7: mov     rdx, [rsp+0A60h+var_A10]
 * 00000001801ACFDC: mov     [r9], esi
 * 00000001801ACFDF: mov     ecx, [rbp+960h+var_798]
 * 00000001801ACFE5: mov     [rdx], ecx
 * 00000001801ACFE7: inc     [rbp+960h+var_198]
 * 00000001801ACFED: jmp     short loc_1801ACFF4
 * 00000001801ACFEF: mov     eax, 0C000000Dh
 * 00000001801ACFF4: test    eax, eax
 * 00000001801ACFF6: js      loc_1801AD2A9
 * 00000001801ACFFC: test    r14d, r14d
 * 00000001801ACFFF: jz      loc_1801AD112
 * 00000001801AD005: cmp     [rbp+960h+var_194+4], r11
 * 00000001801AD00C: jnz     short loc_1801AD058
 * 00000001801AD00E: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AD015: mov     edx, r14d
 * 00000001801AD018: mov     ecx, esi
 * 00000001801AD01A: call    RtlUIntAdd
 * 00000001801AD01F: test    eax, eax
 * 00000001801AD021: js      loc_1801AD2A9
 * 00000001801AD027: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AD02D: mov     [rbp+960h+var_78C], edx
 * 00000001801AD033: mov     ecx, dword ptr [rbp+960h+var_194]
 * 00000001801AD039: lea     r8, [rbp+960h+var_194]
 * 00000001801AD040: call    RtlUIntAdd
 * 00000001801AD045: test    eax, eax
 * 00000001801AD047: js      loc_1801AD2A9
 * 00000001801AD04D: inc     [rbp+960h+var_198]
 * 00000001801AD053: jmp     loc_1801AD11F
 * 00000001801AD058: mov     r10d, r11d
 * 00000001801AD05B: mov     r9, [rbp+960h+var_194+4]
 * 00000001801AD062: mov     [rsp+0A60h+var_A18], r9
 * 00000001801AD067: cmp     [rbp+960h+var_198], r11d
 * 00000001801AD06E: jbe     short loc_1801AD0BD
 * 00000001801AD070: mov     edx, [r9]
 * 00000001801AD073: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AD07A: mov     ecx, esi
 * 00000001801AD07C: call    RtlUIntAdd
 * 00000001801AD081: test    eax, eax
 * 00000001801AD083: js      loc_1801AD2A9
 * 00000001801AD089: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801AD08F: mov     [rbp+960h+var_78C], eax
 * 00000001801AD095: mov     edx, eax
 * 00000001801AD097: lea     r8, [rsp+0A60h+var_A18]
 * 00000001801AD09C: mov     rcx, r9
 * 00000001801AD09F: call    RtlULongLongAdd
 * 00000001801AD0A4: test    eax, eax
 * 00000001801AD0A6: js      loc_1801AD2A9
 * 00000001801AD0AC: mov     r9, [rsp+0A60h+var_A18]
 * 00000001801AD0B1: inc     r10d
 * 00000001801AD0B4: cmp     r10d, [rbp+960h+var_198]
 * 00000001801AD0BB: jb      short loc_1801AD070
 * 00000001801AD0BD: lea     r8, [rsp+0A60h+var_A10]
 * 00000001801AD0C2: mov     rdx, rsi
 * 00000001801AD0C5: mov     rcx, r9
 * 00000001801AD0C8: call    RtlULongLongAdd
 * 00000001801AD0CD: mov     ebx, eax
 * 00000001801AD0CF: test    eax, eax
 * 00000001801AD0D1: js      loc_1801AD2A9
 * 00000001801AD0D7: mov     edx, dword ptr [rbp+960h+var_194]
 * 00000001801AD0DD: lea     rcx, [r14+4]
 * 00000001801AD0E1: add     rdx, [rbp+960h+var_194+4]
 * 00000001801AD0E8: add     rcx, r9
 * 00000001801AD0EB: mov     r8, r14; Size
 * 00000001801AD0EE: cmp     rcx, rdx
 * 00000001801AD0F1: ja      loc_1801AD2A9
 * 00000001801AD0F7: mov     rcx, [rsp+0A60h+var_A10]; void *
 * 00000001801AD0FC: mov     rdx, r12; Src
 * 00000001801AD0FF: mov     [r9], r14d
 * 00000001801AD102: call    memcpy_0
 * 00000001801AD107: inc     [rbp+960h+var_198]
 * 00000001801AD10D: xor     r11d, r11d
 * 00000001801AD110: jmp     short loc_1801AD117
 * 00000001801AD112: mov     ebx, 0C000000Dh
 * 00000001801AD117: test    ebx, ebx
 * 00000001801AD119: js      loc_1801AD2A9
 * 00000001801AD11F: test    r15d, r15d
 * 00000001801AD122: jz      loc_1801AD235
 * 00000001801AD128: cmp     [rbp+960h+var_194+4], r11
 * 00000001801AD12F: jnz     short loc_1801AD17B
 * 00000001801AD131: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AD138: mov     edx, r15d
 * 00000001801AD13B: mov     ecx, esi
 * 00000001801AD13D: call    RtlUIntAdd
 * 00000001801AD142: test    eax, eax
 * 00000001801AD144: js      loc_1801AD2A9
 * 00000001801AD14A: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AD150: mov     [rbp+960h+var_784], edx
 * 00000001801AD156: mov     ecx, dword ptr [rbp+960h+var_194]
 * 00000001801AD15C: lea     r8, [rbp+960h+var_194]
 * 00000001801AD163: call    RtlUIntAdd
 * 00000001801AD168: test    eax, eax
 * 00000001801AD16A: js      loc_1801AD2A9
 * 00000001801AD170: inc     [rbp+960h+var_198]
 * 00000001801AD176: jmp     loc_1801AD23E
 * 00000001801AD17B: mov     r10d, r11d
 * 00000001801AD17E: mov     r9, [rbp+960h+var_194+4]
 * 00000001801AD185: mov     [rsp+0A60h+var_A18], r9
 * 00000001801AD18A: cmp     [rbp+960h+var_198], r11d
 * 00000001801AD191: jbe     short loc_1801AD1E0
 * 00000001801AD193: mov     edx, [r9]
 * 00000001801AD196: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AD19D: mov     ecx, esi
 * 00000001801AD19F: call    RtlUIntAdd
 * 00000001801AD1A4: test    eax, eax
 * 00000001801AD1A6: js      loc_1801AD2A9
 * 00000001801AD1AC: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801AD1B2: mov     [rbp+960h+var_784], eax
 * 00000001801AD1B8: mov     edx, eax
 * 00000001801AD1BA: lea     r8, [rsp+0A60h+var_A18]
 * 00000001801AD1BF: mov     rcx, r9
 * 00000001801AD1C2: call    RtlULongLongAdd
 * 00000001801AD1C7: test    eax, eax
 * 00000001801AD1C9: js      loc_1801AD2A9
 * 00000001801AD1CF: mov     r9, [rsp+0A60h+var_A18]
 * 00000001801AD1D4: inc     r10d
 * 00000001801AD1D7: cmp     r10d, [rbp+960h+var_198]
 * 00000001801AD1DE: jb      short loc_1801AD193
 * 00000001801AD1E0: lea     r8, [rsp+0A60h+var_A10]
 * 00000001801AD1E5: mov     rdx, rsi
 * 00000001801AD1E8: mov     rcx, r9
 * 00000001801AD1EB: call    RtlULongLongAdd
 * 00000001801AD1F0: mov     ebx, eax
 * 00000001801AD1F2: test    eax, eax
 * 00000001801AD1F4: js      loc_1801AD2A9
 * 00000001801AD1FA: mov     edx, dword ptr [rbp+960h+var_194]
 * 00000001801AD200: add     rdx, [rbp+960h+var_194+4]
 * 00000001801AD207: mov     r8d, r15d; Size
 * 00000001801AD20A: lea     rcx, [r8+4]
 * 00000001801AD20E: add     rcx, r9
 * 00000001801AD211: cmp     rcx, rdx
 * 00000001801AD214: ja      loc_1801AD2A9
 * 00000001801AD21A: mov     rcx, [rsp+0A60h+var_A10]; void *
 * 00000001801AD21F: mov     rdx, r13; Src
 * 00000001801AD222: mov     [r9], r15d
 * 00000001801AD225: call    memcpy_0
 * 00000001801AD22A: inc     [rbp+960h+var_198]
 * 00000001801AD230: xor     r11d, r11d
 * 00000001801AD233: jmp     short loc_1801AD23A
 * 00000001801AD235: mov     ebx, 0C000000Dh
 * 00000001801AD23A: test    ebx, ebx
 * 00000001801AD23C: js      short loc_1801AD2A9
 * 00000001801AD23E: mov     rax, [rbp+960h+var_370]
 * 00000001801AD245: mov     [rbp+960h+var_360], rax
 * 00000001801AD24C: lea     rax, [rbp+960h+var_360]
 * 00000001801AD253: test    rax, rax
 * 00000001801AD256: jz      loc_1801AD35F
 * 00000001801AD25C: cmp     [rbp+960h+var_194+4], r11
 * 00000001801AD263: jnz     short loc_1801AD2B4
 * 00000001801AD265: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AD26C: mov     edx, 8
 * 00000001801AD271: mov     ecx, esi
 * 00000001801AD273: call    RtlUIntAdd
 * 00000001801AD278: test    eax, eax
 * 00000001801AD27A: js      short loc_1801AD2A9
 * 00000001801AD27C: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AD282: mov     [rbp+960h+var_77C], edx
 * 00000001801AD288: mov     ecx, dword ptr [rbp+960h+var_194]
 * 00000001801AD28E: lea     r8, [rbp+960h+var_194]
 * 00000001801AD295: call    RtlUIntAdd
 * 00000001801AD29A: test    eax, eax
 * 00000001801AD29C: js      short loc_1801AD2A9
 * 00000001801AD29E: inc     [rbp+960h+var_198]
 * 00000001801AD2A4: jmp     loc_1801AD36C
 * 00000001801AD2A9: mov     r15, r12
 * 00000001801AD2AC: mov     r14, r13
 * 00000001801AD2AF: jmp     loc_1801AF28F
 * 00000001801AD2B4: mov     r10d, r11d
 * 00000001801AD2B7: mov     r9, [rbp+960h+var_194+4]
 * 00000001801AD2BE: mov     [rsp+0A60h+var_A18], r9
 * 00000001801AD2C3: cmp     [rbp+960h+var_198], r11d
 * 00000001801AD2CA: jbe     short loc_1801AD311
 * 00000001801AD2CC: mov     edx, [r9]
 * 00000001801AD2CF: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AD2D6: mov     ecx, esi
 * 00000001801AD2D8: call    RtlUIntAdd
 * 00000001801AD2DD: test    eax, eax
 * 00000001801AD2DF: js      short loc_1801AD2A9
 * 00000001801AD2E1: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801AD2E7: mov     [rbp+960h+var_77C], eax
 * 00000001801AD2ED: mov     edx, eax
 * 00000001801AD2EF: lea     r8, [rsp+0A60h+var_A18]
 * 00000001801AD2F4: mov     rcx, r9
 * 00000001801AD2F7: call    RtlULongLongAdd
 * 00000001801AD2FC: test    eax, eax
 * 00000001801AD2FE: js      short loc_1801AD2A9
 * 00000001801AD300: mov     r9, [rsp+0A60h+var_A18]
 * 00000001801AD305: inc     r10d
 * 00000001801AD308: cmp     r10d, [rbp+960h+var_198]
 * 00000001801AD30F: jb      short loc_1801AD2CC
 * 00000001801AD311: lea     r8, [rsp+0A60h+var_A10]
 * 00000001801AD316: mov     rdx, rsi
 * 00000001801AD319: mov     rcx, r9
 * 00000001801AD31C: call    RtlULongLongAdd
 * 00000001801AD321: test    eax, eax
 * 00000001801AD323: js      short loc_1801AD2A9
 * 00000001801AD325: mov     edx, dword ptr [rbp+960h+var_194]
 * 00000001801AD32B: lea     rcx, [r9+0Ch]
 * 00000001801AD32F: add     rdx, [rbp+960h+var_194+4]
 * 00000001801AD336: cmp     rcx, rdx
 * 00000001801AD339: ja      loc_1801AD2A9
 * 00000001801AD33F: mov     rcx, [rsp+0A60h+var_A10]
 * 00000001801AD344: mov     dword ptr [r9], 8
 * 00000001801AD34B: movsd   xmm0, [rbp+960h+var_360]
 * 00000001801AD353: movsd   qword ptr [rcx], xmm0
 * 00000001801AD357: inc     [rbp+960h+var_198]
 * 00000001801AD35D: jmp     short loc_1801AD364
 * 00000001801AD35F: mov     eax, 0C000000Dh
 * 00000001801AD364: test    eax, eax
 * 00000001801AD366: js      loc_1801AD2A9
 * 00000001801AD36C: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AD373: mov     edx, esi
 * 00000001801AD375: mov     ecx, esi
 * 00000001801AD377: call    RtlUIntAdd
 * 00000001801AD37C: test    eax, eax
 * 00000001801AD37E: js      loc_1801AD2A9
 * 00000001801AD384: mov     r9d, dword ptr [rbp+960h+dwBytes]
 * 00000001801AD38B: mov     [rbp+960h+var_770], r9d
 * 00000001801AD392: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AD399: mov     dword ptr [rsp+0A60h+var_A38], r9d
 * 00000001801AD39E: mov     edx, 8
 * 00000001801AD3A3: call    RtlUIntAdd
 * 00000001801AD3A8: test    eax, eax
 * 00000001801AD3AA: js      loc_1801AD2A9
 * 00000001801AD3B0: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AD3B6: mov     [rbp+960h+var_770], edx
 * 00000001801AD3BC: lea     r8, [rsp+0A60h+var_A38]
 * 00000001801AD3C1: mov     ecx, r9d
 * 00000001801AD3C4: call    RtlUIntAdd
 * 00000001801AD3C9: test    eax, eax
 * 00000001801AD3CB: js      loc_1801AD2A9
 * 00000001801AD3D1: mov     rbx, r11
 * 00000001801AD3D4: mov     [rbp+960h+var_350], r11
 * 00000001801AD3DB: mov     [rsp+0A60h+var_A18], rbx
 * 00000001801AD3E0: mov     r12d, r11d
 * 00000001801AD3E3: mov     [rbp+960h+var_9D8], r11
 * 00000001801AD3E7: mov     r13d, r11d
 * 00000001801AD3EA: mov     dword ptr [rsp+0A60h+pcchLength], r11d; SecuritySet
 * 00000001801AD3EF: mov     [rbp+960h+var_9A8], r11
 * 00000001801AD3F3: mov     dword ptr [rbp+960h+var_768], r11d
 * 00000001801AD3FA: mov     [rbp+960h+var_9B0], r11
 * 00000001801AD3FE: mov     [rbp+960h+var_998], r11
 * 00000001801AD402: mov     [rbp+960h+var_760], r11d
 * 00000001801AD409: mov     [rbp+960h+var_340], r11
 * 00000001801AD410: rdtsc
 * 00000001801AD412: shl     rdx, 20h
 * 00000001801AD416: or      rax, rdx
 * 00000001801AD419: mov     [rbp+960h+var_340], rax
 * 00000001801AD420: mov     [rbp+960h+var_758], 8
 * 00000001801AD42A: mov     edx, dword ptr [rbp+960h+var_194]
 * 00000001801AD430: lea     r8, [rbp+960h+var_758]
 * 00000001801AD437: mov     ecx, 8
 * 00000001801AD43C: call    RtlUIntAdd
 * 00000001801AD441: mov     r14d, eax
 * 00000001801AD444: test    eax, eax
 * 00000001801AD446: js      loc_1801AD54A
 * 00000001801AD44C: mov     eax, [rbp+960h+var_758]
 * 00000001801AD452: add     rax, 7
 * 00000001801AD456: and     eax, 0FFFFFFF8h
 * 00000001801AD459: cmp     eax, [rbp+960h+var_758]
 * 00000001801AD45F: jnb     short loc_1801AD46C
 * 00000001801AD461: mov     r14d, 0C0000095h
 * 00000001801AD467: jmp     loc_1801AD54A
 * 00000001801AD46C: mov     [rbp+960h+var_758], eax
 * 00000001801AD472: mov     ebx, eax
 * 00000001801AD474: call    cs:__imp_GetProcessHeap
 * 00000001801AD47A: mov     r8d, ebx; dwBytes
 * 00000001801AD47D: mov     edx, 8; dwFlags
 * 00000001801AD482: mov     rcx, rax; hHeap
 * 00000001801AD485: call    cs:__imp_HeapAlloc
 * 00000001801AD48B: xor     r11d, r11d
 * 00000001801AD48E: mov     rbx, rax
 * 00000001801AD491: test    rax, rax
 * 00000001801AD494: jnz     short loc_1801AD4A1
 * 00000001801AD496: mov     r14d, 0C0000017h
 * 00000001801AD49C: jmp     loc_1801AD545
 * 00000001801AD4A1: mov     [rbp+960h+dwBytes], rax
 * 00000001801AD4A8: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AD4AF: mov     eax, [rbp+960h+var_198]
 * 00000001801AD4B5: mov     rdx, rsi
 * 00000001801AD4B8: mov     rcx, rbx
 * 00000001801AD4BB: mov     [rbx], eax
 * 00000001801AD4BD: call    RtlULongLongAdd
 * 00000001801AD4C2: mov     r14d, eax
 * 00000001801AD4C5: test    eax, eax
 * 00000001801AD4C7: js      short loc_1801AD529
 * 00000001801AD4C9: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801AD4D0: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AD4D7: mov     eax, dword ptr [rbp+960h+var_194]
 * 00000001801AD4DD: mov     [rcx], eax
 * 00000001801AD4DF: call    RtlULongLongAdd
 * 00000001801AD4E4: mov     r14d, eax
 * 00000001801AD4E7: test    eax, eax
 * 00000001801AD4E9: js      short loc_1801AD529
 * 00000001801AD4EB: mov     ecx, [rbp+960h+var_758]
 * 00000001801AD4F1: mov     rax, [rbp+960h+var_340]
 * 00000001801AD4F8: mov     [rcx+rbx-8], rax
 * 00000001801AD4FD: mov     r8d, dword ptr [rbp+960h+var_194]; Size
 * 00000001801AD504: mov     rdx, [rbp+960h+var_194+4]; Src
 * 00000001801AD50B: mov     rcx, [rbp+960h+dwBytes]; void *
 * 00000001801AD512: call    memcpy_0
 * 00000001801AD517: mov     r12d, [rbp+960h+var_758]
 * 00000001801AD51E: xor     r11d, r11d
 * 00000001801AD521: mov     [rsp+0A60h+var_A18], rbx
 * 00000001801AD526: mov     ebx, r11d
 * 00000001801AD529: test    rbx, rbx
 * 00000001801AD52C: jz      short loc_1801AD545
 * 00000001801AD52E: call    cs:__imp_GetProcessHeap
 * 00000001801AD534: mov     r8, rbx; lpMem
 * 00000001801AD537: xor     edx, edx; dwFlags
 * 00000001801AD539: mov     rcx, rax; hHeap
 * 00000001801AD53C: call    cs:__imp_HeapFree
 * 00000001801AD542: xor     r11d, r11d
 * 00000001801AD545: mov     rbx, [rsp+0A60h+var_A18]
 * 00000001801AD54A: or      r14d, 10000000h
 * 00000001801AD551: jl      loc_1801AEFB4
 * 00000001801AD557: mov     [rbp+960h+var_330], r11
 * 00000001801AD55E: mov     r15, r11
 * 00000001801AD561: mov     [rbp+960h+var_320], r11
 * 00000001801AD568: mov     [rbp+960h+var_310], r11
 * 00000001801AD56F: mov     [rbp+960h+var_300], r11
 * 00000001801AD576: mov     [rbp+960h+var_2F0], r11
 * 00000001801AD57D: mov     [rbp+960h+var_2E0], r11
 * 00000001801AD584: mov     [rsp+0A60h+var_A30], r11
 * 00000001801AD589: test    rbx, rbx
 * 00000001801AD58C: jnz     short loc_1801AD599
 * 00000001801AD58E: mov     r14d, 0C000000Dh
 * 00000001801AD594: jmp     loc_1801ADD60
 * 00000001801AD599: mov     r13d, r12d
 * 00000001801AD59C: mov     [rsp+0A60h+var_A20], r13
 * 00000001801AD5A1: test    r12d, r12d
 * 00000001801AD5A4: jz      loc_1801ADCA0
 * 00000001801AD5AA: lea     rcx, [r13+8]; this
 * 00000001801AD5AE: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 00000001801AD5B3: xor     r11d, r11d
 * 00000001801AD5B6: mov     [rsp+0A60h+var_A08], rax
 * 00000001801AD5BB: mov     rdx, rax
 * 00000001801AD5BE: test    rax, rax
 * 00000001801AD5C1: jz      loc_1801ADCA0
 * 00000001801AD5C7: mov     al, r11b
 * 00000001801AD5CA: mov     ecx, r11d
 * 00000001801AD5CD: mov     byte ptr [rbp+960h+dwBytes], al
 * 00000001801AD5D3: test    r12d, r12d
 * 00000001801AD5D6: jz      short loc_1801AD5E9
 * 00000001801AD5D8: xor     al, [rcx+rbx]
 * 00000001801AD5DB: inc     rcx
 * 00000001801AD5DE: cmp     rcx, r13
 * 00000001801AD5E1: jb      short loc_1801AD5D8
 * 00000001801AD5E3: mov     byte ptr [rbp+960h+dwBytes], al
 * 00000001801AD5E9: or      r14d, 0FFFFFFFFh
 * 00000001801AD5ED: mov     [rsp+0A60h+var_A28], r11d
 * 00000001801AD5F2: mov     r10, rbx
 * 00000001801AD5F5: mov     [rbp+960h+var_748], r14d
 * 00000001801AD5FC: mov     r8, r13
 * 00000001801AD5FF: mov     [rsp+0A60h+var_A00], r11d
 * 00000001801AD604: mov     ebx, r11d
 * 00000001801AD607: mov     r9, rdx
 * 00000001801AD60A: mov     [rbp+960h+var_750], ebx
 * 00000001801AD610: and     r8d, 7
 * 00000001801AD614: jz      loc_1801AD6F7
 * 00000001801AD61A: mov     [rsp+0A60h+var_A28], r11d
 * 00000001801AD61F: mov     r14d, r11d
 * 00000001801AD622: mov     [rsp+0A60h+var_A00], r11d
 * 00000001801AD627: mov     r12d, r11d
 * 00000001801AD62A: test    r8d, r8d
 * 00000001801AD62D: jle     short loc_1801AD66B
 * 00000001801AD62F: mov     r11d, 38h ; '8'
 * 00000001801AD635: movzx   edx, byte ptr [r10]
 * 00000001801AD639: cmp     ebx, esi
 * 00000001801AD63B: jge     short loc_1801AD648
 * 00000001801AD63D: lea     ecx, [r11-20h]
 * 00000001801AD641: shl     edx, cl
 * 00000001801AD643: or      r12d, edx
 * 00000001801AD646: jmp     short loc_1801AD650
 * 00000001801AD648: mov     ecx, r11d
 * 00000001801AD64B: shl     edx, cl
 * 00000001801AD64D: or      r14d, edx
 * 00000001801AD650: inc     r10
 * 00000001801AD653: inc     ebx
 * 00000001801AD655: sub     r11d, 8
 * 00000001801AD659: cmp     ebx, r8d
 * 00000001801AD65C: jl      short loc_1801AD635
 * 00000001801AD65E: mov     [rsp+0A60h+var_A00], r12d
 * 00000001801AD663: xor     r11d, r11d
 * 00000001801AD666: mov     [rsp+0A60h+var_A28], r14d
 * 00000001801AD66B: xor     r14d, 90DDC3B0h
 * 00000001801AD672: mov     ebx, r12d
 * 00000001801AD675: xor     ebx, 0E0E72D5Ch
 * 00000001801AD67B: mov     [rbp+960h+var_748], r14d
 * 00000001801AD682: mov     [rbp+960h+var_750], ebx
 * 00000001801AD688: mov     ecx, r11d
 * 00000001801AD68B: test    r8d, r8d
 * 00000001801AD68E: jle     short loc_1801AD6BA
 * 00000001801AD690: cmp     ecx, esi
 * 00000001801AD692: jge     short loc_1801AD69C
 * 00000001801AD694: rol     ebx, 8
 * 00000001801AD697: mov     [r9], bl
 * 00000001801AD69A: jmp     short loc_1801AD6A3
 * 00000001801AD69C: rol     r14d, 8
 * 00000001801AD6A0: mov     [r9], r14b
 * 00000001801AD6A3: inc     r9
 * 00000001801AD6A6: inc     ecx
 * 00000001801AD6A8: cmp     ecx, r8d
 * 00000001801AD6AB: jl      short loc_1801AD690
 * 00000001801AD6AD: mov     ebx, [rbp+960h+var_750]
 * 00000001801AD6B3: mov     r14d, [rbp+960h+var_748]
 * 00000001801AD6BA: lea     edx, [r8-4]
 * 00000001801AD6BE: test    edx, edx
 * 00000001801AD6C0: jle     short loc_1801AD6D8
 * 00000001801AD6C2: mov     ecx, esi
 * 00000001801AD6C4: sub     ecx, edx
 * 00000001801AD6C6: shl     ecx, 3
 * 00000001801AD6C9: shr     r14d, cl
 * 00000001801AD6CC: shl     r14d, cl
 * 00000001801AD6CF: mov     [rbp+960h+var_748], r14d
 * 00000001801AD6D6: jmp     short loc_1801AD6F7
 * 00000001801AD6D8: mov     [rbp+960h+var_748], r11d
 * 00000001801AD6DF: mov     r14d, r11d
 * 00000001801AD6E2: test    edx, edx
 * 00000001801AD6E4: jns     short loc_1801AD6F7
 * 00000001801AD6E6: neg     edx
 * 00000001801AD6E8: shl     edx, 3
 * 00000001801AD6EB: mov     ecx, edx
 * 00000001801AD6ED: shr     ebx, cl
 * 00000001801AD6EF: shl     ebx, cl
 * 00000001801AD6F1: mov     [rbp+960h+var_750], ebx
 * 00000001801AD6F7: mov     r12, r13
 * 00000001801AD6FA: shr     r12, 3
 * 00000001801AD6FE: test    r12, r12
 * 00000001801AD701: jz      loc_1801ADA75
 * 00000001801AD707: mov     esi, [rsp+0A60h+var_A28]
 * 00000001801AD70B: lea     r13, [r9+7]
 * 00000001801AD70F: mov     r15d, [rsp+0A60h+var_A00]
 * 00000001801AD714: lea     rax, [r10+2]
 * 00000001801AD718: movzx   ecx, byte ptr [rax-1]
 * 00000001801AD71C: mov     r9d, 8A6Ah
 * 00000001801AD722: movzx   r11d, byte ptr [rax-2]
 * 00000001801AD727: movzx   r10d, byte ptr [rax+2]
 * 00000001801AD72C: shl     r11d, 8
 * 00000001801AD730: or      r11d, ecx
 * 00000001801AD733: shl     r10d, 8
 * 00000001801AD737: movzx   ecx, byte ptr [rax]
 * 00000001801AD73A: shl     r11d, 8
 * 00000001801AD73E: or      r11d, ecx
 * 00000001801AD741: movzx   ecx, byte ptr [rax+1]
 * 00000001801AD745: shl     r11d, 8
 * 00000001801AD749: or      r11d, ecx
 * 00000001801AD74C: movzx   ecx, byte ptr [rax+3]
 * 00000001801AD750: or      r10d, ecx
 * 00000001801AD753: movzx   ecx, byte ptr [rax+4]
 * 00000001801AD757: shl     r10d, 8
 * 00000001801AD75B: or      r10d, ecx
 * 00000001801AD75E: movzx   ecx, byte ptr [rax+5]
 * 00000001801AD762: shl     r10d, 8
 * 00000001801AD766: add     rax, 8
 * 00000001801AD76A: or      r10d, ecx
 * 00000001801AD76D: mov     ecx, 8A6A6C1Ch
 * 00000001801AD772: xor     r14d, r10d
 * 00000001801AD775: sub     ecx, r14d
 * 00000001801AD778: rol     ecx, 0Bh
 * 00000001801AD77B: imul    edx, ecx, 479Dh
 * 00000001801AD781: mov     ecx, r14d
 * 00000001801AD784: ror     ecx, 5
 * 00000001801AD787: add     edx, ecx
 * 00000001801AD789: xor     edx, r11d
 * 00000001801AD78C: xor     ebx, edx
 * 00000001801AD78E: mov     ecx, ebx
 * 00000001801AD790: mov     r8d, ebx
 * 00000001801AD793: xor     ecx, 479Dh
 * 00000001801AD799: ror     r8d, 1
 * 00000001801AD79C: imul    edx, ecx, 0B7FAh
 * 00000001801AD7A2: xor     r8d, edx
 * 00000001801AD7A5: xor     r14d, r8d
 * 00000001801AD7A8: mov     r8d, 0B7FA479Dh
 * 00000001801AD7AE: mov     ecx, r14d
 * 00000001801AD7B1: xor     ecx, r9d
 * 00000001801AD7B4: rol     ecx, 2
 * 00000001801AD7B7: imul    edx, ecx, 6C1Ch
 * 00000001801AD7BD: mov     ecx, r14d
 * 00000001801AD7C0: ror     ecx, 1
 * 00000001801AD7C2: xor     edx, ecx
 * 00000001801AD7C4: xor     ebx, edx
 * 00000001801AD7C6: mov     ecx, ebx
 * 00000001801AD7C8: xor     ecx, r8d
 * 00000001801AD7CB: rol     ecx, 5
 * 00000001801AD7CE: imul    edx, ecx, 8A6Ah
 * 00000001801AD7D4: mov     ecx, ebx
 * 00000001801AD7D6: shr     ecx, 8
 * 00000001801AD7D9: sub     edx, ecx
 * 00000001801AD7DB: xor     r14d, edx
 * 00000001801AD7DE: mov     ecx, r14d
 * 00000001801AD7E1: xor     ecx, r9d
 * 00000001801AD7E4: imul    edx, ecx, 479Dh
 * 00000001801AD7EA: mov     ecx, r14d
 * 00000001801AD7ED: shr     ecx, 1
 * 00000001801AD7EF: xor     edx, ecx
 * 00000001801AD7F1: xor     ebx, edx
 * 00000001801AD7F3: lea     ecx, [rbx-479Dh]
 * 00000001801AD7F9: rol     ecx, 5
 * 00000001801AD7FC: imul    edx, ecx, 0B7FAh
 * 00000001801AD802: mov     ecx, ebx
 * 00000001801AD804: shr     ecx, 2
 * 00000001801AD807: xor     edx, ecx
 * 00000001801AD809: xor     r14d, edx
 * 00000001801AD80C: mov     ecx, r14d
 * 00000001801AD80F: xor     ecx, 0B7FAh
 * 00000001801AD815: rol     ecx, 1
 * 00000001801AD817: imul    edx, ecx, 6C1Ch
 * 00000001801AD81D: mov     ecx, r14d
 * 00000001801AD820: rol     ecx, 0Eh
 * 00000001801AD823: add     edx, ecx
 * 00000001801AD825: xor     ebx, edx
 * 00000001801AD827: lea     r9d, [rbx-8A6Ah]
 * 00000001801AD82E: xor     r9d, r14d
 * 00000001801AD831: xor     r9d, r8d
 * 00000001801AD834: mov     ecx, r9d
 * 00000001801AD837: mov     r14d, 479Dh
 * 00000001801AD83D: ror     ecx, 8
 * 00000001801AD840: sub     ecx, r14d
 * 00000001801AD843: imul    ecx, 0B7FAh
 * 00000001801AD849: xor     ebx, ecx
 * 00000001801AD84B: mov     ecx, r8d
 * 00000001801AD84E: xor     r9d, ebx
 * 00000001801AD851: xor     r9d, 3D902B81h
 * 00000001801AD858: sub     ecx, r9d
 * 00000001801AD85B: ror     ecx, 4
 * 00000001801AD85E: imul    edx, ecx, 6C1Ch
 * 00000001801AD864: mov     ecx, r9d
 * 00000001801AD867: ror     ecx, 9
 * 00000001801AD86A: xor     edx, ecx
 * 00000001801AD86C: xor     ebx, edx
 * 00000001801AD86E: mov     ecx, ebx
 * 00000001801AD870: xor     ecx, r14d
 * 00000001801AD873: mov     r14d, 0B7FAh
 * 00000001801AD879: rol     ecx, 6
 * 00000001801AD87C: imul    edx, ecx, 8A6Ah
 * 00000001801AD882: mov     ecx, ebx
 * 00000001801AD884: shr     ecx, 0Dh
 * 00000001801AD887: add     edx, ecx
 * 00000001801AD889: xor     r9d, edx
 * 00000001801AD88C: lea     ecx, [r9+75954C47h]
 * 00000001801AD893: xor     ebx, ecx
 * 00000001801AD895: lea     ecx, [r9-6C1Ch]
 * 00000001801AD89C: rol     ecx, 3
 * 00000001801AD89F: imul    edx, ecx, 479Dh
 * 00000001801AD8A5: mov     ecx, r9d
 * 00000001801AD8A8: shr     ecx, 0Fh
 * 00000001801AD8AB: xor     edx, ecx
 * 00000001801AD8AD: xor     ebx, edx
 * 00000001801AD8AF: lea     ecx, [rbx-6C1Ch]
 * 00000001801AD8B5: imul    edx, ecx, 0B7FAh
 * 00000001801AD8BB: mov     ecx, ebx
 * 00000001801AD8BD: shr     ecx, 0Dh
 * 00000001801AD8C0: sub     edx, ecx
 * 00000001801AD8C2: mov     ecx, r8d
 * 00000001801AD8C5: xor     r9d, edx
 * 00000001801AD8C8: sub     ecx, r9d
 * 00000001801AD8CB: ror     ecx, 9
 * 00000001801AD8CE: imul    edx, ecx, 6C1Ch
 * 00000001801AD8D4: mov     ecx, r9d
 * 00000001801AD8D7: ror     ecx, 0Bh
 * 00000001801AD8DA: xor     edx, ecx
 * 00000001801AD8DC: xor     ebx, edx
 * 00000001801AD8DE: lea     ecx, [rbx+48052DF9h]
 * 00000001801AD8E4: xor     r9d, ecx
 * 00000001801AD8E7: mov     ecx, r9d
 * 00000001801AD8EA: mov     r8d, r9d
 * 00000001801AD8ED: xor     ecx, r14d
 * 00000001801AD8F0: ror     r8d, 7
 * 00000001801AD8F4: imul    edx, ecx, 479Dh
 * 00000001801AD8FA: sub     edx, r8d
 * 00000001801AD8FD: xor     ebx, edx
 * 00000001801AD8FF: mov     ecx, ebx
 * 00000001801AD901: xor     ecx, 8A6Ah
 * 00000001801AD907: rol     ecx, 4
 * 00000001801AD90A: imul    edx, ecx, 0B7FAh
 * 00000001801AD910: mov     ecx, ebx
 * 00000001801AD912: ror     ecx, 10h
 * 00000001801AD915: sub     edx, ecx
 * 00000001801AD917: mov     ecx, 0B7FA479Dh
 * 00000001801AD91C: xor     r9d, edx
 * 00000001801AD91F: sub     ecx, r9d
 * 00000001801AD922: ror     ecx, 0Ah
 * 00000001801AD925: imul    edx, ecx, 6C1Ch
 * 00000001801AD92B: mov     ecx, r9d
 * 00000001801AD92E: ror     ecx, 4
 * 00000001801AD931: add     edx, ecx
 * 00000001801AD933: xor     ebx, edx
 * 00000001801AD935: lea     ecx, [rbx+4805B863h]
 * 00000001801AD93B: ror     ecx, 4
 * 00000001801AD93E: imul    edx, ecx, 8A6Ah
 * 00000001801AD944: mov     ecx, ebx
 * 00000001801AD946: ror     ecx, 9
 * 00000001801AD949: xor     edx, ecx
 * 00000001801AD94B: xor     r9d, edx
 * 00000001801AD94E: mov     ecx, r9d
 * 00000001801AD951: xor     ecx, 8A6A6C1Ch
 * 00000001801AD957: rol     ecx, 8
 * 00000001801AD95A: imul    edx, ecx, 479Dh
 * 00000001801AD960: mov     ecx, r9d
 * 00000001801AD963: rol     ecx, 2
 * 00000001801AD966: sub     edx, ecx
 * 00000001801AD968: mov     ecx, 8A6A6C1Ch
 * 00000001801AD96D: xor     ebx, edx
 * 00000001801AD96F: sub     ecx, ebx
 * 00000001801AD971: ror     ecx, 0Bh
 * 00000001801AD974: imul    edx, ecx, 0B7FAh
 * 00000001801AD97A: mov     ecx, ebx
 * 00000001801AD97C: ror     ecx, 0Ch
 * 00000001801AD97F: sub     edx, ecx
 * 00000001801AD981: xor     r9d, edx
 * 00000001801AD984: mov     ecx, r9d
 * 00000001801AD987: xor     ecx, r14d
 * 00000001801AD98A: imul    edx, ecx, 6C1Ch
 * 00000001801AD990: mov     ecx, r9d
 * 00000001801AD993: shr     ecx, 8
 * 00000001801AD996: xor     edx, ecx
 * 00000001801AD998: xor     ebx, edx
 * 00000001801AD99A: xor     r9d, ebx
 * 00000001801AD99D: xor     ebx, r15d
 * 00000001801AD9A0: mov     [rbp+960h+var_750], ebx
 * 00000001801AD9A6: xor     r9d, 3D902B81h
 * 00000001801AD9AD: xor     r9d, esi
 * 00000001801AD9B0: mov     r15d, r11d
 * 00000001801AD9B3: mov     [rbp+960h+var_748], r9d
 * 00000001801AD9BA: mov     esi, r10d
 * 00000001801AD9BD: mov     [r13-4], bl
 * 00000001801AD9C1: mov     cl, byte ptr [rbp+960h+var_748]
 * 00000001801AD9C7: ror     [rbp+960h+var_750], 8
 * 00000001801AD9CE: mov     [r13+0], cl
 * 00000001801AD9D2: lea     r13, [r13+8]
 * 00000001801AD9D6: ror     [rbp+960h+var_748], 8
 * 00000001801AD9DD: mov     cl, byte ptr [rbp+960h+var_750]
 * 00000001801AD9E3: mov     [r13-0Dh], cl
 * 00000001801AD9E7: mov     cl, byte ptr [rbp+960h+var_748]
 * 00000001801AD9ED: ror     [rbp+960h+var_750], 8
 * 00000001801AD9F4: mov     [r13-9], cl
 * 00000001801AD9F8: ror     [rbp+960h+var_748], 8
 * 00000001801AD9FF: mov     cl, byte ptr [rbp+960h+var_750]
 * 00000001801ADA05: mov     [r13-0Eh], cl
 * 00000001801ADA09: ror     [rbp+960h+var_750], 8
 * 00000001801ADA10: mov     cl, byte ptr [rbp+960h+var_748]
 * 00000001801ADA16: mov     [r13-0Ah], cl
 * 00000001801ADA1A: ror     [rbp+960h+var_748], 8
 * 00000001801ADA21: mov     cl, byte ptr [rbp+960h+var_750]
 * 00000001801ADA27: mov     [r13-0Fh], cl
 * 00000001801ADA2B: mov     cl, byte ptr [rbp+960h+var_748]
 * 00000001801ADA31: mov     [r13-0Bh], cl
 * 00000001801ADA35: mov     ebx, [rbp+960h+var_750]
 * 00000001801ADA3B: mov     r14d, [rbp+960h+var_748]
 * 00000001801ADA42: ror     ebx, 8
 * 00000001801ADA45: ror     r14d, 8
 * 00000001801ADA49: mov     [rbp+960h+var_750], ebx
 * 00000001801ADA4F: mov     [rbp+960h+var_748], r14d
 * 00000001801ADA56: sub     r12, 1
 * 00000001801ADA5A: jnz     loc_1801AD718
 * 00000001801ADA60: mov     al, byte ptr [rbp+960h+dwBytes]
 * 00000001801ADA66: lea     esi, [r12+4]
 * 00000001801ADA6B: mov     r15, [rsp+0A60h+var_A30]
 * 00000001801ADA70: mov     r13, [rsp+0A60h+var_A20]
 * 00000001801ADA75: mov     r14, [rsp+0A60h+var_A08]
 * 00000001801ADA7A: lea     r12, [r13+8]
 * 00000001801ADA7E: movzx   ecx, al
 * 00000001801ADA81: mov     [r14+r13], rcx
 * 00000001801ADA85: mov     [rbp+960h+var_2F0], r14
 * 00000001801ADA8C: mov     [rbp+960h+var_2E0], r12
 * 00000001801ADA93: lea     rax, qword_180708968
 * 00000001801ADA9A: mov     ebx, 8
 * 00000001801ADA9F: mov     [rbp+960h+var_330], rax
 * 00000001801ADAA6: mov     [rbp+960h+var_320], rbx
 * 00000001801ADAAD: lea     r13, xmmword_1807088C0
 * 00000001801ADAB4: mov     [rbp+960h+var_300], 0A0h
 * 00000001801ADABF: mov     [rbp+960h+var_310], r13
 * 00000001801ADAC6: call    cs:__imp_GetProcessHeap
 * 00000001801ADACC: lea     r8d, [rbx+28h]; dwBytes
 * 00000001801ADAD0: mov     edx, ebx; dwFlags
 * 00000001801ADAD2: mov     rcx, rax; hHeap
 * 00000001801ADAD5: call    cs:__imp_HeapAlloc
 * 00000001801ADADB: xor     r11d, r11d
 * 00000001801ADADE: mov     rbx, rax
 * 00000001801ADAE1: test    rax, rax
 * 00000001801ADAE4: jnz     short loc_1801ADAF1
 * 00000001801ADAE6: mov     r14d, 0C0000017h
 * 00000001801ADAEC: jmp     loc_1801ADC8F
 * 00000001801ADAF1: mov     [rax], r12d
 * 00000001801ADAF4: mov     r12d, r12d
 * 00000001801ADAF7: call    cs:__imp_GetProcessHeap
 * 00000001801ADAFD: mov     r8d, r12d; dwBytes
 * 00000001801ADB00: mov     edx, 8; dwFlags
 * 00000001801ADB05: mov     rcx, rax; hHeap
 * 00000001801ADB08: call    cs:__imp_HeapAlloc
 * 00000001801ADB0E: xor     r11d, r11d
 * 00000001801ADB11: test    rax, rax
 * 00000001801ADB14: jz      loc_1801ADBFE
 * 00000001801ADB1A: mov     [rbx+8], rax
 * 00000001801ADB1E: mov     r8d, r12d; Size
 * 00000001801ADB21: mov     rdx, r14; Src
 * 00000001801ADB24: mov     rcx, rax; void *
 * 00000001801ADB27: call    memcpy_0
 * 00000001801ADB2C: mov     r14d, 0A0h
 * 00000001801ADB32: mov     [rbx+10h], r14d
 * 00000001801ADB36: call    cs:__imp_GetProcessHeap
 * 00000001801ADB3C: mov     r8d, r14d; dwBytes
 * 00000001801ADB3F: mov     r14d, 8
 * 00000001801ADB45: mov     edx, r14d; dwFlags
 * 00000001801ADB48: mov     rcx, rax; hHeap
 * 00000001801ADB4B: call    cs:__imp_HeapAlloc
 * 00000001801ADB51: xor     r11d, r11d
 * 00000001801ADB54: test    rax, rax
 * 00000001801ADB57: jz      loc_1801ADBFE
 * 00000001801ADB5D: mov     [rbx+18h], rax
 * 00000001801ADB61: movups  xmm0, xmmword ptr [r13+0]
 * 00000001801ADB66: lea     ecx, [r14+78h]
 * 00000001801ADB6A: movups  xmmword ptr [rax], xmm0
 * 00000001801ADB6D: movups  xmm1, xmmword ptr [r13+10h]
 * 00000001801ADB72: movups  xmmword ptr [rax+10h], xmm1
 * 00000001801ADB76: movups  xmm0, xmmword ptr [r13+20h]
 * 00000001801ADB7B: movups  xmmword ptr [rax+20h], xmm0
 * 00000001801ADB7F: movups  xmm1, xmmword ptr [r13+30h]
 * 00000001801ADB84: movups  xmmword ptr [rax+30h], xmm1
 * 00000001801ADB88: movups  xmm0, xmmword ptr [r13+40h]
 * 00000001801ADB8D: movups  xmmword ptr [rax+40h], xmm0
 * 00000001801ADB91: movups  xmm1, xmmword ptr [r13+50h]
 * 00000001801ADB96: movups  xmmword ptr [rax+50h], xmm1
 * 00000001801ADB9A: movups  xmm0, xmmword ptr [r13+60h]
 * 00000001801ADB9F: movups  xmmword ptr [rax+60h], xmm0
 * 00000001801ADBA3: movups  xmm1, xmmword ptr [r13+70h]
 * 00000001801ADBA8: movups  xmmword ptr [rax+rcx-10h], xmm1
 * 00000001801ADBAD: movups  xmm0, xmmword ptr [r13+rcx+0]
 * 00000001801ADBB3: movups  xmmword ptr [rax+rcx], xmm0
 * 00000001801ADBB7: movups  xmm1, xmmword ptr [r13+rcx+10h]
 * 00000001801ADBBD: movups  xmmword ptr [rax+rcx+10h], xmm1
 * 00000001801ADBC2: mov     [rbx+20h], r14d
 * 00000001801ADBC6: call    cs:__imp_GetProcessHeap
 * 00000001801ADBCC: mov     r8d, r14d; dwBytes
 * 00000001801ADBCF: mov     edx, r14d; dwFlags
 * 00000001801ADBD2: mov     rcx, rax; hHeap
 * 00000001801ADBD5: call    cs:__imp_HeapAlloc
 * 00000001801ADBDB: xor     r11d, r11d
 * 00000001801ADBDE: test    rax, rax
 * 00000001801ADBE1: jz      short loc_1801ADBFE
 * 00000001801ADBE3: mov     [rbx+28h], rax
 * 00000001801ADBE7: movsd   xmm0, cs:qword_180708968
 * 00000001801ADBEF: mov     r15, rbx
 * 00000001801ADBF2: movsd   qword ptr [rax], xmm0
 * 00000001801ADBF6: mov     r14d, r11d
 * 00000001801ADBF9: mov     ebx, r11d
 * 00000001801ADBFC: jmp     short loc_1801ADC04
 * 00000001801ADBFE: mov     r14d, 0C0000017h
 * 00000001801ADC04: test    rbx, rbx
 * 00000001801ADC07: jz      loc_1801ADC8F
 * 00000001801ADC0D: mov     r12, [rbx+8]
 * 00000001801ADC11: test    r12, r12
 * 00000001801ADC14: jz      short loc_1801ADC31
 * 00000001801ADC16: call    cs:__imp_GetProcessHeap
 * 00000001801ADC1C: mov     r8, r12; lpMem
 * 00000001801ADC1F: xor     edx, edx; dwFlags
 * 00000001801ADC21: mov     rcx, rax; hHeap
 * 00000001801ADC24: call    cs:__imp_HeapFree
 * 00000001801ADC2A: xor     r11d, r11d
 * 00000001801ADC2D: mov     [rbx+8], r11
 * 00000001801ADC31: mov     r12, [rbx+18h]
 * 00000001801ADC35: test    r12, r12
 * 00000001801ADC38: jz      short loc_1801ADC55
 * 00000001801ADC3A: call    cs:__imp_GetProcessHeap
 * 00000001801ADC40: mov     r8, r12; lpMem
 * 00000001801ADC43: xor     edx, edx; dwFlags
 * 00000001801ADC45: mov     rcx, rax; hHeap
 * 00000001801ADC48: call    cs:__imp_HeapFree
 * 00000001801ADC4E: xor     r11d, r11d
 * 00000001801ADC51: mov     [rbx+18h], r11
 * 00000001801ADC55: mov     r12, [rbx+28h]
 * 00000001801ADC59: test    r12, r12
 * 00000001801ADC5C: jz      short loc_1801ADC78
 * 00000001801ADC5E: call    cs:__imp_GetProcessHeap
 * 00000001801ADC64: mov     r8, r12; lpMem
 * 00000001801ADC67: xor     edx, edx; dwFlags
 * 00000001801ADC69: mov     rcx, rax; hHeap
 * 00000001801ADC6C: call    cs:__imp_HeapFree
 * 00000001801ADC72: xor     eax, eax
 * 00000001801ADC74: mov     [rbx+28h], rax
 * 00000001801ADC78: call    cs:__imp_GetProcessHeap
 * 00000001801ADC7E: mov     r8, rbx; lpMem
 * 00000001801ADC81: xor     edx, edx; dwFlags
 * 00000001801ADC83: mov     rcx, rax; hHeap
 * 00000001801ADC86: call    cs:__imp_HeapFree
 * 00000001801ADC8C: xor     r11d, r11d
 * 00000001801ADC8F: test    r14d, r14d
 * 00000001801ADC92: js      short loc_1801ADCA6
 * 00000001801ADC94: mov     [rbp+960h+var_350], r15
 * 00000001801ADC9B: mov     r15, r11
 * 00000001801ADC9E: jmp     short loc_1801ADCA6
 * 00000001801ADCA0: mov     r14d, 0C0000001h
 * 00000001801ADCA6: mov     rbx, [rbp+960h+var_2F0]
 * 00000001801ADCAD: test    rbx, rbx
 * 00000001801ADCB0: jz      short loc_1801ADCD0
 * 00000001801ADCB2: call    cs:__imp_GetProcessHeap
 * 00000001801ADCB8: mov     r8, rbx; lpMem
 * 00000001801ADCBB: xor     edx, edx; dwFlags
 * 00000001801ADCBD: mov     rcx, rax; hHeap
 * 00000001801ADCC0: call    cs:__imp_HeapFree
 * 00000001801ADCC6: xor     r11d, r11d
 * 00000001801ADCC9: mov     [rbp+960h+var_2F0], r11
 * 00000001801ADCD0: test    r15, r15
 * 00000001801ADCD3: jz      loc_1801ADD5B
 * 00000001801ADCD9: mov     rbx, [r15+8]
 * 00000001801ADCDD: test    rbx, rbx
 * 00000001801ADCE0: jz      short loc_1801ADCFD
 * 00000001801ADCE2: call    cs:__imp_GetProcessHeap
 * 00000001801ADCE8: mov     r8, rbx; lpMem
 * 00000001801ADCEB: xor     edx, edx; dwFlags
 * 00000001801ADCED: mov     rcx, rax; hHeap
 * 00000001801ADCF0: call    cs:__imp_HeapFree
 * 00000001801ADCF6: xor     r11d, r11d
 * 00000001801ADCF9: mov     [r15+8], r11
 * 00000001801ADCFD: mov     rbx, [r15+18h]
 * 00000001801ADD01: test    rbx, rbx
 * 00000001801ADD04: jz      short loc_1801ADD21
 * 00000001801ADD06: call    cs:__imp_GetProcessHeap
 * 00000001801ADD0C: mov     r8, rbx; lpMem
 * 00000001801ADD0F: xor     edx, edx; dwFlags
 * 00000001801ADD11: mov     rcx, rax; hHeap
 * 00000001801ADD14: call    cs:__imp_HeapFree
 * 00000001801ADD1A: xor     r11d, r11d
 * 00000001801ADD1D: mov     [r15+18h], r11
 * 00000001801ADD21: mov     rbx, [r15+28h]
 * 00000001801ADD25: test    rbx, rbx
 * 00000001801ADD28: jz      short loc_1801ADD44
 * 00000001801ADD2A: call    cs:__imp_GetProcessHeap
 * 00000001801ADD30: mov     r8, rbx; lpMem
 * 00000001801ADD33: xor     edx, edx; dwFlags
 * 00000001801ADD35: mov     rcx, rax; hHeap
 * 00000001801ADD38: call    cs:__imp_HeapFree
 * 00000001801ADD3E: xor     eax, eax
 * 00000001801ADD40: mov     [r15+28h], rax
 * 00000001801ADD44: call    cs:__imp_GetProcessHeap
 * 00000001801ADD4A: mov     r8, r15; lpMem
 * 00000001801ADD4D: xor     edx, edx; dwFlags
 * 00000001801ADD4F: mov     rcx, rax; hHeap
 * 00000001801ADD52: call    cs:__imp_HeapFree
 * 00000001801ADD58: xor     r11d, r11d
 * 00000001801ADD5B: mov     r13d, dword ptr [rsp+0A60h+pcchLength]
 * 00000001801ADD60: or      r14d, 10000000h
 * 00000001801ADD67: jl      loc_1801AEFB4
 * 00000001801ADD6D: mov     r15, [rbp+960h+var_350]
 * 00000001801ADD74: lea     r8, [rbp+960h+dwBytes]
 * 00000001801ADD7B: mov     ecx, esi
 * 00000001801ADD7D: mov     dword ptr [rbp+960h+dwBytes], esi
 * 00000001801ADD83: mov     edx, [r15]
 * 00000001801ADD86: call    RtlUIntAdd
 * 00000001801ADD8B: mov     r14d, eax
 * 00000001801ADD8E: test    eax, eax
 * 00000001801ADD90: js      loc_1801ADE1A
 * 00000001801ADD96: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801ADD9C: lea     r8, [rbp+960h+dwBytes]
 * 00000001801ADDA3: mov     edx, esi
 * 00000001801ADDA5: call    RtlUIntAdd
 * 00000001801ADDAA: mov     r14d, eax
 * 00000001801ADDAD: test    eax, eax
 * 00000001801ADDAF: js      short loc_1801ADE1A
 * 00000001801ADDB1: mov     edx, [r15+10h]
 * 00000001801ADDB5: lea     r8, [rbp+960h+dwBytes]
 * 00000001801ADDBC: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801ADDC2: call    RtlUIntAdd
 * 00000001801ADDC7: mov     r14d, eax
 * 00000001801ADDCA: test    eax, eax
 * 00000001801ADDCC: js      short loc_1801ADE1A
 * 00000001801ADDCE: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801ADDD4: lea     r8, [rbp+960h+dwBytes]
 * 00000001801ADDDB: mov     edx, esi
 * 00000001801ADDDD: call    RtlUIntAdd
 * 00000001801ADDE2: mov     r14d, eax
 * 00000001801ADDE5: test    eax, eax
 * 00000001801ADDE7: js      short loc_1801ADE1A
 * 00000001801ADDE9: mov     edx, [r15+20h]
 * 00000001801ADDED: lea     r8, [rbp+960h+dwBytes]
 * 00000001801ADDF4: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801ADDFA: call    RtlUIntAdd
 * 00000001801ADDFF: mov     r14d, eax
 * 00000001801ADE02: mov     eax, [rbp+960h+var_740]
 * 00000001801ADE08: test    r14d, r14d
 * 00000001801ADE0B: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801ADE12: mov     [rbp+960h+var_740], eax
 * 00000001801ADE18: jmp     short loc_1801ADE20
 * 00000001801ADE1A: mov     eax, [rbp+960h+var_740]
 * 00000001801ADE20: test    r14d, r14d
 * 00000001801ADE23: js      loc_1801ADF96
 * 00000001801ADE29: mov     ebx, eax
 * 00000001801ADE2B: call    cs:__imp_GetProcessHeap
 * 00000001801ADE31: mov     r8d, ebx; dwBytes
 * 00000001801ADE34: mov     edx, 8; dwFlags
 * 00000001801ADE39: mov     rcx, rax; hHeap
 * 00000001801ADE3C: call    cs:__imp_HeapAlloc
 * 00000001801ADE42: xor     r11d, r11d
 * 00000001801ADE45: mov     rbx, rax
 * 00000001801ADE48: test    rax, rax
 * 00000001801ADE4B: jnz     short loc_1801ADE58
 * 00000001801ADE4D: mov     r14d, 0C0000017h
 * 00000001801ADE53: jmp     loc_1801ADF96
 * 00000001801ADE58: mov     [rbp+960h+dwBytes], rax
 * 00000001801ADE5F: lea     r8, [rbp+960h+dwBytes]
 * 00000001801ADE66: mov     eax, [r15]
 * 00000001801ADE69: mov     rdx, rsi
 * 00000001801ADE6C: mov     rcx, rbx
 * 00000001801ADE6F: mov     [rbx], eax
 * 00000001801ADE71: call    RtlULongLongAdd
 * 00000001801ADE76: mov     r14d, eax
 * 00000001801ADE79: test    eax, eax
 * 00000001801ADE7B: js      loc_1801ADF7A
 * 00000001801ADE81: mov     r8d, [r15]; Size
 * 00000001801ADE84: mov     rdx, [r15+8]; Src
 * 00000001801ADE88: mov     rcx, [rbp+960h+dwBytes]; void *
 * 00000001801ADE8F: call    memcpy_0
 * 00000001801ADE94: mov     edx, [r15]
 * 00000001801ADE97: lea     r8, [rbp+960h+dwBytes]
 * 00000001801ADE9E: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801ADEA5: call    RtlULongLongAdd
 * 00000001801ADEAA: xor     r11d, r11d
 * 00000001801ADEAD: mov     r14d, eax
 * 00000001801ADEB0: test    eax, eax
 * 00000001801ADEB2: js      loc_1801ADF7A
 * 00000001801ADEB8: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801ADEBF: lea     r8, [rbp+960h+dwBytes]
 * 00000001801ADEC6: mov     eax, [r15+10h]
 * 00000001801ADECA: mov     rdx, rsi
 * 00000001801ADECD: mov     [rcx], eax
 * 00000001801ADECF: call    RtlULongLongAdd
 * 00000001801ADED4: mov     r14d, eax
 * 00000001801ADED7: test    eax, eax
 * 00000001801ADED9: js      loc_1801ADF7A
 * 00000001801ADEDF: mov     r8d, [r15+10h]; Size
 * 00000001801ADEE3: mov     rdx, [r15+18h]; Src
 * 00000001801ADEE7: mov     rcx, [rbp+960h+dwBytes]; void *
 * 00000001801ADEEE: call    memcpy_0
 * 00000001801ADEF3: mov     edx, [r15+10h]
 * 00000001801ADEF7: lea     r8, [rbp+960h+dwBytes]
 * 00000001801ADEFE: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801ADF05: call    RtlULongLongAdd
 * 00000001801ADF0A: xor     r11d, r11d
 * 00000001801ADF0D: mov     r14d, eax
 * 00000001801ADF10: test    eax, eax
 * 00000001801ADF12: js      short loc_1801ADF7A
 * 00000001801ADF14: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801ADF1B: lea     r8, [rbp+960h+dwBytes]
 * 00000001801ADF22: mov     eax, [r15+20h]
 * 00000001801ADF26: mov     rdx, rsi
 * 00000001801ADF29: mov     [rcx], eax
 * 00000001801ADF2B: call    RtlULongLongAdd
 * 00000001801ADF30: mov     r14d, eax
 * 00000001801ADF33: test    eax, eax
 * 00000001801ADF35: js      short loc_1801ADF7A
 * 00000001801ADF37: mov     r8d, [r15+20h]; Size
 * 00000001801ADF3B: mov     rdx, [r15+28h]; Src
 * 00000001801ADF3F: mov     rcx, [rbp+960h+dwBytes]; void *
 * 00000001801ADF46: call    memcpy_0
 * 00000001801ADF4B: mov     edx, [r15+20h]
 * 00000001801ADF4F: lea     r8, [rbp+960h+dwBytes]
 * 00000001801ADF56: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801ADF5D: call    RtlULongLongAdd
 * 00000001801ADF62: xor     r11d, r11d
 * 00000001801ADF65: mov     r14d, eax
 * 00000001801ADF68: test    eax, eax
 * 00000001801ADF6A: js      short loc_1801ADF7A
 * 00000001801ADF6C: mov     r13d, [rbp+960h+var_740]
 * 00000001801ADF73: mov     [rbp+960h+var_9D8], rbx
 * 00000001801ADF77: mov     ebx, r11d
 * 00000001801ADF7A: test    rbx, rbx
 * 00000001801ADF7D: jz      short loc_1801ADF96
 * 00000001801ADF7F: call    cs:__imp_GetProcessHeap
 * 00000001801ADF85: mov     r8, rbx; lpMem
 * 00000001801ADF88: xor     edx, edx; dwFlags
 * 00000001801ADF8A: mov     rcx, rax; hHeap
 * 00000001801ADF8D: call    cs:__imp_HeapFree
 * 00000001801ADF93: xor     r11d, r11d
 * 00000001801ADF96: or      r14d, 10000000h
 * 00000001801ADF9D: jl      loc_1801AEFB4
 * 00000001801ADFA3: xor     r12d, r12d
 * 00000001801ADFA6: mov     [rbp+960h+var_2D0], r11
 * 00000001801ADFAD: mov     ebx, r12d
 * 00000001801ADFB0: mov     [rbp+960h+var_738], r11d
 * 00000001801ADFB7: mov     [rbp+960h+var_730], ebx
 * 00000001801ADFBD: mov     [rbp+960h+var_2C0], r12
 * 00000001801ADFC4: mov     [rbp+960h+var_728], 8
 * 00000001801ADFCE: mov     edx, dword ptr [rsp+0A60h+var_A38]
 * 00000001801ADFD2: lea     r8, [rbp+960h+var_728]
 * 00000001801ADFD9: lea     ecx, [r12+8]
 * 00000001801ADFDE: call    RtlUIntAdd
 * 00000001801ADFE3: mov     r14d, eax
 * 00000001801ADFE6: or      r14d, 10000000h
 * 00000001801ADFED: jl      loc_1801AE252
 * 00000001801ADFF3: mov     eax, [rbp+960h+var_728]
 * 00000001801ADFF9: add     rax, 7
 * 00000001801ADFFD: and     eax, 0FFFFFFF8h
 * 00000001801AE000: cmp     eax, [rbp+960h+var_728]
 * 00000001801AE006: jnb     short loc_1801AE017
 * 00000001801AE008: mov     r9d, [rbp+960h+var_720]
 * 00000001801AE00F: mov     r14d, 0C0000095h
 * 00000001801AE015: jmp     short loc_1801AE03F
 * 00000001801AE017: mov     [rbp+960h+var_990], eax
 * 00000001801AE01A: mov     edx, ecx
 * 00000001801AE01C: lea     r8, [rbp+960h+var_990]
 * 00000001801AE020: mov     ecx, eax
 * 00000001801AE022: call    RtlUIntAdd
 * 00000001801AE027: mov     r9d, [rbp+960h+var_720]
 * 00000001801AE02E: test    eax, eax
 * 00000001801AE030: mov     r14d, eax
 * 00000001801AE033: cmovns  r9d, [rbp+960h+var_990]
 * 00000001801AE038: mov     [rbp+960h+var_720], r9d
 * 00000001801AE03F: test    r14d, r14d
 * 00000001801AE042: js      loc_1801AE252
 * 00000001801AE048: cmp     [rbp+960h+var_194+4], r12
 * 00000001801AE04F: jz      loc_1801AE24C
 * 00000001801AE055: cmp     [rbp+960h+var_198], 1
 * 00000001801AE05C: jbe     loc_1801AE24C
 * 00000001801AE062: mov     rcx, [rbp+960h+var_194+4]
 * 00000001801AE069: mov     r10d, r12d
 * 00000001801AE06C: mov     [rbp+960h+dwBytes], rcx
 * 00000001801AE073: mov     r15d, [rcx]
 * 00000001801AE076: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AE07D: mov     rdx, rsi
 * 00000001801AE080: call    RtlULongLongAdd
 * 00000001801AE085: mov     r14d, eax
 * 00000001801AE088: test    eax, eax
 * 00000001801AE08A: js      short loc_1801AE0F1
 * 00000001801AE08C: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801AE093: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AE09A: mov     edx, r15d
 * 00000001801AE09D: call    RtlULongLongAdd
 * 00000001801AE0A2: mov     r14d, eax
 * 00000001801AE0A5: test    eax, eax
 * 00000001801AE0A7: js      short loc_1801AE0F1
 * 00000001801AE0A9: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801AE0B0: inc     r10d
 * 00000001801AE0B3: cmp     r10d, 1
 * 00000001801AE0B7: jb      short loc_1801AE073
 * 00000001801AE0B9: mov     r10d, [rcx]
 * 00000001801AE0BC: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AE0C3: mov     rdx, rsi
 * 00000001801AE0C6: call    RtlULongLongAdd
 * 00000001801AE0CB: mov     r14d, eax
 * 00000001801AE0CE: test    eax, eax
 * 00000001801AE0D0: js      short loc_1801AE0F1
 * 00000001801AE0D2: mov     rax, [rbp+960h+dwBytes]
 * 00000001801AE0D9: test    r10d, r10d
 * 00000001801AE0DC: mov     r11d, r10d
 * 00000001801AE0DF: mov     [rbp+960h+var_738], r10d
 * 00000001801AE0E6: cmovz   rax, r12
 * 00000001801AE0EA: mov     [rbp+960h+var_2D0], rax
 * 00000001801AE0F1: test    r14d, r14d
 * 00000001801AE0F4: js      loc_1801AE252
 * 00000001801AE0FA: cmp     [rbp+960h+var_198], 2
 * 00000001801AE101: jbe     loc_1801AE24C
 * 00000001801AE107: mov     rcx, [rbp+960h+var_194+4]
 * 00000001801AE10E: mov     r10d, r12d
 * 00000001801AE111: mov     [rbp+960h+dwBytes], rcx
 * 00000001801AE118: mov     r15d, [rcx]
 * 00000001801AE11B: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AE122: mov     rdx, rsi
 * 00000001801AE125: call    RtlULongLongAdd
 * 00000001801AE12A: mov     r14d, eax
 * 00000001801AE12D: test    eax, eax
 * 00000001801AE12F: js      short loc_1801AE195
 * 00000001801AE131: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801AE138: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AE13F: mov     edx, r15d
 * 00000001801AE142: call    RtlULongLongAdd
 * 00000001801AE147: mov     r14d, eax
 * 00000001801AE14A: test    eax, eax
 * 00000001801AE14C: js      short loc_1801AE195
 * 00000001801AE14E: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801AE155: inc     r10d
 * 00000001801AE158: cmp     r10d, 2
 * 00000001801AE15C: jb      short loc_1801AE118
 * 00000001801AE15E: mov     r10d, [rcx]
 * 00000001801AE161: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AE168: mov     rdx, rsi
 * 00000001801AE16B: call    RtlULongLongAdd
 * 00000001801AE170: mov     r14d, eax
 * 00000001801AE173: test    eax, eax
 * 00000001801AE175: js      short loc_1801AE195
 * 00000001801AE177: mov     rax, [rbp+960h+dwBytes]
 * 00000001801AE17E: test    r10d, r10d
 * 00000001801AE181: mov     ebx, r10d
 * 00000001801AE184: cmovz   rax, r12
 * 00000001801AE188: mov     [rbp+960h+var_730], ebx
 * 00000001801AE18E: mov     [rbp+960h+var_2C0], rax
 * 00000001801AE195: test    r14d, r14d
 * 00000001801AE198: js      loc_1801AE252
 * 00000001801AE19E: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AE1A5: mov     dword ptr [rbp+960h+dwBytes], esi
 * 00000001801AE1AB: mov     edx, r9d
 * 00000001801AE1AE: mov     ecx, esi
 * 00000001801AE1B0: call    RtlUIntAdd
 * 00000001801AE1B5: mov     r14d, eax
 * 00000001801AE1B8: test    eax, eax
 * 00000001801AE1BA: js      loc_1801AE292
 * 00000001801AE1C0: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AE1C6: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AE1CD: mov     edx, esi
 * 00000001801AE1CF: call    RtlUIntAdd
 * 00000001801AE1D4: mov     r14d, eax
 * 00000001801AE1D7: test    eax, eax
 * 00000001801AE1D9: js      loc_1801AE292
 * 00000001801AE1DF: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AE1E5: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AE1EC: mov     edx, r11d
 * 00000001801AE1EF: call    RtlUIntAdd
 * 00000001801AE1F4: xor     r11d, r11d
 * 00000001801AE1F7: mov     r14d, eax
 * 00000001801AE1FA: test    eax, eax
 * 00000001801AE1FC: js      loc_1801AE295
 * 00000001801AE202: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AE208: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AE20F: mov     edx, esi
 * 00000001801AE211: call    RtlUIntAdd
 * 00000001801AE216: mov     r14d, eax
 * 00000001801AE219: test    eax, eax
 * 00000001801AE21B: js      short loc_1801AE295
 * 00000001801AE21D: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AE223: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AE22A: mov     edx, ebx
 * 00000001801AE22C: call    RtlUIntAdd
 * 00000001801AE231: mov     r14d, eax
 * 00000001801AE234: mov     eax, [rbp+960h+var_710]
 * 00000001801AE23A: test    r14d, r14d
 * 00000001801AE23D: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801AE244: mov     [rbp+960h+var_710], eax
 * 00000001801AE24A: jmp     short loc_1801AE29B
 * 00000001801AE24C: mov     r14d, 0C000000Dh
 * 00000001801AE252: xor     r11d, r11d
 * 00000001801AE255: test    r14d, r14d
 * 00000001801AE258: js      loc_1801AEFB4
 * 00000001801AE25E: mov     ebx, dword ptr [rbp+960h+var_768]
 * 00000001801AE264: mov     r14d, r11d
 * 00000001801AE267: call    cs:__imp_GetProcessHeap
 * 00000001801AE26D: mov     r8d, ebx; dwBytes
 * 00000001801AE270: mov     edx, 8; dwFlags
 * 00000001801AE275: mov     rcx, rax; hHeap
 * 00000001801AE278: call    cs:__imp_HeapAlloc
 * 00000001801AE27E: xor     r11d, r11d
 * 00000001801AE281: test    rax, rax
 * 00000001801AE284: jnz     short loc_1801AE2BE
 * 00000001801AE286: mov     r12, [rbp+960h+var_9A8]
 * 00000001801AE28A: mov     r14d, 0C0000017h
 * 00000001801AE290: jmp     short loc_1801AE2C5
 * 00000001801AE292: xor     r11d, r11d
 * 00000001801AE295: mov     eax, [rbp+960h+var_710]
 * 00000001801AE29B: test    r14d, r14d
 * 00000001801AE29E: js      loc_1801AEFB4
 * 00000001801AE2A4: cmp     eax, 400000h
 * 00000001801AE2A9: jbe     short loc_1801AE2B6
 * 00000001801AE2AB: mov     r14d, 8000FFFFh
 * 00000001801AE2B1: jmp     loc_1801AEFB4
 * 00000001801AE2B6: mov     dword ptr [rbp+960h+var_768], eax
 * 00000001801AE2BC: jmp     short loc_1801AE255
 * 00000001801AE2BE: mov     r12, rax
 * 00000001801AE2C1: mov     [rbp+960h+var_9A8], rax
 * 00000001801AE2C5: or      r14d, 10000000h
 * 00000001801AE2CC: jl      loc_1801AEFB4
 * 00000001801AE2D2: mov     rax, [rbp+960h+var_9D8]
 * 00000001801AE2D6: test    rax, rax
 * 00000001801AE2D9: jz      loc_1801AE388
 * 00000001801AE2DF: test    r12, r12
 * 00000001801AE2E2: jz      loc_1801AE388
 * 00000001801AE2E8: mov     [rbp+960h+var_68], rax
 * 00000001801AE2EF: lea     r8, [rbp+960h+var_2B0]; phModule
 * 00000001801AE2F6: mov     eax, dword ptr [rbp+960h+var_768]
 * 00000001801AE2FC: lea     rdx, LibFileName; "ntdll.dll"
 * 00000001801AE303: mov     ecx, 1; dwFlags
 * 00000001801AE308: mov     [rbp+960h+var_54], eax
 * 00000001801AE30E: mov     [rbp+960h+var_58], r13d
 * 00000001801AE315: mov     [rbp+960h+var_60], r12
 * 00000001801AE31C: mov     [rbp+960h+var_50], r11d
 * 00000001801AE323: call    cs:__imp_GetModuleHandleExW
 * 00000001801AE329: test    eax, eax
 * 00000001801AE32B: jz      short loc_1801AE393
 * 00000001801AE32D: mov     rcx, [rbp+960h+var_2B0]; hModule
 * 00000001801AE334: lea     rdx, ProcName; "NtQuerySystemInformation"
 * 00000001801AE33B: call    cs:__imp_GetProcAddress
 * 00000001801AE341: mov     rbx, rax
 * 00000001801AE344: test    rax, rax
 * 00000001801AE347: jz      short loc_1801AE393
 * 00000001801AE349: mov     rcx, rax; pObjectName
 * 00000001801AE34C: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 00000001801AE352: xor     r9d, r9d
 * 00000001801AE355: lea     rdx, [rbp+960h+var_68]
 * 00000001801AE35C: lea     r8d, [r9+20h]
 * 00000001801AE360: lea     ecx, [r8+66h]
 * 00000001801AE364: call    rbx
 * 00000001801AE366: mov     edx, dword ptr [rbp+960h+var_768]
 * 00000001801AE36C: mov     r14d, eax
 * 00000001801AE36F: xor     r11d, r11d
 * 00000001801AE372: or      r14d, 10000000h
 * 00000001801AE379: cmovns  edx, [rbp+960h+var_54]
 * 00000001801AE380: mov     dword ptr [rbp+960h+var_768], edx
 * 00000001801AE386: jmp     short loc_1801AE3BF
 * 00000001801AE388: mov     r14d, 80070057h
 * 00000001801AE38E: jmp     loc_1801AEFB4
 * 00000001801AE393: call    cs:__imp_GetLastError
 * 00000001801AE399: xor     r11d, r11d
 * 00000001801AE39C: mov     r14d, eax
 * 00000001801AE39F: test    eax, eax
 * 00000001801AE3A1: jle     short loc_1801AE3AE
 * 00000001801AE3A3: movzx   r14d, ax
 * 00000001801AE3A7: or      r14d, 80070000h
 * 00000001801AE3AE: test    r14d, r14d
 * 00000001801AE3B1: js      short loc_1801AE3B9
 * 00000001801AE3B3: mov     r14d, 80004005h
 * 00000001801AE3B9: mov     edx, dword ptr [rbp+960h+var_768]; unsigned __int64
 * 00000001801AE3BF: cmp     r14d, 0D0000023h
 * 00000001801AE3C6: jnz     short loc_1801AE3D3
 * 00000001801AE3C8: mov     r14d, 8007007Ah
 * 00000001801AE3CE: jmp     loc_1801AEFB4
 * 00000001801AE3D3: test    r14d, r14d
 * 00000001801AE3D6: js      loc_1801AEFB4
 * 00000001801AE3DC: mov     r15, r11
 * 00000001801AE3DF: cmp     edx, esi
 * 00000001801AE3E1: jb      loc_1801AE509
 * 00000001801AE3E7: mov     r13d, [r12]
 * 00000001801AE3EB: lea     rcx, [r12+4]
 * 00000001801AE3F0: cmp     rcx, r12
 * 00000001801AE3F3: jb      loc_1801AE759
 * 00000001801AE3F9: lea     eax, [rdx-4]
 * 00000001801AE3FC: cmp     eax, r13d
 * 00000001801AE3FF: jb      loc_1801AE509
 * 00000001801AE405: lea     r10, [rcx+r13]
 * 00000001801AE409: mov     [rsp+0A60h+var_A20], r10
 * 00000001801AE40E: cmp     r10, rcx
 * 00000001801AE411: jb      loc_1801AE759
 * 00000001801AE417: lea     r9d, [r13+4]
 * 00000001801AE41B: cmp     r9d, esi
 * 00000001801AE41E: jb      loc_1801AE759
 * 00000001801AE424: mov     eax, edx
 * 00000001801AE426: sub     eax, r9d
 * 00000001801AE429: cmp     eax, esi
 * 00000001801AE42B: jb      loc_1801AE509
 * 00000001801AE431: mov     ecx, [r10]
 * 00000001801AE434: lea     r8, [r10+4]
 * 00000001801AE438: mov     dword ptr [rbp+960h+dwBytes], ecx
 * 00000001801AE43E: cmp     r8, r10
 * 00000001801AE441: jb      loc_1801AE759
 * 00000001801AE447: lea     r10d, [r9+4]
 * 00000001801AE44B: cmp     r10d, r9d
 * 00000001801AE44E: jb      loc_1801AE759
 * 00000001801AE454: mov     eax, edx
 * 00000001801AE456: sub     eax, r10d
 * 00000001801AE459: cmp     eax, ecx
 * 00000001801AE45B: jb      loc_1801AE509
 * 00000001801AE461: lea     r11, [rcx+r8]
 * 00000001801AE465: mov     [rsp+0A60h+var_A08], rcx
 * 00000001801AE46A: cmp     r11, r8
 * 00000001801AE46D: jb      loc_1801AE756
 * 00000001801AE473: lea     r9d, [rcx+r10]
 * 00000001801AE477: cmp     r9d, r10d
 * 00000001801AE47A: jb      loc_1801AE756
 * 00000001801AE480: mov     eax, edx
 * 00000001801AE482: sub     eax, r9d
 * 00000001801AE485: cmp     eax, esi
 * 00000001801AE487: jb      loc_1801AE514
 * 00000001801AE48D: mov     r12d, [r11]
 * 00000001801AE490: lea     rax, [r11+4]
 * 00000001801AE494: mov     [rbp+960h+var_9A0], rax
 * 00000001801AE498: cmp     rax, r11
 * 00000001801AE49B: jb      loc_1801AE756
 * 00000001801AE4A1: lea     r8d, [r9+4]
 * 00000001801AE4A5: cmp     r8d, r9d
 * 00000001801AE4A8: jb      loc_1801AE756
 * 00000001801AE4AE: mov     eax, edx
 * 00000001801AE4B0: sub     eax, r8d
 * 00000001801AE4B3: cmp     eax, r12d
 * 00000001801AE4B6: jb      short loc_1801AE514
 * 00000001801AE4B8: lea     r9d, [r12+r8]
 * 00000001801AE4BC: cmp     r9d, r8d
 * 00000001801AE4BF: jb      loc_1801AE756
 * 00000001801AE4C5: cmp     edx, r9d
 * 00000001801AE4C8: jnz     short loc_1801AE514
 * 00000001801AE4CA: add     ecx, r12d
 * 00000001801AE4CD: mov     eax, edx
 * 00000001801AE4CF: add     ecx, r13d
 * 00000001801AE4D2: add     rcx, 0Ch
 * 00000001801AE4D6: cmp     rcx, rax
 * 00000001801AE4D9: jnz     short loc_1801AE514
 * 00000001801AE4DB: call    cs:__imp_GetProcessHeap
 * 00000001801AE4E1: mov     edx, 8; dwFlags
 * 00000001801AE4E6: mov     rcx, rax; hHeap
 * 00000001801AE4E9: lea     r8d, [rdx+28h]; dwBytes
 * 00000001801AE4ED: call    cs:__imp_HeapAlloc
 * 00000001801AE4F3: xor     r11d, r11d
 * 00000001801AE4F6: mov     rbx, rax
 * 00000001801AE4F9: test    rax, rax
 * 00000001801AE4FC: jnz     short loc_1801AE552
 * 00000001801AE4FE: mov     r14d, 0C0000017h
 * 00000001801AE504: jmp     loc_1801AE6EB
 * 00000001801AE509: mov     r14d, 0C000003Eh
 * 00000001801AE50F: jmp     loc_1801AE75F
 * 00000001801AE514: mov     r14d, 0C000003Eh
 * 00000001801AE51A: jmp     short loc_1801AE54A
 * 00000001801AE51C: call    cs:__imp_GetProcessHeap
 * 00000001801AE522: mov     r8, rbx; lpMem
 * 00000001801AE525: xor     edx, edx; dwFlags
 * 00000001801AE527: mov     rcx, rax; hHeap
 * 00000001801AE52A: call    cs:__imp_HeapFree
 * 00000001801AE530: xor     eax, eax
 * 00000001801AE532: mov     [r15+28h], rax
 * 00000001801AE536: call    cs:__imp_GetProcessHeap
 * 00000001801AE53C: mov     r8, r15; lpMem
 * 00000001801AE53F: xor     edx, edx; dwFlags
 * 00000001801AE541: mov     rcx, rax; hHeap
 * 00000001801AE544: call    cs:__imp_HeapFree
 * 00000001801AE54A: xor     r11d, r11d
 * 00000001801AE54D: jmp     loc_1801AE75F
 * 00000001801AE552: mov     rax, [rbp+960h+var_9A8]
 * 00000001801AE556: mov     r14d, r11d
 * 00000001801AE559: add     rax, 4
 * 00000001801AE55D: jz      short loc_1801AE5A8
 * 00000001801AE55F: mov     [rbx], r13d
 * 00000001801AE562: call    cs:__imp_GetProcessHeap
 * 00000001801AE568: mov     edx, 8; dwFlags
 * 00000001801AE56D: mov     rcx, rax; hHeap
 * 00000001801AE570: mov     r8, r13; dwBytes
 * 00000001801AE573: call    cs:__imp_HeapAlloc
 * 00000001801AE579: xor     r11d, r11d
 * 00000001801AE57C: mov     rcx, rax; void *
 * 00000001801AE57F: test    rax, rax
 * 00000001801AE582: jz      short loc_1801AE59D
 * 00000001801AE584: mov     [rbx+8], rax
 * 00000001801AE588: mov     rdx, [rbp+960h+var_9A8]
 * 00000001801AE58C: mov     r8, r13; Size
 * 00000001801AE58F: add     rdx, 4; Src
 * 00000001801AE593: call    memcpy_0
 * 00000001801AE598: xor     r11d, r11d
 * 00000001801AE59B: jmp     short loc_1801AE5AF
 * 00000001801AE59D: mov     r14d, 0C0000017h
 * 00000001801AE5A3: jmp     loc_1801AE660
 * 00000001801AE5A8: mov     [rbx], r11d
 * 00000001801AE5AB: mov     [rbx+8], r11
 * 00000001801AE5AF: mov     r13, [rsp+0A60h+var_A20]
 * 00000001801AE5B4: add     r13, 4
 * 00000001801AE5B8: jz      short loc_1801AE600
 * 00000001801AE5BA: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801AE5C0: mov     [rbx+10h], eax
 * 00000001801AE5C3: call    cs:__imp_GetProcessHeap
 * 00000001801AE5C9: mov     r8, [rsp+0A60h+var_A08]; dwBytes
 * 00000001801AE5CE: mov     edx, 8; dwFlags
 * 00000001801AE5D3: mov     rcx, rax; hHeap
 * 00000001801AE5D6: call    cs:__imp_HeapAlloc
 * 00000001801AE5DC: xor     r11d, r11d
 * 00000001801AE5DF: test    rax, rax
 * 00000001801AE5E2: jz      short loc_1801AE59D
 * 00000001801AE5E4: mov     [rbx+18h], rax
 * 00000001801AE5E8: mov     r8, [rsp+0A60h+var_A08]; Size
 * 00000001801AE5ED: mov     rdx, r13; Src
 * 00000001801AE5F0: mov     rcx, rax; void *
 * 00000001801AE5F3: mov     r14d, r11d
 * 00000001801AE5F6: call    memcpy_0
 * 00000001801AE5FB: xor     r11d, r11d
 * 00000001801AE5FE: jmp     short loc_1801AE608
 * 00000001801AE600: mov     [rbx+10h], r11d
 * 00000001801AE604: mov     [rbx+18h], r11
 * 00000001801AE608: mov     r13, [rbp+960h+var_9A0]
 * 00000001801AE60C: test    r13, r13
 * 00000001801AE60F: jz      short loc_1801AE652
 * 00000001801AE611: mov     [rbx+20h], r12d
 * 00000001801AE615: call    cs:__imp_GetProcessHeap
 * 00000001801AE61B: mov     r8, r12; dwBytes
 * 00000001801AE61E: mov     edx, 8; dwFlags
 * 00000001801AE623: mov     rcx, rax; hHeap
 * 00000001801AE626: call    cs:__imp_HeapAlloc
 * 00000001801AE62C: xor     r11d, r11d
 * 00000001801AE62F: test    rax, rax
 * 00000001801AE632: jz      loc_1801AE59D
 * 00000001801AE638: mov     [rbx+28h], rax
 * 00000001801AE63C: mov     r8, r12; Size
 * 00000001801AE63F: mov     rdx, r13; Src
 * 00000001801AE642: mov     rcx, rax; void *
 * 00000001801AE645: mov     r14d, r11d
 * 00000001801AE648: call    memcpy_0
 * 00000001801AE64D: xor     r11d, r11d
 * 00000001801AE650: jmp     short loc_1801AE65A
 * 00000001801AE652: mov     [rbx+20h], r11d
 * 00000001801AE656: mov     [rbx+28h], r11
 * 00000001801AE65A: mov     r15, rbx
 * 00000001801AE65D: mov     rbx, r11
 * 00000001801AE660: test    rbx, rbx
 * 00000001801AE663: jz      loc_1801AE6EB
 * 00000001801AE669: mov     r12, [rbx+8]
 * 00000001801AE66D: test    r12, r12
 * 00000001801AE670: jz      short loc_1801AE68D
 * 00000001801AE672: call    cs:__imp_GetProcessHeap
 * 00000001801AE678: mov     r8, r12; lpMem
 * 00000001801AE67B: xor     edx, edx; dwFlags
 * 00000001801AE67D: mov     rcx, rax; hHeap
 * 00000001801AE680: call    cs:__imp_HeapFree
 * 00000001801AE686: xor     r11d, r11d
 * 00000001801AE689: mov     [rbx+8], r11
 * 00000001801AE68D: mov     r12, [rbx+18h]
 * 00000001801AE691: test    r12, r12
 * 00000001801AE694: jz      short loc_1801AE6B1
 * 00000001801AE696: call    cs:__imp_GetProcessHeap
 * 00000001801AE69C: mov     r8, r12; lpMem
 * 00000001801AE69F: xor     edx, edx; dwFlags
 * 00000001801AE6A1: mov     rcx, rax; hHeap
 * 00000001801AE6A4: call    cs:__imp_HeapFree
 * 00000001801AE6AA: xor     r11d, r11d
 * 00000001801AE6AD: mov     [rbx+18h], r11
 * 00000001801AE6B1: mov     r12, [rbx+28h]
 * 00000001801AE6B5: test    r12, r12
 * 00000001801AE6B8: jz      short loc_1801AE6D4
 * 00000001801AE6BA: call    cs:__imp_GetProcessHeap
 * 00000001801AE6C0: mov     r8, r12; lpMem
 * 00000001801AE6C3: xor     edx, edx; dwFlags
 * 00000001801AE6C5: mov     rcx, rax; hHeap
 * 00000001801AE6C8: call    cs:__imp_HeapFree
 * 00000001801AE6CE: xor     eax, eax
 * 00000001801AE6D0: mov     [rbx+28h], rax
 * 00000001801AE6D4: call    cs:__imp_GetProcessHeap
 * 00000001801AE6DA: mov     r8, rbx; lpMem
 * 00000001801AE6DD: xor     edx, edx; dwFlags
 * 00000001801AE6DF: mov     rcx, rax; hHeap
 * 00000001801AE6E2: call    cs:__imp_HeapFree
 * 00000001801AE6E8: xor     r11d, r11d
 * 00000001801AE6EB: test    r14d, r14d
 * 00000001801AE6EE: js      short loc_1801AE6F7
 * 00000001801AE6F0: mov     [rbp+960h+var_9B0], r15
 * 00000001801AE6F4: mov     r15, r11
 * 00000001801AE6F7: test    r15, r15
 * 00000001801AE6FA: jz      short loc_1801AE75F
 * 00000001801AE6FC: mov     rbx, [r15+8]
 * 00000001801AE700: test    rbx, rbx
 * 00000001801AE703: jz      short loc_1801AE720
 * 00000001801AE705: call    cs:__imp_GetProcessHeap
 * 00000001801AE70B: mov     r8, rbx; lpMem
 * 00000001801AE70E: xor     edx, edx; dwFlags
 * 00000001801AE710: mov     rcx, rax; hHeap
 * 00000001801AE713: call    cs:__imp_HeapFree
 * 00000001801AE719: xor     r11d, r11d
 * 00000001801AE71C: mov     [r15+8], r11
 * 00000001801AE720: mov     rbx, [r15+18h]
 * 00000001801AE724: test    rbx, rbx
 * 00000001801AE727: jz      short loc_1801AE744
 * 00000001801AE729: call    cs:__imp_GetProcessHeap
 * 00000001801AE72F: mov     r8, rbx; lpMem
 * 00000001801AE732: xor     edx, edx; dwFlags
 * 00000001801AE734: mov     rcx, rax; hHeap
 * 00000001801AE737: call    cs:__imp_HeapFree
 * 00000001801AE73D: xor     r11d, r11d
 * 00000001801AE740: mov     [r15+18h], r11
 * 00000001801AE744: mov     rbx, [r15+28h]
 * 00000001801AE748: test    rbx, rbx
 * 00000001801AE74B: jz      loc_1801AE536
 * 00000001801AE751: jmp     loc_1801AE51C
 * 00000001801AE756: xor     r11d, r11d
 * 00000001801AE759: mov     r14d, 0C0000095h
 * 00000001801AE75F: or      r14d, 10000000h
 * 00000001801AE766: jl      loc_1801AEFB4
 * 00000001801AE76C: mov     rax, [rbp+960h+var_9B0]
 * 00000001801AE770: mov     rbx, r11
 * 00000001801AE773: mov     [rbp+960h+var_2A0], rbx
 * 00000001801AE77A: mov     r14d, r11d
 * 00000001801AE77D: mov     [rbp+960h+var_290], r11
 * 00000001801AE784: mov     dword ptr [rsp+0A60h+var_A38], r11d
 * 00000001801AE789: test    rax, rax
 * 00000001801AE78C: jz      loc_1801AE83D
 * 00000001801AE792: mov     r15, [rax+8]
 * 00000001801AE796: mov     [rsp+0A60h+var_A30], r15
 * 00000001801AE79B: test    r15, r15
 * 00000001801AE79E: jz      loc_1801AE83D
 * 00000001801AE7A4: cmp     [rax], r11d
 * 00000001801AE7A7: jz      loc_1801AE83D
 * 00000001801AE7AD: mov     r12d, [rax]
 * 00000001801AE7B0: mov     dword ptr [rsp+0A60h+pcchLength], r11d
 * 00000001801AE7B5: test    r12, r12
 * 00000001801AE7B8: jz      loc_1801AED26
 * 00000001801AE7BE: add     r12, 0FFFFFFFFFFFFFFF8h
 * 00000001801AE7C2: mov     rcx, r12; this
 * 00000001801AE7C5: mov     [rsp+0A60h+var_A20], r12
 * 00000001801AE7CA: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 00000001801AE7CF: xor     r11d, r11d
 * 00000001801AE7D2: mov     [rsp+0A60h+var_A08], rax
 * 00000001801AE7D7: mov     r13, rax
 * 00000001801AE7DA: test    rax, rax
 * 00000001801AE7DD: jz      loc_1801AED1F
 * 00000001801AE7E3: mov     r8, r12
 * 00000001801AE7E6: mov     [rbp+960h+var_708], r11d
 * 00000001801AE7ED: mov     al, r11b
 * 00000001801AE7F0: mov     r10, r15
 * 00000001801AE7F3: mov     byte ptr [rbp+960h+dwBytes], al
 * 00000001801AE7F9: mov     r9, r13
 * 00000001801AE7FC: mov     ebx, r11d
 * 00000001801AE7FF: and     r8d, 7
 * 00000001801AE803: jz      loc_1801AE8FE
 * 00000001801AE809: or      r15d, 0FFFFFFFFh
 * 00000001801AE80D: mov     [rbp+960h+var_6BC], r11d
 * 00000001801AE814: mov     [rbp+960h+var_700], r15d
 * 00000001801AE81B: mov     r15d, r11d
 * 00000001801AE81E: mov     [rsp+0A60h+var_A28], ebx
 * 00000001801AE822: test    r8d, r8d
 * 00000001801AE825: jle     short loc_1801AE86E
 * 00000001801AE827: lea     eax, [r11+38h]
 * 00000001801AE82B: movzx   edx, byte ptr [r10]
 * 00000001801AE82F: cmp     r11d, esi
 * 00000001801AE832: jge     short loc_1801AE848
 * 00000001801AE834: lea     ecx, [rax-20h]
 * 00000001801AE837: shl     edx, cl
 * 00000001801AE839: or      ebx, edx
 * 00000001801AE83B: jmp     short loc_1801AE84F
 * 00000001801AE83D: mov     r14d, 0C000000Dh
 * 00000001801AE843: jmp     loc_1801AED4F
 * 00000001801AE848: mov     ecx, eax
 * 00000001801AE84A: shl     edx, cl
 * 00000001801AE84C: or      r15d, edx
 * 00000001801AE84F: inc     r10
 * 00000001801AE852: inc     r11d
 * 00000001801AE855: sub     eax, 8
 * 00000001801AE858: cmp     r11d, r8d
 * 00000001801AE85B: jl      short loc_1801AE82B
 * 00000001801AE85D: mov     al, byte ptr [rbp+960h+dwBytes]
 * 00000001801AE863: mov     [rbp+960h+var_6BC], r15d
 * 00000001801AE86A: mov     [rsp+0A60h+var_A28], ebx
 * 00000001801AE86E: mov     r15d, ebx
 * 00000001801AE871: xor     r11d, r11d
 * 00000001801AE874: mov     ebx, [rbp+960h+var_6BC]
 * 00000001801AE87A: xor     r15d, 9612A092h
 * 00000001801AE881: xor     ebx, 0EDC2E29Bh
 * 00000001801AE887: mov     [rbp+960h+var_708], r15d
 * 00000001801AE88E: mov     [rbp+960h+var_700], ebx
 * 00000001801AE894: mov     ecx, r11d
 * 00000001801AE897: test    r8d, r8d
 * 00000001801AE89A: jle     short loc_1801AE8C6
 * 00000001801AE89C: cmp     ecx, esi
 * 00000001801AE89E: jge     short loc_1801AE8A9
 * 00000001801AE8A0: rol     r15d, 8
 * 00000001801AE8A4: mov     [r9], r15b
 * 00000001801AE8A7: jmp     short loc_1801AE8AF
 * 00000001801AE8A9: rol     ebx, 8
 * 00000001801AE8AC: mov     [r9], bl
 * 00000001801AE8AF: inc     r9
 * 00000001801AE8B2: inc     ecx
 * 00000001801AE8B4: cmp     ecx, r8d
 * 00000001801AE8B7: jl      short loc_1801AE89C
 * 00000001801AE8B9: mov     r15d, [rbp+960h+var_708]
 * 00000001801AE8C0: mov     ebx, [rbp+960h+var_700]
 * 00000001801AE8C6: lea     edx, [r8-4]
 * 00000001801AE8CA: test    edx, edx
 * 00000001801AE8CC: jle     short loc_1801AE8DB
 * 00000001801AE8CE: mov     ecx, esi
 * 00000001801AE8D0: sub     ecx, edx
 * 00000001801AE8D2: shl     ecx, 3
 * 00000001801AE8D5: shr     ebx, cl
 * 00000001801AE8D7: shl     ebx, cl
 * 00000001801AE8D9: jmp     short loc_1801AE906
 * 00000001801AE8DB: mov     ebx, r11d
 * 00000001801AE8DE: mov     [rbp+960h+var_700], ebx
 * 00000001801AE8E4: test    edx, edx
 * 00000001801AE8E6: jns     short loc_1801AE90C
 * 00000001801AE8E8: neg     edx
 * 00000001801AE8EA: shl     edx, 3
 * 00000001801AE8ED: mov     ecx, edx
 * 00000001801AE8EF: shr     r15d, cl
 * 00000001801AE8F2: shl     r15d, cl
 * 00000001801AE8F5: mov     [rbp+960h+var_708], r15d
 * 00000001801AE8FC: jmp     short loc_1801AE90C
 * 00000001801AE8FE: mov     [rsp+0A60h+var_A28], r11d
 * 00000001801AE903: mov     r15d, r11d
 * 00000001801AE906: mov     [rbp+960h+var_700], ebx
 * 00000001801AE90C: mov     rcx, r12
 * 00000001801AE90F: shr     rcx, 3
 * 00000001801AE913: test    rcx, rcx
 * 00000001801AE916: jz      loc_1801AEC9D
 * 00000001801AE91C: mov     eax, [rsp+0A60h+var_A28]
 * 00000001801AE920: lea     rsi, [r9+7]
 * 00000001801AE924: mov     r14d, [rbp+960h+var_6BC]
 * 00000001801AE92B: lea     r12, [r10+2]
 * 00000001801AE92F: mov     r13, rcx
 * 00000001801AE932: movzx   ecx, byte ptr [r12-1]
 * 00000001801AE938: mov     r9d, 0A5FF1FB2h
 * 00000001801AE93E: movzx   r11d, byte ptr [r12-2]
 * 00000001801AE944: movzx   r10d, byte ptr [r12+2]
 * 00000001801AE94A: shl     r11d, 8
 * 00000001801AE94E: or      r11d, ecx
 * 00000001801AE951: shl     r10d, 8
 * 00000001801AE955: movzx   ecx, byte ptr [r12]
 * 00000001801AE95A: lea     r12, [r12+8]
 * 00000001801AE95F: shl     r11d, 8
 * 00000001801AE963: or      r11d, ecx
 * 00000001801AE966: movzx   ecx, byte ptr [r12-7]
 * 00000001801AE96C: shl     r11d, 8
 * 00000001801AE970: or      r11d, ecx
 * 00000001801AE973: movzx   ecx, byte ptr [r12-5]
 * 00000001801AE979: or      r10d, ecx
 * 00000001801AE97C: xor     r15d, r11d
 * 00000001801AE97F: movzx   ecx, byte ptr [r12-4]
 * 00000001801AE985: shl     r10d, 8
 * 00000001801AE989: or      r10d, ecx
 * 00000001801AE98C: movzx   ecx, byte ptr [r12-3]
 * 00000001801AE992: shl     r10d, 8
 * 00000001801AE996: or      r10d, ecx
 * 00000001801AE999: xor     ebx, r10d
 * 00000001801AE99C: xor     ebx, r15d
 * 00000001801AE99F: xor     ebx, 0A1FA10AFh
 * 00000001801AE9A5: lea     ecx, [rbx+5A00E04Eh]
 * 00000001801AE9AB: rol     ecx, 5
 * 00000001801AE9AE: imul    edx, ecx, 0F1Dh
 * 00000001801AE9B4: mov     ecx, ebx
 * 00000001801AE9B6: rol     ecx, 0Ah
 * 00000001801AE9B9: add     edx, ecx
 * 00000001801AE9BB: xor     r15d, edx
 * 00000001801AE9BE: lea     ecx, [r15+4050F1Dh]
 * 00000001801AE9C5: ror     ecx, 9
 * 00000001801AE9C8: imul    edx, ecx, 0A5FFh
 * 00000001801AE9CE: mov     ecx, r15d
 * 00000001801AE9D1: rol     ecx, 2
 * 00000001801AE9D4: sub     edx, ecx
 * 00000001801AE9D6: xor     ebx, edx
 * 00000001801AE9D8: lea     ecx, [rbx-0F1Dh]
 * 00000001801AE9DE: imul    edx, ecx, 1FB2h
 * 00000001801AE9E4: mov     ecx, ebx
 * 00000001801AE9E6: shr     ecx, 0Dh
 * 00000001801AE9E9: sub     edx, ecx
 * 00000001801AE9EB: xor     r15d, edx
 * 00000001801AE9EE: mov     ecx, r15d
 * 00000001801AE9F1: xor     ecx, 0A5FFh
 * 00000001801AE9F7: rol     ecx, 6
 * 00000001801AE9FA: imul    edx, ecx, 405h
 * 00000001801AEA00: mov     ecx, r15d
 * 00000001801AEA03: rol     ecx, 2
 * 00000001801AEA06: sub     edx, ecx
 * 00000001801AEA08: mov     ecx, 4050F1Dh
 * 00000001801AEA0D: xor     ebx, edx
 * 00000001801AEA0F: mov     edx, ebx
 * 00000001801AEA11: xor     edx, r9d
 * 00000001801AEA14: sub     ecx, edx
 * 00000001801AEA16: xor     r15d, ecx
 * 00000001801AEA19: mov     ecx, r15d
 * 00000001801AEA1C: mov     r8d, r15d
 * 00000001801AEA1F: xor     ecx, 0F1Dh
 * 00000001801AEA25: ror     r8d, 6
 * 00000001801AEA29: imul    edx, ecx, 0A5FFh
 * 00000001801AEA2F: xor     r8d, edx
 * 00000001801AEA32: xor     ebx, r8d
 * 00000001801AEA35: lea     ecx, [rbx+4050F1Dh]
 * 00000001801AEA3B: ror     ecx, 0Fh
 * 00000001801AEA3E: imul    edx, ecx, 1FB2h
 * 00000001801AEA44: mov     ecx, ebx
 * 00000001801AEA46: rol     ecx, 2
 * 00000001801AEA49: add     edx, ecx
 * 00000001801AEA4B: xor     r15d, edx
 * 00000001801AEA4E: lea     ecx, [r15+5A00E04Eh]
 * 00000001801AEA55: ror     ecx, 0Eh
 * 00000001801AEA58: imul    edx, ecx, 405h
 * 00000001801AEA5E: mov     ecx, r15d
 * 00000001801AEA61: rol     ecx, 8
 * 00000001801AEA64: sub     edx, ecx
 * 00000001801AEA66: xor     ebx, edx
 * 00000001801AEA68: mov     ecx, ebx
 * 00000001801AEA6A: xor     ecx, r9d
 * 00000001801AEA6D: mov     r9d, 1FB2h
 * 00000001801AEA73: ror     ecx, 0Ch
 * 00000001801AEA76: imul    edx, ecx, 0F1Dh
 * 00000001801AEA7C: mov     ecx, ebx
 * 00000001801AEA7E: ror     ecx, 0Ah
 * 00000001801AEA81: xor     edx, ecx
 * 00000001801AEA83: xor     r15d, edx
 * 00000001801AEA86: mov     ecx, r15d
 * 00000001801AEA89: xor     ecx, 405h
 * 00000001801AEA8F: imul    edx, ecx, 0A5FFh
 * 00000001801AEA95: mov     ecx, r15d
 * 00000001801AEA98: shr     ecx, 0Ah
 * 00000001801AEA9B: xor     edx, ecx
 * 00000001801AEA9D: xor     ebx, edx
 * 00000001801AEA9F: mov     ecx, ebx
 * 00000001801AEAA1: not     ecx
 * 00000001801AEAA3: ror     ecx, 5
 * 00000001801AEAA6: add     ecx, r9d
 * 00000001801AEAA9: imul    ecx, 405h
 * 00000001801AEAAF: xor     r15d, ecx
 * 00000001801AEAB2: xor     ebx, r15d
 * 00000001801AEAB5: xor     ebx, 0A1FA10AFh
 * 00000001801AEABB: lea     ecx, [rbx-5A00E04Eh]
 * 00000001801AEAC1: rol     ecx, 0Dh
 * 00000001801AEAC4: imul    edx, ecx, 0F1Dh
 * 00000001801AEACA: mov     ecx, ebx
 * 00000001801AEACC: ror     ecx, 10h
 * 00000001801AEACF: add     edx, ecx
 * 00000001801AEAD1: xor     r15d, edx
 * 00000001801AEAD4: lea     ecx, [r15-4050F1Dh]
 * 00000001801AEADB: ror     ecx, 6
 * 00000001801AEADE: imul    edx, ecx, 0A5FFh
 * 00000001801AEAE4: mov     ecx, r15d
 * 00000001801AEAE7: ror     ecx, 4
 * 00000001801AEAEA: sub     edx, ecx
 * 00000001801AEAEC: mov     ecx, 4050F1Dh
 * 00000001801AEAF1: xor     ebx, edx
 * 00000001801AEAF3: sub     ecx, ebx
 * 00000001801AEAF5: ror     ecx, 8
 * 00000001801AEAF8: imul    edx, ecx, 1FB2h
 * 00000001801AEAFE: mov     ecx, ebx
 * 00000001801AEB00: ror     ecx, 0Ah
 * 00000001801AEB03: sub     edx, ecx
 * 00000001801AEB05: xor     r15d, edx
 * 00000001801AEB08: mov     ecx, r15d
 * 00000001801AEB0B: mov     r8d, r15d
 * 00000001801AEB0E: xor     ecx, r9d
 * 00000001801AEB11: ror     r8d, 0Bh
 * 00000001801AEB15: imul    edx, ecx, 405h
 * 00000001801AEB1B: add     r8d, edx
 * 00000001801AEB1E: xor     ebx, r8d
 * 00000001801AEB21: lea     r9d, [rbx-0F1Dh]
 * 00000001801AEB28: xor     r9d, r15d
 * 00000001801AEB2B: mov     r15d, 0F1Dh
 * 00000001801AEB31: xor     r9d, 0A5FF1FB2h
 * 00000001801AEB38: mov     ecx, r9d
 * 00000001801AEB3B: mov     r8d, r9d
 * 00000001801AEB3E: xor     ecx, 405h
 * 00000001801AEB44: ror     r8d, 7
 * 00000001801AEB48: imul    edx, ecx, 0A5FFh
 * 00000001801AEB4E: xor     r8d, edx
 * 00000001801AEB51: xor     ebx, r8d
 * 00000001801AEB54: mov     ecx, ebx
 * 00000001801AEB56: xor     ecx, 0A5FFh
 * 00000001801AEB5C: imul    edx, ecx, 1FB2h
 * 00000001801AEB62: mov     ecx, ebx
 * 00000001801AEB64: shr     ecx, 5
 * 00000001801AEB67: add     edx, ecx
 * 00000001801AEB69: xor     r9d, edx
 * 00000001801AEB6C: mov     ecx, r9d
 * 00000001801AEB6F: mov     r8d, r9d
 * 00000001801AEB72: xor     ecx, r15d
 * 00000001801AEB75: ror     r8d, 0Bh
 * 00000001801AEB79: imul    edx, ecx, 405h
 * 00000001801AEB7F: sub     edx, r8d
 * 00000001801AEB82: xor     ebx, edx
 * 00000001801AEB84: lea     ecx, [rbx+5A00E04Eh]
 * 00000001801AEB8A: ror     ecx, 9
 * 00000001801AEB8D: imul    edx, ecx, 0F1Dh
 * 00000001801AEB93: mov     ecx, ebx
 * 00000001801AEB95: rol     ecx, 2
 * 00000001801AEB98: add     edx, ecx
 * 00000001801AEB9A: xor     r9d, edx
 * 00000001801AEB9D: mov     ecx, r9d
 * 00000001801AEBA0: xor     ecx, r15d
 * 00000001801AEBA3: imul    edx, ecx, 0A5FFh
 * 00000001801AEBA9: mov     ecx, r9d
 * 00000001801AEBAC: shr     ecx, 0Eh
 * 00000001801AEBAF: xor     edx, ecx
 * 00000001801AEBB1: xor     ebx, edx
 * 00000001801AEBB3: mov     ecx, ebx
 * 00000001801AEBB5: xor     ecx, 4050F1Dh
 * 00000001801AEBBB: rol     ecx, 5
 * 00000001801AEBBE: imul    edx, ecx, 1FB2h
 * 00000001801AEBC4: mov     ecx, ebx
 * 00000001801AEBC6: shr     ecx, 2
 * 00000001801AEBC9: xor     ebx, r14d
 * 00000001801AEBCC: mov     [rbp+960h+var_700], ebx
 * 00000001801AEBD2: mov     r14d, r10d
 * 00000001801AEBD5: sub     edx, ecx
 * 00000001801AEBD7: xor     edx, eax; void *
 * 00000001801AEBD9: mov     eax, r11d
 * 00000001801AEBDC: xor     r9d, edx
 * 00000001801AEBDF: mov     [rbp+960h+var_708], r9d
 * 00000001801AEBE6: mov     [rsi-4], r9b
 * 00000001801AEBEA: mov     cl, byte ptr [rbp+960h+var_700]
 * 00000001801AEBF0: ror     [rbp+960h+var_708], 8
 * 00000001801AEBF7: mov     [rsi], cl
 * 00000001801AEBF9: lea     rsi, [rsi+8]
 * 00000001801AEBFD: ror     [rbp+960h+var_700], 8
 * 00000001801AEC04: mov     cl, byte ptr [rbp+960h+var_708]
 * 00000001801AEC0A: mov     [rsi-0Dh], cl
 * 00000001801AEC0D: mov     cl, byte ptr [rbp+960h+var_700]
 * 00000001801AEC13: ror     [rbp+960h+var_708], 8
 * 00000001801AEC1A: mov     [rsi-9], cl
 * 00000001801AEC1D: ror     [rbp+960h+var_700], 8
 * 00000001801AEC24: mov     cl, byte ptr [rbp+960h+var_708]
 * 00000001801AEC2A: mov     [rsi-0Eh], cl
 * 00000001801AEC2D: ror     [rbp+960h+var_708], 8
 * 00000001801AEC34: mov     cl, byte ptr [rbp+960h+var_700]
 * 00000001801AEC3A: mov     [rsi-0Ah], cl
 * 00000001801AEC3D: ror     [rbp+960h+var_700], 8
 * 00000001801AEC44: mov     cl, byte ptr [rbp+960h+var_708]
 * 00000001801AEC4A: mov     [rsi-0Fh], cl
 * 00000001801AEC4D: mov     cl, byte ptr [rbp+960h+var_700]
 * 00000001801AEC53: mov     [rsi-0Bh], cl
 * 00000001801AEC56: mov     r15d, [rbp+960h+var_708]
 * 00000001801AEC5D: mov     ebx, [rbp+960h+var_700]
 * 00000001801AEC63: ror     r15d, 8
 * 00000001801AEC67: ror     ebx, 8
 * 00000001801AEC6A: mov     [rbp+960h+var_708], r15d
 * 00000001801AEC71: mov     [rbp+960h+var_700], ebx
 * 00000001801AEC77: sub     r13, 1
 * 00000001801AEC7B: jnz     loc_1801AE932
 * 00000001801AEC81: mov     al, byte ptr [rbp+960h+dwBytes]
 * 00000001801AEC87: lea     esi, [r13+4]
 * 00000001801AEC8B: mov     r13, [rsp+0A60h+var_A08]
 * 00000001801AEC90: xor     r11d, r11d
 * 00000001801AEC93: mov     r14d, dword ptr [rsp+0A60h+var_A38]
 * 00000001801AEC98: mov     r12, [rsp+0A60h+var_A20]
 * 00000001801AEC9D: mov     rcx, r11
 * 00000001801AECA0: test    r12, r12
 * 00000001801AECA3: jz      short loc_1801AECB1
 * 00000001801AECA5: xor     al, [rcx+r13]
 * 00000001801AECA9: inc     rcx
 * 00000001801AECAC: cmp     rcx, r12
 * 00000001801AECAF: jb      short loc_1801AECA5
 * 00000001801AECB1: movzx   ecx, al
 * 00000001801AECB4: mov     rax, [rsp+0A60h+var_A30]
 * 00000001801AECB9: cmp     rcx, [r12+rax]
 * 00000001801AECBD: jz      short loc_1801AECCE
 * 00000001801AECBF: mov     rbx, [rbp+960h+var_2A0]
 * 00000001801AECC6: mov     r15d, 0C004D501h
 * 00000001801AECCC: jmp     short loc_1801AECE7
 * 00000001801AECCE: mov     r15d, dword ptr [rsp+0A60h+pcchLength]
 * 00000001801AECD3: mov     rbx, r13
 * 00000001801AECD6: mov     [rbp+960h+var_2A0], rbx
 * 00000001801AECDD: mov     r13, r11
 * 00000001801AECE0: mov     [rbp+960h+var_290], r12
 * 00000001801AECE7: test    r13, r13
 * 00000001801AECEA: jz      short loc_1801AECFE
 * 00000001801AECEC: mov     rcx, r13; this
 * 00000001801AECEF: call    ?HFree@DirectUI@@YAXPEAX@Z; DirectUI::HFree(void *)
 * 00000001801AECF4: mov     rbx, [rbp+960h+var_2A0]
 * 00000001801AECFB: xor     r11d, r11d
 * 00000001801AECFE: test    r15d, r15d
 * 00000001801AED01: js      short loc_1801AED26
 * 00000001801AED03: mov     eax, dword ptr [rbp+960h+var_290]
 * 00000001801AED09: mov     [rbp+960h+var_998], rbx
 * 00000001801AED0D: mov     rbx, r11
 * 00000001801AED10: mov     [rbp+960h+var_2A0], rbx
 * 00000001801AED17: mov     [rbp+960h+var_760], eax
 * 00000001801AED1D: jmp     short loc_1801AED2C
 * 00000001801AED1F: mov     rbx, [rbp+960h+var_2A0]
 * 00000001801AED26: mov     r14d, 0C0000001h
 * 00000001801AED2C: test    rbx, rbx
 * 00000001801AED2F: jz      short loc_1801AED4F
 * 00000001801AED31: call    cs:__imp_GetProcessHeap
 * 00000001801AED37: mov     r8, rbx; lpMem
 * 00000001801AED3A: xor     edx, edx; dwFlags
 * 00000001801AED3C: mov     rcx, rax; hHeap
 * 00000001801AED3F: call    cs:__imp_HeapFree
 * 00000001801AED45: xor     r11d, r11d
 * 00000001801AED48: mov     [rbp+960h+var_2A0], r11
 * 00000001801AED4F: or      r14d, 10000000h
 * 00000001801AED56: jl      loc_1801AEFB4
 * 00000001801AED5C: mov     r9, [rbp+960h+var_998]
 * 00000001801AED60: mov     [rsp+0A60h+var_A30], r9
 * 00000001801AED65: mov     dword ptr [rbp+960h+dwBytes], r11d
 * 00000001801AED6C: cmp     [rbp+960h+var_760], esi
 * 00000001801AED72: jb      loc_1801AEFA9
 * 00000001801AED78: mov     eax, [r9]
 * 00000001801AED7B: lea     r8, [rsp+0A60h+var_A30]
 * 00000001801AED80: mov     rdx, rsi
 * 00000001801AED83: mov     dword ptr [rsp+0A60h+var_A38], eax
 * 00000001801AED87: mov     rcx, r9
 * 00000001801AED8A: call    RtlULongLongAdd
 * 00000001801AED8F: mov     r14d, eax
 * 00000001801AED92: test    eax, eax
 * 00000001801AED94: js      loc_1801AEFAF
 * 00000001801AED9A: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AEDA1: xor     ecx, ecx
 * 00000001801AEDA3: call    RtlUIntAdd
 * 00000001801AEDA8: mov     r14d, eax
 * 00000001801AEDAB: test    eax, eax
 * 00000001801AEDAD: js      loc_1801AEFAF
 * 00000001801AEDB3: mov     eax, [rbp+960h+var_760]
 * 00000001801AEDB9: sub     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801AEDBF: cmp     eax, esi
 * 00000001801AEDC1: jb      loc_1801AEFA9
 * 00000001801AEDC7: mov     rcx, [rsp+0A60h+var_A30]
 * 00000001801AEDCC: lea     r8, [rsp+0A60h+var_A30]
 * 00000001801AEDD1: mov     r12d, [rcx]
 * 00000001801AEDD4: call    RtlULongLongAdd
 * 00000001801AEDD9: mov     r14d, eax
 * 00000001801AEDDC: test    eax, eax
 * 00000001801AEDDE: js      loc_1801AEFAF
 * 00000001801AEDE4: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AEDEA: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AEDF1: call    RtlUIntAdd
 * 00000001801AEDF6: mov     r14d, eax
 * 00000001801AEDF9: test    eax, eax
 * 00000001801AEDFB: js      loc_1801AEFAF
 * 00000001801AEE01: mov     eax, [rbp+960h+var_760]
 * 00000001801AEE07: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801AEE0D: sub     eax, ecx
 * 00000001801AEE0F: cmp     eax, r12d
 * 00000001801AEE12: jb      loc_1801AEFA9
 * 00000001801AEE18: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AEE1F: mov     edx, r12d
 * 00000001801AEE22: call    RtlUIntAdd
 * 00000001801AEE27: mov     r14d, eax
 * 00000001801AEE2A: test    eax, eax
 * 00000001801AEE2C: js      loc_1801AEFAF
 * 00000001801AEE32: mov     edx, [rbp+960h+var_760]
 * 00000001801AEE38: mov     rbx, [rsp+0A60h+var_A30]
 * 00000001801AEE3D: lea     rcx, [r9+rdx]
 * 00000001801AEE41: lea     rax, [rbx+r12]
 * 00000001801AEE45: cmp     rcx, rax
 * 00000001801AEE48: jb      loc_1801AEFA9
 * 00000001801AEE4E: mov     rax, r9
 * 00000001801AEE51: sub     rax, rbx
 * 00000001801AEE54: sub     rax, r12
 * 00000001801AEE57: add     rax, rdx
 * 00000001801AEE5A: cmp     rax, 8
 * 00000001801AEE5E: jnb     loc_1801AEFA9
 * 00000001801AEE64: mov     dword ptr [rbp+960h+dwBytes], r11d
 * 00000001801AEE6B: mov     r13, r11
 * 00000001801AEE6E: mov     r14d, r11d
 * 00000001801AEE71: test    rbx, rbx
 * 00000001801AEE74: jz      loc_1801AEF26
 * 00000001801AEE7A: lea     r8, [rsp+0A60h+var_A30]
 * 00000001801AEE7F: mov     edx, r12d
 * 00000001801AEE82: mov     rcx, rbx
 * 00000001801AEE85: mov     r9, rbx
 * 00000001801AEE88: call    RtlULongLongAdd
 * 00000001801AEE8D: mov     r14d, eax
 * 00000001801AEE90: test    eax, eax
 * 00000001801AEE92: js      loc_1801AEF98
 * 00000001801AEE98: mov     r11, [rsp+0A60h+var_A30]
 * 00000001801AEE9D: cmp     rbx, r11
 * 00000001801AEEA0: jnb     short loc_1801AEF1E
 * 00000001801AEEA2: mov     r10d, [rbp+960h+var_6F8]
 * 00000001801AEEA9: lea     r8, [rsp+0A60h+var_A30]
 * 00000001801AEEAE: mov     rdx, rsi
 * 00000001801AEEB1: mov     rcx, r9
 * 00000001801AEEB4: call    RtlULongLongAdd
 * 00000001801AEEB9: mov     r14d, eax
 * 00000001801AEEBC: test    eax, eax
 * 00000001801AEEBE: js      loc_1801AEF60
 * 00000001801AEEC4: cmp     [rsp+0A60h+var_A30], r11
 * 00000001801AEEC9: ja      loc_1801AEF55
 * 00000001801AEECF: mov     edx, [r9]
 * 00000001801AEED2: lea     r8, [rsp+0A60h+pcchLength]
 * 00000001801AEED7: mov     ecx, esi
 * 00000001801AEED9: call    RtlUIntAdd
 * 00000001801AEEDE: test    eax, eax
 * 00000001801AEEE0: mov     r14d, eax
 * 00000001801AEEE3: cmovns  r10d, dword ptr [rsp+0A60h+pcchLength]
 * 00000001801AEEE9: mov     [rbp+960h+var_6F8], r10d
 * 00000001801AEEF0: js      short loc_1801AEF60
 * 00000001801AEEF2: mov     edx, r10d
 * 00000001801AEEF5: lea     r8, [rsp+0A60h+var_A20]
 * 00000001801AEEFA: mov     rcx, r9
 * 00000001801AEEFD: call    RtlULongLongAdd
 * 00000001801AEF02: mov     r14d, eax
 * 00000001801AEF05: test    eax, eax
 * 00000001801AEF07: js      short loc_1801AEF60
 * 00000001801AEF09: mov     r9, [rsp+0A60h+var_A20]
 * 00000001801AEF0E: cmp     r9, r11
 * 00000001801AEF11: ja      short loc_1801AEF55
 * 00000001801AEF13: inc     dword ptr [rbp+960h+dwBytes]
 * 00000001801AEF19: cmp     r9, r11
 * 00000001801AEF1C: jb      short loc_1801AEEA9
 * 00000001801AEF1E: cmp     r9, r11
 * 00000001801AEF21: jnz     short loc_1801AEF55
 * 00000001801AEF23: xor     r11d, r11d
 * 00000001801AEF26: test    r12d, r12d
 * 00000001801AEF29: jz      short loc_1801AEF68
 * 00000001801AEF2B: call    cs:__imp_GetProcessHeap
 * 00000001801AEF31: mov     r8, r12; dwBytes
 * 00000001801AEF34: mov     edx, 8; dwFlags
 * 00000001801AEF39: mov     rcx, rax; hHeap
 * 00000001801AEF3C: call    cs:__imp_HeapAlloc
 * 00000001801AEF42: xor     r11d, r11d
 * 00000001801AEF45: mov     r13, rax
 * 00000001801AEF48: test    rax, rax
 * 00000001801AEF4B: jnz     short loc_1801AEF65
 * 00000001801AEF4D: mov     r14d, 0C0000017h
 * 00000001801AEF53: jmp     short loc_1801AEF98
 * 00000001801AEF55: mov     r14d, 0C000000Dh
 * 00000001801AEF5B: xor     r11d, r11d
 * 00000001801AEF5E: jmp     short loc_1801AEFAF
 * 00000001801AEF60: xor     r11d, r11d
 * 00000001801AEF63: jmp     short loc_1801AEF98
 * 00000001801AEF65: mov     r14d, r11d
 * 00000001801AEF68: test    rbx, rbx
 * 00000001801AEF6B: jz      short loc_1801AEF7E
 * 00000001801AEF6D: mov     r8, r12; Size
 * 00000001801AEF70: mov     rdx, rbx; Src
 * 00000001801AEF73: mov     rcx, r13; void *
 * 00000001801AEF76: call    memcpy_0
 * 00000001801AEF7B: xor     r11d, r11d
 * 00000001801AEF7E: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801AEF84: mov     [rbp+960h+var_178], eax
 * 00000001801AEF8A: mov     [rbp+960h+var_174+4], r13
 * 00000001801AEF91: mov     dword ptr [rbp+960h+var_174], r12d
 * 00000001801AEF98: test    r14d, r14d
 * 00000001801AEF9B: js      short loc_1801AEFAF
 * 00000001801AEF9D: mov     eax, dword ptr [rsp+0A60h+var_A38]
 * 00000001801AEFA1: cmp     eax, [rbp+960h+var_178]
 * 00000001801AEFA7: jz      short loc_1801AEFAF
 * 00000001801AEFA9: mov     r14d, 0C000003Eh
 * 00000001801AEFAF: bts     r14d, 1Ch
 * 00000001801AEFB4: mov     r15, [rsp+0A60h+var_A18]
 * 00000001801AEFB9: test    r15, r15
 * 00000001801AEFBC: jz      short loc_1801AEFD5
 * 00000001801AEFBE: call    cs:__imp_GetProcessHeap
 * 00000001801AEFC4: mov     r8, r15; lpMem
 * 00000001801AEFC7: xor     edx, edx; dwFlags
 * 00000001801AEFC9: mov     rcx, rax; hHeap
 * 00000001801AEFCC: call    cs:__imp_HeapFree
 * 00000001801AEFD2: xor     r11d, r11d
 * 00000001801AEFD5: mov     r15, [rbp+960h+var_350]
 * 00000001801AEFDC: test    r15, r15
 * 00000001801AEFDF: jz      loc_1801AF06E
 * 00000001801AEFE5: mov     rbx, [r15+8]
 * 00000001801AEFE9: test    rbx, rbx
 * 00000001801AEFEC: jz      short loc_1801AF009
 * 00000001801AEFEE: call    cs:__imp_GetProcessHeap
 * 00000001801AEFF4: mov     r8, rbx; lpMem
 * 00000001801AEFF7: xor     edx, edx; dwFlags
 * 00000001801AEFF9: mov     rcx, rax; hHeap
 * 00000001801AEFFC: call    cs:__imp_HeapFree
 * 00000001801AF002: xor     r11d, r11d
 * 00000001801AF005: mov     [r15+8], r11
 * 00000001801AF009: mov     rbx, [r15+18h]
 * 00000001801AF00D: test    rbx, rbx
 * 00000001801AF010: jz      short loc_1801AF02D
 * 00000001801AF012: call    cs:__imp_GetProcessHeap
 * 00000001801AF018: mov     r8, rbx; lpMem
 * 00000001801AF01B: xor     edx, edx; dwFlags
 * 00000001801AF01D: mov     rcx, rax; hHeap
 * 00000001801AF020: call    cs:__imp_HeapFree
 * 00000001801AF026: xor     r11d, r11d
 * 00000001801AF029: mov     [r15+18h], r11
 * 00000001801AF02D: mov     rbx, [r15+28h]
 * 00000001801AF031: test    rbx, rbx
 * 00000001801AF034: jz      short loc_1801AF050
 * 00000001801AF036: call    cs:__imp_GetProcessHeap
 * 00000001801AF03C: mov     r8, rbx; lpMem
 * 00000001801AF03F: xor     edx, edx; dwFlags
 * 00000001801AF041: mov     rcx, rax; hHeap
 * 00000001801AF044: call    cs:__imp_HeapFree
 * 00000001801AF04A: xor     eax, eax
 * 00000001801AF04C: mov     [r15+28h], rax
 * 00000001801AF050: call    cs:__imp_GetProcessHeap
 * 00000001801AF056: mov     r8, r15; lpMem
 * 00000001801AF059: xor     edx, edx; dwFlags
 * 00000001801AF05B: mov     rcx, rax; hHeap
 * 00000001801AF05E: call    cs:__imp_HeapFree
 * 00000001801AF064: xor     r11d, r11d
 * 00000001801AF067: mov     [rbp+960h+var_350], r11
 * 00000001801AF06E: mov     rbx, [rbp+960h+var_9D8]
 * 00000001801AF072: test    rbx, rbx
 * 00000001801AF075: jz      short loc_1801AF08E
 * 00000001801AF077: call    cs:__imp_GetProcessHeap
 * 00000001801AF07D: mov     r8, rbx; lpMem
 * 00000001801AF080: xor     edx, edx; dwFlags
 * 00000001801AF082: mov     rcx, rax; hHeap
 * 00000001801AF085: call    cs:__imp_HeapFree
 * 00000001801AF08B: xor     r11d, r11d
 * 00000001801AF08E: mov     rbx, [rbp+960h+var_9A8]
 * 00000001801AF092: test    rbx, rbx
 * 00000001801AF095: jz      short loc_1801AF0AE
 * 00000001801AF097: call    cs:__imp_GetProcessHeap
 * 00000001801AF09D: mov     r8, rbx; lpMem
 * 00000001801AF0A0: xor     edx, edx; dwFlags
 * 00000001801AF0A2: mov     rcx, rax; hHeap
 * 00000001801AF0A5: call    cs:__imp_HeapFree
 * 00000001801AF0AB: xor     r11d, r11d
 * 00000001801AF0AE: mov     r15, [rbp+960h+var_9B0]
 * 00000001801AF0B2: test    r15, r15
 * 00000001801AF0B5: jz      loc_1801AF13D
 * 00000001801AF0BB: mov     rbx, [r15+8]
 * 00000001801AF0BF: test    rbx, rbx
 * 00000001801AF0C2: jz      short loc_1801AF0DF
 * 00000001801AF0C4: call    cs:__imp_GetProcessHeap
 * 00000001801AF0CA: mov     r8, rbx; lpMem
 * 00000001801AF0CD: xor     edx, edx; dwFlags
 * 00000001801AF0CF: mov     rcx, rax; hHeap
 * 00000001801AF0D2: call    cs:__imp_HeapFree
 * 00000001801AF0D8: xor     r11d, r11d
 * 00000001801AF0DB: mov     [r15+8], r11
 * 00000001801AF0DF: mov     rbx, [r15+18h]
 * 00000001801AF0E3: test    rbx, rbx
 * 00000001801AF0E6: jz      short loc_1801AF103
 * 00000001801AF0E8: call    cs:__imp_GetProcessHeap
 * 00000001801AF0EE: mov     r8, rbx; lpMem
 * 00000001801AF0F1: xor     edx, edx; dwFlags
 * 00000001801AF0F3: mov     rcx, rax; hHeap
 * 00000001801AF0F6: call    cs:__imp_HeapFree
 * 00000001801AF0FC: xor     r11d, r11d
 * 00000001801AF0FF: mov     [r15+18h], r11
 * 00000001801AF103: mov     rbx, [r15+28h]
 * 00000001801AF107: test    rbx, rbx
 * 00000001801AF10A: jz      short loc_1801AF126
 * 00000001801AF10C: call    cs:__imp_GetProcessHeap
 * 00000001801AF112: mov     r8, rbx; lpMem
 * 00000001801AF115: xor     edx, edx; dwFlags
 * 00000001801AF117: mov     rcx, rax; hHeap
 * 00000001801AF11A: call    cs:__imp_HeapFree
 * 00000001801AF120: xor     eax, eax
 * 00000001801AF122: mov     [r15+28h], rax
 * 00000001801AF126: call    cs:__imp_GetProcessHeap
 * 00000001801AF12C: mov     r8, r15; lpMem
 * 00000001801AF12F: xor     edx, edx; dwFlags
 * 00000001801AF131: mov     rcx, rax; hHeap
 * 00000001801AF134: call    cs:__imp_HeapFree
 * 00000001801AF13A: xor     r11d, r11d
 * 00000001801AF13D: mov     rbx, [rbp+960h+var_998]
 * 00000001801AF141: test    rbx, rbx
 * 00000001801AF144: jz      short loc_1801AF15D
 * 00000001801AF146: call    cs:__imp_GetProcessHeap
 * 00000001801AF14C: mov     r8, rbx; lpMem
 * 00000001801AF14F: xor     edx, edx; dwFlags
 * 00000001801AF151: mov     rcx, rax; hHeap
 * 00000001801AF154: call    cs:__imp_HeapFree
 * 00000001801AF15A: xor     r11d, r11d
 * 00000001801AF15D: test    r14d, r14d
 * 00000001801AF160: js      loc_1801AF287
 * 00000001801AF166: mov     r9d, [rbp+960h+var_178]
 * 00000001801AF16D: cmp     r9d, 1
 * 00000001801AF171: jb      loc_1801AF287
 * 00000001801AF177: mov     rbx, [rbp+960h+var_174+4]
 * 00000001801AF17E: test    rbx, rbx
 * 00000001801AF181: jz      loc_1801AF287
 * 00000001801AF187: test    r9d, r9d
 * 00000001801AF18A: jz      loc_1801AF287
 * 00000001801AF190: mov     r10d, [rbx]
 * 00000001801AF193: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AF19A: mov     rdx, rsi
 * 00000001801AF19D: mov     [rbp+960h+dwBytes], rbx
 * 00000001801AF1A4: mov     rcx, rbx
 * 00000001801AF1A7: call    RtlULongLongAdd
 * 00000001801AF1AC: test    eax, eax
 * 00000001801AF1AE: js      loc_1801AF287
 * 00000001801AF1B4: mov     rax, [rbp+960h+dwBytes]
 * 00000001801AF1BB: test    r10d, r10d
 * 00000001801AF1BE: mov     [rbp+960h+var_6F0], r10d
 * 00000001801AF1C5: cmovz   rax, r11
 * 00000001801AF1C9: mov     [rbp+960h+var_280], rax
 * 00000001801AF1D0: cmp     r10d, esi
 * 00000001801AF1D3: jnz     loc_1801AF287
 * 00000001801AF1D9: mov     eax, [rax]
 * 00000001801AF1DB: mov     [rbp+960h+var_7A8], eax
 * 00000001801AF1E1: test    eax, eax
 * 00000001801AF1E3: js      loc_1801AF287
 * 00000001801AF1E9: cmp     r9d, 1
 * 00000001801AF1ED: jbe     loc_1801AF287
 * 00000001801AF1F3: mov     [rbp+960h+dwBytes], rbx
 * 00000001801AF1FA: mov     r9d, r11d
 * 00000001801AF1FD: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AF204: mov     rdx, rsi
 * 00000001801AF207: mov     rcx, rbx
 * 00000001801AF20A: call    RtlULongLongAdd
 * 00000001801AF20F: test    eax, eax
 * 00000001801AF211: js      short loc_1801AF287
 * 00000001801AF213: mov     edx, [rbx]
 * 00000001801AF215: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AF21C: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801AF223: call    RtlULongLongAdd
 * 00000001801AF228: test    eax, eax
 * 00000001801AF22A: js      short loc_1801AF287
 * 00000001801AF22C: inc     r9d
 * 00000001801AF22F: cmp     r9d, 1
 * 00000001801AF233: jnb     short loc_1801AF23E
 * 00000001801AF235: mov     rbx, [rbp+960h+dwBytes]
 * 00000001801AF23C: jmp     short loc_1801AF1FD
 * 00000001801AF23E: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801AF245: lea     r8, [rbp+960h+dwBytes]
 * 00000001801AF24C: mov     rdx, rsi
 * 00000001801AF24F: mov     r9d, [rcx]
 * 00000001801AF252: call    RtlULongLongAdd
 * 00000001801AF257: test    eax, eax
 * 00000001801AF259: js      short loc_1801AF287
 * 00000001801AF25B: mov     rax, [rbp+960h+dwBytes]
 * 00000001801AF262: test    r9d, r9d
 * 00000001801AF265: mov     [rbp+960h+var_6E8], r9d
 * 00000001801AF26C: cmovz   rax, r11
 * 00000001801AF270: mov     [rbp+960h+var_270], rax
 * 00000001801AF277: cmp     r9d, 8
 * 00000001801AF27B: jnz     short loc_1801AF287
 * 00000001801AF27D: mov     rax, [rax]
 * 00000001801AF280: mov     [rbp+960h+var_260], rax
 * 00000001801AF287: mov     r15, [rbp+960h+var_9C8]
 * 00000001801AF28B: mov     r14, [rbp+960h+var_9C0]
 * 00000001801AF28F: mov     rbx, [rbp+960h+var_194+4]
 * 00000001801AF296: mov     dword ptr [rbp+960h+var_194], r11d
 * 00000001801AF29D: mov     [rbp+960h+var_198], r11d
 * 00000001801AF2A4: test    rbx, rbx
 * 00000001801AF2A7: jz      short loc_1801AF2C7
 * 00000001801AF2A9: call    cs:__imp_GetProcessHeap
 * 00000001801AF2AF: mov     r8, rbx; lpMem
 * 00000001801AF2B2: xor     edx, edx; dwFlags
 * 00000001801AF2B4: mov     rcx, rax; hHeap
 * 00000001801AF2B7: call    cs:__imp_HeapFree
 * 00000001801AF2BD: xor     r11d, r11d
 * 00000001801AF2C0: mov     [rbp+960h+var_194+4], r11
 * 00000001801AF2C7: mov     rbx, [rbp+960h+var_174+4]
 * 00000001801AF2CE: mov     dword ptr [rbp+960h+var_174], r11d
 * 00000001801AF2D5: mov     [rbp+960h+var_178], r11d
 * 00000001801AF2DC: test    rbx, rbx
 * 00000001801AF2DF: jz      short loc_1801AF2FF
 * 00000001801AF2E1: call    cs:__imp_GetProcessHeap
 * 00000001801AF2E7: mov     r8, rbx; lpMem
 * 00000001801AF2EA: xor     edx, edx; dwFlags
 * 00000001801AF2EC: mov     rcx, rax; hHeap
 * 00000001801AF2EF: call    cs:__imp_HeapFree
 * 00000001801AF2F5: xor     r11d, r11d
 * 00000001801AF2F8: mov     [rbp+960h+var_174+4], r11
 * 00000001801AF2FF: test    r15, r15
 * 00000001801AF302: jz      short loc_1801AF31B
 * 00000001801AF304: call    cs:__imp_GetProcessHeap
 * 00000001801AF30A: mov     r8, r15; lpMem
 * 00000001801AF30D: xor     edx, edx; dwFlags
 * 00000001801AF30F: mov     rcx, rax; hHeap
 * 00000001801AF312: call    cs:__imp_HeapFree
 * 00000001801AF318: xor     r11d, r11d
 * 00000001801AF31B: test    r14, r14
 * 00000001801AF31E: jz      loc_18005602C
 * 00000001801AF324: call    cs:__imp_GetProcessHeap
 * 00000001801AF32A: mov     r8, r14; lpMem
 * 00000001801AF32D: xor     edx, edx; dwFlags
 * 00000001801AF32F: mov     rcx, rax; hHeap
 * 00000001801AF332: call    cs:__imp_HeapFree
 * 00000001801AF338: nop
 * 00000001801AF339: jmp     loc_180056029
 * 00000001801AF33E: xor     r14d, r14d
 * 00000001801AF341: mov     ebx, [rbp+960h+arg_0]
 * 00000001801AF347: jmp     loc_180056050
 * 00000001801AF34C: cmp     edi, 0D0000034h
 * 00000001801AF352: jnz     short loc_1801AF363
 * 00000001801AF354: mov     [rbp+960h+arg_10], 0C004F012h
 * 00000001801AF35E: jmp     loc_18005609C
 * 00000001801AF363: cmp     edi, 0D00000E5h
 * 00000001801AF369: jz      short loc_1801AF38E
 * 00000001801AF36B: cmp     edi, 0C004D501h
 * 00000001801AF371: jz      short loc_1801AF38E
 * 00000001801AF373: cmp     edi, 0D000003Eh
 * 00000001801AF379: jnz     short loc_1801AF38A
 * 00000001801AF37B: mov     [rbp+960h+arg_10], 0C004F028h
 * 00000001801AF385: jmp     loc_18005609C
 * 00000001801AF38A: mov     eax, edi
 * 00000001801AF38C: jmp     short loc_1801AF393
 * 00000001801AF38E: mov     eax, 0C004F027h
 * 00000001801AF393: mov     [rbp+960h+arg_10], eax
 * 00000001801AF399: test    eax, eax
 * 00000001801AF39B: js      loc_18005609C
 * 00000001801AF3A1: jmp     loc_180056061
 * 00000001801AF3A6: sub     ebx, 2
 * 00000001801AF3A9: jz      short loc_1801AF3BC
 * 00000001801AF3AB: cmp     ebx, 1
 * 00000001801AF3AE: jz      loc_18005606D
 * 00000001801AF3B4: mov     esi, r14d
 * 00000001801AF3B7: jmp     loc_18005606D
 * 00000001801AF3BC: mov     esi, 3
 * 00000001801AF3C1: jmp     loc_18005606D
 * 00000001801AF3C6: mov     [rbp+960h+Str], r14
 * 00000001801AF3CD: jmp     loc_18005609C
 */
