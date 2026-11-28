/*
 * XREFs of TcpContinueCreateAndConnect @ 0x1C01189B8
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0118B20 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpNlClientJoinPathComplete @ 0x1C012CCF0 (TcpNlClientJoinPathComplete.c)
 * Callees:
 *     TcpResolveConnectRequestToPorts @ 0x1C001CED0 (TcpResolveConnectRequestToPorts.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C001DE58 (TcpContinueCreateAndConnectEx.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011AE98 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpTuneTcbEstats @ 0x1C011C154 (TcpTuneTcbEstats.c)
 */

__int64 __fastcall TcpContinueCreateAndConnect(__int64 a1, int a2)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int16 v10; // cx
  int v11; // eax
  __int64 result; // rax

  v4 = 0;
  TcpDereferenceTcb(a1);
  *(_WORD *)(a1 + 122) &= ~1u;
  if ( *(_BYTE *)(a1 + 469) )
    a2 = -1073741536;
  if ( a2 < 0 )
    return TcpContinueCreateAndConnectEx(a1, a2, v4);
  TcpTuneTcbEstats(a1);
  v5 = *(_QWORD *)(a1 + 472);
  v6 = *(_QWORD *)(a1 + 16);
  *(_WORD *)(a1 + 586) = *(_WORD *)(v5 + 194);
  *(_DWORD *)(a1 + 116) ^= (*(_DWORD *)(a1 + 116) ^ (32 * *(unsigned __int8 *)(v5 + 240))) & 0x20;
  if ( *(_QWORD *)(v5 + 200) == v6 )
  {
    *(_DWORD *)(a1 + 116) &= ~0x10u;
  }
  else
  {
    InetDereferenceAf(v6);
    v7 = *(_QWORD *)(a1 + 472);
    v8 = *(_QWORD *)(v7 + 200);
    if ( *(_QWORD *)(v7 + 216) == v8 )
      CarAcquireCacheAwareReference(*(_QWORD *)(v8 + 16), 1);
    v5 = *(_QWORD *)(a1 + 472);
    v9 = *(_QWORD *)(v5 + 200);
    *(_DWORD *)(a1 + 116) |= 0x10u;
    *(_QWORD *)(a1 + 16) = v9;
  }
  v10 = 556;
  if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
    v10 = 1240;
  v11 = (unsigned __int16)(v10 - 20);
  *(_WORD *)(a1 + 166) = v11;
  *(_DWORD *)(a1 + 168) = v11;
  result = *(_BYTE *)(v5 + 192) ? TcpResolveModifiedConnectRequestToPorts(a1) : TcpResolveConnectRequestToPorts(a1);
  v4 = result;
  if ( (_DWORD)result != 259 )
    return TcpContinueCreateAndConnectEx(a1, a2, v4);
  return result;
}
