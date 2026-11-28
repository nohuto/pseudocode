/*
 * XREFs of TcpTerminateSpuriousRtoDetection @ 0x1C00B0188
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0096E48 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFD90 (TcpContinueSpuriousRtoDetection.c)
 * Callees:
 *     TcpCcmNotifyEvent @ 0x1C0028BF0 (TcpCcmNotifyEvent.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pq @ 0x1C01191B0 (Template_pq.c)
 */

__int64 __fastcall TcpTerminateSpuriousRtoDetection(__int64 a1, int a2)
{
  unsigned int v3; // ecx
  __int64 v4; // rcx
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-38h]
  _QWORD v7[2]; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(unsigned __int16 *)(a1 + 120);
  if ( (v3 & 0x600) != 0x600 && a2 != 3 && ((v3 >> 9) & 3) == a2 )
    *(_WORD *)(a1 + 120) = v3 ^ (v3 ^ ((((unsigned __int16)v3 >> 9) - 1) << 9)) & 0x600;
  TcpCcmNotifyEvent(a1, 7u, 0, 0, v6, 0);
  result = 63999LL;
  *(_WORD *)(a1 + 120) &= 0xF9FFu;
  if ( dword_1C01DE0A4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v4 = 512LL, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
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
