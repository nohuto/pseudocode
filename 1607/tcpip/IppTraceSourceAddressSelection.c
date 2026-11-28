/*
 * XREFs of IppTraceSourceAddressSelection @ 0x1C0172514
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x1C005CBD8 (IppUpdateBestSourceAddress.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_qbbbqqqq @ 0x1C0172884 (Template_qbbbqqqq.c)
 */

void __fastcall IppTraceSourceAddressSelection(__int64 a1, __int64 a2, int *a3, char a4)
{
  __int64 v7; // r14
  __int16 v8; // di
  UCHAR v9; // al
  int v10; // edx
  int v11; // ecx
  int v12; // r8d
  _BYTE v13[128]; // [rsp+60h] [rbp-1A8h] BYREF
  _BYTE v14[128]; // [rsp+E0h] [rbp-128h] BYREF
  _BYTE v15[128]; // [rsp+160h] [rbp-A8h] BYREF

  if ( a2 )
  {
    v7 = **(_QWORD **)(a1 + 8);
    v8 = 2;
    if ( *(int **)(v7 + 40) != &Ipv4Global )
      v8 = 23;
    INETADDR_SETSOCKADDR(v8, (__int64)v15, **(int ***)(a1 + 16), scopeid_unspecified.Value, 0);
    INETADDR_SETSOCKADDR(v8, (__int64)v14, **(int ***)(a2 + 16), scopeid_unspecified.Value, 0);
    INETADDR_SETSOCKADDR(v8, (__int64)v13, a3, scopeid_unspecified.Value, 0);
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x200) != 0 )
    {
      v9 = SOCKADDR_SIZE(v8);
      Template_qbbbqqqq(v11, v10, v12, v9, (__int64)v15, (__int64)v14, (__int64)v13, *(_DWORD *)v7, v10, v12, a4);
    }
  }
}
