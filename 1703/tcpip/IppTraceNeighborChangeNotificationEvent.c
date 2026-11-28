/*
 * XREFs of IppTraceNeighborChangeNotificationEvent @ 0x1C008A548
 * Callers:
 *     IppNotifyNeighborChange @ 0x1C0087480 (IppNotifyNeighborChange.c)
 *     IppInsertNeighbor @ 0x1C008A1CC (IppInsertNeighbor.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_qbqbqqqq @ 0x1C016848C (Template_qbqbqqqq.c)
 */

void __fastcall IppTraceNeighborChangeNotificationEvent(__int64 a1, char a2)
{
  _DWORD *v4; // rdi
  __int16 v5; // si
  UCHAR v6; // al
  _DWORD *v7; // rdx
  int v8; // ecx
  int v9; // r8d
  __int64 v10; // r10
  _BYTE v11[128]; // [rsp+60h] [rbp-A8h] BYREF

  if ( (dword_1C01E4FD8 & 0x800000) != 0 )
  {
    v4 = *(_DWORD **)(a1 + 8);
    v5 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 28LL);
    INETADDR_SETSOCKADDR(v5, (__int64)v11, (__int128 *)(a1 + 208), scopeid_unspecified.Value, 0);
    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x800000) != 0 )
    {
      v6 = SOCKADDR_SIZE(v5);
      Template_qbqbqqqq(v8, (_DWORD)v7, v9, v6, (__int64)v11, v9, v10, v4[2], *v7, *(_DWORD *)(a1 + 64), a2);
    }
  }
}
