/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0002EB0
 * Callers:
 *     PciBus_PowerDereference @ 0x1C00029D0 (PciBus_PowerDereference.c)
 *     PciDispatchPnpPower @ 0x1C0002BB0 (PciDispatchPnpPower.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0032ED0 (PciBus_QueryDeviceRelations.c)
 *     PciBeginStateTransition @ 0x1C0035C70 (PciBeginStateTransition.c)
 *     PciScanBus @ 0x1C003BB60 (PciScanBus.c)
 *     PciAddDevice @ 0x1C003DA10 (PciAddDevice.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C003F7E4 (PciEvaluateDsmMethodForObff.c)
 *     VmProxyAddPath @ 0x1C00545D4 (VmProxyAddPath.c)
 *     VmProxyAddRemovePath @ 0x1C0054794 (VmProxyAddRemovePath.c)
 *     VmProxyClearPath @ 0x1C00548FC (VmProxyClearPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C00549E8 (VmProxyGetDeviceLocationString.c)
 *     VmProxyRemovePath @ 0x1C0054F98 (VmProxyRemovePath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0002EB0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0002EB0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0002EB0: mov     [rsp+arg_0], rbx
 * 00000001C0002EB5: mov     [rsp+arg_8], rbp
 * 00000001C0002EBA: mov     [rsp+arg_10], rsi
 * 00000001C0002EBF: mov     [rsp+arg_18], rdi
 * 00000001C0002EC4: push    r15
 * 00000001C0002EC6: sub     rsp, 40h
 * 00000001C0002ECA: mov     ebx, r8d
 * 00000001C0002ECD: mov     r15, rcx
 * 00000001C0002ED0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0002ED7: movzx   ebp, r9w
 * 00000001C0002EDB: mov     edi, r8d
 * 00000001C0002EDE: movzx   esi, dl
 * 00000001C0002EE1: shr     rdi, 10h
 * 00000001C0002EE5: lea     r11d, [rbx-1]
 * 00000001C0002EE9: mov     r8d, r11d
 * 00000001C0002EEC: and     r11d, 1Fh
 * 00000001C0002EF0: shr     r8, 5
 * 00000001C0002EF4: and     r8d, 7FFh
 * 00000001C0002EFB: lea     rax, [rdi+rdi*4]
 * 00000001C0002EFF: lea     r10, [r8+rax*4]
 * 00000001C0002F03: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0002F08: bt      eax, r11d
 * 00000001C0002F0C: jb      loc_1C000D440
 * 00000001C0002F12: mov     r9, [rsp+48h+arg_20]
 * 00000001C0002F17: lea     rax, [rsp+48h+arg_28]
 * 00000001C0002F1C: mov     [rsp+48h+var_10], 0
 * 00000001C0002F25: mov     r8d, ebx
 * 00000001C0002F28: mov     [rsp+48h+var_18], 4
 * 00000001C0002F31: mov     rcx, r15
 * 00000001C0002F34: mov     [rsp+48h+var_20], rax
 * 00000001C0002F39: movzx   edx, sil
 * 00000001C0002F3D: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0002F42: call    cs:__imp_WppAutoLogTrace
 * 00000001C0002F48: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0002F4D: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0002F52: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0002F57: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0002F5C: add     rsp, 40h
 * 00000001C0002F60: pop     r15
 * 00000001C0002F62: retn
 * 00000001C000D440: lea     rax, [rdi+rdi*4]
 * 00000001C000D444: shl     rax, 4
 * 00000001C000D448: add     rcx, rax
 * 00000001C000D44B: cmp     [rcx+29h], sil
 * 00000001C000D44F: jb      loc_1C0002F12
 * 00000001C000D455: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000D45C: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000D461: mov     r8, [rsp+48h+arg_20]
 * 00000001C000D466: mov     rcx, [rcx+18h]
 * 00000001C000D46A: mov     [rsp+48h+var_18], 0
 * 00000001C000D473: mov     [rsp+48h+var_20], 4
 * 00000001C000D47C: mov     [rsp+48h+var_28], rdx
 * 00000001C000D481: mov     edx, 2Bh ; '+'
 * 00000001C000D486: movzx   r9d, bp
 * 00000001C000D48A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D490: nop
 * 00000001C000D491: jmp     loc_1C0002F12
 */
