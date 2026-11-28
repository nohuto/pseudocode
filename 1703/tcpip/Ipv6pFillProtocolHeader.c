/*
 * XREFs of Ipv6pFillProtocolHeader @ 0x1C0074A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pFillProtocolHeader(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  unsigned int v7; // ebx
  unsigned __int8 v10; // cl
  unsigned int v11; // edx
  char v12; // al
  int v13; // r8d
  unsigned int v14; // eax
  __int16 v15; // ax
  __int64 v16; // r9
  int v17; // r8d
  __int64 v18; // r8
  __int64 v20; // [rsp+10h] [rbp+8h]

  v7 = *(_DWORD *)(a3 + 24) - 40;
  v10 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 403LL) >> 5) & 3;
  if ( byte_1C01DB72C )
  {
    if ( TcpipGlobalDisableRandomFlowLabel )
      v11 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 208LL);
    else
      v11 = *(_DWORD *)(a1 + 100);
  }
  else
  {
    v11 = 0;
  }
  v12 = *(_BYTE *)(a3 + 92) & 3;
  v13 = (*(unsigned __int8 *)(a3 + 92) >> 5) & 1;
  if ( v10 )
  {
    if ( v10 == 3 || v12 )
    {
      v10 = *(_BYTE *)(a3 + 92) & 3;
    }
    else if ( (_BYTE)v13 )
    {
      v10 = 0;
    }
  }
  else
  {
    v10 = 0;
  }
  v14 = v11 & 0xFFFFF | ((v10 | (4 * (*(_BYTE *)(a1 + 40) & 0x3F | 0x180))) << 20);
  if ( v11 && (v11 & 0xFFFFF) == 0 )
    v14 = ((v10 | (4 * (*(_BYTE *)(a1 + 40) & 0x3F | 0x180))) << 20) | (v11 >> 12);
  *(_DWORD *)a2 = _byteswap_ulong(v14);
  if ( v7 > 0xFFFF )
  {
    v15 = 0;
  }
  else
  {
    v15 = __ROR2__(v7, 8);
    *(_WORD *)(a2 + 4) = v15;
  }
  *(_WORD *)(a2 + 4) = v15;
  *(_BYTE *)(a2 + 6) = a5;
  *(_BYTE *)(a2 + 7) = *(_BYTE *)(a1 + 36);
  *(_OWORD *)(a2 + 8) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)(a1 + 216) + 16LL);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)*(_QWORD *)(a1 + 240);
  v16 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 272) = a2;
  *(_QWORD *)(a1 + 256) = a2 + 8;
  *(_QWORD *)(a1 + 240) = a2 + 24;
  if ( *(_QWORD *)(v16 + 160) )
  {
    v17 = *(_DWORD *)(v16 + 160);
    if ( (v17 & 0x40000000) != 0 )
      *(_DWORD *)(v16 + 160) = v17 ^ (v17 ^ ((v17 & 0xFFF00000)
                                           + ((*(unsigned __int16 *)(a1 + 52)
                                             + a4
                                             + *(unsigned __int16 *)(a1 + 50)
                                             + *(unsigned __int16 *)(a1 + 48)) << 20))) & 0x3FF00000;
  }
  v18 = *(_QWORD *)(a1 + 8);
  v20 = *(_QWORD *)(v18 + 144);
  if ( (v20 & 4) != 0 && *(_QWORD *)(v18 + 8) == a3 )
  {
    LODWORD(v20) = (*(_QWORD *)(v18 + 144) ^ ((a4
                                             + *(_DWORD *)(a1 + 56)
                                             + *(unsigned __int16 *)(a1 + 48)
                                             + *(unsigned __int16 *)(a1 + 50)
                                             + *(unsigned __int16 *)(a1 + 52)) << 16)) & 0x3FF0000 ^ *(_QWORD *)(v18 + 144);
    *(_QWORD *)(v18 + 144) = v20;
  }
  return 0LL;
}
