/*
 * XREFs of IppTraceWolContext @ 0x1C0159DC8
 * Callers:
 *     IppAddWolForAddress @ 0x1C00828F0 (IppAddWolForAddress.c)
 *     IppSetWolContext @ 0x1C0082A54 (IppSetWolContext.c)
 *     IppFindOrCreateWolContext @ 0x1C0082BD8 (IppFindOrCreateWolContext.c)
 *     IppClearWolContext @ 0x1C0082D30 (IppClearWolContext.c)
 *     IppRemoveWolForAddress @ 0x1C00A95D8 (IppRemoveWolForAddress.c)
 *     IppHandleWolContextEviction @ 0x1C0159910 (IppHandleWolContextEviction.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C005D9F8 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_qqqbbbqqq @ 0x1C015A020 (Template_qqqbbbqqq.c)
 */

__int64 __fastcall IppTraceWolContext(__int64 a1, __int64 a2, char a3, int a4)
{
  __int16 v8; // r14
  __int64 result; // rax
  int v10; // edi
  unsigned int i; // ebp
  UCHAR v12; // al
  int v13; // ecx
  int v14; // r8d
  _WORD v15[64]; // [rsp+60h] [rbp-1B8h] BYREF
  _WORD v16[128]; // [rsp+E0h] [rbp-138h] BYREF

  v8 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 28LL);
  memset(&v15[1], 0, 0x7EuLL);
  result = (__int64)memset(&v16[1], 0, 0xFEuLL);
  LOBYTE(v10) = 0;
  v15[0] = v8;
  v16[0] = v8;
  v16[64] = v8;
  if ( a2 )
  {
    result = INETADDR_SETSOCKADDR(v8, (__int64)v15, (__int128 *)(a2 + 20), scopeid_unspecified.Value, 0);
    for ( i = 0; i < *(_DWORD *)(a2 + 68); ++i )
      result = INETADDR_SETSOCKADDR(
                 v8,
                 (__int64)&v16[64 * (unsigned __int64)i],
                 (__int128 *)(16LL * i + a2 + 36),
                 scopeid_unspecified.Value,
                 0);
  }
  if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) )
  {
    result = (unsigned int)dword_1C01BECB8;
    if ( (dword_1C01BECB8 & 8) != 0 )
    {
      if ( a2 )
        v10 = *(_DWORD *)(a2 + 16);
      v12 = SOCKADDR_SIZE(v8);
      return Template_qqqbbbqqq(
               v13,
               v12,
               v14,
               *(_DWORD *)(a1 + 8),
               v12,
               v10,
               (__int64)v15,
               (__int64)v16,
               (__int64)&v16[64],
               v14,
               a3,
               a4);
    }
  }
  return result;
}
