/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0005F80
 * Callers:
 *     PciBus_PowerDereference @ 0x1C0005A80 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0005B20 (PciBus_PowerReference.c)
 *     PciDispatchPnpPower @ 0x1C0005C00 (PciDispatchPnpPower.c)
 *     PciScanBus @ 0x1C00328E0 (PciScanBus.c)
 *     PciBeginStateTransition @ 0x1C00333A0 (PciBeginStateTransition.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0038F70 (PciBus_QueryDeviceRelations.c)
 *     PciAddDevice @ 0x1C003A340 (PciAddDevice.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C0041A94 (PciEvaluateDsmMethodForObff.c)
 *     VmProxyAddPath @ 0x1C0052404 (VmProxyAddPath.c)
 *     VmProxyAddRemovePath @ 0x1C00525C4 (VmProxyAddRemovePath.c)
 *     VmProxyClearPath @ 0x1C005272C (VmProxyClearPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C0052818 (VmProxyGetDeviceLocationString.c)
 *     VmProxyRemovePath @ 0x1C0052DC8 (VmProxyRemovePath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0005F80
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005F80
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005F80: mov     [rsp+arg_0], rbx
 * 00000001C0005F85: mov     [rsp+arg_8], rbp
 * 00000001C0005F8A: mov     [rsp+arg_10], rsi
 * 00000001C0005F8F: mov     [rsp+arg_18], rdi
 * 00000001C0005F94: push    r15
 * 00000001C0005F96: sub     rsp, 40h
 * 00000001C0005F9A: mov     ebx, r8d
 * 00000001C0005F9D: mov     r15, rcx
 * 00000001C0005FA0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0005FA7: movzx   ebp, r9w
 * 00000001C0005FAB: mov     edi, r8d
 * 00000001C0005FAE: movzx   esi, dl
 * 00000001C0005FB1: shr     rdi, 10h
 * 00000001C0005FB5: lea     r11d, [rbx-1]
 * 00000001C0005FB9: mov     r8d, r11d
 * 00000001C0005FBC: and     r11d, 1Fh
 * 00000001C0005FC0: shr     r8, 5
 * 00000001C0005FC4: and     r8d, 7FFh
 * 00000001C0005FCB: lea     rax, [rdi+rdi*4]
 * 00000001C0005FCF: lea     r10, [r8+rax*4]
 * 00000001C0005FD3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0005FD8: bt      eax, r11d
 * 00000001C0005FDC: jb      loc_1C000D490
 * 00000001C0005FE2: mov     r9, [rsp+48h+arg_20]
 * 00000001C0005FE7: lea     rax, [rsp+48h+arg_28]
 * 00000001C0005FEC: mov     [rsp+48h+var_10], 0
 * 00000001C0005FF5: mov     r8d, ebx
 * 00000001C0005FF8: mov     [rsp+48h+var_18], 4
 * 00000001C0006001: mov     rcx, r15
 * 00000001C0006004: mov     [rsp+48h+var_20], rax
 * 00000001C0006009: movzx   edx, sil
 * 00000001C000600D: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0006012: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006018: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000601D: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0006022: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0006027: mov     rdi, [rsp+48h+arg_18]
 * 00000001C000602C: add     rsp, 40h
 * 00000001C0006030: pop     r15
 * 00000001C0006032: retn
 * 00000001C000D490: lea     rax, [rdi+rdi*4]
 * 00000001C000D494: shl     rax, 4
 * 00000001C000D498: add     rcx, rax
 * 00000001C000D49B: cmp     [rcx+29h], sil
 * 00000001C000D49F: jb      loc_1C0005FE2
 * 00000001C000D4A5: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000D4AC: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000D4B1: mov     r8, [rsp+48h+arg_20]
 * 00000001C000D4B6: mov     rcx, [rcx+18h]
 * 00000001C000D4BA: mov     [rsp+48h+var_18], 0
 * 00000001C000D4C3: mov     [rsp+48h+var_20], 4
 * 00000001C000D4CC: mov     [rsp+48h+var_28], rdx
 * 00000001C000D4D1: mov     edx, 2Bh ; '+'
 * 00000001C000D4D6: movzx   r9d, bp
 * 00000001C000D4DA: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D4E0: nop
 * 00000001C000D4E1: jmp     loc_1C0005FE2
 */
