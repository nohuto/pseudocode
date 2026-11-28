/*
 * XREFs of IppTraceWolAddress @ 0x1C0165358
 * Callers:
 *     IppRemoveWolForAddress @ 0x1C0091F9C (IppRemoveWolForAddress.c)
 *     IppAddWolForAddress @ 0x1C0163F20 (IppAddWolForAddress.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_qqbqq @ 0x1C01655FC (Template_qqbqq.c)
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
  result = INETADDR_SETSOCKADDR(v7, (__int64)v12, **(int ***)(a1 + 16), scopeid_unspecified.Value, 0);
  if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 404) & 2) != 0) )
  {
    result = (unsigned int)dword_1C01CFF38;
    if ( (dword_1C01CFF38 & 8) != 0 )
    {
      v9 = SOCKADDR_SIZE(v7);
      return Template_qqbqq(v10, v9, v11, *(_DWORD *)(v3 + 8), v9, (__int64)v12, a2, a3);
    }
  }
  return result;
}
