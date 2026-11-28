/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x1C0005B04
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0005A4C (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C00137C0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0007480 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x1C0005B04
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005B04
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005B04: mov     [rsp+arg_0], rbx
 * 00000001C0005B09: push    rdi
 * 00000001C0005B0A: sub     rsp, 50h
 * 00000001C0005B0E: mov     rdi, rcx
 * 00000001C0005B11: movzx   ebx, r9w
 * 00000001C0005B15: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0005B1C: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0005B23: jnz     loc_1C000B1B2
 * 00000001C0005B29: and     [rsp+58h+var_10], 0
 * 00000001C0005B2F: lea     rax, [rsp+58h+arg_30]
 * 00000001C0005B37: mov     [rsp+58h+var_18], 4
 * 00000001C0005B40: lea     r9, WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids
 * 00000001C0005B47: mov     [rsp+58h+var_20], rax
 * 00000001C0005B4C: mov     edx, 4
 * 00000001C0005B51: lea     rax, [rsp+58h+arg_28]
 * 00000001C0005B59: mov     [rsp+58h+var_28], 8
 * 00000001C0005B62: mov     [rsp+58h+var_30], rax
 * 00000001C0005B67: mov     rcx, rdi
 * 00000001C0005B6A: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C0005B6F: lea     r8d, [rdx+5]
 * 00000001C0005B73: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005B79: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0005B7E: add     rsp, 50h
 * 00000001C0005B82: pop     rdi
 * 00000001C0005B83: retn
 * 00000001C000B1B2: cmp     byte ptr [rcx+29h], 4
 * 00000001C000B1B6: jb      loc_1C0005B29
 * 00000001C000B1BC: and     [rsp+58h+var_18], 0
 * 00000001C000B1C2: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000B1CA: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000B1D1: lea     r8, WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids
 * 00000001C000B1D8: mov     rcx, [rcx+18h]
 * 00000001C000B1DC: mov     [rsp+58h+var_20], 4
 * 00000001C000B1E5: mov     [rsp+58h+var_28], rdx
 * 00000001C000B1EA: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000B1F2: mov     [rsp+58h+var_30], 8
 * 00000001C000B1FB: mov     [rsp+58h+var_38], rdx
 * 00000001C000B200: mov     edx, 2Bh ; '+'
 * 00000001C000B205: movzx   r9d, bx
 * 00000001C000B209: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000B20F: nop
 * 00000001C000B210: jmp     loc_1C0005B29
 */
