/*
 * XREFs of WPP_SF_SSD @ 0x1C0177FEC
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C0177E30 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SSD @ 0x1C0177FEC
 * Reason: Hex-Rays returned no pseudocode for 0x1C0177FEC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0177FEC: mov     [rsp+arg_0], rbx
 * 00000001C0177FF1: push    rdi
 * 00000001C0177FF2: sub     rsp, 60h
 * 00000001C0177FF6: mov     rax, [rsp+68h+arg_20]
 * 00000001C0177FFE: or      rdx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0178002: xor     edi, edi
 * 00000001C0178004: mov     r11, rcx
 * 00000001C0178007: mov     ebx, 5
 * 00000001C017800C: test    rax, rax
 * 00000001C017800F: jz      short loc_1C0178022
 * 00000001C0178011: mov     rcx, rdx
 * 00000001C0178014: inc     rcx
 * 00000001C0178017: cmp     [rax+rcx*2], di
 * 00000001C017801B: jnz     short loc_1C0178014
 * 00000001C017801D: inc     rcx
 * 00000001C0178020: jmp     short loc_1C0178025
 * 00000001C0178022: mov     rcx, rbx
 * 00000001C0178025: test    rax, rax
 * 00000001C0178028: lea     r10, aNull; "NULL"
 * 00000001C017802F: mov     r8, r10
 * 00000001C0178032: cmovnz  r8, rax
 * 00000001C0178036: test    r9, r9
 * 00000001C0178039: jz      short loc_1C017804A
 * 00000001C017803B: inc     rdx
 * 00000001C017803E: cmp     [r9+rdx*2], di
 * 00000001C0178043: jnz     short loc_1C017803B
 * 00000001C0178045: inc     rdx
 * 00000001C0178048: jmp     short loc_1C017804D
 * 00000001C017804A: mov     rdx, rbx
 * 00000001C017804D: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0178054: test    r9, r9
 * 00000001C0178057: mov     [rsp+68h+var_18], rdi
 * 00000001C017805C: mov     ebx, 0Eh
 * 00000001C0178061: cmovnz  r10, r9
 * 00000001C0178065: mov     [rsp+68h+var_20], 4
 * 00000001C017806E: lea     r9, [rsp+68h+arg_28]
 * 00000001C0178076: add     rcx, rcx
 * 00000001C0178079: mov     [rsp+68h+var_28], r9
 * 00000001C017807E: add     rdx, rdx
 * 00000001C0178081: mov     [rsp+68h+var_30], rcx
 * 00000001C0178086: mov     rcx, r11
 * 00000001C0178089: mov     [rsp+68h+var_38], r8
 * 00000001C017808E: lea     r8, WPP_4be82b4008bd384d93a73960b5ef476d_Traceguids
 * 00000001C0178095: mov     [rsp+68h+var_40], rdx
 * 00000001C017809A: lea     edx, [rbx+1Dh]
 * 00000001C017809D: movzx   r9d, bx
 * 00000001C01780A1: mov     [rsp+68h+var_48], r10
 * 00000001C01780A6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C01780AC: mov     rbx, [rsp+68h+arg_0]
 * 00000001C01780B1: add     rsp, 60h
 * 00000001C01780B5: pop     rdi
 * 00000001C01780B6: retn
 */
