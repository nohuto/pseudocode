/*
 * XREFs of TcpInitializeNsiObject @ 0x1C00A60E0
 * Callers:
 *     TcpInitializeAf @ 0x1C00A5F40 (TcpInitializeAf.c)
 * Callees:
 *     TcpInitializeDefaultTemplate @ 0x1C00A6564 (TcpInitializeDefaultTemplate.c)
 *     TcpInitializeTemplates @ 0x1C00A65C4 (TcpInitializeTemplates.c)
 *     TcpUpdateGlobalParameters @ 0x1C00BB87C (TcpUpdateGlobalParameters.c)
 *     TcpValidateGlobalParameters @ 0x1C00BD4B0 (TcpValidateGlobalParameters.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpUpdateGlobalExParameters @ 0x1C0118ED0 (TcpUpdateGlobalExParameters.c)
 *     TcpValidateGlobalExParameters @ 0x1C01190BC (TcpValidateGlobalExParameters.c)
 */

__int64 __fastcall TcpInitializeNsiObject(__int64 a1)
{
  SIZE_T v2; // rdi
  PVOID PoolWithTag; // rax
  __int64 v4; // rcx
  bool v5; // zf
  __int64 v7; // r8
  __int16 v8; // [rsp+68h] [rbp+7h] BYREF
  _QWORD v9[2]; // [rsp+70h] [rbp+Fh] BYREF
  _BYTE v10[48]; // [rsp+80h] [rbp+1Fh] BYREF

  memset(v10, 0, sizeof(v10));
  *(_QWORD *)((char *)v9 + 4) = 0LL;
  LOWORD(v9[0]) = 0;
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
  *(_BYTE *)(a1 + 220) = 0;
  if ( TcpGlobalDefaultTemplate == 5 )
  {
    TcpSupplementalRos = 0;
    byte_1C01E5148 = 0;
    if ( TcpIsServerSKU )
    {
      TcpGlobalDefaultTemplate = 7;
      byte_1C01E5149 = 1;
    }
    else
    {
      TcpGlobalDefaultTemplate = 0;
      byte_1C01E5149 = 0;
    }
    LOBYTE(v4) = 1;
    TcpInitializeTemplates(v4);
    TcpInitializeDefaultTemplate();
  }
  v8 = *(_WORD *)(a1 + 24);
  *(_BYTE *)(a1 + 162) = byte_1C01E5149;
  *(_DWORD *)(a1 + 172) = 120;
  *(_DWORD *)(a1 + 180) = 120;
  *(_BYTE *)(a1 + 196) = byte_1C01E5148;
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
  *(_DWORD *)(a1 + 200) = 0;
  memset(v10, 255, sizeof(v10));
  if ( (int)NsiGetAllParameters(0LL, qword_1C01E4A68, 0LL, &v8, 2, v10, 48, 0LL, 0, 0LL, 0) >= 0
    && (unsigned __int8)TcpValidateGlobalParameters(v10) )
  {
    TcpUpdateGlobalParameters(a1, v10);
  }
  v5 = TcpIsServerSKU == 0;
  *(_WORD *)(a1 + 208) = 3000;
  *(_BYTE *)(a1 + 219) = v5;
  memset(v9, 255, 12);
  *(_BYTE *)(a1 + 212) = 0;
  *(_WORD *)(a1 + 216) = 256;
  *(_BYTE *)(a1 + 218) = 2;
  if ( (int)NsiGetAllParameters(0LL, qword_1C01E4A68, 28LL, &v8, 2, v9, 12, 0LL, 0, 0LL, 0) >= 0 )
  {
    if ( (unsigned __int8)TcpValidateGlobalExParameters(v9) )
    {
      LOBYTE(v7) = 1;
      TcpUpdateGlobalExParameters(a1, v9, v7);
    }
  }
  return 0LL;
}
