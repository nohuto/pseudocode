/*
 * XREFs of WPP_RECORDER_SF_L @ 0x1C000E9BC
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0008380 (RootPmeEventDispatcher.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0035190 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_L @ 0x1C000E9BC
 * Reason: Hex-Rays returned no pseudocode for 0x1C000E9BC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000E9BC: mov     rax, rsp
 * 00000001C000E9BF: mov     [rax+8], rbx
 * 00000001C000E9C3: mov     [rax+10h], rbp
 * 00000001C000E9C7: mov     [rax+18h], rsi
 * 00000001C000E9CB: mov     [rax+20h], rdi
 * 00000001C000E9CF: push    r15
 * 00000001C000E9D1: sub     rsp, 40h
 * 00000001C000E9D5: mov     esi, r8d
 * 00000001C000E9D8: mov     dil, dl
 * 00000001C000E9DB: mov     ebx, r8d
 * 00000001C000E9DE: mov     rbp, rcx
 * 00000001C000E9E1: shr     rbx, 10h
 * 00000001C000E9E5: mov     r15d, 0Ah
 * 00000001C000E9EB: lea     r11d, [rsi-1]
 * 00000001C000E9EF: mov     r9d, r11d
 * 00000001C000E9F2: and     r11d, 1Fh
 * 00000001C000E9F6: shr     r9, 5
 * 00000001C000E9FA: lea     rax, [rbx+rbx*4]
 * 00000001C000E9FE: and     r9d, 7FFh
 * 00000001C000EA05: mov     edx, r11d
 * 00000001C000EA08: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C000EA0F: lea     r10, [r9+rax*4]
 * 00000001C000EA13: mov     eax, [r11+r10*4+2Ch]
 * 00000001C000EA18: bt      eax, edx
 * 00000001C000EA1B: jnb     short loc_1C000EA63
 * 00000001C000EA1D: lea     rcx, [rbx+rbx*4]
 * 00000001C000EA21: add     rcx, rcx
 * 00000001C000EA24: cmp     [r11+rcx*8+29h], dil
 * 00000001C000EA29: jb      short loc_1C000EA63
 * 00000001C000EA2B: and     [rsp+48h+var_18], 0
 * 00000001C000EA31: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000EA36: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000EA3D: mov     r8, [rsp+48h+arg_20]
 * 00000001C000EA42: mov     rcx, [r11+rcx*8+18h]
 * 00000001C000EA47: mov     [rsp+48h+var_20], 4
 * 00000001C000EA50: mov     [rsp+48h+var_28], rdx
 * 00000001C000EA55: lea     edx, [r15+21h]
 * 00000001C000EA59: movzx   r9d, r15w
 * 00000001C000EA5D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000EA63: and     [rsp+48h+var_10], 0
 * 00000001C000EA69: lea     rax, [rsp+48h+arg_28]
 * 00000001C000EA6E: mov     r9, [rsp+48h+arg_20]
 * 00000001C000EA73: mov     r8d, esi
 * 00000001C000EA76: mov     [rsp+48h+var_18], 4
 * 00000001C000EA7F: mov     rcx, rbp
 * 00000001C000EA82: mov     [rsp+48h+var_20], rax
 * 00000001C000EA87: movzx   edx, dil
 * 00000001C000EA8B: mov     word ptr [rsp+48h+var_28], r15w
 * 00000001C000EA91: call    cs:__imp_WppAutoLogTrace
 * 00000001C000EA97: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000EA9C: mov     rbp, [rsp+48h+arg_8]
 * 00000001C000EAA1: mov     rsi, [rsp+48h+arg_10]
 * 00000001C000EAA6: mov     rdi, [rsp+48h+arg_18]
 * 00000001C000EAAB: add     rsp, 40h
 * 00000001C000EAAF: pop     r15
 * 00000001C000EAB1: retn
 */
