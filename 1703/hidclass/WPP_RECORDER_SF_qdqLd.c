/*
 * XREFs of WPP_RECORDER_SF_qdqLd @ 0x1C001045C
 * Callers:
 *     HidpIrpMajorClose @ 0x1C00011E0 (HidpIrpMajorClose.c)
 *     HidpGetSetReport @ 0x1C0005720 (HidpGetSetReport.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C000FDB0 (HidpIrpMajorINTERNALDeviceControl.c)
 *     HidpPdoRequestDIrp @ 0x1C00174F8 (HidpPdoRequestDIrp.c)
 *     HidpPdoPnp @ 0x1C0026130 (HidpPdoPnp.c)
 *     HidpStartCollectionPDO @ 0x1C0027090 (HidpStartCollectionPDO.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLd @ 0x1C001045C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001045C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001045C: mov     rax, rsp
 * 00000001C001045F: mov     [rax+8], rbx
 * 00000001C0010463: mov     [rax+10h], rbp
 * 00000001C0010467: mov     [rax+18h], rsi
 * 00000001C001046B: mov     [rax+20h], rdi
 * 00000001C001046F: push    r12
 * 00000001C0010471: push    r14
 * 00000001C0010473: push    r15
 * 00000001C0010475: sub     rsp, 80h
 * 00000001C001047C: mov     r14d, r8d
 * 00000001C001047F: mov     sil, dl
 * 00000001C0010482: mov     edi, r8d
 * 00000001C0010485: movzx   ebp, r9w
 * 00000001C0010489: shr     rdi, 10h
 * 00000001C001048D: mov     r15, rcx
 * 00000001C0010490: lea     ebx, [r14-1]
 * 00000001C0010494: mov     r10d, ebx
 * 00000001C0010497: and     ebx, 1Fh
 * 00000001C001049A: shr     r10, 5
 * 00000001C001049E: lea     rax, [rdi+rdi*4]
 * 00000001C00104A2: and     r10d, 7FFh
 * 00000001C00104A9: mov     edx, ebx
 * 00000001C00104AB: mov     ebx, 4
 * 00000001C00104B0: lea     r11, [r10+rax*4]
 * 00000001C00104B4: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00104BB: lea     r12d, [rbx+4]
 * 00000001C00104BF: mov     eax, [r10+r11*4+2Ch]
 * 00000001C00104C4: bt      eax, edx
 * 00000001C00104C7: jnb     loc_1C0010560
 * 00000001C00104CD: lea     rcx, [rdi+rdi*4]
 * 00000001C00104D1: add     rcx, rcx
 * 00000001C00104D4: cmp     [r10+rcx*8+29h], sil
 * 00000001C00104D9: jb      loc_1C0010560
 * 00000001C00104DF: and     [rsp+98h+var_28], 0
 * 00000001C00104E5: lea     rdx, [rsp+98h+arg_48]
 * 00000001C00104ED: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C00104F4: mov     r8, [rsp+98h+arg_20]
 * 00000001C00104FC: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0010501: mov     [rsp+98h+var_30], rbx
 * 00000001C0010506: mov     [rsp+98h+var_38], rdx
 * 00000001C001050B: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0010513: mov     [rsp+98h+var_40], rbx
 * 00000001C0010518: mov     [rsp+98h+var_48], rdx
 * 00000001C001051D: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0010525: mov     [rsp+98h+var_50], r12
 * 00000001C001052A: mov     [rsp+98h+var_58], rdx
 * 00000001C001052F: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0010537: mov     [rsp+98h+var_60], rbx
 * 00000001C001053C: mov     [rsp+98h+var_68], rdx
 * 00000001C0010541: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0010549: mov     [rsp+98h+var_70], r12
 * 00000001C001054E: mov     [rsp+98h+var_78], rdx
 * 00000001C0010553: lea     edx, [rbx+27h]
 * 00000001C0010556: movzx   r9d, r9w
 * 00000001C001055A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010560: and     [rsp+98h+var_20], 0
 * 00000001C0010566: lea     rax, [rsp+98h+arg_48]
 * 00000001C001056E: mov     r9, [rsp+98h+arg_20]
 * 00000001C0010576: mov     r8d, r14d
 * 00000001C0010579: mov     [rsp+98h+var_28], rbx
 * 00000001C001057E: mov     rcx, r15
 * 00000001C0010581: mov     [rsp+98h+var_30], rax
 * 00000001C0010586: lea     rax, [rsp+98h+arg_40]
 * 00000001C001058E: mov     [rsp+98h+var_38], rbx
 * 00000001C0010593: mov     [rsp+98h+var_40], rax
 * 00000001C0010598: lea     rax, [rsp+98h+arg_38]
 * 00000001C00105A0: mov     [rsp+98h+var_48], r12
 * 00000001C00105A5: mov     [rsp+98h+var_50], rax
 * 00000001C00105AA: lea     rax, [rsp+98h+arg_30]
 * 00000001C00105B2: mov     [rsp+98h+var_58], rbx
 * 00000001C00105B7: mov     [rsp+98h+var_60], rax
 * 00000001C00105BC: lea     rax, [rsp+98h+arg_28]
 * 00000001C00105C4: mov     [rsp+98h+var_68], r12
 * 00000001C00105C9: mov     [rsp+98h+var_70], rax
 * 00000001C00105CE: movzx   edx, sil
 * 00000001C00105D2: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C00105D7: call    cs:__imp_WppAutoLogTrace
 * 00000001C00105DD: lea     r11, [rsp+98h+var_18]
 * 00000001C00105E5: mov     rbx, [r11+20h]
 * 00000001C00105E9: mov     rbp, [r11+28h]
 * 00000001C00105ED: mov     rsi, [r11+30h]
 * 00000001C00105F1: mov     rdi, [r11+38h]
 * 00000001C00105F5: mov     rsp, r11
 * 00000001C00105F8: pop     r15
 * 00000001C00105FA: pop     r14
 * 00000001C00105FC: pop     r12
 * 00000001C00105FE: retn
 */
