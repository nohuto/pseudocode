/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1C0014E28
 * Callers:
 *     HidpDbgBreak @ 0x1C001287C (HidpDbgBreak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1C0014E28
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014E28
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014E28: mov     rax, rsp
 * 00000001C0014E2B: mov     [rax+8], rbx
 * 00000001C0014E2F: mov     [rax+10h], rsi
 * 00000001C0014E33: mov     [rax+18h], rdi
 * 00000001C0014E37: mov     [rax+20h], r12
 * 00000001C0014E3B: push    r15
 * 00000001C0014E3D: sub     rsp, 40h
 * 00000001C0014E41: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0014E48: lea     r15, aNull_0; "NULL"
 * 00000001C0014E4F: mov     rsi, cs:WPP_MAIN_CB.Dpc.SystemArgument1
 * 00000001C0014E56: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0014E5A: mov     rdi, [rsp+48h+arg_28]
 * 00000001C0014E5F: mov     eax, [rcx+2Ch]
 * 00000001C0014E62: lea     r12d, [rbx+44h]
 * 00000001C0014E66: test    al, al
 * 00000001C0014E68: jns     short loc_1C0014ECD
 * 00000001C0014E6A: cmp     byte ptr [rcx+29h], 2
 * 00000001C0014E6E: jb      short loc_1C0014ECD
 * 00000001C0014E70: test    rdi, rdi
 * 00000001C0014E73: jz      short loc_1C0014E86
 * 00000001C0014E75: mov     rdx, rbx
 * 00000001C0014E78: inc     rdx
 * 00000001C0014E7B: cmp     byte ptr [rdi+rdx], 0
 * 00000001C0014E7F: jnz     short loc_1C0014E78
 * 00000001C0014E81: inc     rdx
 * 00000001C0014E84: jmp     short loc_1C0014E8B
 * 00000001C0014E86: mov     edx, 5
 * 00000001C0014E8B: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0014E92: lea     r8, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C0014E99: test    rdi, rdi
 * 00000001C0014E9C: movzx   r9d, r12w
 * 00000001C0014EA0: mov     rcx, rdi
 * 00000001C0014EA3: cmovz   rcx, r15
 * 00000001C0014EA7: and     [rsp+48h+var_18], 0
 * 00000001C0014EAD: mov     [rsp+48h+var_20], rdx
 * 00000001C0014EB2: mov     edx, 2Bh ; '+'
 * 00000001C0014EB7: mov     [rsp+48h+var_28], rcx
 * 00000001C0014EBC: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0014EC3: mov     rcx, [rcx+18h]
 * 00000001C0014EC7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014ECD: test    rdi, rdi
 * 00000001C0014ED0: jz      short loc_1C0014EE0
 * 00000001C0014ED2: inc     rbx
 * 00000001C0014ED5: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0014ED9: jnz     short loc_1C0014ED2
 * 00000001C0014EDB: inc     rbx
 * 00000001C0014EDE: jmp     short loc_1C0014EE5
 * 00000001C0014EE0: mov     ebx, 5
 * 00000001C0014EE5: test    rdi, rdi
 * 00000001C0014EE8: lea     r9, WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids
 * 00000001C0014EEF: mov     edx, 2
 * 00000001C0014EF4: mov     rcx, rsi
 * 00000001C0014EF7: cmovz   rdi, r15
 * 00000001C0014EFB: and     [rsp+48h+var_10], 0
 * 00000001C0014F01: mov     [rsp+48h+var_18], rbx
 * 00000001C0014F06: mov     [rsp+48h+var_20], rdi
 * 00000001C0014F0B: lea     r8d, [rdx+6]
 * 00000001C0014F0F: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C0014F15: call    cs:__imp_WppAutoLogTrace
 * 00000001C0014F1B: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0014F20: mov     rsi, [rsp+48h+arg_8]
 * 00000001C0014F25: mov     rdi, [rsp+48h+arg_10]
 * 00000001C0014F2A: mov     r12, [rsp+48h+arg_18]
 * 00000001C0014F2F: add     rsp, 40h
 * 00000001C0014F33: pop     r15
 * 00000001C0014F35: retn
 */
