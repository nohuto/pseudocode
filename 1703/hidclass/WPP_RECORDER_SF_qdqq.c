/*
 * XREFs of WPP_RECORDER_SF_qdqq @ 0x1C00121D0
 * Callers:
 *     HidpPdoPower @ 0x1C0004040 (HidpPdoPower.c)
 *     HidpIrpMajorRead @ 0x1C0008220 (HidpIrpMajorRead.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C00193F0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0019830 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqq @ 0x1C00121D0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00121D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00121D0: mov     [rsp+arg_0], rbx
 * 00000001C00121D5: mov     [rsp+arg_8], rbp
 * 00000001C00121DA: mov     [rsp+arg_10], rsi
 * 00000001C00121DF: push    rdi
 * 00000001C00121E0: push    r14
 * 00000001C00121E2: push    r15
 * 00000001C00121E4: sub     rsp, 70h
 * 00000001C00121E8: mov     r14d, r8d
 * 00000001C00121EB: mov     sil, dl
 * 00000001C00121EE: mov     edi, r8d
 * 00000001C00121F1: movzx   ebp, r9w
 * 00000001C00121F5: shr     rdi, 10h
 * 00000001C00121F9: mov     r15, rcx
 * 00000001C00121FC: lea     ebx, [r14-1]
 * 00000001C0012200: mov     r10d, ebx
 * 00000001C0012203: and     ebx, 1Fh
 * 00000001C0012206: shr     r10, 5
 * 00000001C001220A: lea     rax, [rdi+rdi*4]
 * 00000001C001220E: and     r10d, 7FFh
 * 00000001C0012215: mov     edx, ebx
 * 00000001C0012217: mov     ebx, 8
 * 00000001C001221C: lea     r11, [r10+rax*4]
 * 00000001C0012220: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0012227: mov     eax, [r10+r11*4+2Ch]
 * 00000001C001222C: bt      eax, edx
 * 00000001C001222F: jnb     loc_1C00122B6
 * 00000001C0012235: lea     rcx, [rdi+rdi*4]
 * 00000001C0012239: add     rcx, rcx
 * 00000001C001223C: cmp     [r10+rcx*8+29h], sil
 * 00000001C0012241: jb      short loc_1C00122B6
 * 00000001C0012243: and     [rsp+88h+var_28], 0
 * 00000001C0012249: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0012251: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0012258: mov     r8, [rsp+88h+arg_20]
 * 00000001C0012260: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0012265: mov     [rsp+88h+var_30], rbx
 * 00000001C001226A: mov     [rsp+88h+var_38], rdx
 * 00000001C001226F: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0012277: mov     [rsp+88h+var_40], rbx
 * 00000001C001227C: mov     [rsp+88h+var_48], rdx
 * 00000001C0012281: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0012289: mov     [rsp+88h+var_50], 4
 * 00000001C0012292: mov     [rsp+88h+var_58], rdx
 * 00000001C0012297: lea     rdx, [rsp+88h+arg_28]
 * 00000001C001229F: mov     [rsp+88h+var_60], rbx
 * 00000001C00122A4: mov     [rsp+88h+var_68], rdx
 * 00000001C00122A9: lea     edx, [rbx+23h]
 * 00000001C00122AC: movzx   r9d, r9w
 * 00000001C00122B0: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00122B6: and     [rsp+88h+var_20], 0
 * 00000001C00122BC: lea     rax, [rsp+88h+arg_40]
 * 00000001C00122C4: mov     r9, [rsp+88h+arg_20]
 * 00000001C00122CC: mov     r8d, r14d
 * 00000001C00122CF: mov     [rsp+88h+var_28], rbx
 * 00000001C00122D4: mov     rcx, r15
 * 00000001C00122D7: mov     [rsp+88h+var_30], rax
 * 00000001C00122DC: lea     rax, [rsp+88h+arg_38]
 * 00000001C00122E4: mov     [rsp+88h+var_38], rbx
 * 00000001C00122E9: mov     [rsp+88h+var_40], rax
 * 00000001C00122EE: lea     rax, [rsp+88h+arg_30]
 * 00000001C00122F6: mov     [rsp+88h+var_48], 4
 * 00000001C00122FF: mov     [rsp+88h+var_50], rax
 * 00000001C0012304: lea     rax, [rsp+88h+arg_28]
 * 00000001C001230C: mov     [rsp+88h+var_58], rbx
 * 00000001C0012311: mov     [rsp+88h+var_60], rax
 * 00000001C0012316: movzx   edx, sil
 * 00000001C001231A: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C001231F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0012325: lea     r11, [rsp+88h+var_18]
 * 00000001C001232A: mov     rbx, [r11+20h]
 * 00000001C001232E: mov     rbp, [r11+28h]
 * 00000001C0012332: mov     rsi, [r11+30h]
 * 00000001C0012336: mov     rsp, r11
 * 00000001C0012339: pop     r15
 * 00000001C001233B: pop     r14
 * 00000001C001233D: pop     rdi
 * 00000001C001233E: retn
 */
