/*
 * XREFs of WPP_RECORDER_SF_qdd @ 0x1C000F710
 * Callers:
 *     HidNotifyPresence @ 0x1C000EFD0 (HidNotifyPresence.c)
 *     HIDSM_CheckingIfNeedToBeArmedForWake @ 0x1C0019150 (HIDSM_CheckingIfNeedToBeArmedForWake.c)
 *     HidpGetIoctlSupportabilities @ 0x1C00276B0 (HidpGetIoctlSupportabilities.c)
 *     AllocCollectionResources @ 0x1C0029250 (AllocCollectionResources.c)
 *     HidpSetProperties @ 0x1C0029560 (HidpSetProperties.c)
 *     GetHIDRawReportDescriptor @ 0x1C0029DE4 (GetHIDRawReportDescriptor.c)
 *     HidpUnregisterDeviceInterface @ 0x1C002E834 (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdd @ 0x1C000F710
 * Reason: Hex-Rays returned no pseudocode for 0x1C000F710
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000F710: mov     [rsp+arg_0], rbx
 * 00000001C000F715: mov     [rsp+arg_8], rbp
 * 00000001C000F71A: mov     [rsp+arg_10], rsi
 * 00000001C000F71F: push    rdi
 * 00000001C000F720: push    r14
 * 00000001C000F722: push    r15
 * 00000001C000F724: sub     rsp, 60h
 * 00000001C000F728: mov     r14d, r8d
 * 00000001C000F72B: mov     sil, dl
 * 00000001C000F72E: mov     edi, r8d
 * 00000001C000F731: movzx   ebp, r9w
 * 00000001C000F735: shr     rdi, 10h
 * 00000001C000F739: mov     r15, rcx
 * 00000001C000F73C: lea     ebx, [r14-1]
 * 00000001C000F740: mov     r10d, ebx
 * 00000001C000F743: and     ebx, 1Fh
 * 00000001C000F746: shr     r10, 5
 * 00000001C000F74A: lea     rax, [rdi+rdi*4]
 * 00000001C000F74E: and     r10d, 7FFh
 * 00000001C000F755: mov     edx, ebx
 * 00000001C000F757: mov     ebx, 4
 * 00000001C000F75C: lea     r11, [r10+rax*4]
 * 00000001C000F760: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000F767: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000F76C: bt      eax, edx
 * 00000001C000F76F: jnb     short loc_1C000F7E0
 * 00000001C000F771: lea     rcx, [rdi+rdi*4]
 * 00000001C000F775: add     rcx, rcx
 * 00000001C000F778: cmp     [r10+rcx*8+29h], sil
 * 00000001C000F77D: jb      short loc_1C000F7E0
 * 00000001C000F77F: and     [rsp+78h+var_28], 0
 * 00000001C000F785: lea     rdx, [rsp+78h+arg_38]
 * 00000001C000F78D: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000F794: mov     r8, [rsp+78h+arg_20]
 * 00000001C000F79C: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000F7A1: mov     [rsp+78h+var_30], rbx
 * 00000001C000F7A6: mov     [rsp+78h+var_38], rdx
 * 00000001C000F7AB: lea     rdx, [rsp+78h+arg_30]
 * 00000001C000F7B3: mov     [rsp+78h+var_40], rbx
 * 00000001C000F7B8: mov     [rsp+78h+var_48], rdx
 * 00000001C000F7BD: lea     rdx, [rsp+78h+arg_28]
 * 00000001C000F7C5: mov     [rsp+78h+var_50], 8
 * 00000001C000F7CE: mov     [rsp+78h+var_58], rdx
 * 00000001C000F7D3: lea     edx, [rbx+27h]
 * 00000001C000F7D6: movzx   r9d, r9w
 * 00000001C000F7DA: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F7E0: and     [rsp+78h+var_20], 0
 * 00000001C000F7E6: lea     rax, [rsp+78h+arg_38]
 * 00000001C000F7EE: mov     r9, [rsp+78h+arg_20]
 * 00000001C000F7F6: mov     r8d, r14d
 * 00000001C000F7F9: mov     [rsp+78h+var_28], rbx
 * 00000001C000F7FE: mov     rcx, r15
 * 00000001C000F801: mov     [rsp+78h+var_30], rax
 * 00000001C000F806: lea     rax, [rsp+78h+arg_30]
 * 00000001C000F80E: mov     [rsp+78h+var_38], rbx
 * 00000001C000F813: mov     [rsp+78h+var_40], rax
 * 00000001C000F818: lea     rax, [rsp+78h+arg_28]
 * 00000001C000F820: mov     [rsp+78h+var_48], 8
 * 00000001C000F829: mov     [rsp+78h+var_50], rax
 * 00000001C000F82E: movzx   edx, sil
 * 00000001C000F832: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000F837: call    cs:__imp_WppAutoLogTrace
 * 00000001C000F83D: lea     r11, [rsp+78h+var_18]
 * 00000001C000F842: mov     rbx, [r11+20h]
 * 00000001C000F846: mov     rbp, [r11+28h]
 * 00000001C000F84A: mov     rsi, [r11+30h]
 * 00000001C000F84E: mov     rsp, r11
 * 00000001C000F851: pop     r15
 * 00000001C000F853: pop     r14
 * 00000001C000F855: pop     rdi
 * 00000001C000F856: retn
 */
