/*
 * XREFs of IppTraceWolAddress @ 0x1C016A3BC
 * Callers:
 *     IppRemoveWolForAddress @ 0x1C00A70F0 (IppRemoveWolForAddress.c)
 *     IppAddWolForAddress @ 0x1C0168E68 (IppAddWolForAddress.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_qqbqq @ 0x1C016A830 (Template_qqbqq.c)
 */

__int64 __fastcall IppTraceWolAddress(__int64 a1, char a2, char a3)
{
  __int64 v3; // rdi
  __int16 v7; // si
  __int64 result; // rax
  UCHAR v9; // al
  int v10; // ecx
  int v11; // r8d
  _BYTE v12[128]; // [rsp+40h] [rbp-A8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v7 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 28LL);
  memset(v12, 0, sizeof(v12));
  result = INETADDR_SETSOCKADDR(v7, (__int64)v12, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
  if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 404) & 2) != 0) )
  {
    result = (unsigned int)dword_1C01E4FD8;
    if ( (dword_1C01E4FD8 & 8) != 0 )
    {
      v9 = SOCKADDR_SIZE(v7);
      return Template_qqbqq(v10, v9, v11, *(_DWORD *)(v3 + 8), v9, (__int64)v12, a2, a3);
    }
  }
  return result;
}
