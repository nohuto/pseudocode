/*
 * XREFs of WPP_RECORDER_SF_qqqd @ 0x1C0015670
 * Callers:
 *     CompleteQueuedIrpsForPolled @ 0x1C00149D0 (CompleteQueuedIrpsForPolled.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqqd @ 0x1C0015670
 * Reason: Hex-Rays returned no pseudocode for 0x1C0015670
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0015670: mov     r11, rsp
 * 00000001C0015673: mov     [r11+8], rbx
 * 00000001C0015677: mov     [r11+10h], rdi
 * 00000001C001567B: push    r14
 * 00000001C001567D: sub     rsp, 70h
 * 00000001C0015681: mov     rbx, rcx
 * 00000001C0015684: mov     edi, 8
 * 00000001C0015689: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0015690: lea     r14d, [rdi+2]
 * 00000001C0015694: mov     eax, [rcx+2Ch]
 * 00000001C0015697: test    al, 10h
 * 00000001C0015699: jz      short loc_1C00156F9
 * 00000001C001569B: cmp     byte ptr [rcx+29h], 5
 * 00000001C001569F: jb      short loc_1C00156F9
 * 00000001C00156A1: and     qword ptr [r11-18h], 0
 * 00000001C00156A6: lea     rdx, [r11+48h]
 * 00000001C00156AA: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C00156B1: lea     r8, WPP_c6ed304cae7734356065a985f75d9ccd_Traceguids
 * 00000001C00156B8: mov     rcx, [rcx+18h]
 * 00000001C00156BC: mov     qword ptr [r11-20h], 4
 * 00000001C00156C4: mov     [r11-28h], rdx
 * 00000001C00156C8: lea     rdx, [r11+40h]
 * 00000001C00156CC: mov     [r11-30h], rdi
 * 00000001C00156D0: mov     [r11-38h], rdx
 * 00000001C00156D4: lea     rdx, [r11+38h]
 * 00000001C00156D8: mov     [r11-40h], rdi
 * 00000001C00156DC: mov     [r11-48h], rdx
 * 00000001C00156E0: lea     rdx, [r11+30h]
 * 00000001C00156E4: mov     [r11-50h], rdi
 * 00000001C00156E8: mov     [r11-58h], rdx
 * 00000001C00156EC: lea     edx, [rdi+23h]
 * 00000001C00156EF: movzx   r9d, r14w
 * 00000001C00156F3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00156F9: and     [rsp+78h+var_10], 0
 * 00000001C00156FF: lea     rax, [rsp+78h+arg_40]
 * 00000001C0015707: mov     [rsp+78h+var_18], 4
 * 00000001C0015710: lea     r9, WPP_c6ed304cae7734356065a985f75d9ccd_Traceguids
 * 00000001C0015717: mov     [rsp+78h+var_20], rax
 * 00000001C001571C: mov     edx, 5
 * 00000001C0015721: mov     [rsp+78h+var_28], rdi
 * 00000001C0015726: lea     rax, [rsp+78h+arg_38]
 * 00000001C001572E: mov     [rsp+78h+var_30], rax
 * 00000001C0015733: mov     r8d, edx
 * 00000001C0015736: mov     [rsp+78h+var_38], rdi
 * 00000001C001573B: lea     rax, [rsp+78h+arg_30]
 * 00000001C0015743: mov     [rsp+78h+var_40], rax
 * 00000001C0015748: mov     rcx, rbx
 * 00000001C001574B: lea     rax, [rsp+78h+arg_28]
 * 00000001C0015753: mov     [rsp+78h+var_48], rdi
 * 00000001C0015758: mov     [rsp+78h+var_50], rax
 * 00000001C001575D: mov     [rsp+78h+var_58], r14w
 * 00000001C0015763: call    cs:__imp_WppAutoLogTrace
 * 00000001C0015769: lea     r11, [rsp+78h+var_8]
 * 00000001C001576E: mov     rbx, [r11+10h]
 * 00000001C0015772: mov     rdi, [r11+18h]
 * 00000001C0015776: mov     rsp, r11
 * 00000001C0015779: pop     r14
 * 00000001C001577B: retn
 */
