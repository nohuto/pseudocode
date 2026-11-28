/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0004E90
 * Callers:
 *     PciBus_PowerDereference @ 0x1C0004D10 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0004DB0 (PciBus_PowerReference.c)
 *     PciScanBus @ 0x1C002FAD0 (PciScanBus.c)
 *     PciDevice_Start @ 0x1C0030B90 (PciDevice_Start.c)
 *     PciBeginStateTransition @ 0x1C00348C0 (PciBeginStateTransition.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0035190 (PciBus_QueryDeviceRelations.c)
 *     PciAddDevice @ 0x1C0037770 (PciAddDevice.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C0038910 (PciEvaluateDsmMethodForObff.c)
 *     VmProxyAddPath @ 0x1C004DE6C (VmProxyAddPath.c)
 *     VmProxyAddRemovePath @ 0x1C004E028 (VmProxyAddRemovePath.c)
 *     VmProxyClearPath @ 0x1C004E170 (VmProxyClearPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C004E258 (VmProxyGetDeviceLocationString.c)
 *     VmProxyRemovePath @ 0x1C004E7D0 (VmProxyRemovePath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0004E90
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004E90
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004E90: mov     [rsp+arg_0], rbx
 * 00000001C0004E95: mov     [rsp+arg_8], rbp
 * 00000001C0004E9A: mov     [rsp+arg_10], rsi
 * 00000001C0004E9F: mov     [rsp+arg_18], rdi
 * 00000001C0004EA4: push    r15
 * 00000001C0004EA6: sub     rsp, 40h
 * 00000001C0004EAA: mov     ebx, r8d
 * 00000001C0004EAD: mov     r15, rcx
 * 00000001C0004EB0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004EB7: movzx   ebp, r9w
 * 00000001C0004EBB: mov     edi, r8d
 * 00000001C0004EBE: movzx   esi, dl
 * 00000001C0004EC1: shr     rdi, 10h
 * 00000001C0004EC5: lea     r11d, [rbx-1]
 * 00000001C0004EC9: mov     r8d, r11d
 * 00000001C0004ECC: and     r11d, 1Fh
 * 00000001C0004ED0: shr     r8, 5
 * 00000001C0004ED4: and     r8d, 7FFh
 * 00000001C0004EDB: lea     rax, [rdi+rdi*4]
 * 00000001C0004EDF: lea     r10, [r8+rax*4]
 * 00000001C0004EE3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0004EE8: bt      eax, r11d
 * 00000001C0004EEC: jb      loc_1C000B764
 * 00000001C0004EF2: mov     r9, [rsp+48h+arg_20]
 * 00000001C0004EF7: lea     rax, [rsp+48h+arg_28]
 * 00000001C0004EFC: mov     [rsp+48h+var_10], 0
 * 00000001C0004F05: mov     r8d, ebx
 * 00000001C0004F08: mov     [rsp+48h+var_18], 4
 * 00000001C0004F11: mov     rcx, r15
 * 00000001C0004F14: mov     [rsp+48h+var_20], rax
 * 00000001C0004F19: movzx   edx, sil
 * 00000001C0004F1D: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0004F22: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004F28: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0004F2D: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0004F32: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0004F37: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0004F3C: add     rsp, 40h
 * 00000001C0004F40: pop     r15
 * 00000001C0004F42: retn
 * 00000001C000B764: lea     rax, [rdi+rdi*4]
 * 00000001C000B768: shl     rax, 4
 * 00000001C000B76C: add     rcx, rax
 * 00000001C000B76F: cmp     [rcx+29h], sil
 * 00000001C000B773: jb      loc_1C0004EF2
 * 00000001C000B779: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000B780: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000B785: mov     r8, [rsp+48h+arg_20]
 * 00000001C000B78A: mov     rcx, [rcx+18h]
 * 00000001C000B78E: mov     [rsp+48h+var_18], 0
 * 00000001C000B797: mov     [rsp+48h+var_20], 4
 * 00000001C000B7A0: mov     [rsp+48h+var_28], rdx
 * 00000001C000B7A5: mov     edx, 2Bh ; '+'
 * 00000001C000B7AA: movzx   r9d, bp
 * 00000001C000B7AE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000B7B4: nop
 * 00000001C000B7B5: jmp     loc_1C0004EF2
 */
