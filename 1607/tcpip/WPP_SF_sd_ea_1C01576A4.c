/*
 * XREFs of WPP_SF_sd @ 0x1C01576A4
 * Callers:
 *     WfpUpdateConnectionContext @ 0x1C002CB60 (WfpUpdateConnectionContext.c)
 *     ProcessALEForTransportPacket @ 0x1C002DBE0 (ProcessALEForTransportPacket.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0032770 (WfpAlepAuthorizeReceive.c)
 *     WfpAleAuthorizeReceive @ 0x1C00337EC (WfpAleAuthorizeReceive.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C006C120 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C006E9DC (WfpAleFindPeerInformationForPeerName.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportSysErrorAsHResult @ 0x1C0157778 (WfpReportSysErrorAsHResult.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_sd @ 0x1C01576A4
 * Reason: Hex-Rays returned no pseudocode for 0x1C01576A4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C01576A4: sub     rsp, 58h
 * 00000001C01576A8: mov     r10, rcx
 * 00000001C01576AB: test    r9, r9
 * 00000001C01576AE: jz      short loc_1C01576C3
 * 00000001C01576B0: or      r8, 0FFFFFFFFFFFFFFFFh
 * 00000001C01576B4: inc     r8
 * 00000001C01576B7: cmp     byte ptr [r9+r8], 0
 * 00000001C01576BC: jnz     short loc_1C01576B4
 * 00000001C01576BE: inc     r8
 * 00000001C01576C1: jmp     short loc_1C01576C9
 * 00000001C01576C3: mov     r8d, 5
 * 00000001C01576C9: mov     rax, cs:pfnWppTraceMessage
 * 00000001C01576D0: lea     rcx, aNull_0; "NULL"
 * 00000001C01576D7: test    r9, r9
 * 00000001C01576DA: cmovnz  rcx, r9
 * 00000001C01576DE: and     [rsp+58h+var_18], 0
 * 00000001C01576E4: lea     r9, [rsp+58h+arg_20]
 * 00000001C01576EC: mov     [rsp+58h+var_20], 4
 * 00000001C01576F5: mov     [rsp+58h+var_28], r9
 * 00000001C01576FA: mov     [rsp+58h+var_30], r8
 * 00000001C01576FF: lea     r8, WPP_5eeca227077e35e1eb92957163737b99_Traceguids
 * 00000001C0157706: mov     [rsp+58h+var_38], rcx
 * 00000001C015770B: mov     rcx, r10
 * 00000001C015770E: movzx   r9d, dx
 * 00000001C0157712: mov     edx, 2Bh ; '+'
 * 00000001C0157717: call    cs:__guard_dispatch_icall_fptr
 * 00000001C015771D: add     rsp, 58h
 * 00000001C0157721: retn
 */
