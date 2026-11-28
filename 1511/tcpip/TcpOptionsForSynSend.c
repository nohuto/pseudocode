/*
 * XREFs of TcpOptionsForSynSend @ 0x1C0116844
 * Callers:
 *     TcpSynTcbSend @ 0x1C0116E9C (TcpSynTcbSend.c)
 * Callees:
 *     InetQueryInterfaceMtuAf @ 0x1C0186354 (InetQueryInterfaceMtuAf.c)
 */

char __fastcall TcpOptionsForSynSend(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        char a5,
        char a6,
        __int64 a7,
        char a8,
        unsigned int a9,
        unsigned int a10)
{
  __int64 v10; // rbx
  __int16 v13; // ax
  char v14; // al
  char v15; // cl
  unsigned __int32 v16; // eax
  int v18; // [rsp+40h] [rbp+18h] BYREF

  v10 = a2 + 20;
  if ( a3 )
  {
    if ( (int)InetQueryInterfaceMtuAf(a1, a7, &v18) >= 0 )
    {
      v13 = v18;
    }
    else
    {
      v13 = 556;
      if ( *(_WORD *)(a1 + 24) == 23 )
        v13 = 1240;
    }
    *(_WORD *)v10 = 1026;
    *(_WORD *)(v10 + 2) = __ROR2__(v13 - 20, 8);
    v10 += 4LL;
  }
  if ( a4 )
  {
    v14 = a8;
    *(_WORD *)v10 = 769;
    *(_BYTE *)(v10 + 3) = v14;
    *(_BYTE *)(v10 + 2) = 3;
    v10 += 4LL;
  }
  v15 = a5;
  LOBYTE(v16) = a6;
  if ( a5 != a6 )
  {
    *(_WORD *)v10 = 257;
    v10 += 2LL;
  }
  if ( v15 )
  {
    *(_WORD *)v10 = 516;
    v10 += 2LL;
  }
  if ( (_BYTE)v16 )
  {
    *(_DWORD *)(v10 + 2) = _byteswap_ulong(a9);
    v16 = _byteswap_ulong(a10);
    *(_DWORD *)(v10 + 6) = v16;
    *(_WORD *)v10 = 2568;
  }
  return v16;
}
