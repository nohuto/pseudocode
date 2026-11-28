/*
 * XREFs of WPP_RECORDER_SF_qqq @ 0x1C0010FDC
 * Callers:
 *     HidpCallDriverSynchronous @ 0x1C0026C30 (HidpCallDriverSynchronous.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqq @ 0x1C0010FDC
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010FDC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010FDC: mov     r11, rsp
 * 00000001C0010FDF: mov     [r11+8], rbx
 * 00000001C0010FE3: mov     [r11+10h], rsi
 * 00000001C0010FE7: push    rdi
 * 00000001C0010FE8: sub     rsp, 60h
 * 00000001C0010FEC: mov     rbx, rcx
 * 00000001C0010FEF: mov     esi, 0Eh
 * 00000001C0010FF4: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0010FFB: lea     edi, [rsi-6]
 * 00000001C0010FFE: mov     eax, [rcx+2Ch]
 * 00000001C0011001: test    dil, al
 * 00000001C0011004: jz      short loc_1C0011054
 * 00000001C0011006: cmp     byte ptr [rcx+29h], 3
 * 00000001C001100A: jb      short loc_1C0011054
 * 00000001C001100C: and     qword ptr [r11-18h], 0
 * 00000001C0011011: lea     rdx, [r11+40h]
 * 00000001C0011015: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C001101C: lea     r8, WPP_c88aa066c266392bb595528843f1b3bc_Traceguids
 * 00000001C0011023: mov     rcx, [rcx+18h]
 * 00000001C0011027: mov     [r11-20h], rdi
 * 00000001C001102B: mov     [r11-28h], rdx
 * 00000001C001102F: lea     rdx, [r11+38h]
 * 00000001C0011033: mov     [r11-30h], rdi
 * 00000001C0011037: mov     [r11-38h], rdx
 * 00000001C001103B: lea     rdx, [r11+30h]
 * 00000001C001103F: mov     [r11-40h], rdi
 * 00000001C0011043: mov     [r11-48h], rdx
 * 00000001C0011047: lea     edx, [rsi+1Dh]
 * 00000001C001104A: movzx   r9d, si
 * 00000001C001104E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011054: and     [rsp+68h+var_10], 0
 * 00000001C001105A: lea     rax, [rsp+68h+arg_38]
 * 00000001C0011062: mov     [rsp+68h+var_18], rdi
 * 00000001C0011067: lea     r9, WPP_c88aa066c266392bb595528843f1b3bc_Traceguids
 * 00000001C001106E: mov     [rsp+68h+var_20], rax
 * 00000001C0011073: mov     edx, 3
 * 00000001C0011078: mov     [rsp+68h+var_28], rdi
 * 00000001C001107D: lea     rax, [rsp+68h+arg_30]
 * 00000001C0011085: mov     [rsp+68h+var_30], rax
 * 00000001C001108A: mov     rcx, rbx
 * 00000001C001108D: lea     rax, [rsp+68h+arg_28]
 * 00000001C0011095: mov     [rsp+68h+var_38], rdi
 * 00000001C001109A: mov     [rsp+68h+var_40], rax
 * 00000001C001109F: lea     r8d, [rdx+1]
 * 00000001C00110A3: mov     [rsp+68h+var_48], si
 * 00000001C00110A8: call    cs:__imp_WppAutoLogTrace
 * 00000001C00110AE: mov     rbx, [rsp+68h+arg_0]
 * 00000001C00110B3: mov     rsi, [rsp+68h+arg_8]
 * 00000001C00110B8: add     rsp, 60h
 * 00000001C00110BC: pop     rdi
 * 00000001C00110BD: retn
 */
