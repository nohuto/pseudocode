/*
 * XREFs of NtOfsPostNewLength @ 0x1C00B14E8
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsProcessNewLengthQueue @ 0x1C01C54C8 (NtfsProcessNewLengthQueue.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01FE578 (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     NtfsClearCancelRoutine @ 0x1C00068D0 (NtfsClearCancelRoutine.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqqD @ 0x1C004F81C (WPP_SF_qqqD.c)
 *     NtfsReadUsnJournal @ 0x1C00B2720 (NtfsReadUsnJournal.c)
 */

/*
 * Hex-Rays decompilation failed for NtOfsPostNewLength @ 0x1C00B14E8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00B14E8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00B14E8: mov     [rsp+arg_10], r8b
 * 00000001C00B14ED: mov     [rsp+arg_8], rdx
 * 00000001C00B14F2: mov     [rsp+arg_0], rcx
 * 00000001C00B14F7: push    rbx
 * 00000001C00B14F8: push    rsi
 * 00000001C00B14F9: push    rdi
 * 00000001C00B14FA: push    r12
 * 00000001C00B14FC: push    r14
 * 00000001C00B14FE: push    r15
 * 00000001C00B1500: sub     rsp, 58h
 * 00000001C00B1504: mov     rdi, rdx
 * 00000001C00B1507: mov     rbx, rcx
 * 00000001C00B150A: xor     r12b, r12b
 * 00000001C00B150D: mov     [rsp+88h+var_48], r12b
 * 00000001C00B1512: add     rdx, 90h
 * 00000001C00B1519: lea     rcx, [rdi+68h]
 * 00000001C00B151D: call    cs:__imp_FsRtlAcquireHeaderMutex
 * 00000001C00B1523: lea     r15, [rdi+228h]
 * 00000001C00B152A: mov     r14, [r15]
 * 00000001C00B152D: cmp     r14, r15
 * 00000001C00B1530: jz      loc_1C00B1677
 * 00000001C00B1536: mov     rax, [r14+10h]
 * 00000001C00B153A: cmp     [rdi+20h], rax
 * 00000001C00B153E: jle     loc_1C00B1696
 * 00000001C00B1544: mov     rsi, r14
 * 00000001C00B1547: mov     [rsp+88h+arg_18], r14
 * 00000001C00B154F: mov     r14, [r14]
 * 00000001C00B1552: mov     rcx, [rsi+30h]
 * 00000001C00B1556: call    NtfsClearCancelRoutine
 * 00000001C00B155B: test    al, al
 * 00000001C00B155D: jz      short loc_1C00B152D
 * 00000001C00B155F: mov     eax, [rsi+44h]
 * 00000001C00B1562: test    al, 1
 * 00000001C00B1564: jz      loc_1C016031A
 * 00000001C00B156A: lock dec dword ptr [rdi+0C4h]
 * 00000001C00B1571: mov     rcx, [rsi]
 * 00000001C00B1574: mov     rax, [rsi+8]
 * 00000001C00B1578: cmp     [rcx+8], rsi
 * 00000001C00B157C: jnz     loc_1C0160313
 * 00000001C00B1582: cmp     [rax], rsi
 * 00000001C00B1585: jnz     loc_1C0160313
 * 00000001C00B158B: mov     [rax], rcx
 * 00000001C00B158E: mov     [rcx+8], rax
 * 00000001C00B1592: lea     rdx, [rdi+90h]
 * 00000001C00B1599: lea     rcx, [rdi+68h]
 * 00000001C00B159D: call    cs:__imp_FsRtlReleaseHeaderMutex
 * 00000001C00B15A3: test    rbx, rbx
 * 00000001C00B15A6: jz      loc_1C01602CF
 * 00000001C00B15AC: cmp     dword ptr [rbx+10h], 0
 * 00000001C00B15B0: jl      loc_1C0160250
 * 00000001C00B15B6: mov     [rsp+88h+arg_10], 1
 * 00000001C00B15BE: mov     r9b, [rsi+44h]
 * 00000001C00B15C2: shr     r9b, 1
 * 00000001C00B15C5: and     r9b, 1
 * 00000001C00B15C9: xor     r8d, r8d
 * 00000001C00B15CC: mov     rdx, [rsi+30h]
 * 00000001C00B15D0: mov     rcx, rbx
 * 00000001C00B15D3: call    NtfsReadUsnJournal
 * 00000001C00B15D8: jmp     loc_1C00B1660
 * 00000001C00B15DD: mov     edi, eax
 * 00000001C00B15DF: mov     rbx, [rsp+88h+arg_0]
 * 00000001C00B15E7: btr     dword ptr [rbx+4], 8
 * 00000001C00B15EC: cmp     [rsp+88h+arg_10], 0
 * 00000001C00B15F4: jz      short loc_1C00B15FA
 * 00000001C00B15F6: and     dword ptr [rbx+10h], 0
 * 00000001C00B15FA: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C00B1600: test    al, al
 * 00000001C00B1602: jz      short loc_1C00B1617
 * 00000001C00B1604: test    edi, edi
 * 00000001C00B1606: jz      short loc_1C00B1617
 * 00000001C00B1608: mov     r8d, 2C062Bh
 * 00000001C00B160E: mov     edx, edi
 * 00000001C00B1610: xor     ecx, ecx
 * 00000001C00B1612: call    NtfsStatusTraceAndDebugInternal
 * 00000001C00B1617: xor     ecx, ecx
 * 00000001C00B1619: test    edi, edi
 * 00000001C00B161B: setns   cl
 * 00000001C00B161E: mov     rsi, [rsp+88h+arg_18]
 * 00000001C00B1626: mov     rdx, [rsi+30h]
 * 00000001C00B162A: test    rdx, rdx
 * 00000001C00B162D: setnz   r9b
 * 00000001C00B1631: mov     dword ptr [rsp+88h+var_68], ecx
 * 00000001C00B1635: mov     r8d, edi
 * 00000001C00B1638: xor     ecx, ecx
 * 00000001C00B163A: call    NtfsExtendedCompleteRequestInternal
 * 00000001C00B163F: mov     rax, [rsi+30h]
 * 00000001C00B1643: cmp     [rbx+48h], rax
 * 00000001C00B1647: jnz     short loc_1C00B164E
 * 00000001C00B1649: and     qword ptr [rbx+48h], 0
 * 00000001C00B164E: and     qword ptr [rsi+30h], 0
 * 00000001C00B1653: mov     r12b, [rsp+88h+var_48]
 * 00000001C00B1658: mov     rdi, [rsp+88h+arg_8]
 * 00000001C00B1660: xor     edx, edx; Tag
 * 00000001C00B1662: mov     rcx, rsi; P
 * 00000001C00B1665: call    cs:__imp_ExFreePoolWithTag
 * 00000001C00B166B: lea     rdx, [rdi+90h]
 * 00000001C00B1672: jmp     loc_1C00B1519
 * 00000001C00B1677: lea     rdx, [rdi+90h]
 * 00000001C00B167E: lea     rcx, [rdi+68h]
 * 00000001C00B1682: call    cs:__imp_FsRtlReleaseHeaderMutex
 * 00000001C00B1688: add     rsp, 58h
 * 00000001C00B168C: pop     r15
 * 00000001C00B168E: pop     r14
 * 00000001C00B1690: pop     r12
 * 00000001C00B1692: pop     rdi
 * 00000001C00B1693: pop     rsi
 * 00000001C00B1694: pop     rbx
 * 00000001C00B1695: retn
 * 00000001C00B1696: test    r12b, r12b
 * 00000001C00B1699: jnz     loc_1C00B1544
 * 00000001C00B169F: mov     r14, [r14]
 * 00000001C00B16A2: jmp     loc_1C00B152D
 * 00000001C014FB2F: push    rbp
 * 00000001C014FB31: sub     rsp, 40h
 * 00000001C014FB35: mov     rbp, rdx
 * 00000001C014FB38: mov     [rbp+48h], rcx
 * 00000001C014FB3C: mov     rdx, rcx
 * 00000001C014FB3F: xor     ecx, ecx; BugCheckParameter2
 * 00000001C014FB41: call    NtfsExceptionFilter
 * 00000001C014FB46: nop
 * 00000001C014FB47: add     rsp, 40h
 * 00000001C014FB4B: pop     rbp
 * 00000001C014FB4C: retn
 * 00000001C0160250: mov     [rsp+88h+arg_10], 0
 * 00000001C0160258: lock inc cs:NtfsTrackNtOfsPostNewLengthPreError
 * 00000001C016025F: lea     rax, WPP_GLOBAL_Control
 * 00000001C0160266: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C016026D: cmp     rcx, rax
 * 00000001C0160270: jz      loc_1C00B15BE
 * 00000001C0160276: mov     eax, [rcx+2Ch]
 * 00000001C0160279: test    al, 1
 * 00000001C016027B: jz      loc_1C00B15BE
 * 00000001C0160281: cmp     byte ptr [rcx+29h], 4
 * 00000001C0160285: jb      loc_1C00B15BE
 * 00000001C016028B: test    dword ptr [rbx+0Ch], 100000h
 * 00000001C0160292: jnz     loc_1C00B15BE
 * 00000001C0160298: mov     rcx, gs:188h
 * 00000001C01602A1: mov     eax, [rbx+10h]
 * 00000001C01602A4: mov     [rsp+88h+var_58], eax
 * 00000001C01602A8: mov     [rsp+88h+var_60], rcx
 * 00000001C01602AD: mov     rax, [rbx+48h]
 * 00000001C01602B1: mov     [rsp+88h+var_68], rax
 * 00000001C01602B6: mov     r9, rbx
 * 00000001C01602B9: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C01602C0: mov     rcx, [rcx+18h]
 * 00000001C01602C4: call    WPP_SF_qqqD
 * 00000001C01602C9: nop
 * 00000001C01602CA: jmp     loc_1C00B15BE
 * 00000001C01602CF: mov     al, cs:NtfsStatusDebugFlags
 * 00000001C01602D5: test    al, al
 * 00000001C01602D7: jz      short loc_1C01602EB
 * 00000001C01602D9: mov     edx, 0C0000120h
 * 00000001C01602DE: xor     ecx, ecx
 * 00000001C01602E0: mov     r8d, 2C0634h
 * 00000001C01602E6: call    NtfsStatusTraceAndDebugInternal
 * 00000001C01602EB: mov     rdx, [rsi+30h]
 * 00000001C01602EF: xor     eax, eax
 * 00000001C01602F1: test    rdx, rdx
 * 00000001C01602F4: setnz   r9b
 * 00000001C01602F8: and     dword ptr [rsp+88h+var_68], eax
 * 00000001C01602FC: xor     ecx, ecx
 * 00000001C01602FE: mov     r8d, 0C0000120h
 * 00000001C0160304: call    NtfsExtendedCompleteRequestInternal
 * 00000001C0160309: and     qword ptr [rsi+30h], 0
 * 00000001C016030E: jmp     loc_1C00B1660
 * 00000001C0160313: mov     ecx, 3
 * 00000001C0160318: int     29h; Win8: RtlFailFast(ecx)
 * 00000001C016031A: lea     rcx, [rsi+18h]; Event
 * 00000001C016031E: xor     r8d, r8d; Wait
 * 00000001C0160321: xor     edx, edx; Increment
 * 00000001C0160323: call    cs:__imp_KeSetEvent
 * 00000001C0160329: nop
 * 00000001C016032A: jmp     loc_1C00B152D
 */
