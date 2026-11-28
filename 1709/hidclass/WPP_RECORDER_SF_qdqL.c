/*
 * XREFs of WPP_RECORDER_SF_qdqL @ 0x1C0012038
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002090 (HidpIrpMajorDeviceControl.c)
 *     HidpPdoPower @ 0x1C0004080 (HidpPdoPower.c)
 *     HidpGetSetReport @ 0x1C00059C0 (HidpGetSetReport.c)
 *     HidpRestrictAccess @ 0x1C0006D70 (HidpRestrictAccess.c)
 *     HidpIrpMajorRead @ 0x1C0008330 (HidpIrpMajorRead.c)
 *     HidpPdoPnp @ 0x1C0028190 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqL @ 0x1C0012038
 * Reason: Hex-Rays returned no pseudocode for 0x1C0012038
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0012038: mov     rax, rsp
 * 00000001C001203B: mov     [rax+8], rbx
 * 00000001C001203F: mov     [rax+10h], rbp
 * 00000001C0012043: mov     [rax+18h], rsi
 * 00000001C0012047: mov     [rax+20h], rdi
 * 00000001C001204B: push    r12
 * 00000001C001204D: push    r14
 * 00000001C001204F: push    r15
 * 00000001C0012051: sub     rsp, 70h
 * 00000001C0012055: mov     r14d, r8d
 * 00000001C0012058: mov     sil, dl
 * 00000001C001205B: mov     edi, r8d
 * 00000001C001205E: movzx   ebp, r9w
 * 00000001C0012062: shr     rdi, 10h
 * 00000001C0012066: mov     r15, rcx
 * 00000001C0012069: lea     ebx, [r14-1]
 * 00000001C001206D: mov     r10d, ebx
 * 00000001C0012070: and     ebx, 1Fh
 * 00000001C0012073: shr     r10, 5
 * 00000001C0012077: lea     rax, [rdi+rdi*4]
 * 00000001C001207B: and     r10d, 7FFh
 * 00000001C0012082: mov     edx, ebx
 * 00000001C0012084: mov     ebx, 4
 * 00000001C0012089: lea     r11, [r10+rax*4]
 * 00000001C001208D: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0012094: lea     r12d, [rbx+4]
 * 00000001C0012098: mov     eax, [r10+r11*4+2Ch]
 * 00000001C001209D: bt      eax, edx
 * 00000001C00120A0: jnb     short loc_1C001211F
 * 00000001C00120A2: lea     rcx, [rdi+rdi*4]
 * 00000001C00120A6: add     rcx, rcx
 * 00000001C00120A9: cmp     [r10+rcx*8+29h], sil
 * 00000001C00120AE: jb      short loc_1C001211F
 * 00000001C00120B0: and     [rsp+88h+var_28], 0
 * 00000001C00120B6: lea     rdx, [rsp+88h+arg_40]
 * 00000001C00120BE: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C00120C5: mov     r8, [rsp+88h+arg_20]
 * 00000001C00120CD: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00120D2: mov     [rsp+88h+var_30], rbx
 * 00000001C00120D7: mov     [rsp+88h+var_38], rdx
 * 00000001C00120DC: lea     rdx, [rsp+88h+arg_38]
 * 00000001C00120E4: mov     [rsp+88h+var_40], r12
 * 00000001C00120E9: mov     [rsp+88h+var_48], rdx
 * 00000001C00120EE: lea     rdx, [rsp+88h+arg_30]
 * 00000001C00120F6: mov     [rsp+88h+var_50], rbx
 * 00000001C00120FB: mov     [rsp+88h+var_58], rdx
 * 00000001C0012100: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0012108: mov     [rsp+88h+var_60], r12
 * 00000001C001210D: mov     [rsp+88h+var_68], rdx
 * 00000001C0012112: lea     edx, [rbx+27h]
 * 00000001C0012115: movzx   r9d, r9w
 * 00000001C0012119: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001211F: and     [rsp+88h+var_20], 0
 * 00000001C0012125: lea     rax, [rsp+88h+arg_40]
 * 00000001C001212D: mov     r9, [rsp+88h+arg_20]
 * 00000001C0012135: mov     r8d, r14d
 * 00000001C0012138: mov     [rsp+88h+var_28], rbx
 * 00000001C001213D: mov     rcx, r15
 * 00000001C0012140: mov     [rsp+88h+var_30], rax
 * 00000001C0012145: lea     rax, [rsp+88h+arg_38]
 * 00000001C001214D: mov     [rsp+88h+var_38], r12
 * 00000001C0012152: mov     [rsp+88h+var_40], rax
 * 00000001C0012157: lea     rax, [rsp+88h+arg_30]
 * 00000001C001215F: mov     [rsp+88h+var_48], rbx
 * 00000001C0012164: mov     [rsp+88h+var_50], rax
 * 00000001C0012169: lea     rax, [rsp+88h+arg_28]
 * 00000001C0012171: mov     [rsp+88h+var_58], r12
 * 00000001C0012176: mov     [rsp+88h+var_60], rax
 * 00000001C001217B: movzx   edx, sil
 * 00000001C001217F: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0012184: call    cs:__imp_WppAutoLogTrace
 * 00000001C001218A: lea     r11, [rsp+88h+var_18]
 * 00000001C001218F: mov     rbx, [r11+20h]
 * 00000001C0012193: mov     rbp, [r11+28h]
 * 00000001C0012197: mov     rsi, [r11+30h]
 * 00000001C001219B: mov     rdi, [r11+38h]
 * 00000001C001219F: mov     rsp, r11
 * 00000001C00121A2: pop     r15
 * 00000001C00121A4: pop     r14
 * 00000001C00121A6: pop     r12
 * 00000001C00121A8: retn
 */
