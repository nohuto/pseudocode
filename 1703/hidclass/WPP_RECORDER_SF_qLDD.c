/*
 * XREFs of WPP_RECORDER_SF_qLDD @ 0x1C00181E4
 * Callers:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002FC0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007D3C (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDD @ 0x1C00181E4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00181E4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00181E4: mov     r11, rsp
 * 00000001C00181E7: mov     [r11+8], rbx
 * 00000001C00181EB: mov     [r11+10h], rsi
 * 00000001C00181EF: push    rdi
 * 00000001C00181F0: sub     rsp, 70h
 * 00000001C00181F4: mov     rdi, rcx
 * 00000001C00181F7: movzx   ebx, r9w
 * 00000001C00181FB: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0018202: mov     esi, 4
 * 00000001C0018207: test    dword ptr [rcx+2Ch], 100h
 * 00000001C001820E: jz      short loc_1C001826E
 * 00000001C0018210: cmp     byte ptr [rcx+29h], 5
 * 00000001C0018214: jb      short loc_1C001826E
 * 00000001C0018216: and     qword ptr [r11-18h], 0
 * 00000001C001821B: lea     rdx, [r11+48h]
 * 00000001C001821F: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0018226: lea     r8, WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids
 * 00000001C001822D: mov     rcx, [rcx+18h]
 * 00000001C0018231: mov     [r11-20h], rsi
 * 00000001C0018235: mov     [r11-28h], rdx
 * 00000001C0018239: lea     rdx, [r11+40h]
 * 00000001C001823D: mov     [r11-30h], rsi
 * 00000001C0018241: mov     [r11-38h], rdx
 * 00000001C0018245: lea     rdx, [r11+38h]
 * 00000001C0018249: mov     [r11-40h], rsi
 * 00000001C001824D: mov     [r11-48h], rdx
 * 00000001C0018251: lea     rdx, [r11+30h]
 * 00000001C0018255: mov     qword ptr [r11-50h], 8
 * 00000001C001825D: mov     [r11-58h], rdx
 * 00000001C0018261: lea     edx, [rsi+27h]
 * 00000001C0018264: movzx   r9d, bx
 * 00000001C0018268: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001826E: and     [rsp+78h+var_10], 0
 * 00000001C0018274: lea     rax, [rsp+78h+arg_40]
 * 00000001C001827C: mov     [rsp+78h+var_18], rsi
 * 00000001C0018281: lea     r9, WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids
 * 00000001C0018288: mov     [rsp+78h+var_20], rax
 * 00000001C001828D: mov     edx, 5
 * 00000001C0018292: mov     [rsp+78h+var_28], rsi
 * 00000001C0018297: lea     rax, [rsp+78h+arg_38]
 * 00000001C001829F: mov     [rsp+78h+var_30], rax
 * 00000001C00182A4: mov     rcx, rdi
 * 00000001C00182A7: mov     [rsp+78h+var_38], rsi
 * 00000001C00182AC: lea     rax, [rsp+78h+arg_30]
 * 00000001C00182B4: mov     [rsp+78h+var_40], rax
 * 00000001C00182B9: lea     r8d, [rdx+4]
 * 00000001C00182BD: lea     rax, [rsp+78h+arg_28]
 * 00000001C00182C5: mov     [rsp+78h+var_48], 8
 * 00000001C00182CE: mov     [rsp+78h+var_50], rax
 * 00000001C00182D3: mov     [rsp+78h+var_58], bx
 * 00000001C00182D8: call    cs:__imp_WppAutoLogTrace
 * 00000001C00182DE: lea     r11, [rsp+78h+var_8]
 * 00000001C00182E3: mov     rbx, [r11+10h]
 * 00000001C00182E7: mov     rsi, [r11+18h]
 * 00000001C00182EB: mov     rsp, r11
 * 00000001C00182EE: pop     rdi
 * 00000001C00182EF: retn
 */
