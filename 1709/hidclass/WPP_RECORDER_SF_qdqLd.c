/*
 * XREFs of WPP_RECORDER_SF_qdqLd @ 0x1C001031C
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001110 (HidpIrpMajorClose.c)
 *     HidpGetSetReport @ 0x1C00059C0 (HidpGetSetReport.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C000FD8C (HidpIrpMajorINTERNALDeviceControl.c)
 *     HidpPdoRequestDIrp @ 0x1C0017C68 (HidpPdoRequestDIrp.c)
 *     HidpStartCollectionPDO @ 0x1C00290F0 (HidpStartCollectionPDO.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLd @ 0x1C001031C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001031C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001031C: mov     rax, rsp
 * 00000001C001031F: mov     [rax+8], rbx
 * 00000001C0010323: mov     [rax+10h], rbp
 * 00000001C0010327: mov     [rax+18h], rsi
 * 00000001C001032B: mov     [rax+20h], rdi
 * 00000001C001032F: push    r12
 * 00000001C0010331: push    r14
 * 00000001C0010333: push    r15
 * 00000001C0010335: sub     rsp, 80h
 * 00000001C001033C: mov     r14d, r8d
 * 00000001C001033F: mov     sil, dl
 * 00000001C0010342: mov     edi, r8d
 * 00000001C0010345: movzx   ebp, r9w
 * 00000001C0010349: shr     rdi, 10h
 * 00000001C001034D: mov     r15, rcx
 * 00000001C0010350: lea     ebx, [r14-1]
 * 00000001C0010354: mov     r10d, ebx
 * 00000001C0010357: and     ebx, 1Fh
 * 00000001C001035A: shr     r10, 5
 * 00000001C001035E: lea     rax, [rdi+rdi*4]
 * 00000001C0010362: and     r10d, 7FFh
 * 00000001C0010369: mov     edx, ebx
 * 00000001C001036B: mov     ebx, 4
 * 00000001C0010370: lea     r11, [r10+rax*4]
 * 00000001C0010374: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C001037B: lea     r12d, [rbx+4]
 * 00000001C001037F: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0010384: bt      eax, edx
 * 00000001C0010387: jnb     loc_1C0010420
 * 00000001C001038D: lea     rcx, [rdi+rdi*4]
 * 00000001C0010391: add     rcx, rcx
 * 00000001C0010394: cmp     [r10+rcx*8+29h], sil
 * 00000001C0010399: jb      loc_1C0010420
 * 00000001C001039F: and     [rsp+98h+var_28], 0
 * 00000001C00103A5: lea     rdx, [rsp+98h+arg_48]
 * 00000001C00103AD: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C00103B4: mov     r8, [rsp+98h+arg_20]
 * 00000001C00103BC: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00103C1: mov     [rsp+98h+var_30], rbx
 * 00000001C00103C6: mov     [rsp+98h+var_38], rdx
 * 00000001C00103CB: lea     rdx, [rsp+98h+arg_40]
 * 00000001C00103D3: mov     [rsp+98h+var_40], rbx
 * 00000001C00103D8: mov     [rsp+98h+var_48], rdx
 * 00000001C00103DD: lea     rdx, [rsp+98h+arg_38]
 * 00000001C00103E5: mov     [rsp+98h+var_50], r12
 * 00000001C00103EA: mov     [rsp+98h+var_58], rdx
 * 00000001C00103EF: lea     rdx, [rsp+98h+arg_30]
 * 00000001C00103F7: mov     [rsp+98h+var_60], rbx
 * 00000001C00103FC: mov     [rsp+98h+var_68], rdx
 * 00000001C0010401: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0010409: mov     [rsp+98h+var_70], r12
 * 00000001C001040E: mov     [rsp+98h+var_78], rdx
 * 00000001C0010413: lea     edx, [rbx+27h]
 * 00000001C0010416: movzx   r9d, r9w
 * 00000001C001041A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010420: and     [rsp+98h+var_20], 0
 * 00000001C0010426: lea     rax, [rsp+98h+arg_48]
 * 00000001C001042E: mov     r9, [rsp+98h+arg_20]
 * 00000001C0010436: mov     r8d, r14d
 * 00000001C0010439: mov     [rsp+98h+var_28], rbx
 * 00000001C001043E: mov     rcx, r15
 * 00000001C0010441: mov     [rsp+98h+var_30], rax
 * 00000001C0010446: lea     rax, [rsp+98h+arg_40]
 * 00000001C001044E: mov     [rsp+98h+var_38], rbx
 * 00000001C0010453: mov     [rsp+98h+var_40], rax
 * 00000001C0010458: lea     rax, [rsp+98h+arg_38]
 * 00000001C0010460: mov     [rsp+98h+var_48], r12
 * 00000001C0010465: mov     [rsp+98h+var_50], rax
 * 00000001C001046A: lea     rax, [rsp+98h+arg_30]
 * 00000001C0010472: mov     [rsp+98h+var_58], rbx
 * 00000001C0010477: mov     [rsp+98h+var_60], rax
 * 00000001C001047C: lea     rax, [rsp+98h+arg_28]
 * 00000001C0010484: mov     [rsp+98h+var_68], r12
 * 00000001C0010489: mov     [rsp+98h+var_70], rax
 * 00000001C001048E: movzx   edx, sil
 * 00000001C0010492: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C0010497: call    cs:__imp_WppAutoLogTrace
 * 00000001C001049D: lea     r11, [rsp+98h+var_18]
 * 00000001C00104A5: mov     rbx, [r11+20h]
 * 00000001C00104A9: mov     rbp, [r11+28h]
 * 00000001C00104AD: mov     rsi, [r11+30h]
 * 00000001C00104B1: mov     rdi, [r11+38h]
 * 00000001C00104B5: mov     rsp, r11
 * 00000001C00104B8: pop     r15
 * 00000001C00104BA: pop     r14
 * 00000001C00104BC: pop     r12
 * 00000001C00104BE: retn
 */
