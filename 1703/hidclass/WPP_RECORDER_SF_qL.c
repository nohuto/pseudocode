/*
 * XREFs of WPP_RECORDER_SF_qL @ 0x1C0013DB0
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003774 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpFdoPower @ 0x1C0003CE0 (HidpFdoPower.c)
 *     HidpConnectedStandbyCallback @ 0x1C00168D0 (HidpConnectedStandbyCallback.c)
 *     HidpFdoSendWaitWakeIrp @ 0x1C0016F20 (HidpFdoSendWaitWakeIrp.c)
 *     HidpQueryDeviceRelations @ 0x1C00254D0 (HidpQueryDeviceRelations.c)
 *     HidpStartDevice @ 0x1C0027F30 (HidpStartDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qL @ 0x1C0013DB0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0013DB0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0013DB0: mov     [rsp+arg_0], rbx
 * 00000001C0013DB5: mov     [rsp+arg_8], rbp
 * 00000001C0013DBA: mov     [rsp+arg_10], rsi
 * 00000001C0013DBF: push    rdi
 * 00000001C0013DC0: push    r14
 * 00000001C0013DC2: push    r15
 * 00000001C0013DC4: sub     rsp, 50h
 * 00000001C0013DC8: mov     r14d, r8d
 * 00000001C0013DCB: mov     sil, dl
 * 00000001C0013DCE: mov     edi, r8d
 * 00000001C0013DD1: movzx   ebp, r9w
 * 00000001C0013DD5: shr     rdi, 10h
 * 00000001C0013DD9: mov     r15, rcx
 * 00000001C0013DDC: lea     ebx, [r14-1]
 * 00000001C0013DE0: mov     r10d, ebx
 * 00000001C0013DE3: and     ebx, 1Fh
 * 00000001C0013DE6: shr     r10, 5
 * 00000001C0013DEA: lea     rax, [rdi+rdi*4]
 * 00000001C0013DEE: and     r10d, 7FFh
 * 00000001C0013DF5: mov     edx, ebx
 * 00000001C0013DF7: mov     ebx, 4
 * 00000001C0013DFC: lea     r11, [r10+rax*4]
 * 00000001C0013E00: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0013E07: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0013E0C: bt      eax, edx
 * 00000001C0013E0F: jnb     short loc_1C0013E6E
 * 00000001C0013E11: lea     rcx, [rdi+rdi*4]
 * 00000001C0013E15: add     rcx, rcx
 * 00000001C0013E18: cmp     [r10+rcx*8+29h], sil
 * 00000001C0013E1D: jb      short loc_1C0013E6E
 * 00000001C0013E1F: and     [rsp+68h+var_28], 0
 * 00000001C0013E25: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0013E2D: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0013E34: mov     r8, [rsp+68h+arg_20]
 * 00000001C0013E3C: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0013E41: mov     [rsp+68h+var_30], rbx
 * 00000001C0013E46: mov     [rsp+68h+var_38], rdx
 * 00000001C0013E4B: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0013E53: mov     [rsp+68h+var_40], 8
 * 00000001C0013E5C: mov     [rsp+68h+var_48], rdx
 * 00000001C0013E61: lea     edx, [rbx+27h]
 * 00000001C0013E64: movzx   r9d, r9w
 * 00000001C0013E68: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013E6E: and     [rsp+68h+var_20], 0
 * 00000001C0013E74: lea     rax, [rsp+68h+arg_30]
 * 00000001C0013E7C: mov     r9, [rsp+68h+arg_20]
 * 00000001C0013E84: mov     r8d, r14d
 * 00000001C0013E87: mov     [rsp+68h+var_28], rbx
 * 00000001C0013E8C: mov     rcx, r15
 * 00000001C0013E8F: mov     [rsp+68h+var_30], rax
 * 00000001C0013E94: lea     rax, [rsp+68h+arg_28]
 * 00000001C0013E9C: mov     [rsp+68h+var_38], 8
 * 00000001C0013EA5: mov     [rsp+68h+var_40], rax
 * 00000001C0013EAA: movzx   edx, sil
 * 00000001C0013EAE: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C0013EB3: call    cs:__imp_WppAutoLogTrace
 * 00000001C0013EB9: lea     r11, [rsp+68h+var_18]
 * 00000001C0013EBE: mov     rbx, [r11+20h]
 * 00000001C0013EC2: mov     rbp, [r11+28h]
 * 00000001C0013EC6: mov     rsi, [r11+30h]
 * 00000001C0013ECA: mov     rsp, r11
 * 00000001C0013ECD: pop     r15
 * 00000001C0013ECF: pop     r14
 * 00000001C0013ED1: pop     rdi
 * 00000001C0013ED2: retn
 */
