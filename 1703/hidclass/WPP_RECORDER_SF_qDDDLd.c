/*
 * XREFs of WPP_RECORDER_SF_qDDDLd @ 0x1C0004A14
 * Callers:
 *     HidpWppDumpFdo @ 0x1C0005214 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDDDLd @ 0x1C0004A14
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004A14
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004A14: mov     rax, rsp
 * 00000001C0004A17: mov     [rax+8], rbx
 * 00000001C0004A1B: mov     [rax+10h], rdi
 * 00000001C0004A1F: mov     [rax+18h], r14
 * 00000001C0004A23: push    rbp
 * 00000001C0004A24: lea     rbp, [rax-27h]
 * 00000001C0004A28: sub     rsp, 90h
 * 00000001C0004A2F: mov     rbx, rcx
 * 00000001C0004A32: mov     edi, 4
 * 00000001C0004A37: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004A3E: lea     r14d, [rdi+46h]
 * 00000001C0004A42: mov     eax, [rcx+2Ch]
 * 00000001C0004A45: test    al, 2
 * 00000001C0004A47: jnz     loc_1C0009914
 * 00000001C0004A4D: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0004A56: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0004A5A: mov     [rsp+90h+var_10], rdi
 * 00000001C0004A62: lea     r9, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C0004A69: mov     [rsp+90h+var_18], rax
 * 00000001C0004A6E: mov     r8d, 2
 * 00000001C0004A74: mov     [rsp+90h+var_20], rdi
 * 00000001C0004A79: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0004A7D: mov     [rsp+90h+var_28], rax
 * 00000001C0004A82: mov     edx, edi
 * 00000001C0004A84: mov     [rsp+90h+var_30], rdi
 * 00000001C0004A89: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0004A8D: mov     [rsp+90h+var_38], rax
 * 00000001C0004A92: mov     rcx, rbx
 * 00000001C0004A95: mov     [rsp+90h+var_40], rdi
 * 00000001C0004A9A: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0004A9E: mov     [rsp+90h+var_48], rax
 * 00000001C0004AA3: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0004AA7: mov     [rsp+90h+var_50], rdi
 * 00000001C0004AAC: mov     [rsp+90h+var_58], rax
 * 00000001C0004AB1: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0004AB5: mov     [rsp+90h+var_60], 8
 * 00000001C0004ABE: mov     [rsp+90h+var_68], rax
 * 00000001C0004AC3: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C0004AC9: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004ACF: lea     r11, [rsp+90h+var_s0]
 * 00000001C0004AD7: mov     rbx, [r11+10h]
 * 00000001C0004ADB: mov     rdi, [r11+18h]
 * 00000001C0004ADF: mov     r14, [r11+20h]
 * 00000001C0004AE3: mov     rsp, r11
 * 00000001C0004AE6: pop     rbp
 * 00000001C0004AE7: retn
 * 00000001C0009914: cmp     [rcx+29h], dil
 * 00000001C0009918: jb      loc_1C0004A4D
 * 00000001C000991E: and     [rsp+90h+var_10], 0
 * 00000001C0009927: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C000992B: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0009932: lea     r8, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C0009939: mov     rcx, [rcx+18h]
 * 00000001C000993D: mov     [rsp+90h+var_18], rdi
 * 00000001C0009942: mov     [rsp+90h+var_20], rdx
 * 00000001C0009947: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C000994B: mov     [rsp+90h+var_28], rdi
 * 00000001C0009950: mov     [rsp+90h+var_30], rdx
 * 00000001C0009955: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0009959: mov     [rsp+90h+var_38], rdi
 * 00000001C000995E: mov     [rsp+90h+var_40], rdx
 * 00000001C0009963: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0009967: mov     [rsp+90h+var_48], rdi
 * 00000001C000996C: mov     [rsp+90h+var_50], rdx
 * 00000001C0009971: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0009975: mov     [rsp+90h+var_58], rdi
 * 00000001C000997A: mov     [rsp+90h+var_60], rdx
 * 00000001C000997F: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0009983: mov     [rsp+90h+var_68], 8
 * 00000001C000998C: mov     [rsp+90h+var_70], rdx
 * 00000001C0009991: mov     edx, 2Bh ; '+'
 * 00000001C0009996: movzx   r9d, r14w
 * 00000001C000999A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00099A0: nop
 * 00000001C00099A1: jmp     loc_1C0004A4D
 */
