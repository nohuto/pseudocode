/*
 * XREFs of WPP_SF_sD @ 0x1C015762C
 * Callers:
 *     WfpUpdateConnectionContext @ 0x1C002CB60 (WfpUpdateConnectionContext.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0032770 (WfpAlepAuthorizeReceive.c)
 *     IppProcessDeliverList @ 0x1C004BBD0 (IppProcessDeliverList.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C006C120 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C006E9DC (WfpAleFindPeerInformationForPeerName.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     Ipv4AttachFlProvider @ 0x1C00924C0 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C0092610 (Ipv6AttachFlProvider.c)
 *     IppStartNlp @ 0x1C009D280 (IppStartNlp.c)
 *     IppStartFlc @ 0x1C009D680 (IppStartFlc.c)
 *     IppStartNsip @ 0x1C009D720 (IppStartNsip.c)
 *     IppCreateCompartment @ 0x1C009E160 (IppCreateCompartment.c)
 *     IpAttachNlClient @ 0x1C00B1EE0 (IpAttachNlClient.c)
 *     IppRegisterNlClientReceiver @ 0x1C00B2094 (IppRegisterNlClientReceiver.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     WfpReportSysErrorAsWinError @ 0x1C01577C0 (WfpReportSysErrorAsWinError.c)
 *     IppRemoveCompartment @ 0x1C0168864 (IppRemoveCompartment.c)
 *     IppStopModules @ 0x1C01F86E4 (IppStopModules.c)
 *     IppStartModules @ 0x1C021E670 (IppStartModules.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_sD @ 0x1C015762C
 * Reason: Hex-Rays returned no pseudocode for 0x1C015762C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C015762C: sub     rsp, 58h
 * 00000001C0157630: mov     r11, rcx
 * 00000001C0157633: test    r9, r9
 * 00000001C0157636: jz      short loc_1C015764B
 * 00000001C0157638: or      r10, 0FFFFFFFFFFFFFFFFh
 * 00000001C015763C: inc     r10
 * 00000001C015763F: cmp     byte ptr [r9+r10], 0
 * 00000001C0157644: jnz     short loc_1C015763C
 * 00000001C0157646: inc     r10
 * 00000001C0157649: jmp     short loc_1C0157651
 * 00000001C015764B: mov     r10d, 5
 * 00000001C0157651: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0157658: lea     rcx, aNull_0; "NULL"
 * 00000001C015765F: test    r9, r9
 * 00000001C0157662: cmovnz  rcx, r9
 * 00000001C0157666: and     [rsp+58h+var_18], 0
 * 00000001C015766C: lea     r9, [rsp+58h+arg_20]
 * 00000001C0157674: mov     [rsp+58h+var_20], 4
 * 00000001C015767D: mov     [rsp+58h+var_28], r9
 * 00000001C0157682: mov     [rsp+58h+var_30], r10
 * 00000001C0157687: mov     [rsp+58h+var_38], rcx
 * 00000001C015768C: mov     rcx, r11
 * 00000001C015768F: movzx   r9d, dx
 * 00000001C0157693: mov     edx, 2Bh ; '+'
 * 00000001C0157698: call    cs:__guard_dispatch_icall_fptr
 * 00000001C015769E: add     rsp, 58h
 * 00000001C01576A2: retn
 */
