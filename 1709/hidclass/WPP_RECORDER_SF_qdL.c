/*
 * XREFs of WPP_RECORDER_SF_qdL @ 0x1C0016BC0
 * Callers:
 *     AllocDeviceResources @ 0x1C0029EB8 (AllocDeviceResources.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdL @ 0x1C0016BC0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0016BC0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0016BC0: mov     r11, rsp
 * 00000001C0016BC3: mov     [r11+8], rbx
 * 00000001C0016BC7: mov     [r11+10h], rbp
 * 00000001C0016BCB: push    rdi
 * 00000001C0016BCC: sub     rsp, 60h
 * 00000001C0016BD0: mov     rbx, rcx
 * 00000001C0016BD3: mov     ebp, 0Bh
 * 00000001C0016BD8: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0016BDF: lea     edi, [rbp-7]
 * 00000001C0016BE2: mov     eax, [rcx+2Ch]
 * 00000001C0016BE5: test    al, 2
 * 00000001C0016BE7: jz      short loc_1C0016C3B
 * 00000001C0016BE9: cmp     byte ptr [rcx+29h], 3
 * 00000001C0016BED: jb      short loc_1C0016C3B
 * 00000001C0016BEF: and     qword ptr [r11-18h], 0
 * 00000001C0016BF4: lea     rdx, [r11+40h]
 * 00000001C0016BF8: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0016BFF: lea     r8, WPP_aefa1aa582003e41f6ad90aaf22f7fcc_Traceguids
 * 00000001C0016C06: mov     rcx, [rcx+18h]
 * 00000001C0016C0A: mov     [r11-20h], rdi
 * 00000001C0016C0E: mov     [r11-28h], rdx
 * 00000001C0016C12: lea     rdx, [r11+38h]
 * 00000001C0016C16: mov     [r11-30h], rdi
 * 00000001C0016C1A: mov     [r11-38h], rdx
 * 00000001C0016C1E: lea     rdx, [r11+30h]
 * 00000001C0016C22: mov     qword ptr [r11-40h], 8
 * 00000001C0016C2A: mov     [r11-48h], rdx
 * 00000001C0016C2E: lea     edx, [rbp+20h]
 * 00000001C0016C31: movzx   r9d, bp
 * 00000001C0016C35: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016C3B: and     [rsp+68h+var_10], 0
 * 00000001C0016C41: lea     rax, [rsp+68h+arg_38]
 * 00000001C0016C49: mov     [rsp+68h+var_18], rdi
 * 00000001C0016C4E: lea     r9, WPP_aefa1aa582003e41f6ad90aaf22f7fcc_Traceguids
 * 00000001C0016C55: mov     [rsp+68h+var_20], rax
 * 00000001C0016C5A: mov     edx, 3
 * 00000001C0016C5F: mov     [rsp+68h+var_28], rdi
 * 00000001C0016C64: lea     rax, [rsp+68h+arg_30]
 * 00000001C0016C6C: mov     [rsp+68h+var_30], rax
 * 00000001C0016C71: mov     rcx, rbx
 * 00000001C0016C74: lea     rax, [rsp+68h+arg_28]
 * 00000001C0016C7C: mov     [rsp+68h+var_38], 8
 * 00000001C0016C85: mov     [rsp+68h+var_40], rax
 * 00000001C0016C8A: lea     r8d, [rdx-1]
 * 00000001C0016C8E: mov     [rsp+68h+var_48], bp
 * 00000001C0016C93: call    cs:__imp_WppAutoLogTrace
 * 00000001C0016C99: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0016C9E: mov     rbp, [rsp+68h+arg_8]
 * 00000001C0016CA3: add     rsp, 60h
 * 00000001C0016CA7: pop     rdi
 * 00000001C0016CA8: retn
 */
