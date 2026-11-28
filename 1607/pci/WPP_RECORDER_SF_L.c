/*
 * XREFs of WPP_RECORDER_SF_L @ 0x1C000EF0C
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C00085B0 (RootPmeEventDispatcher.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0037320 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_L @ 0x1C000EF0C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000EF0C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000EF0C: mov     rax, rsp
 * 00000001C000EF0F: mov     [rax+8], rbx
 * 00000001C000EF13: mov     [rax+10h], rbp
 * 00000001C000EF17: mov     [rax+18h], rsi
 * 00000001C000EF1B: mov     [rax+20h], rdi
 * 00000001C000EF1F: push    r15
 * 00000001C000EF21: sub     rsp, 40h
 * 00000001C000EF25: mov     esi, r8d
 * 00000001C000EF28: mov     dil, dl
 * 00000001C000EF2B: mov     ebx, r8d
 * 00000001C000EF2E: mov     rbp, rcx
 * 00000001C000EF31: shr     rbx, 10h
 * 00000001C000EF35: mov     r15d, 0Ah
 * 00000001C000EF3B: lea     r11d, [rsi-1]
 * 00000001C000EF3F: mov     r9d, r11d
 * 00000001C000EF42: and     r11d, 1Fh
 * 00000001C000EF46: shr     r9, 5
 * 00000001C000EF4A: lea     rax, [rbx+rbx*4]
 * 00000001C000EF4E: and     r9d, 7FFh
 * 00000001C000EF55: mov     edx, r11d
 * 00000001C000EF58: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C000EF5F: lea     r10, [r9+rax*4]
 * 00000001C000EF63: mov     eax, [r11+r10*4+2Ch]
 * 00000001C000EF68: bt      eax, edx
 * 00000001C000EF6B: jnb     short loc_1C000EFB3
 * 00000001C000EF6D: lea     rcx, [rbx+rbx*4]
 * 00000001C000EF71: add     rcx, rcx
 * 00000001C000EF74: cmp     [r11+rcx*8+29h], dil
 * 00000001C000EF79: jb      short loc_1C000EFB3
 * 00000001C000EF7B: and     [rsp+48h+var_18], 0
 * 00000001C000EF81: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000EF86: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000EF8D: mov     r8, [rsp+48h+arg_20]
 * 00000001C000EF92: mov     rcx, [r11+rcx*8+18h]
 * 00000001C000EF97: mov     [rsp+48h+var_20], 4
 * 00000001C000EFA0: mov     [rsp+48h+var_28], rdx
 * 00000001C000EFA5: lea     edx, [r15+21h]
 * 00000001C000EFA9: movzx   r9d, r15w
 * 00000001C000EFAD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000EFB3: and     [rsp+48h+var_10], 0
 * 00000001C000EFB9: lea     rax, [rsp+48h+arg_28]
 * 00000001C000EFBE: mov     r9, [rsp+48h+arg_20]
 * 00000001C000EFC3: mov     r8d, esi
 * 00000001C000EFC6: mov     [rsp+48h+var_18], 4
 * 00000001C000EFCF: mov     rcx, rbp
 * 00000001C000EFD2: mov     [rsp+48h+var_20], rax
 * 00000001C000EFD7: movzx   edx, dil
 * 00000001C000EFDB: mov     word ptr [rsp+48h+var_28], r15w
 * 00000001C000EFE1: call    cs:__imp_WppAutoLogTrace
 * 00000001C000EFE7: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000EFEC: mov     rbp, [rsp+48h+arg_8]
 * 00000001C000EFF1: mov     rsi, [rsp+48h+arg_10]
 * 00000001C000EFF6: mov     rdi, [rsp+48h+arg_18]
 * 00000001C000EFFB: add     rsp, 40h
 * 00000001C000EFFF: pop     r15
 * 00000001C000F001: retn
 */
