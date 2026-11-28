/*
 * XREFs of IppLogSrcAddrLookupEvent @ 0x1C0162DF0
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0039260 (IppFindOrCreatePath.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0054960 (IppFindNextHopAndSourceAtDpc.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_qbbqqqb @ 0x1C0163D4C (Template_qbbqqqb.c)
 */

__int64 __fastcall IppLogSrcAddrLookupEvent(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  bool v8; // zf
  __int16 v10; // r14
  int v11; // ebp
  __int128 *v12; // r8
  __int128 *v13; // r8
  __int64 result; // rax
  UCHAR v15; // al
  int v16; // edx
  int v17; // ecx
  int v18; // r8d
  _QWORD v19[2]; // [rsp+50h] [rbp-1A8h] BYREF
  _BYTE v20[128]; // [rsp+60h] [rbp-198h] BYREF
  _BYTE v21[128]; // [rsp+E0h] [rbp-118h] BYREF
  _BYTE v22[128]; // [rsp+160h] [rbp-98h] BYREF

  v19[0] = 0LL;
  v8 = *(_QWORD *)(a1 + 40) == (_QWORD)&Ipv4Global;
  v19[1] = 0LL;
  v10 = 2;
  if ( !v8 )
    v10 = 23;
  LOBYTE(v11) = 0;
  INETADDR_SETSOCKADDR(v10, (__int64)v22, a2, scopeid_unspecified.Value, 0);
  v12 = (__int128 *)v19;
  if ( a3 )
    v12 = a3;
  INETADDR_SETSOCKADDR(v10, (__int64)v21, v12, scopeid_unspecified.Value, 0);
  v13 = (__int128 *)v19;
  if ( a4 )
    v13 = a4;
  result = INETADDR_SETSOCKADDR(v10, (__int64)v20, v13, scopeid_unspecified.Value, 0);
  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x200) != 0 )
  {
    if ( a5 )
      v11 = *(_DWORD *)(a5 + 8);
    v15 = SOCKADDR_SIZE(v10);
    return Template_qbbqqqb(v17, v16, v18, v15, (__int64)v22, (__int64)v21, v11, v16, a7, (__int64)v20);
  }
  return result;
}
