/*
 * XREFs of TcpInitializeNsiObject @ 0x1C00B6690
 * Callers:
 *     TcpInitializeAf @ 0x1C00B64F0 (TcpInitializeAf.c)
 * Callees:
 *     TcpUpdateGlobalParameters @ 0x1C00A9E28 (TcpUpdateGlobalParameters.c)
 *     TcpValidateGlobalParameters @ 0x1C00AA7E4 (TcpValidateGlobalParameters.c)
 *     TcpDefaultGlobalParameters @ 0x1C00B6A94 (TcpDefaultGlobalParameters.c)
 *     TcpInitializeDefaultTemplate @ 0x1C00B6AEC (TcpInitializeDefaultTemplate.c)
 *     TcpInitializeTemplates @ 0x1C00B6B4C (TcpInitializeTemplates.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpUpdateGlobalExParameters @ 0x1C011FA0C (TcpUpdateGlobalExParameters.c)
 *     TcpValidateGlobalExParameters @ 0x1C011FBF8 (TcpValidateGlobalExParameters.c)
 */

__int64 __fastcall TcpInitializeNsiObject(__int64 a1)
{
  SIZE_T v2; // rdi
  PVOID PoolWithTag; // rax
  __int64 v4; // rcx
  bool v5; // zf
  __int64 v7; // r8
  __int16 v8; // [rsp+68h] [rbp+7h] BYREF
  __int128 v9; // [rsp+70h] [rbp+Fh] BYREF
  _BYTE v10[48]; // [rsp+80h] [rbp+1Fh] BYREF

  memset(v10, 0, sizeof(v10));
  *(_QWORD *)((char *)&v9 + 4) = 0LL;
  HIDWORD(v9) = 0;
  LOWORD(v9) = 0;
  v2 = (__int64)(int)KeQueryMaximumProcessorCountEx(0xFFFFu) << 7;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v2, 0x4E706354u);
  *(_QWORD *)(a1 + 128) = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, v2);
  *(_DWORD *)(a1 + 136) = 4;
  *(_DWORD *)(a1 + 144) = -1;
  *(_DWORD *)(a1 + 148) = -1;
  *(_DWORD *)(a1 + 140) = 5;
  *(_BYTE *)(a1 + 152) = 0;
  *(_BYTE *)(a1 + 224) = 0;
  if ( TcpGlobalDefaultTemplate == 5 )
  {
    TcpSupplementalRos = 0;
    if ( TcpIsServerSKU )
    {
      TcpGlobalDefaultTemplate = 7;
      byte_1C01F7588 = 1;
    }
    else
    {
      TcpGlobalDefaultTemplate = 0;
      byte_1C01F7588 = 0;
    }
    LOBYTE(v4) = 1;
    TcpInitializeTemplates(v4);
    TcpInitializeDefaultTemplate();
  }
  v8 = *(_WORD *)(a1 + 24);
  TcpDefaultGlobalParameters(a1 + 156);
  memset(v10, 255, sizeof(v10));
  if ( (int)NsiGetAllParameters(0LL, qword_1C01F69C8, 0LL, &v8, 2, v10, 48, 0LL, 0, 0LL, 0) >= 0
    && TcpValidateGlobalParameters((__int64)v10) )
  {
    TcpUpdateGlobalParameters(a1, (__int64)v10);
  }
  v5 = TcpIsServerSKU == 0;
  *(_WORD *)(a1 + 208) = 3000;
  *(_BYTE *)(a1 + 219) = v5;
  *(_QWORD *)&v9 = -1LL;
  *((_QWORD *)&v9 + 1) = -1LL;
  *(_BYTE *)(a1 + 212) = 0;
  *(_WORD *)(a1 + 216) = 256;
  *(_BYTE *)(a1 + 218) = 2;
  *(_BYTE *)(a1 + 220) = 1;
  if ( (int)NsiGetAllParameters(0LL, qword_1C01F69C8, 28LL, &v8, 2, &v9, 16, 0LL, 0, 0LL, 0) >= 0 )
  {
    if ( (unsigned __int8)TcpValidateGlobalExParameters(&v9) )
    {
      LOBYTE(v7) = 1;
      TcpUpdateGlobalExParameters(a1, &v9, v7);
    }
  }
  return 0LL;
}
