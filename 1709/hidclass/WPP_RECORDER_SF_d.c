/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C000F614
 * Callers:
 *     HidClassWppEnableCallback @ 0x1C00126F4 (HidClassWppEnableCallback.c)
 *     HidpRegisterSleepstudyBlockerReason @ 0x1C0012D60 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidpAddDevice @ 0x1C0027100 (HidpAddDevice.c)
 *     HidRegisterMinidriver @ 0x1C002A430 (HidRegisterMinidriver.c)
 *     HidpGetFastResumeDisableState @ 0x1C002A794 (HidpGetFastResumeDisableState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C000F614
 * Reason: Hex-Rays returned no pseudocode for 0x1C000F614
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000F614: mov     [rsp+arg_0], rbx
 * 00000001C000F619: mov     [rsp+arg_8], rbp
 * 00000001C000F61E: mov     [rsp+arg_10], rsi
 * 00000001C000F623: push    rdi
 * 00000001C000F624: push    r14
 * 00000001C000F626: push    r15
 * 00000001C000F628: sub     rsp, 40h
 * 00000001C000F62C: mov     r14d, r8d
 * 00000001C000F62F: mov     sil, dl
 * 00000001C000F632: mov     edi, r8d
 * 00000001C000F635: movzx   ebp, r9w
 * 00000001C000F639: shr     rdi, 10h
 * 00000001C000F63D: mov     r15, rcx
 * 00000001C000F640: lea     ebx, [r14-1]
 * 00000001C000F644: mov     r10d, ebx
 * 00000001C000F647: and     ebx, 1Fh
 * 00000001C000F64A: shr     r10, 5
 * 00000001C000F64E: lea     rax, [rdi+rdi*4]
 * 00000001C000F652: and     r10d, 7FFh
 * 00000001C000F659: mov     edx, ebx
 * 00000001C000F65B: mov     ebx, 4
 * 00000001C000F660: lea     r11, [r10+rax*4]
 * 00000001C000F664: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000F66B: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000F670: bt      eax, edx
 * 00000001C000F673: jnb     short loc_1C000F6BC
 * 00000001C000F675: lea     rcx, [rdi+rdi*4]
 * 00000001C000F679: add     rcx, rcx
 * 00000001C000F67C: cmp     [r10+rcx*8+29h], sil
 * 00000001C000F681: jb      short loc_1C000F6BC
 * 00000001C000F683: and     [rsp+58h+var_28], 0
 * 00000001C000F689: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000F691: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000F698: mov     r8, [rsp+58h+arg_20]
 * 00000001C000F6A0: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000F6A5: mov     [rsp+58h+var_30], rbx
 * 00000001C000F6AA: mov     [rsp+58h+var_38], rdx
 * 00000001C000F6AF: lea     edx, [rbx+27h]
 * 00000001C000F6B2: movzx   r9d, r9w
 * 00000001C000F6B6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F6BC: and     [rsp+58h+var_20], 0
 * 00000001C000F6C2: lea     rax, [rsp+58h+arg_28]
 * 00000001C000F6CA: mov     r9, [rsp+58h+arg_20]
 * 00000001C000F6D2: mov     r8d, r14d
 * 00000001C000F6D5: mov     [rsp+58h+var_28], rbx
 * 00000001C000F6DA: mov     rcx, r15
 * 00000001C000F6DD: mov     [rsp+58h+var_30], rax
 * 00000001C000F6E2: movzx   edx, sil
 * 00000001C000F6E6: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C000F6EB: call    cs:__imp_WppAutoLogTrace
 * 00000001C000F6F1: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000F6F6: mov     rbp, [rsp+58h+arg_8]
 * 00000001C000F6FB: mov     rsi, [rsp+58h+arg_10]
 * 00000001C000F700: add     rsp, 40h
 * 00000001C000F704: pop     r15
 * 00000001C000F706: pop     r14
 * 00000001C000F708: pop     rdi
 * 00000001C000F709: retn
 */
