/*
 * XREFs of WPP_RECORDER_SF_qqqd @ 0x1C0015BE0
 * Callers:
 *     CompleteQueuedIrpsForPolled @ 0x1C0014F3C (CompleteQueuedIrpsForPolled.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqqd @ 0x1C0015BE0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0015BE0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0015BE0: mov     r11, rsp
 * 00000001C0015BE3: mov     [r11+8], rbx
 * 00000001C0015BE7: mov     [r11+10h], rdi
 * 00000001C0015BEB: push    r14
 * 00000001C0015BED: sub     rsp, 70h
 * 00000001C0015BF1: mov     rbx, rcx
 * 00000001C0015BF4: mov     edi, 8
 * 00000001C0015BF9: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0015C00: lea     r14d, [rdi+2]
 * 00000001C0015C04: mov     eax, [rcx+2Ch]
 * 00000001C0015C07: test    al, 10h
 * 00000001C0015C09: jz      short loc_1C0015C69
 * 00000001C0015C0B: cmp     byte ptr [rcx+29h], 5
 * 00000001C0015C0F: jb      short loc_1C0015C69
 * 00000001C0015C11: and     qword ptr [r11-18h], 0
 * 00000001C0015C16: lea     rdx, [r11+48h]
 * 00000001C0015C1A: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0015C21: lea     r8, WPP_c6ed304cae7734356065a985f75d9ccd_Traceguids
 * 00000001C0015C28: mov     rcx, [rcx+18h]
 * 00000001C0015C2C: mov     qword ptr [r11-20h], 4
 * 00000001C0015C34: mov     [r11-28h], rdx
 * 00000001C0015C38: lea     rdx, [r11+40h]
 * 00000001C0015C3C: mov     [r11-30h], rdi
 * 00000001C0015C40: mov     [r11-38h], rdx
 * 00000001C0015C44: lea     rdx, [r11+38h]
 * 00000001C0015C48: mov     [r11-40h], rdi
 * 00000001C0015C4C: mov     [r11-48h], rdx
 * 00000001C0015C50: lea     rdx, [r11+30h]
 * 00000001C0015C54: mov     [r11-50h], rdi
 * 00000001C0015C58: mov     [r11-58h], rdx
 * 00000001C0015C5C: lea     edx, [rdi+23h]
 * 00000001C0015C5F: movzx   r9d, r14w
 * 00000001C0015C63: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015C69: and     [rsp+78h+var_10], 0
 * 00000001C0015C6F: lea     rax, [rsp+78h+arg_40]
 * 00000001C0015C77: mov     [rsp+78h+var_18], 4
 * 00000001C0015C80: lea     r9, WPP_c6ed304cae7734356065a985f75d9ccd_Traceguids
 * 00000001C0015C87: mov     [rsp+78h+var_20], rax
 * 00000001C0015C8C: mov     edx, 5
 * 00000001C0015C91: mov     [rsp+78h+var_28], rdi
 * 00000001C0015C96: lea     rax, [rsp+78h+arg_38]
 * 00000001C0015C9E: mov     [rsp+78h+var_30], rax
 * 00000001C0015CA3: mov     r8d, edx
 * 00000001C0015CA6: mov     [rsp+78h+var_38], rdi
 * 00000001C0015CAB: lea     rax, [rsp+78h+arg_30]
 * 00000001C0015CB3: mov     [rsp+78h+var_40], rax
 * 00000001C0015CB8: mov     rcx, rbx
 * 00000001C0015CBB: lea     rax, [rsp+78h+arg_28]
 * 00000001C0015CC3: mov     [rsp+78h+var_48], rdi
 * 00000001C0015CC8: mov     [rsp+78h+var_50], rax
 * 00000001C0015CCD: mov     [rsp+78h+var_58], r14w
 * 00000001C0015CD3: call    cs:__imp_WppAutoLogTrace
 * 00000001C0015CD9: lea     r11, [rsp+78h+var_8]
 * 00000001C0015CDE: mov     rbx, [r11+10h]
 * 00000001C0015CE2: mov     rdi, [r11+18h]
 * 00000001C0015CE6: mov     rsp, r11
 * 00000001C0015CE9: pop     r14
 * 00000001C0015CEB: retn
 */
