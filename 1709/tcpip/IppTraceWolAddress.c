/*
 * XREFs of IppTraceWolAddress @ 0x1C01757EC
 * Callers:
 *     IppRemoveWolForAddress @ 0x1C0004FE0 (IppRemoveWolForAddress.c)
 *     IppAddWolForAddress @ 0x1C0173F60 (IppAddWolForAddress.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0qqbqq @ 0x1C0175C64 (McTemplateK0qqbqq.c)
 */

__int64 __fastcall IppTraceWolAddress(__int64 a1, char a2, char a3)
{
  __int64 v3; // rdi
  __int16 v7; // si
  __int64 result; // rax
  UCHAR v9; // al
  int v10; // r8d
  _BYTE v11[128]; // [rsp+40h] [rbp-A8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v7 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 28LL);
  memset(v11, 0, sizeof(v11));
  result = INETADDR_SETSOCKADDR(v7, (__int64)v11, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 404) & 2) != 0) )
  {
    result = (unsigned int)dword_1C01F6F38;
    if ( (dword_1C01F6F38 & 8) != 0 )
    {
      v9 = SOCKADDR_SIZE(v7);
      return McTemplateK0qqbqq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               v9,
               v10,
               *(_DWORD *)(v3 + 8),
               v9,
               (__int64)v11,
               a2,
               a3);
    }
  }
  return result;
}
