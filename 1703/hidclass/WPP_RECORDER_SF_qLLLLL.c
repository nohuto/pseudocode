/*
 * XREFs of WPP_RECORDER_SF_qLLLLL @ 0x1C0004BE4
 * Callers:
 *     HidpWppDumpFdo @ 0x1C0005214 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLLLL @ 0x1C0004BE4
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004BE4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004BE4: mov     rax, rsp
 * 00000001C0004BE7: mov     [rax+8], rbx
 * 00000001C0004BEB: mov     [rax+10h], rdi
 * 00000001C0004BEF: mov     [rax+18h], r14
 * 00000001C0004BF3: push    rbp
 * 00000001C0004BF4: lea     rbp, [rax-27h]
 * 00000001C0004BF8: sub     rsp, 90h
 * 00000001C0004BFF: mov     rbx, rcx
 * 00000001C0004C02: mov     edi, 4
 * 00000001C0004C07: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004C0E: lea     r14d, [rdi+48h]
 * 00000001C0004C12: mov     eax, [rcx+2Ch]
 * 00000001C0004C15: test    al, 2
 * 00000001C0004C17: jnz     loc_1C0009A58
 * 00000001C0004C1D: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0004C26: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0004C2A: mov     [rsp+90h+var_10], rdi
 * 00000001C0004C32: lea     r9, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C0004C39: mov     [rsp+90h+var_18], rax
 * 00000001C0004C3E: mov     r8d, 2
 * 00000001C0004C44: mov     [rsp+90h+var_20], rdi
 * 00000001C0004C49: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0004C4D: mov     [rsp+90h+var_28], rax
 * 00000001C0004C52: mov     edx, edi
 * 00000001C0004C54: mov     [rsp+90h+var_30], rdi
 * 00000001C0004C59: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0004C5D: mov     [rsp+90h+var_38], rax
 * 00000001C0004C62: mov     rcx, rbx
 * 00000001C0004C65: mov     [rsp+90h+var_40], rdi
 * 00000001C0004C6A: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0004C6E: mov     [rsp+90h+var_48], rax
 * 00000001C0004C73: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0004C77: mov     [rsp+90h+var_50], rdi
 * 00000001C0004C7C: mov     [rsp+90h+var_58], rax
 * 00000001C0004C81: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0004C85: mov     [rsp+90h+var_60], 8
 * 00000001C0004C8E: mov     [rsp+90h+var_68], rax
 * 00000001C0004C93: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C0004C99: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004C9F: lea     r11, [rsp+90h+var_s0]
 * 00000001C0004CA7: mov     rbx, [r11+10h]
 * 00000001C0004CAB: mov     rdi, [r11+18h]
 * 00000001C0004CAF: mov     r14, [r11+20h]
 * 00000001C0004CB3: mov     rsp, r11
 * 00000001C0004CB6: pop     rbp
 * 00000001C0004CB7: retn
 * 00000001C0009A58: cmp     [rcx+29h], dil
 * 00000001C0009A5C: jb      loc_1C0004C1D
 * 00000001C0009A62: and     [rsp+90h+var_10], 0
 * 00000001C0009A6B: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0009A6F: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0009A76: lea     r8, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C0009A7D: mov     rcx, [rcx+18h]
 * 00000001C0009A81: mov     [rsp+90h+var_18], rdi
 * 00000001C0009A86: mov     [rsp+90h+var_20], rdx
 * 00000001C0009A8B: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0009A8F: mov     [rsp+90h+var_28], rdi
 * 00000001C0009A94: mov     [rsp+90h+var_30], rdx
 * 00000001C0009A99: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0009A9D: mov     [rsp+90h+var_38], rdi
 * 00000001C0009AA2: mov     [rsp+90h+var_40], rdx
 * 00000001C0009AA7: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0009AAB: mov     [rsp+90h+var_48], rdi
 * 00000001C0009AB0: mov     [rsp+90h+var_50], rdx
 * 00000001C0009AB5: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0009AB9: mov     [rsp+90h+var_58], rdi
 * 00000001C0009ABE: mov     [rsp+90h+var_60], rdx
 * 00000001C0009AC3: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0009AC7: mov     [rsp+90h+var_68], 8
 * 00000001C0009AD0: mov     [rsp+90h+var_70], rdx
 * 00000001C0009AD5: mov     edx, 2Bh ; '+'
 * 00000001C0009ADA: movzx   r9d, r14w
 * 00000001C0009ADE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0009AE4: nop
 * 00000001C0009AE5: jmp     loc_1C0004C1D
 */
