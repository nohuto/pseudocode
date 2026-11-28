/*
 * XREFs of IppTraceWolAddress @ 0x1C0159CC8
 * Callers:
 *     IppAddWolForAddress @ 0x1C00828F0 (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x1C00A95D8 (IppRemoveWolForAddress.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C005D9F8 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_qqbqq @ 0x1C0159F70 (Template_qqbqq.c)
 */

__int64 __fastcall IppTraceWolAddress(__int64 a1, char a2, char a3)
{
  __int64 v3; // rdi
  __int16 v6; // si
  __int64 result; // rax
  UCHAR v8; // al
  int v9; // ecx
  int v10; // r8d
  _WORD v11[64]; // [rsp+40h] [rbp-A8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v6 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v3 + 120LL) + 28LL);
  memset(v11, 0, sizeof(v11));
  result = INETADDR_SETSOCKADDR(v6, (__int64)v11, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
  if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 396) & 2) != 0) )
  {
    result = (unsigned int)dword_1C01BECB8;
    if ( (dword_1C01BECB8 & 8) != 0 )
    {
      v8 = SOCKADDR_SIZE(v6);
      return Template_qqbqq(v9, v8, v10, *(_DWORD *)(v3 + 8), v8, (__int64)v11, a2, a3);
    }
  }
  return result;
}
