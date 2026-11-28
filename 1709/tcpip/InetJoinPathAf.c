/*
 * XREFs of InetJoinPathAf @ 0x1C0065DA0
 * Callers:
 *     RawSendMessages @ 0x1C00657D4 (RawSendMessages.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C01B1EF8 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01B2080 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall InetJoinPathAf(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12,
        __int64 a13,
        _QWORD *a14)
{
  __int64 v18; // rcx
  __int64 result; // rax
  _QWORD v20[20]; // [rsp+28h] [rbp-99h] BYREF

  memset(v20, 0, 0x98uLL);
  v20[2] = a9;
  LODWORD(v20[3]) = a11;
  v20[4] = a10;
  LODWORD(v20[7]) = a8;
  v20[8] = a7;
  if ( a2 )
    v20[0] = a2;
  else
    LODWORD(v20[1]) = a3;
  if ( a4 )
  {
    v20[9] = a4;
  }
  else
  {
    v20[11] = a5;
    LODWORD(v20[10]) = a6;
  }
  v18 = *(_QWORD *)(a1 + 40);
  v20[16] = a12;
  v20[17] = a13;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(a1 + 48) + 72LL))(v18, v20);
  *a14 = v20[15];
  return result;
}
