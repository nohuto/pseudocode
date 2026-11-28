/*
 * XREFs of WPP_RECORDER_SF_dqZ @ 0x1C0008620
 * Callers:
 *     HidRegisterMinidriver @ 0x1C00283D0 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_dqZ @ 0x1C0008620
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008620
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008620: mov     [rsp+arg_0], rbx
 * 00000001C0008625: mov     [rsp+arg_8], rbp
 * 00000001C000862A: mov     [rsp+arg_10], rsi
 * 00000001C000862F: push    rdi
 * 00000001C0008630: push    r12
 * 00000001C0008632: push    r13
 * 00000001C0008634: sub     rsp, 70h
 * 00000001C0008638: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000863F: lea     rdi, aNull; "NULL"
 * 00000001C0008646: mov     rsi, cs:WPP_MAIN_CB.Dpc.DeferredContext
 * 00000001C000864D: lea     r12, asc_1C001B4C4; "\b"
 * 00000001C0008654: mov     rbx, [rsp+88h+arg_38]
 * 00000001C000865C: mov     ebp, 8
 * 00000001C0008661: mov     eax, [r10+2Ch]
 * 00000001C0008665: lea     r13d, [rbp+5]
 * 00000001C0008669: test    al, 1
 * 00000001C000866B: jnz     loc_1C000E828
 * 00000001C0008671: test    rbx, rbx
 * 00000001C0008674: jz      loc_1C000E8C6
 * 00000001C000867A: movzx   eax, word ptr [rbx]
 * 00000001C000867D: test    rbx, rbx
 * 00000001C0008680: jz      short loc_1C0008686
 * 00000001C0008682: mov     rdi, [rbx+8]
 * 00000001C0008686: cmovz   rbx, r12
 * 00000001C000868A: lea     r9, WPP_0d648e5232c93ac947e5a7b8a960ebc7_Traceguids
 * 00000001C0008691: and     [rsp+88h+var_20], 0
 * 00000001C0008697: mov     edx, 4
 * 00000001C000869C: mov     [rsp+88h+var_28], rax
 * 00000001C00086A1: mov     rcx, rsi
 * 00000001C00086A4: mov     [rsp+88h+var_30], rdi
 * 00000001C00086A9: lea     rax, [rsp+88h+arg_30]
 * 00000001C00086B1: mov     [rsp+88h+var_38], 2
 * 00000001C00086BA: mov     [rsp+88h+var_40], rbx
 * 00000001C00086BF: lea     r8d, [rdx-3]
 * 00000001C00086C3: mov     [rsp+88h+var_48], rbp
 * 00000001C00086C8: mov     [rsp+88h+var_50], rax
 * 00000001C00086CD: lea     rax, [rsp+88h+arg_28]
 * 00000001C00086D5: mov     [rsp+88h+var_58], 4
 * 00000001C00086DE: mov     [rsp+88h+var_60], rax
 * 00000001C00086E3: mov     word ptr [rsp+88h+var_68], r13w
 * 00000001C00086E9: call    cs:__imp_WppAutoLogTrace
 * 00000001C00086EF: lea     r11, [rsp+88h+var_18]
 * 00000001C00086F4: mov     rbx, [r11+20h]
 * 00000001C00086F8: mov     rbp, [r11+28h]
 * 00000001C00086FC: mov     rsi, [r11+30h]
 * 00000001C0008700: mov     rsp, r11
 * 00000001C0008703: pop     r13
 * 00000001C0008705: pop     r12
 * 00000001C0008707: pop     rdi
 * 00000001C0008708: retn
 * 00000001C000E828: cmp     byte ptr [r10+29h], 4
 * 00000001C000E82D: jb      loc_1C0008671
 * 00000001C000E833: test    rbx, rbx
 * 00000001C000E836: jz      short loc_1C000E83E
 * 00000001C000E838: movzx   r8d, word ptr [rbx]
 * 00000001C000E83C: jmp     short loc_1C000E841
 * 00000001C000E83E: mov     r8, rbp
 * 00000001C000E841: test    rbx, rbx
 * 00000001C000E844: jz      short loc_1C000E84C
 * 00000001C000E846: mov     rdx, [rbx+8]
 * 00000001C000E84A: jmp     short loc_1C000E84F
 * 00000001C000E84C: mov     rdx, rdi
 * 00000001C000E84F: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000E856: test    rbx, rbx
 * 00000001C000E859: mov     rcx, rbx
 * 00000001C000E85C: movzx   r9d, r13w
 * 00000001C000E860: cmovz   rcx, r12
 * 00000001C000E864: and     [rsp+88h+var_28], 0
 * 00000001C000E86A: mov     [rsp+88h+var_30], r8
 * 00000001C000E86F: lea     r8, WPP_0d648e5232c93ac947e5a7b8a960ebc7_Traceguids
 * 00000001C000E876: mov     [rsp+88h+var_38], rdx
 * 00000001C000E87B: mov     edx, 2Bh ; '+'
 * 00000001C000E880: mov     [rsp+88h+var_40], 2
 * 00000001C000E889: mov     [rsp+88h+var_48], rcx
 * 00000001C000E88E: lea     rcx, [rsp+88h+arg_30]
 * 00000001C000E896: mov     [rsp+88h+var_50], rbp
 * 00000001C000E89B: mov     [rsp+88h+var_58], rcx
 * 00000001C000E8A0: lea     rcx, [rsp+88h+arg_28]
 * 00000001C000E8A8: mov     [rsp+88h+var_60], 4
 * 00000001C000E8B1: mov     [rsp+88h+var_68], rcx
 * 00000001C000E8B6: mov     rcx, [r10+18h]
 * 00000001C000E8BA: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000E8C0: nop
 * 00000001C000E8C1: jmp     loc_1C0008671
 * 00000001C000E8C6: mov     rax, rbp
 * 00000001C000E8C9: jmp     loc_1C000867D
 */
