/*
 * XREFs of WPP_RECORDER_SF_qdqq @ 0x1C00121B0
 * Callers:
 *     HidpPdoPower @ 0x1C0004080 (HidpPdoPower.c)
 *     HidpIrpMajorRead @ 0x1C0008330 (HidpIrpMajorRead.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0019BF0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C001A030 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqq @ 0x1C00121B0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00121B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00121B0: mov     [rsp+arg_0], rbx
 * 00000001C00121B5: mov     [rsp+arg_8], rbp
 * 00000001C00121BA: mov     [rsp+arg_10], rsi
 * 00000001C00121BF: push    rdi
 * 00000001C00121C0: push    r14
 * 00000001C00121C2: push    r15
 * 00000001C00121C4: sub     rsp, 70h
 * 00000001C00121C8: mov     r14d, r8d
 * 00000001C00121CB: mov     sil, dl
 * 00000001C00121CE: mov     edi, r8d
 * 00000001C00121D1: movzx   ebp, r9w
 * 00000001C00121D5: shr     rdi, 10h
 * 00000001C00121D9: mov     r15, rcx
 * 00000001C00121DC: lea     ebx, [r14-1]
 * 00000001C00121E0: mov     r10d, ebx
 * 00000001C00121E3: and     ebx, 1Fh
 * 00000001C00121E6: shr     r10, 5
 * 00000001C00121EA: lea     rax, [rdi+rdi*4]
 * 00000001C00121EE: and     r10d, 7FFh
 * 00000001C00121F5: mov     edx, ebx
 * 00000001C00121F7: mov     ebx, 8
 * 00000001C00121FC: lea     r11, [r10+rax*4]
 * 00000001C0012200: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0012207: mov     eax, [r10+r11*4+2Ch]
 * 00000001C001220C: bt      eax, edx
 * 00000001C001220F: jnb     loc_1C0012296
 * 00000001C0012215: lea     rcx, [rdi+rdi*4]
 * 00000001C0012219: add     rcx, rcx
 * 00000001C001221C: cmp     [r10+rcx*8+29h], sil
 * 00000001C0012221: jb      short loc_1C0012296
 * 00000001C0012223: and     [rsp+88h+var_28], 0
 * 00000001C0012229: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0012231: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0012238: mov     r8, [rsp+88h+arg_20]
 * 00000001C0012240: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0012245: mov     [rsp+88h+var_30], rbx
 * 00000001C001224A: mov     [rsp+88h+var_38], rdx
 * 00000001C001224F: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0012257: mov     [rsp+88h+var_40], rbx
 * 00000001C001225C: mov     [rsp+88h+var_48], rdx
 * 00000001C0012261: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0012269: mov     [rsp+88h+var_50], 4
 * 00000001C0012272: mov     [rsp+88h+var_58], rdx
 * 00000001C0012277: lea     rdx, [rsp+88h+arg_28]
 * 00000001C001227F: mov     [rsp+88h+var_60], rbx
 * 00000001C0012284: mov     [rsp+88h+var_68], rdx
 * 00000001C0012289: lea     edx, [rbx+23h]
 * 00000001C001228C: movzx   r9d, r9w
 * 00000001C0012290: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012296: and     [rsp+88h+var_20], 0
 * 00000001C001229C: lea     rax, [rsp+88h+arg_40]
 * 00000001C00122A4: mov     r9, [rsp+88h+arg_20]
 * 00000001C00122AC: mov     r8d, r14d
 * 00000001C00122AF: mov     [rsp+88h+var_28], rbx
 * 00000001C00122B4: mov     rcx, r15
 * 00000001C00122B7: mov     [rsp+88h+var_30], rax
 * 00000001C00122BC: lea     rax, [rsp+88h+arg_38]
 * 00000001C00122C4: mov     [rsp+88h+var_38], rbx
 * 00000001C00122C9: mov     [rsp+88h+var_40], rax
 * 00000001C00122CE: lea     rax, [rsp+88h+arg_30]
 * 00000001C00122D6: mov     [rsp+88h+var_48], 4
 * 00000001C00122DF: mov     [rsp+88h+var_50], rax
 * 00000001C00122E4: lea     rax, [rsp+88h+arg_28]
 * 00000001C00122EC: mov     [rsp+88h+var_58], rbx
 * 00000001C00122F1: mov     [rsp+88h+var_60], rax
 * 00000001C00122F6: movzx   edx, sil
 * 00000001C00122FA: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C00122FF: call    cs:__imp_WppAutoLogTrace
 * 00000001C0012305: lea     r11, [rsp+88h+var_18]
 * 00000001C001230A: mov     rbx, [r11+20h]
 * 00000001C001230E: mov     rbp, [r11+28h]
 * 00000001C0012312: mov     rsi, [r11+30h]
 * 00000001C0012316: mov     rsp, r11
 * 00000001C0012319: pop     r15
 * 00000001C001231B: pop     r14
 * 00000001C001231D: pop     rdi
 * 00000001C001231E: retn
 */
