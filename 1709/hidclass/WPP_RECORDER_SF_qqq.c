/*
 * XREFs of WPP_RECORDER_SF_qqq @ 0x1C0010FB8
 * Callers:
 *     HidpCallDriverSynchronous @ 0x1C0028C20 (HidpCallDriverSynchronous.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqq @ 0x1C0010FB8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010FB8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010FB8: mov     r11, rsp
 * 00000001C0010FBB: mov     [r11+8], rbx
 * 00000001C0010FBF: mov     [r11+10h], rsi
 * 00000001C0010FC3: push    rdi
 * 00000001C0010FC4: sub     rsp, 60h
 * 00000001C0010FC8: mov     rbx, rcx
 * 00000001C0010FCB: mov     esi, 0Eh
 * 00000001C0010FD0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0010FD7: lea     edi, [rsi-6]
 * 00000001C0010FDA: mov     eax, [rcx+2Ch]
 * 00000001C0010FDD: test    dil, al
 * 00000001C0010FE0: jz      short loc_1C0011030
 * 00000001C0010FE2: cmp     byte ptr [rcx+29h], 3
 * 00000001C0010FE6: jb      short loc_1C0011030
 * 00000001C0010FE8: and     qword ptr [r11-18h], 0
 * 00000001C0010FED: lea     rdx, [r11+40h]
 * 00000001C0010FF1: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0010FF8: lea     r8, WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids
 * 00000001C0010FFF: mov     rcx, [rcx+18h]
 * 00000001C0011003: mov     [r11-20h], rdi
 * 00000001C0011007: mov     [r11-28h], rdx
 * 00000001C001100B: lea     rdx, [r11+38h]
 * 00000001C001100F: mov     [r11-30h], rdi
 * 00000001C0011013: mov     [r11-38h], rdx
 * 00000001C0011017: lea     rdx, [r11+30h]
 * 00000001C001101B: mov     [r11-40h], rdi
 * 00000001C001101F: mov     [r11-48h], rdx
 * 00000001C0011023: lea     edx, [rsi+1Dh]
 * 00000001C0011026: movzx   r9d, si
 * 00000001C001102A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011030: and     [rsp+68h+var_10], 0
 * 00000001C0011036: lea     rax, [rsp+68h+arg_38]
 * 00000001C001103E: mov     [rsp+68h+var_18], rdi
 * 00000001C0011043: lea     r9, WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids
 * 00000001C001104A: mov     [rsp+68h+var_20], rax
 * 00000001C001104F: mov     edx, 3
 * 00000001C0011054: mov     [rsp+68h+var_28], rdi
 * 00000001C0011059: lea     rax, [rsp+68h+arg_30]
 * 00000001C0011061: mov     [rsp+68h+var_30], rax
 * 00000001C0011066: mov     rcx, rbx
 * 00000001C0011069: lea     rax, [rsp+68h+arg_28]
 * 00000001C0011071: mov     [rsp+68h+var_38], rdi
 * 00000001C0011076: mov     [rsp+68h+var_40], rax
 * 00000001C001107B: lea     r8d, [rdx+1]
 * 00000001C001107F: mov     [rsp+68h+var_48], si
 * 00000001C0011084: call    cs:__imp_WppAutoLogTrace
 * 00000001C001108A: mov     rbx, [rsp+68h+arg_0]
 * 00000001C001108F: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0011094: add     rsp, 60h
 * 00000001C0011098: pop     rdi
 * 00000001C0011099: retn
 */
