/*
 * XREFs of TcpTcbChangeFastopenState @ 0x1C0121AB8
 * Callers:
 *     TcpRetransmitTcbSend @ 0x1C002F9FC (TcpRetransmitTcbSend.c)
 *     TcpTcbSend @ 0x1C0050090 (TcpTcbSend.c)
 *     TcpDequeueTcbSend @ 0x1C0059550 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpApplySynOptionsToTcb @ 0x1C008492C (TcpApplySynOptionsToTcb.c)
 *     TcpEnqueueTcbSack @ 0x1C00938F0 (TcpEnqueueTcbSack.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C0124E3C (TcpHandleServerSideFastopenOption.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 */

__int16 __fastcall TcpTcbChangeFastopenState(__int64 a1, int a2)
{
  __int16 v2; // di
  int v4; // eax
  unsigned int v5; // eax
  int v6; // ecx
  GUID v8; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    *(_QWORD *)v8.Data4 = 0LL;
    v4 = (*(unsigned __int16 *)(a1 + 122) >> 1) & 0x1F;
    *(_QWORD *)&v8.Data1 = a1;
    McTemplateK0pqq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_STATE_CHANGE, &v8, a1, v4, a2);
  }
  *(_WORD *)(a1 + 122) ^= (*(_WORD *)(a1 + 122) ^ (2 * v2)) & 0x3E;
  v5 = *(unsigned __int16 *)(a1 + 122);
  LOWORD(v5) = ((unsigned __int16)v5 >> 1) & 0x1F;
  if ( (unsigned __int16)v5 <= 0x13u )
  {
    v6 = 901632;
    if ( _bittest(&v6, v5) )
      *(_BYTE *)(a1 + 606) &= ~1u;
  }
  return v5;
}
