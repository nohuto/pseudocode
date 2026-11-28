/*
 * XREFs of TcpInitializeNsiObject @ 0x1C00AF69C
 * Callers:
 *     TcpInitializeAf @ 0x1C00AF510 (TcpInitializeAf.c)
 * Callees:
 *     TcpInitializeTemplates @ 0x1C001DE34 (TcpInitializeTemplates.c)
 *     TcpUpdateGlobalParameters @ 0x1C00C1E6C (TcpUpdateGlobalParameters.c)
 *     TcpValidateGlobalParameters @ 0x1C00C2840 (TcpValidateGlobalParameters.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpInitializeDefaultTemplate @ 0x1C0119FD0 (TcpInitializeDefaultTemplate.c)
 *     TcpUpdateGlobalExParameters @ 0x1C011A920 (TcpUpdateGlobalExParameters.c)
 *     TcpValidateGlobalExParameters @ 0x1C011AAE8 (TcpValidateGlobalExParameters.c)
 */

__int64 __fastcall TcpInitializeNsiObject(__int64 a1)
{
  SIZE_T v2; // rdi
  PVOID PoolWithTag; // rax
  bool v5; // zf
  __int16 v6; // [rsp+68h] [rbp+7h] BYREF
  _QWORD v7[2]; // [rsp+70h] [rbp+Fh] BYREF
  _BYTE v8[48]; // [rsp+80h] [rbp+1Fh] BYREF

  memset(v8, 0, 0x2CuLL);
  *(_QWORD *)((char *)v7 + 4) = 0LL;
  LOWORD(v7[0]) = 0;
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
      byte_1C01D0089 = 1;
      byte_1C01D0088 = 0;
    }
    else
    {
      TcpGlobalDefaultTemplate = 0;
      byte_1C01D0089 = 0;
      byte_1C01D0088 = 1;
    }
    TcpInitializeTemplates(1);
    TcpInitializeDefaultTemplate();
  }
  v6 = *(_WORD *)(a1 + 24);
  *(_BYTE *)(a1 + 162) = byte_1C01D0089;
  *(_DWORD *)(a1 + 172) = 120;
  *(_DWORD *)(a1 + 180) = 120;
  *(_BYTE *)(a1 + 196) = byte_1C01D0088;
  *(_DWORD *)(a1 + 156) = 16777217;
  *(_WORD *)(a1 + 160) = 0;
  *(_BYTE *)(a1 + 163) = 5;
  *(_DWORD *)(a1 + 164) = 7200000;
  *(_DWORD *)(a1 + 168) = 1000;
  *(_DWORD *)(a1 + 176) = 5000;
  *(_WORD *)(a1 + 184) = 0;
  *(_DWORD *)(a1 + 188) = 3;
  *(_DWORD *)(a1 + 192) = -2;
  *(_BYTE *)(a1 + 197) = 0;
  memset(v8, 255, 0x2CuLL);
  if ( (int)NsiGetAllParameters(0LL, qword_1C01CFA28, 0LL, &v6, 2, v8, 44, 0LL, 0, 0LL, 0) >= 0
    && (unsigned __int8)TcpValidateGlobalParameters(v8) )
  {
    TcpUpdateGlobalParameters(a1, v8);
  }
  v5 = TcpIsServerSKU == 0;
  *(_WORD *)(a1 + 204) = 3000;
  *(_BYTE *)(a1 + 215) = v5;
  memset(v7, 255, 12);
  *(_BYTE *)(a1 + 208) = 0;
  *(_WORD *)(a1 + 212) = 0;
  *(_BYTE *)(a1 + 214) = 2;
  if ( (int)NsiGetAllParameters(0LL, qword_1C01CFA28, 28LL, &v6, 2, v7, 12, 0LL, 0, 0LL, 0) >= 0 )
  {
    if ( (unsigned __int8)TcpValidateGlobalExParameters(v7) )
      TcpUpdateGlobalExParameters(a1, v7);
  }
  return 0LL;
}
