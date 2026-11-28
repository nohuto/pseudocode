/*
 * XREFs of IppTraceSourceAddressSelection @ 0x1C0165C18
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x1C0030C88 (IppUpdateBestSourceAddress.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C005D9F8 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_qbbbqq @ 0x1C0165F74 (Template_qbbbqq.c)
 */

void __fastcall IppTraceSourceAddressSelection(__int64 a1, __int64 a2, __int128 *a3, unsigned __int8 a4)
{
  __int16 v7; // si
  UCHAR v8; // al
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  _BYTE v12[128]; // [rsp+50h] [rbp-198h] BYREF
  _BYTE v13[128]; // [rsp+D0h] [rbp-118h] BYREF
  _BYTE v14[128]; // [rsp+150h] [rbp-98h] BYREF

  if ( a2 )
  {
    v7 = 2;
    if ( *(int **)(**(_QWORD **)(a1 + 8) + 120LL) != &Ipv4Global )
      v7 = 23;
    INETADDR_SETSOCKADDR(v7, (__int64)v14, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    INETADDR_SETSOCKADDR(v7, (__int64)v12, **(__int128 ***)(a2 + 16), scopeid_unspecified.Value, 0);
    INETADDR_SETSOCKADDR(v7, (__int64)v13, a3, scopeid_unspecified.Value, 0);
    if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x200) != 0 )
    {
      v8 = SOCKADDR_SIZE(v7);
      Template_qbbbqq(v10, v9, v11, v8, (__int64)v14, (__int64)v12, (__int64)v13, a4 >> 4, v9);
    }
  }
}
