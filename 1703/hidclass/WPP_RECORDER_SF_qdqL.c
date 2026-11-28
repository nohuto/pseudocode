/*
 * XREFs of WPP_RECORDER_SF_qdqL @ 0x1C0012058
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00021A0 (HidpIrpMajorDeviceControl.c)
 *     HidpPdoPower @ 0x1C0004040 (HidpPdoPower.c)
 *     HidpGetSetReport @ 0x1C0005720 (HidpGetSetReport.c)
 *     HidpRestrictAccess @ 0x1C0006AD0 (HidpRestrictAccess.c)
 *     HidpIrpMajorRead @ 0x1C0008220 (HidpIrpMajorRead.c)
 *     HidpPdoPnp @ 0x1C0026130 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqL @ 0x1C0012058
 * Reason: Hex-Rays returned no pseudocode for 0x1C0012058
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0012058: mov     rax, rsp
 * 00000001C001205B: mov     [rax+8], rbx
 * 00000001C001205F: mov     [rax+10h], rbp
 * 00000001C0012063: mov     [rax+18h], rsi
 * 00000001C0012067: mov     [rax+20h], rdi
 * 00000001C001206B: push    r12
 * 00000001C001206D: push    r14
 * 00000001C001206F: push    r15
 * 00000001C0012071: sub     rsp, 70h
 * 00000001C0012075: mov     r14d, r8d
 * 00000001C0012078: mov     sil, dl
 * 00000001C001207B: mov     edi, r8d
 * 00000001C001207E: movzx   ebp, r9w
 * 00000001C0012082: shr     rdi, 10h
 * 00000001C0012086: mov     r15, rcx
 * 00000001C0012089: lea     ebx, [r14-1]
 * 00000001C001208D: mov     r10d, ebx
 * 00000001C0012090: and     ebx, 1Fh
 * 00000001C0012093: shr     r10, 5
 * 00000001C0012097: lea     rax, [rdi+rdi*4]
 * 00000001C001209B: and     r10d, 7FFh
 * 00000001C00120A2: mov     edx, ebx
 * 00000001C00120A4: mov     ebx, 4
 * 00000001C00120A9: lea     r11, [r10+rax*4]
 * 00000001C00120AD: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00120B4: lea     r12d, [rbx+4]
 * 00000001C00120B8: mov     eax, [r10+r11*4+2Ch]
 * 00000001C00120BD: bt      eax, edx
 * 00000001C00120C0: jnb     short loc_1C001213F
 * 00000001C00120C2: lea     rcx, [rdi+rdi*4]
 * 00000001C00120C6: add     rcx, rcx
 * 00000001C00120C9: cmp     [r10+rcx*8+29h], sil
 * 00000001C00120CE: jb      short loc_1C001213F
 * 00000001C00120D0: and     [rsp+88h+var_28], 0
 * 00000001C00120D6: lea     rdx, [rsp+88h+arg_40]
 * 00000001C00120DE: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C00120E5: mov     r8, [rsp+88h+arg_20]
 * 00000001C00120ED: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00120F2: mov     [rsp+88h+var_30], rbx
 * 00000001C00120F7: mov     [rsp+88h+var_38], rdx
 * 00000001C00120FC: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0012104: mov     [rsp+88h+var_40], r12
 * 00000001C0012109: mov     [rsp+88h+var_48], rdx
 * 00000001C001210E: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0012116: mov     [rsp+88h+var_50], rbx
 * 00000001C001211B: mov     [rsp+88h+var_58], rdx
 * 00000001C0012120: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0012128: mov     [rsp+88h+var_60], r12
 * 00000001C001212D: mov     [rsp+88h+var_68], rdx
 * 00000001C0012132: lea     edx, [rbx+27h]
 * 00000001C0012135: movzx   r9d, r9w
 * 00000001C0012139: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001213F: and     [rsp+88h+var_20], 0
 * 00000001C0012145: lea     rax, [rsp+88h+arg_40]
 * 00000001C001214D: mov     r9, [rsp+88h+arg_20]
 * 00000001C0012155: mov     r8d, r14d
 * 00000001C0012158: mov     [rsp+88h+var_28], rbx
 * 00000001C001215D: mov     rcx, r15
 * 00000001C0012160: mov     [rsp+88h+var_30], rax
 * 00000001C0012165: lea     rax, [rsp+88h+arg_38]
 * 00000001C001216D: mov     [rsp+88h+var_38], r12
 * 00000001C0012172: mov     [rsp+88h+var_40], rax
 * 00000001C0012177: lea     rax, [rsp+88h+arg_30]
 * 00000001C001217F: mov     [rsp+88h+var_48], rbx
 * 00000001C0012184: mov     [rsp+88h+var_50], rax
 * 00000001C0012189: lea     rax, [rsp+88h+arg_28]
 * 00000001C0012191: mov     [rsp+88h+var_58], r12
 * 00000001C0012196: mov     [rsp+88h+var_60], rax
 * 00000001C001219B: movzx   edx, sil
 * 00000001C001219F: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C00121A4: call    cs:__imp_WppAutoLogTrace
 * 00000001C00121AA: lea     r11, [rsp+88h+var_18]
 * 00000001C00121AF: mov     rbx, [r11+20h]
 * 00000001C00121B3: mov     rbp, [r11+28h]
 * 00000001C00121B7: mov     rsi, [r11+30h]
 * 00000001C00121BB: mov     rdi, [r11+38h]
 * 00000001C00121BF: mov     rsp, r11
 * 00000001C00121C2: pop     r15
 * 00000001C00121C4: pop     r14
 * 00000001C00121C6: pop     r12
 * 00000001C00121C8: retn
 */
