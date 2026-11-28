/*
 * XREFs of IppTraceNeighborChangeNotificationEvent @ 0x1C001A92C
 * Callers:
 *     IppNotifyNeighborChange @ 0x1C000F2AC (IppNotifyNeighborChange.c)
 *     IppDeleteNeighbor @ 0x1C001A7E8 (IppDeleteNeighbor.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qbqbqqqq @ 0x1C0173400 (McTemplateK0qbqbqqqq.c)
 */

void __fastcall IppTraceNeighborChangeNotificationEvent(__int64 a1, char a2)
{
  _DWORD *v4; // rdi
  __int16 v5; // si
  UCHAR v6; // al
  _DWORD *v7; // rdx
  int v8; // r8d
  __int64 v9; // r10
  _BYTE v10[128]; // [rsp+60h] [rbp-A8h] BYREF

  if ( (dword_1C01F6F38 & 0x800000) != 0 )
  {
    v4 = *(_DWORD **)(a1 + 8);
    v5 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 28LL);
    INETADDR_SETSOCKADDR(v5, (__int64)v10, (__int128 *)(a1 + 208), scopeid_unspecified.Value, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x800000) != 0 )
    {
      v6 = SOCKADDR_SIZE(v5);
      McTemplateK0qbqbqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (_DWORD)v7,
        v8,
        v6,
        (__int64)v10,
        v8,
        v9,
        v4[2],
        *v7,
        *(_DWORD *)(a1 + 64),
        a2);
    }
  }
}
