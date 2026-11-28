/*
 * XREFs of TcpTcbChangeFastopenState @ 0x1C0078D64
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C003FEB0 (TcpApplySynOptionsToTcb.c)
 *     TcpRetransmitTimeout @ 0x1C0062A28 (TcpRetransmitTimeout.c)
 *     TcpRetransmitTcbSend @ 0x1C0062D34 (TcpRetransmitTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C011D8A4 (TcpHandleServerSideFastopenOption.c)
 * Callees:
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

__int16 __fastcall TcpTcbChangeFastopenState(__int64 a1, int a2)
{
  __int16 v2; // di
  __int64 v3; // rbx
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  __int16 v6; // ax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  v3 = a1;
  if ( dword_1C01DE0A4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v6 = *(_WORD *)(a1 + 610), LODWORD(a1) = 512, (v6 & 0x200) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
        Template_pqq(
          a1,
          (unsigned int)&TCP_FASTOPEN_STATE_CHANGE,
          (unsigned int)&v8,
          v3,
          (*(unsigned __int16 *)(v3 + 122) >> 1) & 0x1F,
          a2,
          v3,
          0LL);
    }
  }
  *(_WORD *)(v3 + 122) ^= (*(_WORD *)(v3 + 122) ^ (2 * v2)) & 0x3E;
  v4 = *(unsigned __int16 *)(v3 + 122);
  LOWORD(v4) = *(_WORD *)(v3 + 122) & 0x3E;
  if ( (unsigned __int16)v4 <= 0x24u )
  {
    v5 = 0x1550140000LL;
    if ( _bittest64(&v5, v4) )
      *(_BYTE *)(v3 + 606) &= ~1u;
  }
  return v4;
}
