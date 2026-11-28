/*
 * XREFs of WPP_RECORDER_SF_qdqqqq @ 0x1C00032C0
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0001660 (HidpIrpMajorCreate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqqq @ 0x1C00032C0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00032C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00032C0: mov     [rsp+arg_0], rbx
 * 00000001C00032C5: push    rdi
 * 00000001C00032C6: sub     rsp, 90h
 * 00000001C00032CD: mov     rdi, rcx
 * 00000001C00032D0: movzx   ebx, r9w
 * 00000001C00032D4: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00032DB: mov     eax, [rcx+2Ch]
 * 00000001C00032DE: test    al, 8
 * 00000001C00032E0: jnz     loc_1C000C82E
 * 00000001C00032E6: mov     [rsp+98h+var_10], 0
 * 00000001C00032F2: lea     rax, [rsp+98h+arg_50]
 * 00000001C00032FA: mov     [rsp+98h+var_18], 8
 * 00000001C0003306: lea     r9, WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids
 * 00000001C000330D: mov     [rsp+98h+var_20], rax
 * 00000001C0003312: mov     edx, 3
 * 00000001C0003317: mov     [rsp+98h+var_28], 8
 * 00000001C0003320: lea     rax, [rsp+98h+arg_48]
 * 00000001C0003328: mov     [rsp+98h+var_30], rax
 * 00000001C000332D: mov     rcx, rdi
 * 00000001C0003330: mov     [rsp+98h+var_38], 8
 * 00000001C0003339: lea     rax, [rsp+98h+arg_40]
 * 00000001C0003341: mov     [rsp+98h+var_40], rax
 * 00000001C0003346: lea     r8d, [rdx+1]
 * 00000001C000334A: mov     [rsp+98h+var_48], 8
 * 00000001C0003353: lea     rax, [rsp+98h+arg_38]
 * 00000001C000335B: mov     [rsp+98h+var_50], rax
 * 00000001C0003360: lea     rax, [rsp+98h+arg_30]
 * 00000001C0003368: mov     [rsp+98h+var_58], 4
 * 00000001C0003371: mov     [rsp+98h+var_60], rax
 * 00000001C0003376: lea     rax, [rsp+98h+arg_28]
 * 00000001C000337E: mov     [rsp+98h+var_68], 8
 * 00000001C0003387: mov     [rsp+98h+var_70], rax
 * 00000001C000338C: mov     word ptr [rsp+98h+var_78], bx
 * 00000001C0003391: call    cs:__imp_WppAutoLogTrace
 * 00000001C0003397: mov     rbx, [rsp+98h+arg_0]
 * 00000001C000339F: add     rsp, 90h
 * 00000001C00033A6: pop     rdi
 * 00000001C00033A7: retn
 * 00000001C000C82E: cmp     byte ptr [rcx+29h], 3
 * 00000001C000C832: jb      loc_1C00032E6
 * 00000001C000C838: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000C83F: lea     rdx, [rsp+98h+arg_50]
 * 00000001C000C847: mov     rcx, [rcx+18h]
 * 00000001C000C84B: lea     r8, WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids
 * 00000001C000C852: mov     [rsp+98h+var_18], 0
 * 00000001C000C85E: mov     [rsp+98h+var_20], 8
 * 00000001C000C867: mov     [rsp+98h+var_28], rdx
 * 00000001C000C86C: lea     rdx, [rsp+98h+arg_48]
 * 00000001C000C874: mov     [rsp+98h+var_30], 8
 * 00000001C000C87D: mov     [rsp+98h+var_38], rdx
 * 00000001C000C882: lea     rdx, [rsp+98h+arg_40]
 * 00000001C000C88A: mov     [rsp+98h+var_40], 8
 * 00000001C000C893: mov     [rsp+98h+var_48], rdx
 * 00000001C000C898: lea     rdx, [rsp+98h+arg_38]
 * 00000001C000C8A0: mov     [rsp+98h+var_50], 8
 * 00000001C000C8A9: mov     [rsp+98h+var_58], rdx
 * 00000001C000C8AE: lea     rdx, [rsp+98h+arg_30]
 * 00000001C000C8B6: mov     [rsp+98h+var_60], 4
 * 00000001C000C8BF: mov     [rsp+98h+var_68], rdx
 * 00000001C000C8C4: lea     rdx, [rsp+98h+arg_28]
 * 00000001C000C8CC: mov     [rsp+98h+var_70], 8
 * 00000001C000C8D5: mov     [rsp+98h+var_78], rdx
 * 00000001C000C8DA: mov     edx, 2Bh ; '+'
 * 00000001C000C8DF: movzx   r9d, bx
 * 00000001C000C8E3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000C8E9: nop
 * 00000001C000C8EA: jmp     loc_1C00032E6
 */
