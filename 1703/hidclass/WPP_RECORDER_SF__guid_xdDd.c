/*
 * XREFs of WPP_RECORDER_SF__guid_xdDd @ 0x1C0013924
 * Callers:
 *     HidClassWppEnableCallback @ 0x1C001270C (HidClassWppEnableCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF__guid_xdDd @ 0x1C0013924
 * Reason: Hex-Rays returned no pseudocode for 0x1C0013924
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0013924: mov     r11, rsp
 * 00000001C0013927: mov     [r11+8], rbx
 * 00000001C001392B: mov     [r11+10h], rsi
 * 00000001C001392F: mov     [r11+18h], rdi
 * 00000001C0013933: push    r15
 * 00000001C0013935: sub     rsp, 80h
 * 00000001C001393C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0013943: mov     esi, 4
 * 00000001C0013948: mov     rdi, cs:WPP_MAIN_CB.Dpc.DeferredContext
 * 00000001C001394F: mov     rbx, [rsp+88h+arg_28]
 * 00000001C0013957: mov     eax, [rcx+2Ch]
 * 00000001C001395A: lea     r15d, [rsi+43h]
 * 00000001C001395E: test    al, 1
 * 00000001C0013960: jz      short loc_1C00139CC
 * 00000001C0013962: cmp     [rcx+29h], sil
 * 00000001C0013966: jb      short loc_1C00139CC
 * 00000001C0013968: and     qword ptr [r11-18h], 0
 * 00000001C001396D: lea     rdx, [r11+50h]
 * 00000001C0013971: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.___u4
 * 00000001C0013978: lea     r8, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C001397F: mov     rcx, [rcx+18h]
 * 00000001C0013983: mov     [r11-20h], rsi
 * 00000001C0013987: mov     [r11-28h], rdx
 * 00000001C001398B: lea     rdx, [r11+48h]
 * 00000001C001398F: mov     [r11-30h], rsi
 * 00000001C0013993: mov     [r11-38h], rdx
 * 00000001C0013997: lea     rdx, [r11+40h]
 * 00000001C001399B: mov     [r11-40h], rsi
 * 00000001C001399F: mov     [r11-48h], rdx
 * 00000001C00139A3: lea     rdx, [r11+38h]
 * 00000001C00139A7: mov     qword ptr [r11-50h], 8
 * 00000001C00139AF: mov     [r11-58h], rdx
 * 00000001C00139B3: lea     edx, [rsi+27h]
 * 00000001C00139B6: mov     qword ptr [r11-60h], 10h
 * 00000001C00139BE: movzx   r9d, r15w
 * 00000001C00139C2: mov     [r11-68h], rbx
 * 00000001C00139C6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00139CC: and     [rsp+88h+var_10], 0
 * 00000001C00139D2: lea     rax, [rsp+88h+arg_48]
 * 00000001C00139DA: mov     [rsp+88h+var_18], rsi
 * 00000001C00139DF: lea     r9, WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids
 * 00000001C00139E6: mov     [rsp+88h+var_20], rax
 * 00000001C00139EB: mov     r8d, 1
 * 00000001C00139F1: mov     [rsp+88h+var_28], rsi
 * 00000001C00139F6: lea     rax, [rsp+88h+arg_40]
 * 00000001C00139FE: mov     [rsp+88h+var_30], rax
 * 00000001C0013A03: mov     edx, esi
 * 00000001C0013A05: mov     [rsp+88h+var_38], rsi
 * 00000001C0013A0A: lea     rax, [rsp+88h+arg_38]
 * 00000001C0013A12: mov     [rsp+88h+var_40], rax
 * 00000001C0013A17: mov     rcx, rdi
 * 00000001C0013A1A: mov     [rsp+88h+var_48], 8
 * 00000001C0013A23: lea     rax, [rsp+88h+arg_30]
 * 00000001C0013A2B: mov     [rsp+88h+var_50], rax
 * 00000001C0013A30: mov     [rsp+88h+var_58], 10h
 * 00000001C0013A39: mov     [rsp+88h+var_60], rbx
 * 00000001C0013A3E: mov     [rsp+88h+var_68], r15w
 * 00000001C0013A44: call    cs:__imp_WppAutoLogTrace
 * 00000001C0013A4A: lea     r11, [rsp+88h+var_8]
 * 00000001C0013A52: mov     rbx, [r11+10h]
 * 00000001C0013A56: mov     rsi, [r11+18h]
 * 00000001C0013A5A: mov     rdi, [r11+20h]
 * 00000001C0013A5E: mov     rsp, r11
 * 00000001C0013A61: pop     r15
 * 00000001C0013A63: retn
 */
