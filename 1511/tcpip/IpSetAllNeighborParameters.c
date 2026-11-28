/*
 * XREFs of IpSetAllNeighborParameters @ 0x1C0157590
 * Callers:
 *     <none>
 * Callees:
 *     IppFindSubInterfaceByLuid @ 0x1C006051C (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x1C0061270 (IppGetNextInterface.c)
 *     IppGetFirstInterface @ 0x1C006162C (IppGetFirstInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C00616BC (IppFindInterfaceByLuid.c)
 *     IppDereferenceSubInterface @ 0x1C00669E0 (IppDereferenceSubInterface.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     IppResetNeighbors @ 0x1C01581D0 (IppResetNeighbors.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158250 (IppSetAllNeighborParametersHelper.c)
 */

/*
 * Hex-Rays decompilation failed for IpSetAllNeighborParameters @ 0x1C0157590
 * Reason: Hex-Rays returned no pseudocode for 0x1C0157590
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0157590: mov     r11, rsp
 * 00000001C0157593: mov     [r11+10h], rbx
 * 00000001C0157597: mov     [r11+18h], rbp
 * 00000001C015759B: mov     [r11+20h], rsi
 * 00000001C015759F: push    rdi
 * 00000001C01575A0: sub     rsp, 50h
 * 00000001C01575A4: mov     rax, cs:__security_cookie
 * 00000001C01575AB: xor     rax, rsp
 * 00000001C01575AE: mov     [rsp+58h+var_10], rax
 * 00000001C01575B3: mov     esi, [rcx+30h]
 * 00000001C01575B6: xor     eax, eax
 * 00000001C01575B8: cmp     dword ptr [rcx+34h], 0
 * 00000001C01575BC: mov     rdx, rcx
 * 00000001C01575BF: mov     rbx, [rcx+10h]
 * 00000001C01575C3: mov     r9, [rcx+20h]
 * 00000001C01575C7: mov     [rsp+58h+var_30], 0
 * 00000001C01575CC: mov     [r11-2Fh], rax
 * 00000001C01575D0: mov     [r11-27h], rax
 * 00000001C01575D4: mov     [r11-1Fh], rax
 * 00000001C01575D8: mov     [rsp+58h+var_17], eax
 * 00000001C01575DC: mov     [rsp+58h+var_13], ax
 * 00000001C01575E1: mov     [rsp+58h+var_11], al
 * 00000001C01575E5: mov     rax, [rcx]
 * 00000001C01575E8: mov     rdi, [rax+20h]
 * 00000001C01575EC: jz      short loc_1C01575F5
 * 00000001C01575EE: mov     eax, 0C0000002h
 * 00000001C01575F3: jmp     short loc_1C0157656
 * 00000001C01575F5: cmp     esi, 4
 * 00000001C01575F8: jnz     short loc_1C0157614
 * 00000001C01575FA: mov     r8d, [rcx+18h]
 * 00000001C01575FE: mov     rax, [rdi+10h]
 * 00000001C0157602: movzx   ecx, word ptr [rax+6]
 * 00000001C0157606: add     rcx, 10h
 * 00000001C015760A: cmp     r8, rcx
 * 00000001C015760D: jnz     short loc_1C0157678
 * 00000001C015760F: mov     esi, 3
 * 00000001C0157614: cmp     dword ptr [rdx+28h], 0
 * 00000001C0157618: lea     rbp, [rsp+58h+var_30]
 * 00000001C015761D: lea     r8, [rbx+8]
 * 00000001C0157621: mov     rdx, rbx
 * 00000001C0157624: mov     rcx, rdi
 * 00000001C0157627: cmovnz  rbp, r9
 * 00000001C015762B: call    IppFindSubInterfaceByLuid
 * 00000001C0157630: mov     rdi, rax
 * 00000001C0157633: test    rax, rax
 * 00000001C0157636: jz      short loc_1C0157695
 * 00000001C0157638: lea     rdx, [rbx+10h]
 * 00000001C015763C: mov     r9d, esi
 * 00000001C015763F: mov     r8, rbp
 * 00000001C0157642: mov     rcx, rax
 * 00000001C0157645: call    IppSetAllNeighborParametersHelper
 * 00000001C015764A: mov     rcx, rdi; Context
 * 00000001C015764D: mov     ebx, eax
 * 00000001C015764F: call    IppDereferenceSubInterface
 * 00000001C0157654: mov     eax, ebx
 * 00000001C0157656: mov     rcx, [rsp+58h+var_10]
 * 00000001C015765B: xor     rcx, rsp; StackCookie
 * 00000001C015765E: call    __security_check_cookie
 * 00000001C0157663: mov     rbx, [rsp+58h+arg_8]
 * 00000001C0157668: mov     rbp, [rsp+58h+arg_10]
 * 00000001C015766D: mov     rsi, [rsp+58h+arg_18]
 * 00000001C0157672: add     rsp, 50h
 * 00000001C0157676: pop     rdi
 * 00000001C0157677: retn
 * 00000001C0157678: cmp     r8d, 10h
 * 00000001C015767C: jnz     short loc_1C01576B4
 * 00000001C015767E: lea     r8, [rbx+8]
 * 00000001C0157682: mov     rdx, rbx
 * 00000001C0157685: mov     rcx, rdi
 * 00000001C0157688: call    IppFindSubInterfaceByLuid
 * 00000001C015768D: mov     rbx, rax
 * 00000001C0157690: test    rax, rax
 * 00000001C0157693: jnz     short loc_1C015769C
 * 00000001C0157695: mov     eax, 0C0000225h
 * 00000001C015769A: jmp     short loc_1C0157656
 * 00000001C015769C: mov     rcx, [rax+8]
 * 00000001C01576A0: mov     rdx, rax
 * 00000001C01576A3: call    IppResetNeighbors
 * 00000001C01576A8: mov     rcx, rbx; Context
 * 00000001C01576AB: call    IppDereferenceSubInterface
 * 00000001C01576B0: xor     eax, eax
 * 00000001C01576B2: jmp     short loc_1C0157656
 * 00000001C01576B4: cmp     r8d, 8
 * 00000001C01576B8: jnz     short loc_1C01576E1
 * 00000001C01576BA: mov     rdx, rbx
 * 00000001C01576BD: mov     rcx, rdi
 * 00000001C01576C0: call    IppFindInterfaceByLuid
 * 00000001C01576C5: mov     rbx, rax
 * 00000001C01576C8: test    rax, rax
 * 00000001C01576CB: jz      short loc_1C0157695
 * 00000001C01576CD: xor     edx, edx
 * 00000001C01576CF: mov     rcx, rax
 * 00000001C01576D2: call    IppResetNeighbors
 * 00000001C01576D7: mov     rcx, rbx; Context
 * 00000001C01576DA: call    IppDereferenceInterface
 * 00000001C01576DF: jmp     short loc_1C01576B0
 * 00000001C01576E1: test    r8d, r8d
 * 00000001C01576E4: jnz     short loc_1C0157722
 * 00000001C01576E6: mov     rcx, rdi
 * 00000001C01576E9: call    IppGetFirstInterface
 * 00000001C01576EE: jmp     short loc_1C0157718
 * 00000001C01576F0: mov     rcx, [rbx+10h]
 * 00000001C01576F4: xor     edx, edx
 * 00000001C01576F6: mov     [rsp+58h+var_38], rcx
 * 00000001C01576FB: mov     rcx, rbx
 * 00000001C01576FE: call    IppResetNeighbors
 * 00000001C0157703: mov     rcx, rbx; Context
 * 00000001C0157706: call    IppDereferenceInterface
 * 00000001C015770B: lea     rdx, [rsp+58h+var_38]
 * 00000001C0157710: mov     rcx, rdi
 * 00000001C0157713: call    IppGetNextInterface
 * 00000001C0157718: mov     rbx, rax
 * 00000001C015771B: test    rax, rax
 * 00000001C015771E: jnz     short loc_1C01576F0
 * 00000001C0157720: jmp     short loc_1C01576B0
 * 00000001C0157722: mov     eax, 0C000000Dh
 * 00000001C0157727: jmp     loc_1C0157656
 */
