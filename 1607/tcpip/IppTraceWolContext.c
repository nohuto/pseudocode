/*
 * XREFs of IppTraceWolContext @ 0x1C0165454
 * Callers:
 *     IppRemoveWolForAddress @ 0x1C0091F9C (IppRemoveWolForAddress.c)
 *     IppAddWolForAddress @ 0x1C0163F20 (IppAddWolForAddress.c)
 *     IppClearWolContext @ 0x1C016412C (IppClearWolContext.c)
 *     IppFindOrCreateWolContext @ 0x1C0164B70 (IppFindOrCreateWolContext.c)
 *     IppHandleWolContextEviction @ 0x1C0164D48 (IppHandleWolContextEviction.c)
 *     IppSetWolContext @ 0x1C0165108 (IppSetWolContext.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_qqqbbbqqq @ 0x1C01656AC (Template_qqqbbbqqq.c)
 */

__int64 __fastcall IppTraceWolContext(__int64 a1, _DWORD *a2, char a3, int a4)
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

  v8 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL);
  memset(&v15[1], 0, 0x7EuLL);
  result = (__int64)memset(&v16[1], 0, 0xFEuLL);
  LOBYTE(v10) = 0;
  v15[0] = v8;
  v16[0] = v8;
  v16[64] = v8;
  if ( a2 )
  {
    result = INETADDR_SETSOCKADDR(v8, (__int64)v15, a2 + 5, scopeid_unspecified.Value, 0);
    for ( i = 0; i < a2[17]; ++i )
      result = INETADDR_SETSOCKADDR(
                 v8,
                 (__int64)&v16[64 * (unsigned __int64)i],
                 &a2[4 * i + 9],
                 scopeid_unspecified.Value,
                 0);
  }
  if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 404) & 2) != 0) )
  {
    result = (unsigned int)dword_1C01CFF38;
    if ( (dword_1C01CFF38 & 8) != 0 )
    {
      if ( a2 )
        v10 = a2[4];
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
