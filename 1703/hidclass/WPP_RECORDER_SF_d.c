/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C000F664
 * Callers:
 *     HidClassWppEnableCallback @ 0x1C001270C (HidClassWppEnableCallback.c)
 *     HidpAddDevice @ 0x1C00250F0 (HidpAddDevice.c)
 *     HidRegisterMinidriver @ 0x1C00283D0 (HidRegisterMinidriver.c)
 *     HidpGetFastResumeDisableState @ 0x1C00286FC (HidpGetFastResumeDisableState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C000F664
 * Reason: Hex-Rays returned no pseudocode for 0x1C000F664
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000F664: mov     [rsp+arg_0], rbx
 * 00000001C000F669: mov     [rsp+arg_8], rbp
 * 00000001C000F66E: mov     [rsp+arg_10], rsi
 * 00000001C000F673: push    rdi
 * 00000001C000F674: push    r14
 * 00000001C000F676: push    r15
 * 00000001C000F678: sub     rsp, 40h
 * 00000001C000F67C: mov     r14d, r8d
 * 00000001C000F67F: mov     sil, dl
 * 00000001C000F682: mov     edi, r8d
 * 00000001C000F685: movzx   ebp, r9w
 * 00000001C000F689: shr     rdi, 10h
 * 00000001C000F68D: mov     r15, rcx
 * 00000001C000F690: lea     ebx, [r14-1]
 * 00000001C000F694: mov     r10d, ebx
 * 00000001C000F697: and     ebx, 1Fh
 * 00000001C000F69A: shr     r10, 5
 * 00000001C000F69E: lea     rax, [rdi+rdi*4]
 * 00000001C000F6A2: and     r10d, 7FFh
 * 00000001C000F6A9: mov     edx, ebx
 * 00000001C000F6AB: mov     ebx, 4
 * 00000001C000F6B0: lea     r11, [r10+rax*4]
 * 00000001C000F6B4: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000F6BB: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000F6C0: bt      eax, edx
 * 00000001C000F6C3: jnb     short loc_1C000F70C
 * 00000001C000F6C5: lea     rcx, [rdi+rdi*4]
 * 00000001C000F6C9: add     rcx, rcx
 * 00000001C000F6CC: cmp     [r10+rcx*8+29h], sil
 * 00000001C000F6D1: jb      short loc_1C000F70C
 * 00000001C000F6D3: and     [rsp+58h+var_28], 0
 * 00000001C000F6D9: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000F6E1: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000F6E8: mov     r8, [rsp+58h+arg_20]
 * 00000001C000F6F0: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000F6F5: mov     [rsp+58h+var_30], rbx
 * 00000001C000F6FA: mov     [rsp+58h+var_38], rdx
 * 00000001C000F6FF: lea     edx, [rbx+27h]
 * 00000001C000F702: movzx   r9d, r9w
 * 00000001C000F706: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F70C: and     [rsp+58h+var_20], 0
 * 00000001C000F712: lea     rax, [rsp+58h+arg_28]
 * 00000001C000F71A: mov     r9, [rsp+58h+arg_20]
 * 00000001C000F722: mov     r8d, r14d
 * 00000001C000F725: mov     [rsp+58h+var_28], rbx
 * 00000001C000F72A: mov     rcx, r15
 * 00000001C000F72D: mov     [rsp+58h+var_30], rax
 * 00000001C000F732: movzx   edx, sil
 * 00000001C000F736: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C000F73B: call    cs:__imp_WppAutoLogTrace
 * 00000001C000F741: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000F746: mov     rbp, [rsp+58h+arg_8]
 * 00000001C000F74B: mov     rsi, [rsp+58h+arg_10]
 * 00000001C000F750: add     rsp, 40h
 * 00000001C000F754: pop     r15
 * 00000001C000F756: pop     r14
 * 00000001C000F758: pop     rdi
 * 00000001C000F759: retn
 */
