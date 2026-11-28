/*
 * XREFs of WPP_RECORDER_SF_DL @ 0x1C0001944
 * Callers:
 *     PciBus_WakeStateM @ 0x1C0001534 (PciBus_WakeStateM.c)
 *     PciBus_PowerStateM @ 0x1C001280C (PciBus_PowerStateM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DL @ 0x1C0001944
 * Reason: Hex-Rays returned no pseudocode for 0x1C0001944
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0001944: mov     [rsp+arg_0], rbx
 * 00000001C0001949: mov     [rsp+arg_8], rsi
 * 00000001C000194E: push    rdi
 * 00000001C000194F: sub     rsp, 50h
 * 00000001C0001953: mov     rdi, rcx
 * 00000001C0001956: movzx   ebx, r9w
 * 00000001C000195A: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0001961: mov     esi, 4
 * 00000001C0001966: mov     eax, [rcx+2Ch]
 * 00000001C0001969: test    al, 10h
 * 00000001C000196B: jnz     loc_1C000CA68
 * 00000001C0001971: and     [rsp+58h+var_10], 0
 * 00000001C0001977: lea     rax, [rsp+58h+arg_30]
 * 00000001C000197F: mov     [rsp+58h+var_18], rsi
 * 00000001C0001984: lea     r9, WPP_6a2728f8406336b7ca11cd9d95a03cf8_Traceguids
 * 00000001C000198B: mov     [rsp+58h+var_20], rax
 * 00000001C0001990: mov     r8d, 5
 * 00000001C0001996: lea     rax, [rsp+58h+arg_28]
 * 00000001C000199E: mov     [rsp+58h+var_28], rsi
 * 00000001C00019A3: mov     [rsp+58h+var_30], rax
 * 00000001C00019A8: mov     edx, esi
 * 00000001C00019AA: mov     rcx, rdi
 * 00000001C00019AD: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C00019B2: call    cs:__imp_WppAutoLogTrace
 * 00000001C00019B8: mov     rbx, [rsp+58h+arg_0]
 * 00000001C00019BD: mov     rsi, [rsp+58h+arg_8]
 * 00000001C00019C2: add     rsp, 50h
 * 00000001C00019C6: pop     rdi
 * 00000001C00019C7: retn
 * 00000001C000CA68: cmp     [rcx+29h], sil
 * 00000001C000CA6C: jb      loc_1C0001971
 * 00000001C000CA72: and     [rsp+58h+var_18], 0
 * 00000001C000CA78: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000CA80: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000CA87: lea     r8, WPP_6a2728f8406336b7ca11cd9d95a03cf8_Traceguids
 * 00000001C000CA8E: mov     rcx, [rcx+18h]
 * 00000001C000CA92: mov     [rsp+58h+var_20], rsi
 * 00000001C000CA97: mov     [rsp+58h+var_28], rdx
 * 00000001C000CA9C: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000CAA4: mov     [rsp+58h+var_30], rsi
 * 00000001C000CAA9: mov     [rsp+58h+var_38], rdx
 * 00000001C000CAAE: mov     edx, 2Bh ; '+'
 * 00000001C000CAB3: movzx   r9d, bx
 * 00000001C000CAB7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000CABD: nop
 * 00000001C000CABE: jmp     loc_1C0001971
 */
