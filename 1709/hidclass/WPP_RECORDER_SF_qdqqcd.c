/*
 * XREFs of WPP_RECORDER_SF_qdqqcd @ 0x1C00033B0
 * Callers:
 *     HidpMajorHandler @ 0x1C0001E50 (HidpMajorHandler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqcd @ 0x1C00033B0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00033B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00033B0: mov     [rsp+arg_0], rbx
 * 00000001C00033B5: push    rsi
 * 00000001C00033B6: sub     rsp, 90h
 * 00000001C00033BD: mov     rbx, rcx
 * 00000001C00033C0: mov     esi, 13h
 * 00000001C00033C5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00033CC: mov     eax, [rcx+2Ch]
 * 00000001C00033CF: test    al, 8
 * 00000001C00033D1: jnz     loc_1C000C8F0
 * 00000001C00033D7: mov     [rsp+98h+var_10], 0
 * 00000001C00033E3: lea     rax, [rsp+98h+arg_50]
 * 00000001C00033EB: mov     [rsp+98h+var_18], 4
 * 00000001C00033F7: lea     r9, WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids
 * 00000001C00033FE: mov     [rsp+98h+var_20], rax
 * 00000001C0003403: mov     edx, 4
 * 00000001C0003408: mov     [rsp+98h+var_28], 1
 * 00000001C0003411: lea     rax, [rsp+98h+arg_48]
 * 00000001C0003419: mov     [rsp+98h+var_30], rax
 * 00000001C000341E: mov     r8d, edx
 * 00000001C0003421: mov     [rsp+98h+var_38], 8
 * 00000001C000342A: lea     rax, [rsp+98h+arg_40]
 * 00000001C0003432: mov     [rsp+98h+var_40], rax
 * 00000001C0003437: mov     rcx, rbx
 * 00000001C000343A: mov     [rsp+98h+var_48], 8
 * 00000001C0003443: lea     rax, [rsp+98h+arg_38]
 * 00000001C000344B: mov     [rsp+98h+var_50], rax
 * 00000001C0003450: lea     rax, [rsp+98h+arg_30]
 * 00000001C0003458: mov     [rsp+98h+var_58], 4
 * 00000001C0003461: mov     [rsp+98h+var_60], rax
 * 00000001C0003466: lea     rax, [rsp+98h+arg_28]
 * 00000001C000346E: mov     [rsp+98h+var_68], 8
 * 00000001C0003477: mov     [rsp+98h+var_70], rax
 * 00000001C000347C: mov     word ptr [rsp+98h+var_78], si
 * 00000001C0003481: call    cs:__imp_WppAutoLogTrace
 * 00000001C0003487: mov     rbx, [rsp+98h+arg_0]
 * 00000001C000348F: add     rsp, 90h
 * 00000001C0003496: pop     rsi
 * 00000001C0003497: retn
 * 00000001C000C8F0: cmp     byte ptr [rcx+29h], 4
 * 00000001C000C8F4: jb      loc_1C00033D7
 * 00000001C000C8FA: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000C901: lea     rdx, [rsp+98h+arg_50]
 * 00000001C000C909: mov     rcx, [rcx+18h]
 * 00000001C000C90D: lea     r8, WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids
 * 00000001C000C914: mov     [rsp+98h+var_18], 0
 * 00000001C000C920: mov     [rsp+98h+var_20], 4
 * 00000001C000C929: mov     [rsp+98h+var_28], rdx
 * 00000001C000C92E: lea     rdx, [rsp+98h+arg_48]
 * 00000001C000C936: mov     [rsp+98h+var_30], 1
 * 00000001C000C93F: mov     [rsp+98h+var_38], rdx
 * 00000001C000C944: lea     rdx, [rsp+98h+arg_40]
 * 00000001C000C94C: mov     [rsp+98h+var_40], 8
 * 00000001C000C955: mov     [rsp+98h+var_48], rdx
 * 00000001C000C95A: lea     rdx, [rsp+98h+arg_38]
 * 00000001C000C962: mov     [rsp+98h+var_50], 8
 * 00000001C000C96B: mov     [rsp+98h+var_58], rdx
 * 00000001C000C970: lea     rdx, [rsp+98h+arg_30]
 * 00000001C000C978: mov     [rsp+98h+var_60], 4
 * 00000001C000C981: mov     [rsp+98h+var_68], rdx
 * 00000001C000C986: lea     rdx, [rsp+98h+arg_28]
 * 00000001C000C98E: mov     [rsp+98h+var_70], 8
 * 00000001C000C997: mov     [rsp+98h+var_78], rdx
 * 00000001C000C99C: mov     edx, 2Bh ; '+'
 * 00000001C000C9A1: movzx   r9d, si
 * 00000001C000C9A5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000C9AB: nop
 * 00000001C000C9AC: jmp     loc_1C00033D7
 */
