/*
 * XREFs of WPP_RECORDER_SF_qdqLc @ 0x1C0011954
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0003720 (HidpInterruptReadComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLc @ 0x1C0011954
 * Reason: Hex-Rays returned no pseudocode for 0x1C0011954
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0011954: mov     r11, rsp
 * 00000001C0011957: mov     [r11+8], rbx
 * 00000001C001195B: mov     [r11+10h], rsi
 * 00000001C001195F: mov     [r11+18h], rdi
 * 00000001C0011963: push    r14
 * 00000001C0011965: sub     rsp, 80h
 * 00000001C001196C: mov     edi, 4
 * 00000001C0011971: mov     rbx, rcx
 * 00000001C0011974: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001197B: lea     esi, [rdi+4]
 * 00000001C001197E: mov     eax, [rcx+2Ch]
 * 00000001C0011981: lea     r14d, [rdi+13h]
 * 00000001C0011985: test    al, 10h
 * 00000001C0011987: jz      short loc_1C00119F3
 * 00000001C0011989: cmp     byte ptr [rcx+29h], 2
 * 00000001C001198D: jb      short loc_1C00119F3
 * 00000001C001198F: and     qword ptr [r11-18h], 0
 * 00000001C0011994: lea     rdx, [r11+50h]
 * 00000001C0011998: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C001199F: lea     r8, WPP_8b9fe889386e3781a7b249faa11729da_Traceguids
 * 00000001C00119A6: mov     rcx, [rcx+18h]
 * 00000001C00119AA: mov     qword ptr [r11-20h], 1
 * 00000001C00119B2: mov     [r11-28h], rdx
 * 00000001C00119B6: lea     rdx, [r11+48h]
 * 00000001C00119BA: mov     [r11-30h], rdi
 * 00000001C00119BE: mov     [r11-38h], rdx
 * 00000001C00119C2: lea     rdx, [r11+40h]
 * 00000001C00119C6: mov     [r11-40h], rsi
 * 00000001C00119CA: mov     [r11-48h], rdx
 * 00000001C00119CE: lea     rdx, [r11+38h]
 * 00000001C00119D2: mov     [r11-50h], rdi
 * 00000001C00119D6: mov     [r11-58h], rdx
 * 00000001C00119DA: lea     rdx, [r11+30h]
 * 00000001C00119DE: mov     [r11-60h], rsi
 * 00000001C00119E2: mov     [r11-68h], rdx
 * 00000001C00119E6: lea     edx, [rdi+27h]
 * 00000001C00119E9: movzx   r9d, r14w
 * 00000001C00119ED: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00119F3: and     [rsp+88h+var_10], 0
 * 00000001C00119F9: lea     rax, [rsp+88h+arg_48]
 * 00000001C0011A01: mov     [rsp+88h+var_18], 1
 * 00000001C0011A0A: lea     r9, WPP_8b9fe889386e3781a7b249faa11729da_Traceguids
 * 00000001C0011A11: mov     [rsp+88h+var_20], rax
 * 00000001C0011A16: mov     edx, 2
 * 00000001C0011A1B: mov     [rsp+88h+var_28], rdi
 * 00000001C0011A20: lea     rax, [rsp+88h+arg_40]
 * 00000001C0011A28: mov     [rsp+88h+var_30], rax
 * 00000001C0011A2D: mov     rcx, rbx
 * 00000001C0011A30: mov     [rsp+88h+var_38], rsi
 * 00000001C0011A35: lea     rax, [rsp+88h+arg_38]
 * 00000001C0011A3D: mov     [rsp+88h+var_40], rax
 * 00000001C0011A42: lea     r8d, [rdx+3]
 * 00000001C0011A46: mov     [rsp+88h+var_48], rdi
 * 00000001C0011A4B: lea     rax, [rsp+88h+arg_30]
 * 00000001C0011A53: mov     [rsp+88h+var_50], rax
 * 00000001C0011A58: lea     rax, [rsp+88h+arg_28]
 * 00000001C0011A60: mov     [rsp+88h+var_58], rsi
 * 00000001C0011A65: mov     [rsp+88h+var_60], rax
 * 00000001C0011A6A: mov     [rsp+88h+var_68], r14w
 * 00000001C0011A70: call    cs:__imp_WppAutoLogTrace
 * 00000001C0011A76: lea     r11, [rsp+88h+var_8]
 * 00000001C0011A7E: mov     rbx, [r11+10h]
 * 00000001C0011A82: mov     rsi, [r11+18h]
 * 00000001C0011A86: mov     rdi, [r11+20h]
 * 00000001C0011A8A: mov     rsp, r11
 * 00000001C0011A8D: pop     r14
 * 00000001C0011A8F: retn
 */
