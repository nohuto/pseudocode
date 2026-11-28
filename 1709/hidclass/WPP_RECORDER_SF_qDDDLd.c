/*
 * XREFs of WPP_RECORDER_SF_qDDDLd @ 0x1C0004BEC
 * Callers:
 *     HidpWppDumpFdo @ 0x1C00054B0 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDDDLd @ 0x1C0004BEC
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004BEC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004BEC: mov     rax, rsp
 * 00000001C0004BEF: mov     [rax+8], rbx
 * 00000001C0004BF3: mov     [rax+10h], rdi
 * 00000001C0004BF7: mov     [rax+18h], r14
 * 00000001C0004BFB: push    rbp
 * 00000001C0004BFC: lea     rbp, [rax-27h]
 * 00000001C0004C00: sub     rsp, 90h
 * 00000001C0004C07: mov     rbx, rcx
 * 00000001C0004C0A: mov     edi, 4
 * 00000001C0004C0F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004C16: lea     r14d, [rdi+46h]
 * 00000001C0004C1A: mov     eax, [rcx+2Ch]
 * 00000001C0004C1D: test    al, 2
 * 00000001C0004C1F: jnz     loc_1C00098DA
 * 00000001C0004C25: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0004C2E: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0004C32: mov     [rsp+90h+var_10], rdi
 * 00000001C0004C3A: lea     r9, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C0004C41: mov     [rsp+90h+var_18], rax
 * 00000001C0004C46: mov     r8d, 2
 * 00000001C0004C4C: mov     [rsp+90h+var_20], rdi
 * 00000001C0004C51: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0004C55: mov     [rsp+90h+var_28], rax
 * 00000001C0004C5A: mov     edx, edi
 * 00000001C0004C5C: mov     [rsp+90h+var_30], rdi
 * 00000001C0004C61: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0004C65: mov     [rsp+90h+var_38], rax
 * 00000001C0004C6A: mov     rcx, rbx
 * 00000001C0004C6D: mov     [rsp+90h+var_40], rdi
 * 00000001C0004C72: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0004C76: mov     [rsp+90h+var_48], rax
 * 00000001C0004C7B: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0004C7F: mov     [rsp+90h+var_50], rdi
 * 00000001C0004C84: mov     [rsp+90h+var_58], rax
 * 00000001C0004C89: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0004C8D: mov     [rsp+90h+var_60], 8
 * 00000001C0004C96: mov     [rsp+90h+var_68], rax
 * 00000001C0004C9B: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C0004CA1: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004CA7: lea     r11, [rsp+90h+var_s0]
 * 00000001C0004CAF: mov     rbx, [r11+10h]
 * 00000001C0004CB3: mov     rdi, [r11+18h]
 * 00000001C0004CB7: mov     r14, [r11+20h]
 * 00000001C0004CBB: mov     rsp, r11
 * 00000001C0004CBE: pop     rbp
 * 00000001C0004CBF: retn
 * 00000001C00098DA: cmp     [rcx+29h], dil
 * 00000001C00098DE: jb      loc_1C0004C25
 * 00000001C00098E4: and     [rsp+90h+var_10], 0
 * 00000001C00098ED: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C00098F1: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C00098F8: lea     r8, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C00098FF: mov     rcx, [rcx+18h]
 * 00000001C0009903: mov     [rsp+90h+var_18], rdi
 * 00000001C0009908: mov     [rsp+90h+var_20], rdx
 * 00000001C000990D: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0009911: mov     [rsp+90h+var_28], rdi
 * 00000001C0009916: mov     [rsp+90h+var_30], rdx
 * 00000001C000991B: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C000991F: mov     [rsp+90h+var_38], rdi
 * 00000001C0009924: mov     [rsp+90h+var_40], rdx
 * 00000001C0009929: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C000992D: mov     [rsp+90h+var_48], rdi
 * 00000001C0009932: mov     [rsp+90h+var_50], rdx
 * 00000001C0009937: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C000993B: mov     [rsp+90h+var_58], rdi
 * 00000001C0009940: mov     [rsp+90h+var_60], rdx
 * 00000001C0009945: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0009949: mov     [rsp+90h+var_68], 8
 * 00000001C0009952: mov     [rsp+90h+var_70], rdx
 * 00000001C0009957: mov     edx, 2Bh ; '+'
 * 00000001C000995C: movzx   r9d, r14w
 * 00000001C0009960: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0009966: nop
 * 00000001C0009967: jmp     loc_1C0004C25
 */
