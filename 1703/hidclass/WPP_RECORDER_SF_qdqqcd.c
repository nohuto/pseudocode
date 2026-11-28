/*
 * XREFs of WPP_RECORDER_SF_qdqqcd @ 0x1C0003400
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F30 (HidpMajorHandler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqcd @ 0x1C0003400
 * Reason: Hex-Rays returned no pseudocode for 0x1C0003400
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0003400: mov     [rsp+arg_0], rbx
 * 00000001C0003405: push    rsi
 * 00000001C0003406: sub     rsp, 90h
 * 00000001C000340D: mov     rbx, rcx
 * 00000001C0003410: mov     esi, 13h
 * 00000001C0003415: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000341C: mov     eax, [rcx+2Ch]
 * 00000001C000341F: test    al, 8
 * 00000001C0003421: jnz     loc_1C000C78A
 * 00000001C0003427: mov     [rsp+98h+var_10], 0
 * 00000001C0003433: lea     rax, [rsp+98h+arg_50]
 * 00000001C000343B: mov     [rsp+98h+var_18], 4
 * 00000001C0003447: lea     r9, WPP_c88aa066c266392bb595528843f1b3bc_Traceguids
 * 00000001C000344E: mov     [rsp+98h+var_20], rax
 * 00000001C0003453: mov     edx, 4
 * 00000001C0003458: mov     [rsp+98h+var_28], 1
 * 00000001C0003461: lea     rax, [rsp+98h+arg_48]
 * 00000001C0003469: mov     [rsp+98h+var_30], rax
 * 00000001C000346E: mov     r8d, edx
 * 00000001C0003471: mov     [rsp+98h+var_38], 8
 * 00000001C000347A: lea     rax, [rsp+98h+arg_40]
 * 00000001C0003482: mov     [rsp+98h+var_40], rax
 * 00000001C0003487: mov     rcx, rbx
 * 00000001C000348A: mov     [rsp+98h+var_48], 8
 * 00000001C0003493: lea     rax, [rsp+98h+arg_38]
 * 00000001C000349B: mov     [rsp+98h+var_50], rax
 * 00000001C00034A0: lea     rax, [rsp+98h+arg_30]
 * 00000001C00034A8: mov     [rsp+98h+var_58], 4
 * 00000001C00034B1: mov     [rsp+98h+var_60], rax
 * 00000001C00034B6: lea     rax, [rsp+98h+arg_28]
 * 00000001C00034BE: mov     [rsp+98h+var_68], 8
 * 00000001C00034C7: mov     [rsp+98h+var_70], rax
 * 00000001C00034CC: mov     word ptr [rsp+98h+var_78], si
 * 00000001C00034D1: call    cs:__imp_WppAutoLogTrace
 * 00000001C00034D7: mov     rbx, [rsp+98h+arg_0]
 * 00000001C00034DF: add     rsp, 90h
 * 00000001C00034E6: pop     rsi
 * 00000001C00034E7: retn
 * 00000001C000C78A: cmp     byte ptr [rcx+29h], 4
 * 00000001C000C78E: jb      loc_1C0003427
 * 00000001C000C794: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000C79B: lea     rdx, [rsp+98h+arg_50]
 * 00000001C000C7A3: mov     rcx, [rcx+18h]
 * 00000001C000C7A7: lea     r8, WPP_c88aa066c266392bb595528843f1b3bc_Traceguids
 * 00000001C000C7AE: mov     [rsp+98h+var_18], 0
 * 00000001C000C7BA: mov     [rsp+98h+var_20], 4
 * 00000001C000C7C3: mov     [rsp+98h+var_28], rdx
 * 00000001C000C7C8: lea     rdx, [rsp+98h+arg_48]
 * 00000001C000C7D0: mov     [rsp+98h+var_30], 1
 * 00000001C000C7D9: mov     [rsp+98h+var_38], rdx
 * 00000001C000C7DE: lea     rdx, [rsp+98h+arg_40]
 * 00000001C000C7E6: mov     [rsp+98h+var_40], 8
 * 00000001C000C7EF: mov     [rsp+98h+var_48], rdx
 * 00000001C000C7F4: lea     rdx, [rsp+98h+arg_38]
 * 00000001C000C7FC: mov     [rsp+98h+var_50], 8
 * 00000001C000C805: mov     [rsp+98h+var_58], rdx
 * 00000001C000C80A: lea     rdx, [rsp+98h+arg_30]
 * 00000001C000C812: mov     [rsp+98h+var_60], 4
 * 00000001C000C81B: mov     [rsp+98h+var_68], rdx
 * 00000001C000C820: lea     rdx, [rsp+98h+arg_28]
 * 00000001C000C828: mov     [rsp+98h+var_70], 8
 * 00000001C000C831: mov     [rsp+98h+var_78], rdx
 * 00000001C000C836: mov     edx, 2Bh ; '+'
 * 00000001C000C83B: movzx   r9d, si
 * 00000001C000C83F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000C845: nop
 * 00000001C000C846: jmp     loc_1C0003427
 */
