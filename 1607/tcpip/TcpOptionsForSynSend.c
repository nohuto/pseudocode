/*
 * XREFs of TcpOptionsForSynSend @ 0x1C011B7A8
 * Callers:
 *     TcpSynTcbSend @ 0x1C011BEB8 (TcpSynTcbSend.c)
 * Callees:
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     InetQueryInterfaceMtuAf @ 0x1C0195B30 (InetQueryInterfaceMtuAf.c)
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
        unsigned int a10,
        unsigned __int8 *a11)
{
  _BYTE *v11; // rbx
  __int16 v14; // ax
  char v15; // al
  char v16; // cl
  unsigned __int64 v17; // rax
  unsigned __int8 *v18; // rdi
  int v20; // [rsp+40h] [rbp+18h] BYREF

  v11 = (_BYTE *)(a2 + 20);
  if ( a3 )
  {
    if ( (int)InetQueryInterfaceMtuAf(a1, a7, &v20) >= 0 )
    {
      v14 = v20;
    }
    else
    {
      v14 = 556;
      if ( *(_WORD *)(a1 + 24) == 23 )
        v14 = 1240;
    }
    *(_WORD *)v11 = 1026;
    *((_WORD *)v11 + 1) = __ROR2__(v14 - 20, 8);
    v11 += 4;
  }
  if ( a4 )
  {
    v15 = a8;
    *(_WORD *)v11 = 769;
    v11[3] = v15;
    v11[2] = 3;
    v11 += 4;
  }
  v16 = a5;
  LOBYTE(v17) = a6;
  if ( a5 != a6 )
  {
    *(_WORD *)v11 = 257;
    v11 += 2;
  }
  if ( v16 )
  {
    *(_WORD *)v11 = 516;
    v11 += 2;
  }
  if ( (_BYTE)v17 )
  {
    *(_DWORD *)(v11 + 2) = _byteswap_ulong(a9);
    LODWORD(v17) = _byteswap_ulong(a10);
    *(_DWORD *)(v11 + 6) = v17;
    *(_WORD *)v11 = 2568;
    v11 += 10;
  }
  v18 = a11;
  if ( a11 )
  {
    v17 = (unsigned __int64)(v11 + 1);
    *v11 = 34;
    v11[1] = 2;
    v11 += 2;
    if ( *v18 )
    {
      *(_BYTE *)v17 += *v18;
      memmove(v11, v18 + 1, *v18);
      v17 = *v18;
      v11 += v17;
    }
  }
  if ( ((unsigned __int8)v11 & 1) != 0 )
    *v11++ = 1;
  if ( ((unsigned __int8)v11 & 2) != 0 )
    *(_WORD *)v11 = 257;
  return v17;
}
