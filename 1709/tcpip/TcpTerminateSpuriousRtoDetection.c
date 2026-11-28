/*
 * XREFs of TcpTerminateSpuriousRtoDetection @ 0x1C009E058
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002DFE8 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpDequeueTcbSend @ 0x1C0059550 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009DCCC (TcpContinueSpuriousRtoDetection.c)
 * Callees:
 *     TcpCcmNotifyEvent @ 0x1C00530E0 (TcpCcmNotifyEvent.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pq @ 0x1C011DD80 (McTemplateK0pq.c)
 */

__int64 __fastcall TcpTerminateSpuriousRtoDetection(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-38h]
  _QWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(unsigned __int16 *)(a1 + 120);
  if ( (((unsigned __int16)v2 >> 9) & 3) != 3 && a2 != 3 && ((v2 >> 9) & 3) == a2 )
    *(_WORD *)(a1 + 120) = v2 ^ (v2 ^ ((((unsigned __int16)v2 >> 9) - 1) << 9)) & 0x600;
  TcpCcmNotifyEvent(a1, 7LL, 0, 0, v5, 0);
  result = 63999LL;
  *(_WORD *)(a1 + 120) &= 0xF9FFu;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
  {
    v6[0] = a1;
    v6[1] = 0LL;
    return McTemplateK0pq(
             &MICROSOFT_TCPIP_PROVIDER_Context,
             &TCP_SPURIOUS_RTO_DETECTION_END,
             v6,
             a1,
             *(_DWORD *)(a1 + 128));
  }
  return result;
}
