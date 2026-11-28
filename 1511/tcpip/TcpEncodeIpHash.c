/*
 * XREFs of TcpEncodeIpHash @ 0x1C0119684
 * Callers:
 *     TcpComputeHashKey @ 0x1C002A13C (TcpComputeHashKey.c)
 *     TcpPreValidatedReceive @ 0x1C003EE90 (TcpPreValidatedReceive.c)
 *     TcpMatchReceive @ 0x1C003F5D0 (TcpMatchReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpEncodeIpHash(int a1, __int16 a2, __int16 a3, __int64 a4)
{
  unsigned int v5; // edi
  __int64 v6; // r9
  int v7; // ebx
  __int16 v9; // [rsp+38h] [rbp+10h] BYREF
  __int16 v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  if ( *(_WORD *)(a4 + 24) == 23 )
  {
    v5 = 34;
    v6 = 32LL;
  }
  else
  {
    v5 = 10;
    v6 = 8LL;
  }
  v7 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v9, 2LL, v6);
  return a1 ^ (v7 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v10, 2LL, v5)) & 0x7FFFFFC0;
}
