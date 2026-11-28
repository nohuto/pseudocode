/*
 * XREFs of WPP_RECORDER_SF_qSd @ 0x1C000505C
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0025870 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSd @ 0x1C000505C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000505C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000505C: mov     [rsp+arg_0], rbx
 * 00000001C0005061: mov     [rsp+arg_8], rbp
 * 00000001C0005066: mov     [rsp+arg_10], rsi
 * 00000001C000506B: push    rdi
 * 00000001C000506C: push    r14
 * 00000001C000506E: push    r15
 * 00000001C0005070: sub     rsp, 60h
 * 00000001C0005074: mov     rdi, [rsp+78h+arg_30]
 * 00000001C000507C: mov     r14, rcx
 * 00000001C000507F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0005086: xor     r15d, r15d
 * 00000001C0005089: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C000508D: movzx   ebp, r9w
 * 00000001C0005091: mov     sil, dl
 * 00000001C0005094: lea     r9, aNull; "NULL"
 * 00000001C000509B: test    dword ptr [rcx+2Ch], 100h
 * 00000001C00050A2: jnz     loc_1C0009BFC
 * 00000001C00050A8: test    rdi, rdi
 * 00000001C00050AB: jz      loc_1C0009C98
 * 00000001C00050B1: inc     rbx
 * 00000001C00050B4: cmp     [rdi+rbx*2], r15w
 * 00000001C00050B9: jnz     short loc_1C00050B1
 * 00000001C00050BB: inc     rbx
 * 00000001C00050BE: mov     [rsp+78h+var_20], r15
 * 00000001C00050C3: lea     rcx, [rsp+78h+arg_38]
 * 00000001C00050CB: mov     [rsp+78h+var_28], 4
 * 00000001C00050D4: lea     rax, [rbx+rbx]
 * 00000001C00050D8: mov     [rsp+78h+var_30], rcx
 * 00000001C00050DD: test    rdi, rdi
 * 00000001C00050E0: mov     [rsp+78h+var_38], rax
 * 00000001C00050E5: mov     r8d, 9
 * 00000001C00050EB: cmovz   rdi, r9
 * 00000001C00050EF: movzx   edx, sil
 * 00000001C00050F3: mov     [rsp+78h+var_40], rdi
 * 00000001C00050F8: lea     rax, [rsp+78h+arg_28]
 * 00000001C0005100: mov     [rsp+78h+var_48], 8
 * 00000001C0005109: lea     r9, WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids
 * 00000001C0005110: mov     [rsp+78h+var_50], rax
 * 00000001C0005115: mov     rcx, r14
 * 00000001C0005118: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000511D: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005123: lea     r11, [rsp+78h+var_18]
 * 00000001C0005128: mov     rbx, [r11+20h]
 * 00000001C000512C: mov     rbp, [r11+28h]
 * 00000001C0005130: mov     rsi, [r11+30h]
 * 00000001C0005134: mov     rsp, r11
 * 00000001C0005137: pop     r15
 * 00000001C0005139: pop     r14
 * 00000001C000513B: pop     rdi
 * 00000001C000513C: retn
 * 00000001C0009BFC: cmp     [rcx+29h], sil
 * 00000001C0009C00: jb      loc_1C00050A8
 * 00000001C0009C06: test    rdi, rdi
 * 00000001C0009C09: jz      short loc_1C0009C1D
 * 00000001C0009C0B: mov     r8, rbx
 * 00000001C0009C0E: inc     r8
 * 00000001C0009C11: cmp     [rdi+r8*2], r15w
 * 00000001C0009C16: jnz     short loc_1C0009C0E
 * 00000001C0009C18: inc     r8
 * 00000001C0009C1B: jmp     short loc_1C0009C23
 * 00000001C0009C1D: mov     r8d, 5
 * 00000001C0009C23: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0009C2A: add     r8, r8
 * 00000001C0009C2D: mov     rcx, [rcx+18h]
 * 00000001C0009C31: test    rdi, rdi
 * 00000001C0009C34: mov     [rsp+78h+var_28], r15
 * 00000001C0009C39: mov     rdx, rdi
 * 00000001C0009C3C: cmovz   rdx, r9
 * 00000001C0009C40: mov     [rsp+78h+var_30], 4
 * 00000001C0009C49: lea     r9, [rsp+78h+arg_38]
 * 00000001C0009C51: mov     [rsp+78h+var_38], r9
 * 00000001C0009C56: mov     [rsp+78h+var_40], r8
 * 00000001C0009C5B: lea     r8, WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids
 * 00000001C0009C62: mov     [rsp+78h+var_48], rdx
 * 00000001C0009C67: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0009C6F: mov     [rsp+78h+var_50], 8
 * 00000001C0009C78: mov     [rsp+78h+var_58], rdx
 * 00000001C0009C7D: mov     edx, 2Bh ; '+'
 * 00000001C0009C82: movzx   r9d, bp
 * 00000001C0009C86: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0009C8C: lea     r9, aNull; "NULL"
 * 00000001C0009C93: jmp     loc_1C00050A8
 * 00000001C0009C98: mov     ebx, 5
 * 00000001C0009C9D: jmp     loc_1C00050BE
 */
