/*
 * XREFs of InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C0195C30
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0070D54 (TcpResolveConnectRequestToPathAndAf.c)
 *     RawSetDestinationEndpoint @ 0x1C01382D0 (RawSetDestinationEndpoint.c)
 * Callees:
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0057F6C (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     InetJoinPathAf @ 0x1C0081834 (InetJoinPathAf.c)
 */

__int64 __fastcall InetResolveLocalAddressAndSockAddrToPathAndAf(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 *a13,
        _QWORD *a14)
{
  int *v14; // rsi
  __int64 result; // rax
  int v17; // r8d
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 *v20; // rdx
  int v21; // eax
  int v22; // esi
  __int16 *v23; // [rsp+70h] [rbp-18h] BYREF

  v14 = (int *)a3;
  v23 = 0LL;
  result = InetResolveSockAddrToRemoteAddressAndAf(a1, a3, a2, a4, a6, (__int16 *)a7, a13, &v23);
  if ( (int)result < 0 )
    return result;
  v17 = *v14;
  if ( a6 || a4 != *a13 )
    v14 = 0LL;
  v18 = a10;
  if ( !a10 )
  {
    v20 = a11;
    if ( !a11 )
      goto LABEL_15;
    v19 = *a13;
    if ( a12 == *a13 )
    {
      v18 = *a11;
      goto LABEL_16;
    }
LABEL_10:
    if ( v19 == v20[3] )
    {
      v18 = v20[2];
      goto LABEL_16;
    }
LABEL_15:
    v18 = 0LL;
    goto LABEL_16;
  }
  v19 = *a13;
  if ( a4 != *a13 )
  {
    if ( a12 == v19 )
    {
      v18 = *a11;
      goto LABEL_16;
    }
    v20 = a11;
    goto LABEL_10;
  }
LABEL_16:
  if ( *(_WORD *)a7 == 23 )
    v21 = *(_DWORD *)(a7 + 24);
  else
    v21 = 0;
  v22 = InetJoinPathAf(
          *a13,
          (__int64)v14,
          v17,
          a5,
          0LL,
          scopeid_unspecified.Value,
          (__int64)v23,
          v21,
          v18,
          0LL,
          0,
          a8,
          a9,
          a14);
  if ( v22 < 0 && *a13 != a4 )
    InetDereferenceAf(*a13);
  return (unsigned int)v22;
}
