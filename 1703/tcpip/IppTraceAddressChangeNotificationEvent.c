/*
 * XREFs of IppTraceAddressChangeNotificationEvent @ 0x1C008BAB8
 * Callers:
 *     IppNotifyAddressChange @ 0x1C008B9D8 (IppNotifyAddressChange.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_qbqqsq @ 0x1C016A73C (Template_qbqqsq.c)
 */

void __fastcall IppTraceAddressChangeNotificationEvent(__int64 a1, char a2)
{
  __int16 v3; // si
  UCHAR v4; // al
  __int64 v5; // r10
  __int64 v6; // rdx
  int v7; // ecx
  _DWORD *v8; // r8
  _BYTE v9[128]; // [rsp+50h] [rbp-98h] BYREF

  if ( (dword_1C01E4FD8 & 0x400000) != 0 )
  {
    v3 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    INETADDR_SETSOCKADDR(v3, (__int64)v9, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x400000) != 0 )
    {
      v4 = SOCKADDR_SIZE(v3);
      Template_qbqqsq(v7, v6, (_DWORD)v8, v4, (__int64)v9, *(_DWORD *)(v5 + 8), *v8, *(_QWORD *)(v6 + 8), a2);
    }
  }
}
