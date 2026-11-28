/*
 * XREFs of WPP_RECORDER_SF_qLDDLLDD @ 0x1C0006310
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C0005BB0 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDDLLDD @ 0x1C0006310
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006310
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006310: mov     [rsp+arg_0], rbx
 * 00000001C0006315: push    rsi
 * 00000001C0006316: sub     rsp, 0B0h
 * 00000001C000631D: mov     rbx, rcx
 * 00000001C0006320: mov     esi, 30h ; '0'
 * 00000001C0006325: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000632C: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0006333: jnz     loc_1C000A8F2
 * 00000001C0006339: mov     [rsp+0B8h+var_10], 0
 * 00000001C0006345: lea     rax, [rsp+0B8h+arg_60]
 * 00000001C000634D: mov     [rsp+0B8h+var_18], 4
 * 00000001C0006359: lea     r9, WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids
 * 00000001C0006360: mov     [rsp+0B8h+var_20], rax
 * 00000001C0006368: mov     edx, 4
 * 00000001C000636D: mov     [rsp+0B8h+var_28], 4
 * 00000001C0006379: lea     rax, [rsp+0B8h+arg_58]
 * 00000001C0006381: mov     [rsp+0B8h+var_30], rax
 * 00000001C0006389: mov     rcx, rbx
 * 00000001C000638C: mov     [rsp+0B8h+var_38], 4
 * 00000001C0006398: lea     rax, [rsp+0B8h+arg_50]
 * 00000001C00063A0: mov     [rsp+0B8h+var_40], rax
 * 00000001C00063A5: lea     r8d, [rdx+5]
 * 00000001C00063A9: mov     [rsp+0B8h+var_48], 4
 * 00000001C00063B2: lea     rax, [rsp+0B8h+arg_48]
 * 00000001C00063BA: mov     [rsp+0B8h+var_50], rax
 * 00000001C00063BF: lea     rax, [rsp+0B8h+arg_40]
 * 00000001C00063C7: mov     [rsp+0B8h+var_58], 4
 * 00000001C00063D0: mov     [rsp+0B8h+var_60], rax
 * 00000001C00063D5: lea     rax, [rsp+0B8h+arg_38]
 * 00000001C00063DD: mov     [rsp+0B8h+var_68], 4
 * 00000001C00063E6: mov     [rsp+0B8h+var_70], rax
 * 00000001C00063EB: lea     rax, [rsp+0B8h+arg_30]
 * 00000001C00063F3: mov     [rsp+0B8h+var_78], 4
 * 00000001C00063FC: mov     [rsp+0B8h+var_80], rax
 * 00000001C0006401: lea     rax, [rsp+0B8h+arg_28]
 * 00000001C0006409: mov     [rsp+0B8h+var_88], 8
 * 00000001C0006412: mov     [rsp+0B8h+var_90], rax
 * 00000001C0006417: mov     word ptr [rsp+0B8h+var_98], si
 * 00000001C000641C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006422: mov     rbx, [rsp+0B8h+arg_0]
 * 00000001C000642A: add     rsp, 0B0h
 * 00000001C0006431: pop     rsi
 * 00000001C0006432: retn
 * 00000001C000A8F2: cmp     byte ptr [rcx+29h], 4
 * 00000001C000A8F6: jb      loc_1C0006339
 * 00000001C000A8FC: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C000A903: lea     rdx, [rsp+0B8h+arg_60]
 * 00000001C000A90B: mov     rcx, [rcx+18h]
 * 00000001C000A90F: lea     r8, WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids
 * 00000001C000A916: mov     [rsp+0B8h+var_18], 0
 * 00000001C000A922: mov     [rsp+0B8h+var_20], 4
 * 00000001C000A92E: mov     [rsp+0B8h+var_28], rdx
 * 00000001C000A936: lea     rdx, [rsp+0B8h+arg_58]
 * 00000001C000A93E: mov     [rsp+0B8h+var_30], 4
 * 00000001C000A94A: mov     [rsp+0B8h+var_38], rdx
 * 00000001C000A952: lea     rdx, [rsp+0B8h+arg_50]
 * 00000001C000A95A: mov     [rsp+0B8h+var_40], 4
 * 00000001C000A963: mov     [rsp+0B8h+var_48], rdx
 * 00000001C000A968: lea     rdx, [rsp+0B8h+arg_48]
 * 00000001C000A970: mov     [rsp+0B8h+var_50], 4
 * 00000001C000A979: mov     [rsp+0B8h+var_58], rdx
 * 00000001C000A97E: lea     rdx, [rsp+0B8h+arg_40]
 * 00000001C000A986: mov     [rsp+0B8h+var_60], 4
 * 00000001C000A98F: mov     [rsp+0B8h+var_68], rdx
 * 00000001C000A994: lea     rdx, [rsp+0B8h+arg_38]
 * 00000001C000A99C: mov     [rsp+0B8h+var_70], 4
 * 00000001C000A9A5: mov     [rsp+0B8h+var_78], rdx
 * 00000001C000A9AA: lea     rdx, [rsp+0B8h+arg_30]
 * 00000001C000A9B2: mov     [rsp+0B8h+var_80], 4
 * 00000001C000A9BB: mov     [rsp+0B8h+var_88], rdx
 * 00000001C000A9C0: lea     rdx, [rsp+0B8h+arg_28]
 * 00000001C000A9C8: mov     [rsp+0B8h+var_90], 8
 * 00000001C000A9D1: mov     [rsp+0B8h+var_98], rdx
 * 00000001C000A9D6: mov     edx, 2Bh ; '+'
 * 00000001C000A9DB: movzx   r9d, si
 * 00000001C000A9DF: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000A9E5: nop
 * 00000001C000A9E6: jmp     loc_1C0006339
 */
