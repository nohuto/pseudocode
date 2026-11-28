/*
 * XREFs of TcpTerminateSpuriousRtoDetection @ 0x1C00BD008
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0002BA0 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C00404C0 (TcpDequeueTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BCC9C (TcpContinueSpuriousRtoDetection.c)
 * Callees:
 *     TcpCcmNotifyEvent @ 0x1C00415D0 (TcpCcmNotifyEvent.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_pq @ 0x1C011ABDC (Template_pq.c)
 */

__int64 __fastcall TcpTerminateSpuriousRtoDetection(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-38h]
  _QWORD v7[2]; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(unsigned __int16 *)(a1 + 120);
  if ( (((unsigned __int16)v2 >> 9) & 3) != 3 && a2 != 3 && ((v2 >> 9) & 3) == a2 )
    *(_WORD *)(a1 + 120) = v2 ^ (v2 ^ ((((unsigned __int16)v2 >> 9) - 1) << 9)) & 0x600;
  TcpCcmNotifyEvent(a1, 7u, 0, 0, v6, 0);
  result = 63999LL;
  *(_WORD *)(a1 + 120) &= 0xF9FFu;
  if ( dword_1C01C9064 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v4 = 4096LL, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
      {
        v7[0] = a1;
        v7[1] = 0LL;
        return Template_pq(v4, &TCP_SPURIOUS_RTO_DETECTION_END, v7, a1, *(_DWORD *)(a1 + 128));
      }
    }
  }
  return result;
}
