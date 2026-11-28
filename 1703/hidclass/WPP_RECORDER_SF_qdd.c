/*
 * XREFs of WPP_RECORDER_SF_qdd @ 0x1C000F760
 * Callers:
 *     HidNotifyPresence @ 0x1C000F010 (HidNotifyPresence.c)
 *     HIDSM_CheckingIfNeedToBeArmedForWake @ 0x1C0018950 (HIDSM_CheckingIfNeedToBeArmedForWake.c)
 *     HidpGetIoctlSupportabilities @ 0x1C0025690 (HidpGetIoctlSupportabilities.c)
 *     AllocCollectionResources @ 0x1C00271F0 (AllocCollectionResources.c)
 *     HidpSetProperties @ 0x1C0027510 (HidpSetProperties.c)
 *     GetHIDRawReportDescriptor @ 0x1C0027D8C (GetHIDRawReportDescriptor.c)
 *     HidpUnregisterDeviceInterface @ 0x1C002C760 (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdd @ 0x1C000F760
 * Reason: Hex-Rays returned no pseudocode for 0x1C000F760
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000F760: mov     [rsp+arg_0], rbx
 * 00000001C000F765: mov     [rsp+arg_8], rbp
 * 00000001C000F76A: mov     [rsp+arg_10], rsi
 * 00000001C000F76F: push    rdi
 * 00000001C000F770: push    r14
 * 00000001C000F772: push    r15
 * 00000001C000F774: sub     rsp, 60h
 * 00000001C000F778: mov     r14d, r8d
 * 00000001C000F77B: mov     sil, dl
 * 00000001C000F77E: mov     edi, r8d
 * 00000001C000F781: movzx   ebp, r9w
 * 00000001C000F785: shr     rdi, 10h
 * 00000001C000F789: mov     r15, rcx
 * 00000001C000F78C: lea     ebx, [r14-1]
 * 00000001C000F790: mov     r10d, ebx
 * 00000001C000F793: and     ebx, 1Fh
 * 00000001C000F796: shr     r10, 5
 * 00000001C000F79A: lea     rax, [rdi+rdi*4]
 * 00000001C000F79E: and     r10d, 7FFh
 * 00000001C000F7A5: mov     edx, ebx
 * 00000001C000F7A7: mov     ebx, 4
 * 00000001C000F7AC: lea     r11, [r10+rax*4]
 * 00000001C000F7B0: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000F7B7: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000F7BC: bt      eax, edx
 * 00000001C000F7BF: jnb     short loc_1C000F830
 * 00000001C000F7C1: lea     rcx, [rdi+rdi*4]
 * 00000001C000F7C5: add     rcx, rcx
 * 00000001C000F7C8: cmp     [r10+rcx*8+29h], sil
 * 00000001C000F7CD: jb      short loc_1C000F830
 * 00000001C000F7CF: and     [rsp+78h+var_28], 0
 * 00000001C000F7D5: lea     rdx, [rsp+78h+arg_38]
 * 00000001C000F7DD: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000F7E4: mov     r8, [rsp+78h+arg_20]
 * 00000001C000F7EC: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000F7F1: mov     [rsp+78h+var_30], rbx
 * 00000001C000F7F6: mov     [rsp+78h+var_38], rdx
 * 00000001C000F7FB: lea     rdx, [rsp+78h+arg_30]
 * 00000001C000F803: mov     [rsp+78h+var_40], rbx
 * 00000001C000F808: mov     [rsp+78h+var_48], rdx
 * 00000001C000F80D: lea     rdx, [rsp+78h+arg_28]
 * 00000001C000F815: mov     [rsp+78h+var_50], 8
 * 00000001C000F81E: mov     [rsp+78h+var_58], rdx
 * 00000001C000F823: lea     edx, [rbx+27h]
 * 00000001C000F826: movzx   r9d, r9w
 * 00000001C000F82A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F830: and     [rsp+78h+var_20], 0
 * 00000001C000F836: lea     rax, [rsp+78h+arg_38]
 * 00000001C000F83E: mov     r9, [rsp+78h+arg_20]
 * 00000001C000F846: mov     r8d, r14d
 * 00000001C000F849: mov     [rsp+78h+var_28], rbx
 * 00000001C000F84E: mov     rcx, r15
 * 00000001C000F851: mov     [rsp+78h+var_30], rax
 * 00000001C000F856: lea     rax, [rsp+78h+arg_30]
 * 00000001C000F85E: mov     [rsp+78h+var_38], rbx
 * 00000001C000F863: mov     [rsp+78h+var_40], rax
 * 00000001C000F868: lea     rax, [rsp+78h+arg_28]
 * 00000001C000F870: mov     [rsp+78h+var_48], 8
 * 00000001C000F879: mov     [rsp+78h+var_50], rax
 * 00000001C000F87E: movzx   edx, sil
 * 00000001C000F882: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000F887: call    cs:__imp_WppAutoLogTrace
 * 00000001C000F88D: lea     r11, [rsp+78h+var_18]
 * 00000001C000F892: mov     rbx, [r11+20h]
 * 00000001C000F896: mov     rbp, [r11+28h]
 * 00000001C000F89A: mov     rsi, [r11+30h]
 * 00000001C000F89E: mov     rsp, r11
 * 00000001C000F8A1: pop     r15
 * 00000001C000F8A3: pop     r14
 * 00000001C000F8A5: pop     rdi
 * 00000001C000F8A6: retn
 */
