/*
 * XREFs of WPP_RECORDER_SF_qdq @ 0x1C000746C
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003A5C (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpPdoPower @ 0x1C0004080 (HidpPdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C00045E8 (CancelAllPingPongIrps.c)
 *     HidpRestrictAccess @ 0x1C0006D70 (HidpRestrictAccess.c)
 *     HidpIrpMajorRead @ 0x1C0008330 (HidpIrpMajorRead.c)
 *     HidpRemoteWakeComplete @ 0x1C000E980 (HidpRemoteWakeComplete.c)
 *     HidpRemoveCollectionPDO @ 0x1C002E51C (HidpRemoveCollectionPDO.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdq @ 0x1C000746C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000746C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000746C: mov     [rsp+arg_0], rbx
 * 00000001C0007471: mov     [rsp+arg_8], rbp
 * 00000001C0007476: mov     [rsp+arg_10], rsi
 * 00000001C000747B: push    rdi
 * 00000001C000747C: push    r14
 * 00000001C000747E: push    r15
 * 00000001C0007480: sub     rsp, 60h
 * 00000001C0007484: mov     r14d, r8d
 * 00000001C0007487: mov     sil, dl
 * 00000001C000748A: mov     edi, r8d
 * 00000001C000748D: movzx   ebp, r9w
 * 00000001C0007491: shr     rdi, 10h
 * 00000001C0007495: mov     r15, rcx
 * 00000001C0007498: lea     ebx, [r14-1]
 * 00000001C000749C: mov     r10d, ebx
 * 00000001C000749F: and     ebx, 1Fh
 * 00000001C00074A2: shr     r10, 5
 * 00000001C00074A6: lea     rax, [rdi+rdi*4]
 * 00000001C00074AA: and     r10d, 7FFh
 * 00000001C00074B1: mov     edx, ebx
 * 00000001C00074B3: mov     ebx, 8
 * 00000001C00074B8: lea     r11, [r10+rax*4]
 * 00000001C00074BC: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00074C3: mov     eax, [r10+r11*4+2Ch]
 * 00000001C00074C8: bt      eax, edx
 * 00000001C00074CB: jb      loc_1C000CD00
 * 00000001C00074D1: and     [rsp+78h+var_20], 0
 * 00000001C00074D7: lea     rax, [rsp+78h+arg_38]
 * 00000001C00074DF: mov     r9, [rsp+78h+arg_20]
 * 00000001C00074E7: mov     r8d, r14d
 * 00000001C00074EA: mov     [rsp+78h+var_28], rbx
 * 00000001C00074EF: mov     rcx, r15
 * 00000001C00074F2: mov     [rsp+78h+var_30], rax
 * 00000001C00074F7: lea     rax, [rsp+78h+arg_30]
 * 00000001C00074FF: mov     [rsp+78h+var_38], 4
 * 00000001C0007508: mov     [rsp+78h+var_40], rax
 * 00000001C000750D: lea     rax, [rsp+78h+arg_28]
 * 00000001C0007515: mov     [rsp+78h+var_48], rbx
 * 00000001C000751A: mov     [rsp+78h+var_50], rax
 * 00000001C000751F: movzx   edx, sil
 * 00000001C0007523: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0007528: call    cs:__imp_WppAutoLogTrace
 * 00000001C000752E: lea     r11, [rsp+78h+var_18]
 * 00000001C0007533: mov     rbx, [r11+20h]
 * 00000001C0007537: mov     rbp, [r11+28h]
 * 00000001C000753B: mov     rsi, [r11+30h]
 * 00000001C000753F: mov     rsp, r11
 * 00000001C0007542: pop     r15
 * 00000001C0007544: pop     r14
 * 00000001C0007546: pop     rdi
 * 00000001C0007547: retn
 * 00000001C000CD00: lea     rcx, [rdi+rdi*4]
 * 00000001C000CD04: add     rcx, rcx
 * 00000001C000CD07: cmp     [r10+rcx*8+29h], sil
 * 00000001C000CD0C: jb      loc_1C00074D1
 * 00000001C000CD12: and     [rsp+78h+var_28], 0
 * 00000001C000CD18: lea     rdx, [rsp+78h+arg_38]
 * 00000001C000CD20: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000CD27: mov     r8, [rsp+78h+arg_20]
 * 00000001C000CD2F: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000CD34: mov     [rsp+78h+var_30], rbx
 * 00000001C000CD39: mov     [rsp+78h+var_38], rdx
 * 00000001C000CD3E: lea     rdx, [rsp+78h+arg_30]
 * 00000001C000CD46: mov     [rsp+78h+var_40], 4
 * 00000001C000CD4F: mov     [rsp+78h+var_48], rdx
 * 00000001C000CD54: lea     rdx, [rsp+78h+arg_28]
 * 00000001C000CD5C: mov     [rsp+78h+var_50], rbx
 * 00000001C000CD61: mov     [rsp+78h+var_58], rdx
 * 00000001C000CD66: mov     edx, 2Bh ; '+'
 * 00000001C000CD6B: movzx   r9d, bp
 * 00000001C000CD6F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000CD75: nop
 * 00000001C000CD76: jmp     loc_1C00074D1
 */
