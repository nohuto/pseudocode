/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0006580
 * Callers:
 *     PciBus_PowerDereference @ 0x1C00060F0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0006190 (PciBus_PowerReference.c)
 *     PciDispatchPnpPower @ 0x1C0006270 (PciDispatchPnpPower.c)
 *     PciScanBus @ 0x1C002EDB0 (PciScanBus.c)
 *     PciBeginStateTransition @ 0x1C002FDB0 (PciBeginStateTransition.c)
 *     PciDevice_Start @ 0x1C002FE90 (PciDevice_Start.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0037320 (PciBus_QueryDeviceRelations.c)
 *     PciAddDevice @ 0x1C00386C0 (PciAddDevice.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C0039444 (PciEvaluateDsmMethodForObff.c)
 *     VmProxyAddPath @ 0x1C004ED3C (VmProxyAddPath.c)
 *     VmProxyAddRemovePath @ 0x1C004EEF8 (VmProxyAddRemovePath.c)
 *     VmProxyClearPath @ 0x1C004F040 (VmProxyClearPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C004F128 (VmProxyGetDeviceLocationString.c)
 *     VmProxyRemovePath @ 0x1C004F6A0 (VmProxyRemovePath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0006580
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006580
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006580: mov     [rsp+arg_0], rbx
 * 00000001C0006585: mov     [rsp+arg_8], rbp
 * 00000001C000658A: mov     [rsp+arg_10], rsi
 * 00000001C000658F: mov     [rsp+arg_18], rdi
 * 00000001C0006594: push    r15
 * 00000001C0006596: sub     rsp, 40h
 * 00000001C000659A: mov     ebx, r8d
 * 00000001C000659D: mov     r15, rcx
 * 00000001C00065A0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00065A7: movzx   ebp, r9w
 * 00000001C00065AB: mov     edi, r8d
 * 00000001C00065AE: movzx   esi, dl
 * 00000001C00065B1: shr     rdi, 10h
 * 00000001C00065B5: lea     r11d, [rbx-1]
 * 00000001C00065B9: mov     r8d, r11d
 * 00000001C00065BC: and     r11d, 1Fh
 * 00000001C00065C0: shr     r8, 5
 * 00000001C00065C4: and     r8d, 7FFh
 * 00000001C00065CB: lea     rax, [rdi+rdi*4]
 * 00000001C00065CF: lea     r10, [r8+rax*4]
 * 00000001C00065D3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00065D8: bt      eax, r11d
 * 00000001C00065DC: jb      loc_1C000C07E
 * 00000001C00065E2: mov     r9, [rsp+48h+arg_20]
 * 00000001C00065E7: lea     rax, [rsp+48h+arg_28]
 * 00000001C00065EC: mov     [rsp+48h+var_10], 0
 * 00000001C00065F5: mov     r8d, ebx
 * 00000001C00065F8: mov     [rsp+48h+var_18], 4
 * 00000001C0006601: mov     rcx, r15
 * 00000001C0006604: mov     [rsp+48h+var_20], rax
 * 00000001C0006609: movzx   edx, sil
 * 00000001C000660D: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C0006612: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006618: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000661D: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0006622: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0006627: mov     rdi, [rsp+48h+arg_18]
 * 00000001C000662C: add     rsp, 40h
 * 00000001C0006630: pop     r15
 * 00000001C0006632: retn
 * 00000001C000C07E: lea     rax, [rdi+rdi*4]
 * 00000001C000C082: shl     rax, 4
 * 00000001C000C086: add     rcx, rax
 * 00000001C000C089: cmp     [rcx+29h], sil
 * 00000001C000C08D: jb      loc_1C00065E2
 * 00000001C000C093: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000C09A: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000C09F: mov     r8, [rsp+48h+arg_20]
 * 00000001C000C0A4: mov     rcx, [rcx+18h]
 * 00000001C000C0A8: mov     [rsp+48h+var_18], 0
 * 00000001C000C0B1: mov     [rsp+48h+var_20], 4
 * 00000001C000C0BA: mov     [rsp+48h+var_28], rdx
 * 00000001C000C0BF: mov     edx, 2Bh ; '+'
 * 00000001C000C0C4: movzx   r9d, bp
 * 00000001C000C0C8: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000C0CE: nop
 * 00000001C000C0CF: jmp     loc_1C00065E2
 */
