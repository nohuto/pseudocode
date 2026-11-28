/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1C00111AC
 * Callers:
 *     HidpDbgBreak @ 0x1C000FAEC (HidpDbgBreak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00079D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1C00111AC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00111AC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00111AC: mov     rax, rsp
 * 00000001C00111AF: mov     [rax+8], rbx
 * 00000001C00111B3: mov     [rax+10h], rbp
 * 00000001C00111B7: mov     [rax+18h], rsi
 * 00000001C00111BB: mov     [rax+20h], rdi
 * 00000001C00111BF: push    r12
 * 00000001C00111C1: sub     rsp, 40h
 * 00000001C00111C5: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00111CC: lea     rsi, aNull; "NULL"
 * 00000001C00111D3: mov     rbp, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C00111DA: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C00111DE: mov     rdi, [rsp+48h+arg_28]
 * 00000001C00111E3: mov     eax, [r10+2Ch]
 * 00000001C00111E7: lea     r12d, [rbx+44h]
 * 00000001C00111EB: test    al, al
 * 00000001C00111ED: jns     short loc_1C001124C
 * 00000001C00111EF: cmp     byte ptr [r10+29h], 2
 * 00000001C00111F4: jb      short loc_1C001124C
 * 00000001C00111F6: test    rdi, rdi
 * 00000001C00111F9: jz      short loc_1C001120C
 * 00000001C00111FB: mov     rdx, rbx
 * 00000001C00111FE: inc     rdx
 * 00000001C0011201: cmp     byte ptr [rdi+rdx], 0
 * 00000001C0011205: jnz     short loc_1C00111FE
 * 00000001C0011207: inc     rdx
 * 00000001C001120A: jmp     short loc_1C0011211
 * 00000001C001120C: mov     edx, 5
 * 00000001C0011211: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0011218: lea     r8, WPP_d94cecce577e3565cfaaf32e67477623_Traceguids
 * 00000001C001121F: test    rdi, rdi
 * 00000001C0011222: movzx   r9d, r12w
 * 00000001C0011226: mov     rcx, rsi
 * 00000001C0011229: cmovnz  rcx, rdi
 * 00000001C001122D: and     [rsp+48h+var_18], 0
 * 00000001C0011233: mov     [rsp+48h+var_20], rdx
 * 00000001C0011238: mov     edx, 2Bh ; '+'
 * 00000001C001123D: mov     [rsp+48h+var_28], rcx
 * 00000001C0011242: mov     rcx, [r10+18h]
 * 00000001C0011246: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001124C: test    rdi, rdi
 * 00000001C001124F: jz      short loc_1C001125F
 * 00000001C0011251: inc     rbx
 * 00000001C0011254: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0011258: jnz     short loc_1C0011251
 * 00000001C001125A: inc     rbx
 * 00000001C001125D: jmp     short loc_1C0011264
 * 00000001C001125F: mov     ebx, 5
 * 00000001C0011264: test    rdi, rdi
 * 00000001C0011267: lea     r9, WPP_d94cecce577e3565cfaaf32e67477623_Traceguids
 * 00000001C001126E: mov     edx, 2
 * 00000001C0011273: mov     rcx, rbp
 * 00000001C0011276: cmovnz  rsi, rdi
 * 00000001C001127A: and     [rsp+48h+var_10], 0
 * 00000001C0011280: mov     [rsp+48h+var_18], rbx
 * 00000001C0011285: mov     [rsp+48h+var_20], rsi
 * 00000001C001128A: lea     r8d, [rdx+6]
 * 00000001C001128E: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C0011294: call    cs:__imp_WppAutoLogTrace
 * 00000001C001129A: mov     rbx, [rsp+48h+arg_0]
 * 00000001C001129F: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00112A4: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00112A9: mov     rdi, [rsp+48h+arg_18]
 * 00000001C00112AE: add     rsp, 40h
 * 00000001C00112B2: pop     r12
 * 00000001C00112B4: retn
 */
