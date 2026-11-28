/*
 * XREFs of IppLogSrcAddrLookupEvent @ 0x1C01609AC
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C005C34C (IppFindNextHopAndSourceAtDpc.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_qbbqqqb @ 0x1C01616B0 (Template_qbbqqqb.c)
 */

__int64 __fastcall IppLogSrcAddrLookupEvent(__int64 a1, int *a2, int *a3, int *a4, __int64 a5, __int64 a6, char a7)
{
  int v7; // edi
  __int16 v10; // si
  int *v11; // r8
  int *v12; // r8
  __int64 result; // rax
  UCHAR v14; // al
  int v15; // edx
  int v16; // ecx
  int v17; // r8d
  _QWORD v18[2]; // [rsp+51h] [rbp-B7h] BYREF
  int v19; // [rsp+61h] [rbp-A7h]
  __int16 v20; // [rsp+65h] [rbp-A3h]
  char v21; // [rsp+67h] [rbp-A1h]
  _BYTE v22[128]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v23[128]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v24[128]; // [rsp+168h] [rbp+60h] BYREF

  LOBYTE(v7) = 0;
  v18[1] = 0LL;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v10 = 2;
  HIBYTE(v18[0]) = 0;
  if ( *(int **)(a1 + 40) != &Ipv4Global )
    v10 = 23;
  INETADDR_SETSOCKADDR(v10, (__int64)v24, a2, scopeid_unspecified.Value, 0);
  v11 = (int *)((char *)v18 + 7);
  if ( a3 )
    v11 = a3;
  INETADDR_SETSOCKADDR(v10, (__int64)v23, v11, scopeid_unspecified.Value, 0);
  v12 = (int *)((char *)v18 + 7);
  if ( a4 )
    v12 = a4;
  result = INETADDR_SETSOCKADDR(v10, (__int64)v22, v12, scopeid_unspecified.Value, 0);
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x200) != 0 )
  {
    if ( a5 )
      v7 = *(_DWORD *)(a5 + 8);
    v14 = SOCKADDR_SIZE(v10);
    return Template_qbbqqqb(v16, v15, v17, v14, (__int64)v24, (__int64)v23, v7, v15, a7, (__int64)v22);
  }
  return result;
}
