/*
 * XREFs of WPP_RECORDER_SF_qdqqqq @ 0x1C0003310
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0001740 (HidpIrpMajorCreate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqqq @ 0x1C0003310
 * Reason: Hex-Rays returned no pseudocode for 0x1C0003310
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0003310: mov     [rsp+arg_0], rbx
 * 00000001C0003315: push    rdi
 * 00000001C0003316: sub     rsp, 90h
 * 00000001C000331D: mov     rdi, rcx
 * 00000001C0003320: movzx   ebx, r9w
 * 00000001C0003324: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000332B: mov     eax, [rcx+2Ch]
 * 00000001C000332E: test    al, 8
 * 00000001C0003330: jnz     loc_1C000C6C8
 * 00000001C0003336: mov     [rsp+98h+var_10], 0
 * 00000001C0003342: lea     rax, [rsp+98h+arg_50]
 * 00000001C000334A: mov     [rsp+98h+var_18], 8
 * 00000001C0003356: lea     r9, WPP_c88aa066c266392bb595528843f1b3bc_Traceguids
 * 00000001C000335D: mov     [rsp+98h+var_20], rax
 * 00000001C0003362: mov     edx, 3
 * 00000001C0003367: mov     [rsp+98h+var_28], 8
 * 00000001C0003370: lea     rax, [rsp+98h+arg_48]
 * 00000001C0003378: mov     [rsp+98h+var_30], rax
 * 00000001C000337D: mov     rcx, rdi
 * 00000001C0003380: mov     [rsp+98h+var_38], 8
 * 00000001C0003389: lea     rax, [rsp+98h+arg_40]
 * 00000001C0003391: mov     [rsp+98h+var_40], rax
 * 00000001C0003396: lea     r8d, [rdx+1]
 * 00000001C000339A: mov     [rsp+98h+var_48], 8
 * 00000001C00033A3: lea     rax, [rsp+98h+arg_38]
 * 00000001C00033AB: mov     [rsp+98h+var_50], rax
 * 00000001C00033B0: lea     rax, [rsp+98h+arg_30]
 * 00000001C00033B8: mov     [rsp+98h+var_58], 4
 * 00000001C00033C1: mov     [rsp+98h+var_60], rax
 * 00000001C00033C6: lea     rax, [rsp+98h+arg_28]
 * 00000001C00033CE: mov     [rsp+98h+var_68], 8
 * 00000001C00033D7: mov     [rsp+98h+var_70], rax
 * 00000001C00033DC: mov     word ptr [rsp+98h+var_78], bx
 * 00000001C00033E1: call    cs:__imp_WppAutoLogTrace
 * 00000001C00033E7: mov     rbx, [rsp+98h+arg_0]
 * 00000001C00033EF: add     rsp, 90h
 * 00000001C00033F6: pop     rdi
 * 00000001C00033F7: retn
 * 00000001C000C6C8: cmp     byte ptr [rcx+29h], 3
 * 00000001C000C6CC: jb      loc_1C0003336
 * 00000001C000C6D2: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000C6D9: lea     rdx, [rsp+98h+arg_50]
 * 00000001C000C6E1: mov     rcx, [rcx+18h]
 * 00000001C000C6E5: lea     r8, WPP_c88aa066c266392bb595528843f1b3bc_Traceguids
 * 00000001C000C6EC: mov     [rsp+98h+var_18], 0
 * 00000001C000C6F8: mov     [rsp+98h+var_20], 8
 * 00000001C000C701: mov     [rsp+98h+var_28], rdx
 * 00000001C000C706: lea     rdx, [rsp+98h+arg_48]
 * 00000001C000C70E: mov     [rsp+98h+var_30], 8
 * 00000001C000C717: mov     [rsp+98h+var_38], rdx
 * 00000001C000C71C: lea     rdx, [rsp+98h+arg_40]
 * 00000001C000C724: mov     [rsp+98h+var_40], 8
 * 00000001C000C72D: mov     [rsp+98h+var_48], rdx
 * 00000001C000C732: lea     rdx, [rsp+98h+arg_38]
 * 00000001C000C73A: mov     [rsp+98h+var_50], 8
 * 00000001C000C743: mov     [rsp+98h+var_58], rdx
 * 00000001C000C748: lea     rdx, [rsp+98h+arg_30]
 * 00000001C000C750: mov     [rsp+98h+var_60], 4
 * 00000001C000C759: mov     [rsp+98h+var_68], rdx
 * 00000001C000C75E: lea     rdx, [rsp+98h+arg_28]
 * 00000001C000C766: mov     [rsp+98h+var_70], 8
 * 00000001C000C76F: mov     [rsp+98h+var_78], rdx
 * 00000001C000C774: mov     edx, 2Bh ; '+'
 * 00000001C000C779: movzx   r9d, bx
 * 00000001C000C77D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000C783: nop
 * 00000001C000C784: jmp     loc_1C0003336
 */
