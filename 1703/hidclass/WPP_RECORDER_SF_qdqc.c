/*
 * XREFs of WPP_RECORDER_SF_qdqc @ 0x1C0010340
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00021A0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqc @ 0x1C0010340
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010340
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010340: mov     r11, rsp
 * 00000001C0010343: mov     [r11+8], rbx
 * 00000001C0010347: mov     [r11+10h], rsi
 * 00000001C001034B: mov     [r11+18h], rdi
 * 00000001C001034F: push    r14
 * 00000001C0010351: sub     rsp, 70h
 * 00000001C0010355: mov     edi, 4
 * 00000001C001035A: mov     rbx, rcx
 * 00000001C001035D: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0010364: lea     esi, [rdi+4]
 * 00000001C0010367: mov     eax, [rcx+2Ch]
 * 00000001C001036A: lea     r14d, [rdi+2Ch]
 * 00000001C001036E: test    sil, al
 * 00000001C0010371: jz      short loc_1C00103D1
 * 00000001C0010373: cmp     [rcx+29h], dil
 * 00000001C0010377: jb      short loc_1C00103D1
 * 00000001C0010379: and     qword ptr [r11-18h], 0
 * 00000001C001037E: lea     rdx, [r11+48h]
 * 00000001C0010382: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0010389: lea     r8, WPP_c88aa066c266392bb595528843f1b3bc_Traceguids
 * 00000001C0010390: mov     rcx, [rcx+18h]
 * 00000001C0010394: mov     qword ptr [r11-20h], 1
 * 00000001C001039C: mov     [r11-28h], rdx
 * 00000001C00103A0: lea     rdx, [r11+40h]
 * 00000001C00103A4: mov     [r11-30h], rsi
 * 00000001C00103A8: mov     [r11-38h], rdx
 * 00000001C00103AC: lea     rdx, [r11+38h]
 * 00000001C00103B0: mov     [r11-40h], rdi
 * 00000001C00103B4: mov     [r11-48h], rdx
 * 00000001C00103B8: lea     rdx, [r11+30h]
 * 00000001C00103BC: mov     [r11-50h], rsi
 * 00000001C00103C0: mov     [r11-58h], rdx
 * 00000001C00103C4: lea     edx, [rdi+27h]
 * 00000001C00103C7: movzx   r9d, r14w
 * 00000001C00103CB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00103D1: and     [rsp+78h+var_10], 0
 * 00000001C00103D7: lea     rax, [rsp+78h+arg_40]
 * 00000001C00103DF: mov     [rsp+78h+var_18], 1
 * 00000001C00103E8: lea     r9, WPP_c88aa066c266392bb595528843f1b3bc_Traceguids
 * 00000001C00103EF: mov     [rsp+78h+var_20], rax
 * 00000001C00103F4: mov     r8d, edi
 * 00000001C00103F7: mov     [rsp+78h+var_28], rsi
 * 00000001C00103FC: lea     rax, [rsp+78h+arg_38]
 * 00000001C0010404: mov     [rsp+78h+var_30], rax
 * 00000001C0010409: mov     edx, edi
 * 00000001C001040B: mov     [rsp+78h+var_38], rdi
 * 00000001C0010410: lea     rax, [rsp+78h+arg_30]
 * 00000001C0010418: mov     [rsp+78h+var_40], rax
 * 00000001C001041D: mov     rcx, rbx
 * 00000001C0010420: lea     rax, [rsp+78h+arg_28]
 * 00000001C0010428: mov     [rsp+78h+var_48], rsi
 * 00000001C001042D: mov     [rsp+78h+var_50], rax
 * 00000001C0010432: mov     [rsp+78h+var_58], r14w
 * 00000001C0010438: call    cs:__imp_WppAutoLogTrace
 * 00000001C001043E: lea     r11, [rsp+78h+var_8]
 * 00000001C0010443: mov     rbx, [r11+10h]
 * 00000001C0010447: mov     rsi, [r11+18h]
 * 00000001C001044B: mov     rdi, [r11+20h]
 * 00000001C001044F: mov     rsp, r11
 * 00000001C0010452: pop     r14
 * 00000001C0010454: retn
 */
