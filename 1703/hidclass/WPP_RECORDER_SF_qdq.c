/*
 * XREFs of WPP_RECORDER_SF_qdq @ 0x1C00071B4
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003774 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpPdoPower @ 0x1C0004040 (HidpPdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C0004508 (CancelAllPingPongIrps.c)
 *     HidpRestrictAccess @ 0x1C0006AD0 (HidpRestrictAccess.c)
 *     HidpIrpMajorRead @ 0x1C0008220 (HidpIrpMajorRead.c)
 *     HidpRemoteWakeComplete @ 0x1C000E9C0 (HidpRemoteWakeComplete.c)
 *     HidpRemoveCollectionPDO @ 0x1C002C45C (HidpRemoveCollectionPDO.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdq @ 0x1C00071B4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00071B4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00071B4: mov     [rsp+arg_0], rbx
 * 00000001C00071B9: mov     [rsp+arg_8], rbp
 * 00000001C00071BE: mov     [rsp+arg_10], rsi
 * 00000001C00071C3: push    rdi
 * 00000001C00071C4: push    r14
 * 00000001C00071C6: push    r15
 * 00000001C00071C8: sub     rsp, 60h
 * 00000001C00071CC: mov     r14d, r8d
 * 00000001C00071CF: mov     sil, dl
 * 00000001C00071D2: mov     edi, r8d
 * 00000001C00071D5: movzx   ebp, r9w
 * 00000001C00071D9: shr     rdi, 10h
 * 00000001C00071DD: mov     r15, rcx
 * 00000001C00071E0: lea     ebx, [r14-1]
 * 00000001C00071E4: mov     r10d, ebx
 * 00000001C00071E7: and     ebx, 1Fh
 * 00000001C00071EA: shr     r10, 5
 * 00000001C00071EE: lea     rax, [rdi+rdi*4]
 * 00000001C00071F2: and     r10d, 7FFh
 * 00000001C00071F9: mov     edx, ebx
 * 00000001C00071FB: mov     ebx, 8
 * 00000001C0007200: lea     r11, [r10+rax*4]
 * 00000001C0007204: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000720B: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0007210: bt      eax, edx
 * 00000001C0007213: jb      loc_1C000CCD8
 * 00000001C0007219: and     [rsp+78h+var_20], 0
 * 00000001C000721F: lea     rax, [rsp+78h+arg_38]
 * 00000001C0007227: mov     r9, [rsp+78h+arg_20]
 * 00000001C000722F: mov     r8d, r14d
 * 00000001C0007232: mov     [rsp+78h+var_28], rbx
 * 00000001C0007237: mov     rcx, r15
 * 00000001C000723A: mov     [rsp+78h+var_30], rax
 * 00000001C000723F: lea     rax, [rsp+78h+arg_30]
 * 00000001C0007247: mov     [rsp+78h+var_38], 4
 * 00000001C0007250: mov     [rsp+78h+var_40], rax
 * 00000001C0007255: lea     rax, [rsp+78h+arg_28]
 * 00000001C000725D: mov     [rsp+78h+var_48], rbx
 * 00000001C0007262: mov     [rsp+78h+var_50], rax
 * 00000001C0007267: movzx   edx, sil
 * 00000001C000726B: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0007270: call    cs:__imp_WppAutoLogTrace
 * 00000001C0007276: lea     r11, [rsp+78h+var_18]
 * 00000001C000727B: mov     rbx, [r11+20h]
 * 00000001C000727F: mov     rbp, [r11+28h]
 * 00000001C0007283: mov     rsi, [r11+30h]
 * 00000001C0007287: mov     rsp, r11
 * 00000001C000728A: pop     r15
 * 00000001C000728C: pop     r14
 * 00000001C000728E: pop     rdi
 * 00000001C000728F: retn
 * 00000001C000CCD8: lea     rcx, [rdi+rdi*4]
 * 00000001C000CCDC: add     rcx, rcx
 * 00000001C000CCDF: cmp     [r10+rcx*8+29h], sil
 * 00000001C000CCE4: jb      loc_1C0007219
 * 00000001C000CCEA: and     [rsp+78h+var_28], 0
 * 00000001C000CCF0: lea     rdx, [rsp+78h+arg_38]
 * 00000001C000CCF8: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000CCFF: mov     r8, [rsp+78h+arg_20]
 * 00000001C000CD07: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000CD0C: mov     [rsp+78h+var_30], rbx
 * 00000001C000CD11: mov     [rsp+78h+var_38], rdx
 * 00000001C000CD16: lea     rdx, [rsp+78h+arg_30]
 * 00000001C000CD1E: mov     [rsp+78h+var_40], 4
 * 00000001C000CD27: mov     [rsp+78h+var_48], rdx
 * 00000001C000CD2C: lea     rdx, [rsp+78h+arg_28]
 * 00000001C000CD34: mov     [rsp+78h+var_50], rbx
 * 00000001C000CD39: mov     [rsp+78h+var_58], rdx
 * 00000001C000CD3E: mov     edx, 2Bh ; '+'
 * 00000001C000CD43: movzx   r9d, bp
 * 00000001C000CD47: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000CD4D: nop
 * 00000001C000CD4E: jmp     loc_1C0007219
 */
