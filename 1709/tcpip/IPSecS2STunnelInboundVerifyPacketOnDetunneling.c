/*
 * XREFs of IPSecS2STunnelInboundVerifyPacketOnDetunneling @ 0x1C018B790
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C022CCBC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     WPP_SF_DDd @ 0x1C018ED20 (WPP_SF_DDd_ea_1C018ED20.c)
 *     IPsecIsFwdLayerId @ 0x1C022F308 (IPsecIsFwdLayerId.c)
 */

/*
 * Hex-Rays decompilation failed for IPSecS2STunnelInboundVerifyPacketOnDetunneling @ 0x1C018B790
 * Reason: Hex-Rays returned no pseudocode for 0x1C018B790
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C018B790: push    rbx
 * 00000001C018B792: sub     rsp, 30h
 * 00000001C018B796: mov     r11, [rcx+230h]
 * 00000001C018B79D: xor     ebx, ebx
 * 00000001C018B79F: movzx   ecx, word ptr [r8]
 * 00000001C018B7A3: call    IPsecIsFwdLayerId
 * 00000001C018B7A8: cmp     edx, 4
 * 00000001C018B7AB: jnz     short loc_1C018B7AF
 * 00000001C018B7AD: test    eax, eax
 * 00000001C018B7AF: mov     rax, [r8+8]
 * 00000001C018B7B3: mov     r9d, [r11+170h]
 * 00000001C018B7BA: mov     ecx, [rax+0E8h]
 * 00000001C018B7C0: cmp     ecx, r9d
 * 00000001C018B7C3: jz      short loc_1C018B836
 * 00000001C018B7C5: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C018B7CC: lea     rax, WPP_GLOBAL_Control
 * 00000001C018B7D3: cmp     r10, rax
 * 00000001C018B7D6: jz      short loc_1C018B80D
 * 00000001C018B7D8: cmp     byte ptr [r10+29h], 2
 * 00000001C018B7DD: jb      short loc_1C018B80D
 * 00000001C018B7DF: test    dword ptr [r10+2Ch], 8000h
 * 00000001C018B7E7: jz      short loc_1C018B80D
 * 00000001C018B7E9: mov     eax, [r11+0D8h]
 * 00000001C018B7F0: lea     r8, WPP_ede92b3263f936b9afe3b5612085cc20_Traceguids
 * 00000001C018B7F7: mov     [rsp+38h+var_10], ecx
 * 00000001C018B7FB: mov     edx, 22h ; '"'
 * 00000001C018B800: mov     rcx, [r10+18h]
 * 00000001C018B804: mov     [rsp+38h+var_18], eax
 * 00000001C018B808: call    WPP_SF_DDd
 * 00000001C018B80D: mov     r8d, 0C0360003h
 * 00000001C018B813: lea     rdx, aIpsecs2stunnel; "IPSecS2STunnelInboundVerifyPacketOnDetu"...
 * 00000001C018B81A: call    WfpReportSysErrorAsNtStatus
 * 00000001C018B81F: mov     rbx, rax
 * 00000001C018B822: test    rax, rax
 * 00000001C018B825: jz      short loc_1C018B836
 * 00000001C018B827: lea     rdx, aIpsecs2stunnel; "IPSecS2STunnelInboundVerifyPacketOnDetu"...
 * 00000001C018B82E: mov     rcx, rax
 * 00000001C018B831: call    WfpReportErrorIPSec
 * 00000001C018B836: mov     rax, rbx
 * 00000001C018B839: add     rsp, 30h
 * 00000001C018B83D: pop     rbx
 * 00000001C018B83E: retn
 */
