/*
 * XREFs of WPP_RECORDER_SF_D @ 0x1C000EEA4
 * Callers:
 *     HidpIrpMajorRead @ 0x1C0003BF0 (HidpIrpMajorRead.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0007480 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_D @ 0x1C000EEA4
 * Reason: Hex-Rays returned no pseudocode for 0x1C000EEA4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000EEA4: mov     r11, rsp
 * 00000001C000EEA7: mov     [r11+8], rbx
 * 00000001C000EEAB: push    rsi
 * 00000001C000EEAC: sub     rsp, 40h
 * 00000001C000EEB0: mov     rbx, rcx
 * 00000001C000EEB3: mov     esi, 14h
 * 00000001C000EEB8: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000EEBF: mov     eax, [rcx+2Ch]
 * 00000001C000EEC2: test    al, 10h
 * 00000001C000EEC4: jz      short loc_1C000EF00
 * 00000001C000EEC6: cmp     byte ptr [rcx+29h], 4
 * 00000001C000EECA: jb      short loc_1C000EF00
 * 00000001C000EECC: and     qword ptr [r11-18h], 0
 * 00000001C000EED1: lea     rdx, [r11+30h]
 * 00000001C000EED5: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000EEDC: lea     r8, WPP_d865506b90d5d6b09e3df1402f560934_Traceguids
 * 00000001C000EEE3: mov     rcx, [rcx+18h]
 * 00000001C000EEE7: mov     qword ptr [r11-20h], 4
 * 00000001C000EEEF: mov     [r11-28h], rdx
 * 00000001C000EEF3: lea     edx, [rsi+17h]
 * 00000001C000EEF6: movzx   r9d, si
 * 00000001C000EEFA: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000EF00: and     [rsp+48h+var_10], 0
 * 00000001C000EF06: lea     rax, [rsp+48h+arg_28]
 * 00000001C000EF0B: mov     edx, 4
 * 00000001C000EF10: mov     [rsp+48h+var_18], 4
 * 00000001C000EF19: mov     [rsp+48h+var_20], rax
 * 00000001C000EF1E: lea     r9, WPP_d865506b90d5d6b09e3df1402f560934_Traceguids
 * 00000001C000EF25: mov     rcx, rbx
 * 00000001C000EF28: mov     [rsp+48h+var_28], si
 * 00000001C000EF2D: lea     r8d, [rdx+1]
 * 00000001C000EF31: call    cs:__imp_WppAutoLogTrace
 * 00000001C000EF37: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000EF3C: add     rsp, 40h
 * 00000001C000EF40: pop     rsi
 * 00000001C000EF41: retn
 */
