/*
 * XREFs of WPP_SF_s @ 0x1C01587B4
 * Callers:
 *     IpDetachNlClient @ 0x1C0082950 (IpDetachNlClient.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C00829C0 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     Ipv4AttachFlProvider @ 0x1C00924C0 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C0092610 (Ipv6AttachFlProvider.c)
 *     IpAttachNsiClient @ 0x1C0096190 (IpAttachNsiClient.c)
 *     IppStartValidater @ 0x1C009D060 (IppStartValidater.c)
 *     IppStartLoopback @ 0x1C009D5E0 (IppStartLoopback.c)
 *     IpAttachNlClient @ 0x1C00B1EE0 (IpAttachNlClient.c)
 *     IpDetachFlProvider @ 0x1C0158070 (IpDetachFlProvider.c)
 *     IpDetachNsiClient @ 0x1C0158100 (IpDetachNsiClient.c)
 *     IppDetachFlProviderComplete @ 0x1C0158380 (IppDetachFlProviderComplete.c)
 *     IppWaitFlc @ 0x1C0158580 (IppWaitFlc.c)
 *     IppWaitModules @ 0x1C01585EC (IppWaitModules.c)
 *     IppWaitNsip @ 0x1C0158690 (IppWaitNsip.c)
 *     IppWaitNlp @ 0x1C016AA90 (IppWaitNlp.c)
 *     WfpTraceEnterFunction @ 0x1C019784C (WfpTraceEnterFunction.c)
 *     IppCleanupModules @ 0x1C01F8634 (IppCleanupModules.c)
 *     IppStopModules @ 0x1C01F86E4 (IppStopModules.c)
 *     IPSecCanOffloadV1 @ 0x1C0213A64 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C021417C (IPSecCanOffloadV2.c)
 *     IppStartModules @ 0x1C021E670 (IppStartModules.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_s @ 0x1C01587B4
 * Reason: Hex-Rays returned no pseudocode for 0x1C01587B4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C01587B4: sub     rsp, 48h
 * 00000001C01587B8: mov     r11, rcx
 * 00000001C01587BB: test    r9, r9
 * 00000001C01587BE: jz      short loc_1C01587D3
 * 00000001C01587C0: or      r10, 0FFFFFFFFFFFFFFFFh
 * 00000001C01587C4: inc     r10
 * 00000001C01587C7: cmp     byte ptr [r9+r10], 0
 * 00000001C01587CC: jnz     short loc_1C01587C4
 * 00000001C01587CE: inc     r10
 * 00000001C01587D1: jmp     short loc_1C01587D9
 * 00000001C01587D3: mov     r10d, 5
 * 00000001C01587D9: mov     rax, cs:pfnWppTraceMessage
 * 00000001C01587E0: lea     rcx, aNull_0; "NULL"
 * 00000001C01587E7: test    r9, r9
 * 00000001C01587EA: cmovnz  rcx, r9
 * 00000001C01587EE: and     [rsp+48h+var_18], 0
 * 00000001C01587F4: mov     [rsp+48h+var_20], r10
 * 00000001C01587F9: mov     [rsp+48h+var_28], rcx
 * 00000001C01587FE: mov     rcx, r11
 * 00000001C0158801: movzx   r9d, dx
 * 00000001C0158805: mov     edx, 2Bh ; '+'
 * 00000001C015880A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0158810: add     rsp, 48h
 * 00000001C0158814: retn
 */
