/*
 * XREFs of UQoSpValidateProfileAttributes @ 0x1C01612B0
 * Callers:
 *     UQoSpParseDescriptor @ 0x1C0160758 (UQoSpParseDescriptor.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     WPP_SF_DDd @ 0x1C018ED20 (WPP_SF_DDd_ea_1C018ED20.c)
 */

/*
 * Hex-Rays decompilation failed for UQoSpValidateProfileAttributes @ 0x1C01612B0
 * Reason: Hex-Rays returned no pseudocode for 0x1C01612B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C01612B0: mov     rax, rsp
 * 00000001C01612B3: mov     [rax+8], rbx
 * 00000001C01612B7: mov     [rax+10h], rbp
 * 00000001C01612BB: mov     [rax+18h], rsi
 * 00000001C01612BF: mov     [rax+20h], rdi
 * 00000001C01612C3: push    r14
 * 00000001C01612C5: sub     rsp, 30h
 * 00000001C01612C9: mov     rbx, r8
 * 00000001C01612CC: mov     ebp, edx
 * 00000001C01612CE: mov     rsi, rcx
 * 00000001C01612D1: mov     r14d, 20h ; ' '
 * 00000001C01612D7: mov     r8d, r14d; Size
 * 00000001C01612DA: mov     rcx, rbx; void *
 * 00000001C01612DD: xor     edx, edx; Val
 * 00000001C01612DF: xor     dil, dil
 * 00000001C01612E2: call    memset
 * 00000001C01612E7: mov     r9, [rsi+48h]
 * 00000001C01612EB: test    r9, r9
 * 00000001C01612EE: jz      loc_1C01613C4
 * 00000001C01612F4: lea     r10d, [r14+8]
 * 00000001C01612F8: lea     rcx, [r9+rsi]
 * 00000001C01612FC: cmp     r9, 50h ; 'P'
 * 00000001C0161300: jb      loc_1C01613C4
 * 00000001C0161306: cmp     r9, rbp
 * 00000001C0161309: jnb     loc_1C01613C4
 * 00000001C016130F: mov     eax, ebp
 * 00000001C0161311: sub     eax, r9d
 * 00000001C0161314: cmp     eax, 10h
 * 00000001C0161317: jb      loc_1C01613C4
 * 00000001C016131D: movzx   r8d, word ptr [rcx+2]
 * 00000001C0161322: cmp     eax, r8d
 * 00000001C0161325: jb      loc_1C01613C4
 * 00000001C016132B: movzx   r9d, word ptr [rcx]
 * 00000001C016132F: mov     edx, r9d
 * 00000001C0161332: test    r9d, r9d
 * 00000001C0161335: jz      loc_1C01614FA
 * 00000001C016133B: sub     edx, 7D0h
 * 00000001C0161341: jz      loc_1C01614AC
 * 00000001C0161347: sub     edx, 1
 * 00000001C016134A: jz      loc_1C0161456
 * 00000001C0161350: sub     edx, 1
 * 00000001C0161353: jz      loc_1C01613E4
 * 00000001C0161359: cmp     edx, 1
 * 00000001C016135C: jnz     loc_1C0161516
 * 00000001C0161362: cmp     r8w, r10w
 * 00000001C0161366: jb      short loc_1C01613C4
 * 00000001C0161368: cmp     qword ptr [rcx+10h], 0FFFFFFFFFFFFFFFFh
 * 00000001C016136D: mov     [rbx+18h], rcx
 * 00000001C0161371: jnz     loc_1C01614FD
 * 00000001C0161377: cmp     qword ptr [rcx+20h], 0FFFFFFFFFFFFFFFFh
 * 00000001C016137C: jnz     loc_1C01614FD
 * 00000001C0161382: cmp     qword ptr [rcx+18h], 0FFFFFFFFFFFFFFFFh
 * 00000001C0161387: jz      loc_1C01614FD
 * 00000001C016138D: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0161394: lea     rax, WPP_GLOBAL_Control
 * 00000001C016139B: cmp     rcx, rax
 * 00000001C016139E: jz      short loc_1C01613C4
 * 00000001C01613A0: cmp     byte ptr [rcx+29h], 2
 * 00000001C01613A4: jb      short loc_1C01613C4
 * 00000001C01613A6: test    dword ptr [rcx+2Ch], 40000h
 * 00000001C01613AD: jz      short loc_1C01613C4
 * 00000001C01613AF: mov     rcx, [rcx+18h]
 * 00000001C01613B3: lea     r8, WPP_87260bb36826391f8a036dcf97b551a9_Traceguids
 * 00000001C01613BA: mov     edx, 29h ; ')'
 * 00000001C01613BF: call    WPP_SF_
 * 00000001C01613C4: mov     eax, 0C000000Dh
 * 00000001C01613C9: mov     rbx, [rsp+38h+arg_0]
 * 00000001C01613CE: mov     rbp, [rsp+38h+arg_8]
 * 00000001C01613D3: mov     rsi, [rsp+38h+arg_10]
 * 00000001C01613D8: mov     rdi, [rsp+38h+arg_18]
 * 00000001C01613DD: add     rsp, 30h
 * 00000001C01613E1: pop     r14
 * 00000001C01613E3: retn
 * 00000001C01613E4: cmp     r8w, r14w
 * 00000001C01613E8: jb      short loc_1C01613C4
 * 00000001C01613EA: cmp     qword ptr [rcx+18h], 0FFFFFFFFFFFFFFFFh
 * 00000001C01613EF: mov     [rbx+10h], rcx
 * 00000001C01613F3: jnz     loc_1C016155E
 * 00000001C01613F9: mov     r9d, [rcx+10h]
 * 00000001C01613FD: lea     eax, [r9-1]
 * 00000001C0161401: cmp     eax, 270Fh
 * 00000001C0161406: jbe     loc_1C01614FD
 * 00000001C016140C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0161413: lea     rax, WPP_GLOBAL_Control
 * 00000001C016141A: cmp     rcx, rax
 * 00000001C016141D: jz      short loc_1C01613C4
 * 00000001C016141F: cmp     byte ptr [rcx+29h], 2
 * 00000001C0161423: jb      short loc_1C01613C4
 * 00000001C0161425: test    dword ptr [rcx+2Ch], 40000h
 * 00000001C016142C: jz      short loc_1C01613C4
 * 00000001C016142E: mov     rcx, [rcx+18h]
 * 00000001C0161432: lea     r8, WPP_87260bb36826391f8a036dcf97b551a9_Traceguids
 * 00000001C0161439: mov     edx, r10d
 * 00000001C016143C: mov     [rsp+38h+var_10], 2710h
 * 00000001C0161444: mov     [rsp+38h+var_18], 1
 * 00000001C016144C: call    WPP_SF_DDd
 * 00000001C0161451: jmp     loc_1C01613C4
 * 00000001C0161456: cmp     r8d, 18h
 * 00000001C016145A: jb      loc_1C01613C4
 * 00000001C0161460: mov     dl, [rcx+10h]
 * 00000001C0161463: mov     [rbx+8], rcx
 * 00000001C0161467: cmp     dl, 3Fh ; '?'
 * 00000001C016146A: jbe     loc_1C01614FD
 * 00000001C0161470: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0161477: lea     rax, WPP_GLOBAL_Control
 * 00000001C016147E: cmp     rcx, rax
 * 00000001C0161481: jz      loc_1C01613C4
 * 00000001C0161487: cmp     byte ptr [rcx+29h], 2
 * 00000001C016148B: jb      loc_1C01613C4
 * 00000001C0161491: test    dword ptr [rcx+2Ch], 40000h
 * 00000001C0161498: jz      loc_1C01613C4
 * 00000001C016149E: movzx   r9d, dl
 * 00000001C01614A2: mov     edx, 26h ; '&'
 * 00000001C01614A7: jmp     loc_1C0161549
 * 00000001C01614AC: cmp     r8d, 18h
 * 00000001C01614B0: jb      loc_1C01613C4
 * 00000001C01614B6: mov     dl, [rcx+10h]
 * 00000001C01614B9: mov     [rbx], rcx
 * 00000001C01614BC: cmp     dl, 7
 * 00000001C01614BF: jbe     short loc_1C01614FD
 * 00000001C01614C1: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C01614C8: lea     rax, WPP_GLOBAL_Control
 * 00000001C01614CF: cmp     rcx, rax
 * 00000001C01614D2: jz      loc_1C01613C4
 * 00000001C01614D8: cmp     byte ptr [rcx+29h], 2
 * 00000001C01614DC: jb      loc_1C01613C4
 * 00000001C01614E2: test    dword ptr [rcx+2Ch], 40000h
 * 00000001C01614E9: jz      loc_1C01613C4
 * 00000001C01614EF: movzx   r9d, dl
 * 00000001C01614F3: mov     edx, 25h ; '%'
 * 00000001C01614F8: jmp     short loc_1C0161549
 * 00000001C01614FA: mov     dil, 1
 * 00000001C01614FD: mov     r9, [rcx+8]
 * 00000001C0161501: test    r9, r9
 * 00000001C0161504: jz      short loc_1C016150F
 * 00000001C0161506: test    dil, dil
 * 00000001C0161509: jz      loc_1C01612F8
 * 00000001C016150F: xor     eax, eax
 * 00000001C0161511: jmp     loc_1C01613C9
 * 00000001C0161516: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C016151D: lea     rax, WPP_GLOBAL_Control
 * 00000001C0161524: cmp     rcx, rax
 * 00000001C0161527: jz      loc_1C01613C4
 * 00000001C016152D: cmp     byte ptr [rcx+29h], 2
 * 00000001C0161531: jb      loc_1C01613C4
 * 00000001C0161537: test    dword ptr [rcx+2Ch], 40000h
 * 00000001C016153E: jz      loc_1C01613C4
 * 00000001C0161544: mov     edx, 2Ah ; '*'
 * 00000001C0161549: mov     rcx, [rcx+18h]
 * 00000001C016154D: lea     r8, WPP_87260bb36826391f8a036dcf97b551a9_Traceguids
 * 00000001C0161554: call    WPP_SF_d
 * 00000001C0161559: jmp     loc_1C01613C4
 * 00000001C016155E: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0161565: lea     rax, WPP_GLOBAL_Control
 * 00000001C016156C: cmp     rcx, rax
 * 00000001C016156F: jz      short loc_1C0161595
 * 00000001C0161571: cmp     byte ptr [rcx+29h], 2
 * 00000001C0161575: jb      short loc_1C0161595
 * 00000001C0161577: test    dword ptr [rcx+2Ch], 40000h
 * 00000001C016157E: jz      short loc_1C0161595
 * 00000001C0161580: mov     rcx, [rcx+18h]
 * 00000001C0161584: lea     r8, WPP_87260bb36826391f8a036dcf97b551a9_Traceguids
 * 00000001C016158B: mov     edx, 27h ; '''
 * 00000001C0161590: call    WPP_SF_
 * 00000001C0161595: mov     eax, 0C00000BBh
 * 00000001C016159A: jmp     loc_1C01613C9
 */
