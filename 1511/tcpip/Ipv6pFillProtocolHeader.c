/*
 * XREFs of Ipv6pFillProtocolHeader @ 0x1C00720B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pFillProtocolHeader(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  unsigned int v7; // ebx
  char v9; // al
  unsigned __int32 v10; // ecx
  __int16 v11; // ax
  __int64 v12; // r9
  __int64 v13; // r8
  int v15; // r8d
  __int64 v16; // [rsp+10h] [rbp+8h]

  v7 = *(_DWORD *)(a3 + 24) - 40;
  v9 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 395LL) >> 5) & 3;
  if ( *(_DWORD *)(a1 + 40) || v9 )
  {
    if ( v9 )
    {
      if ( v9 == 3 || (*(_BYTE *)(a3 + 92) & 3) != 0 )
      {
        v9 = *(_BYTE *)(a3 + 92) & 3;
      }
      else if ( (*(_BYTE *)(a3 + 92) & 0x20) != 0 )
      {
        v9 = 0;
      }
    }
    else
    {
      v9 = 0;
    }
    v10 = _byteswap_ulong((v9 & 3 | (4 * (*(_BYTE *)(a1 + 40) & 0x3F | 0x180))) << 20);
  }
  else
  {
    v10 = 96;
  }
  *(_DWORD *)a2 = v10;
  if ( v7 > 0xFFFF )
  {
    v11 = 0;
  }
  else
  {
    v11 = __ROR2__(v7, 8);
    *(_WORD *)(a2 + 4) = v11;
  }
  *(_WORD *)(a2 + 4) = v11;
  *(_BYTE *)(a2 + 6) = a5;
  *(_BYTE *)(a2 + 7) = *(_BYTE *)(a1 + 36);
  *(_OWORD *)(a2 + 8) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)(a1 + 216) + 16LL);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)*(_QWORD *)(a1 + 240);
  v12 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 272) = a2;
  *(_QWORD *)(a1 + 256) = a2 + 8;
  *(_QWORD *)(a1 + 240) = a2 + 24;
  if ( *(_QWORD *)(v12 + 160) )
  {
    v15 = *(_DWORD *)(v12 + 160);
    if ( (v15 & 0x40000000) != 0 )
      *(_DWORD *)(v12 + 160) = v15 ^ (v15 ^ ((v15 & 0xFFF00000)
                                           + ((*(unsigned __int16 *)(a1 + 52)
                                             + a4
                                             + *(unsigned __int16 *)(a1 + 50)
                                             + *(unsigned __int16 *)(a1 + 48)) << 20))) & 0x3FF00000;
  }
  v13 = *(_QWORD *)(a1 + 8);
  v16 = *(_QWORD *)(v13 + 144);
  if ( (v16 & 4) != 0 && *(_QWORD *)(v13 + 8) == a3 )
  {
    LODWORD(v16) = (*(_QWORD *)(v13 + 144) ^ ((a4
                                             + *(_DWORD *)(a1 + 56)
                                             + *(unsigned __int16 *)(a1 + 48)
                                             + *(unsigned __int16 *)(a1 + 50)
                                             + *(unsigned __int16 *)(a1 + 52)) << 16)) & 0x3FF0000 ^ *(_QWORD *)(v13 + 144);
    *(_QWORD *)(v13 + 144) = v16;
  }
  return 0LL;
}
