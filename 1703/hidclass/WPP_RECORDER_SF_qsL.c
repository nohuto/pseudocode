/*
 * XREFs of WPP_RECORDER_SF_qsL @ 0x1C0005AD0
 * Callers:
 *     HidpIrpMajorClose @ 0x1C00011E0 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C0001740 (HidpIrpMajorCreate.c)
 *     HidpFdoUpdateOpenHandleCount @ 0x1C0017F94 (HidpFdoUpdateOpenHandleCount.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qsL @ 0x1C0005AD0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005AD0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005AD0: mov     [rsp+arg_0], rbx
 * 00000001C0005AD5: mov     [rsp+arg_8], rbp
 * 00000001C0005ADA: mov     [rsp+arg_10], rsi
 * 00000001C0005ADF: mov     [rsp+arg_18], rdi
 * 00000001C0005AE4: push    r15
 * 00000001C0005AE6: sub     rsp, 60h
 * 00000001C0005AEA: mov     rdi, [rsp+68h+arg_30]
 * 00000001C0005AF2: lea     rbp, aNull_0; "NULL"
 * 00000001C0005AF9: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0005AFD: mov     rsi, rcx
 * 00000001C0005B00: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0005B07: lea     r15d, [rbx+2Fh]
 * 00000001C0005B0B: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0005B12: jnz     loc_1C000A3C6
 * 00000001C0005B18: test    rdi, rdi
 * 00000001C0005B1B: jz      loc_1C000A45D
 * 00000001C0005B21: inc     rbx
 * 00000001C0005B24: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0005B28: jnz     short loc_1C0005B21
 * 00000001C0005B2A: inc     rbx
 * 00000001C0005B2D: mov     [rsp+68h+var_10], 0
 * 00000001C0005B36: lea     rax, [rsp+68h+arg_38]
 * 00000001C0005B3E: mov     [rsp+68h+var_18], 4
 * 00000001C0005B47: lea     r9, WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids
 * 00000001C0005B4E: mov     [rsp+68h+var_20], rax
 * 00000001C0005B53: mov     edx, 4
 * 00000001C0005B58: mov     [rsp+68h+var_28], rbx
 * 00000001C0005B5D: lea     rax, [rsp+68h+arg_28]
 * 00000001C0005B65: mov     [rsp+68h+var_30], rdi
 * 00000001C0005B6A: mov     rcx, rsi
 * 00000001C0005B6D: mov     [rsp+68h+var_38], 8
 * 00000001C0005B76: mov     [rsp+68h+var_40], rax
 * 00000001C0005B7B: lea     r8d, [rdx+5]
 * 00000001C0005B7F: mov     word ptr [rsp+68h+var_48], r15w
 * 00000001C0005B85: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005B8B: lea     r11, [rsp+68h+var_8]
 * 00000001C0005B90: mov     rbx, [r11+10h]
 * 00000001C0005B94: mov     rbp, [r11+18h]
 * 00000001C0005B98: mov     rsi, [r11+20h]
 * 00000001C0005B9C: mov     rdi, [r11+28h]
 * 00000001C0005BA0: mov     rsp, r11
 * 00000001C0005BA3: pop     r15
 * 00000001C0005BA5: retn
 * 00000001C000A3C6: cmp     byte ptr [rcx+29h], 4
 * 00000001C000A3CA: jb      loc_1C0005B18
 * 00000001C000A3D0: test    rdi, rdi
 * 00000001C000A3D3: jz      short loc_1C000A3E7
 * 00000001C000A3D5: mov     r8, rbx
 * 00000001C000A3D8: inc     r8
 * 00000001C000A3DB: cmp     byte ptr [rdi+r8], 0
 * 00000001C000A3E0: jnz     short loc_1C000A3D8
 * 00000001C000A3E2: inc     r8
 * 00000001C000A3E5: jmp     short loc_1C000A3ED
 * 00000001C000A3E7: mov     r8d, 5
 * 00000001C000A3ED: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000A3F4: lea     r9, [rsp+68h+arg_38]
 * 00000001C000A3FC: mov     rcx, [rcx+18h]
 * 00000001C000A400: test    rdi, rdi
 * 00000001C000A403: mov     [rsp+68h+var_18], 0
 * 00000001C000A40C: mov     rdx, rdi
 * 00000001C000A40F: mov     [rsp+68h+var_20], 4
 * 00000001C000A418: cmovz   rdx, rbp
 * 00000001C000A41C: mov     [rsp+68h+var_28], r9
 * 00000001C000A421: mov     [rsp+68h+var_30], r8
 * 00000001C000A426: lea     r8, WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids
 * 00000001C000A42D: mov     [rsp+68h+var_38], rdx
 * 00000001C000A432: lea     rdx, [rsp+68h+arg_28]
 * 00000001C000A43A: mov     [rsp+68h+var_40], 8
 * 00000001C000A443: mov     [rsp+68h+var_48], rdx
 * 00000001C000A448: mov     edx, 2Bh ; '+'
 * 00000001C000A44D: movzx   r9d, r15w
 * 00000001C000A451: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000A457: nop
 * 00000001C000A458: jmp     loc_1C0005B18
 * 00000001C000A45D: mov     ebx, 5
 * 00000001C000A462: mov     rdi, rbp
 * 00000001C000A465: jmp     loc_1C0005B2D
 */
