/*
 * XREFs of TcpInitializeNsiObject @ 0x1C00A5DB0
 * Callers:
 *     TcpInitializeAf @ 0x1C00A5D40 (TcpInitializeAf.c)
 * Callees:
 *     TcpInitializeTemplates @ 0x1C00A6204 (TcpInitializeTemplates.c)
 *     TcpUpdateGlobalParameters @ 0x1C00B995C (TcpUpdateGlobalParameters.c)
 *     TcpValidateGlobalParameters @ 0x1C00BA938 (TcpValidateGlobalParameters.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpUpdateGlobalExParameters @ 0x1C0115E48 (TcpUpdateGlobalExParameters.c)
 *     TcpValidateGlobalExParameters @ 0x1C0115FB8 (TcpValidateGlobalExParameters.c)
 */

__int64 __fastcall TcpInitializeNsiObject(__int64 a1)
{
  SIZE_T v2; // rdi
  PVOID PoolWithTag; // rax
  __int64 v4; // rcx
  char v5; // al
  _QWORD v7[2]; // [rsp+70h] [rbp+Fh] BYREF
  _BYTE v8[48]; // [rsp+80h] [rbp+1Fh] BYREF

  memset(v8, 0, 44);
  LOWORD(v7[0]) = 0;
  *(_QWORD *)((char *)v7 + 4) = 0LL;
  v2 = (__int64)(int)KeQueryMaximumProcessorCountEx(0xFFFFu) << 7;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v2, 0x4E706354u);
  *(_QWORD *)(a1 + 128) = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, v2);
  *(_DWORD *)(a1 + 140) = 10;
  *(_DWORD *)(a1 + 144) = -1;
  *(_DWORD *)(a1 + 148) = -1;
  *(_DWORD *)(a1 + 136) = 3;
  *(_BYTE *)(a1 + 152) = 0;
  *(_BYTE *)(a1 + 216) = 0;
  if ( TcpGlobalDefaultTemplate == 5 )
  {
    TcpSupplementalRos = 0;
    if ( TcpIsServerSKU )
    {
      TcpGlobalDefaultTemplate = 7;
      LOBYTE(v4) = 1;
      byte_1C01BED89 = 1;
      byte_1C01BED88 = 0;
    }
    else
    {
      TcpGlobalDefaultTemplate = 0;
      v4 = 0LL;
      byte_1C01BED89 = 0;
      byte_1C01BED88 = 1;
    }
    TcpInitializeTemplates(v4);
  }
  *(_BYTE *)(a1 + 162) = byte_1C01BED89;
  *(_DWORD *)(a1 + 172) = 120;
  *(_DWORD *)(a1 + 180) = 120;
  v5 = byte_1C01BED88;
  *(_DWORD *)(a1 + 188) = 3;
  *(_BYTE *)(a1 + 196) = v5;
  *(_DWORD *)(a1 + 156) = 16777217;
  *(_WORD *)(a1 + 160) = 0;
  *(_BYTE *)(a1 + 163) = 5;
  *(_DWORD *)(a1 + 164) = 7200000;
  *(_DWORD *)(a1 + 168) = 1000;
  *(_DWORD *)(a1 + 176) = 5000;
  *(_WORD *)(a1 + 184) = 0;
  *(_DWORD *)(a1 + 192) = -2;
  *(_BYTE *)(a1 + 197) = 0;
  memset(v8, 255, 0x2CuLL);
  if ( (int)NsiGetAllParameters(0LL, qword_1C01BE748, 0LL) >= 0 && (unsigned __int8)TcpValidateGlobalParameters(v8) )
    TcpUpdateGlobalParameters(a1, v8);
  *(_WORD *)(a1 + 204) = 3000;
  memset(v7, 255, 12);
  *(_BYTE *)(a1 + 208) = 0;
  *(_WORD *)(a1 + 212) = 0;
  *(_BYTE *)(a1 + 214) = 2;
  if ( (int)NsiGetAllParameters(0LL, qword_1C01BE748, 28LL) >= 0 )
  {
    if ( (unsigned __int8)TcpValidateGlobalExParameters(v7) )
      TcpUpdateGlobalExParameters(a1, v7);
  }
  return 0LL;
}
