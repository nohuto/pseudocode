/*
 * XREFs of Ipv6pFillProtocolHeader @ 0x1C0014690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pFillProtocolHeader(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  unsigned int v7; // ebx
  __int16 v8; // dx
  char v10; // cl
  int v11; // eax
  bool v12; // r8
  char v13; // al
  unsigned __int32 v14; // eax
  __int64 v15; // r8
  __int64 v16; // r8
  int v18; // r10d
  __int64 v19; // [rsp+8h] [rbp+8h]

  v7 = *(_DWORD *)(a3 + 24) - 40;
  v8 = 0;
  v10 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 403LL) >> 5) & 3;
  if ( *(_DWORD *)(a1 + 40) || v10 )
  {
    v11 = *(_DWORD *)(a3 + 92);
    v12 = (v11 & 0x20) != 0;
    v13 = v11 & 3;
    if ( v10 )
    {
      if ( v10 == 3 || v13 )
      {
        v10 = v13;
      }
      else if ( v12 )
      {
        v10 = 0;
      }
    }
    else
    {
      v10 = 0;
    }
    v14 = _byteswap_ulong((v10 & 3 | (4 * (*(_BYTE *)(a1 + 40) & 0x3F | 0x180))) << 20);
  }
  else
  {
    v14 = 96;
  }
  *(_DWORD *)a2 = v14;
  if ( v7 <= 0xFFFF )
  {
    v8 = __ROR2__(v7, 8);
    *(_WORD *)(a2 + 4) = v8;
  }
  *(_WORD *)(a2 + 4) = v8;
  *(_BYTE *)(a2 + 6) = a5;
  *(_BYTE *)(a2 + 7) = *(_BYTE *)(a1 + 36);
  *(_OWORD *)(a2 + 8) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)(a1 + 216) + 16LL);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)*(_QWORD *)(a1 + 240);
  v15 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 272) = a2;
  *(_QWORD *)(a1 + 256) = a2 + 8;
  *(_QWORD *)(a1 + 240) = a2 + 24;
  if ( *(_QWORD *)(v15 + 160) )
  {
    v18 = *(_DWORD *)(v15 + 160);
    if ( (v18 & 0x40000000) != 0 )
      *(_DWORD *)(v15 + 160) = v18 ^ (v18 ^ ((v18 & 0xFFF00000)
                                           + ((*(unsigned __int16 *)(a1 + 52)
                                             + a4
                                             + *(unsigned __int16 *)(a1 + 50)
                                             + *(unsigned __int16 *)(a1 + 48)) << 20))) & 0x3FF00000;
  }
  v16 = *(_QWORD *)(a1 + 8);
  v19 = *(_QWORD *)(v16 + 144);
  if ( (v19 & 4) != 0 && *(_QWORD *)(v16 + 8) == a3 )
  {
    LODWORD(v19) = (*(_QWORD *)(v16 + 144) ^ ((a4
                                             + *(_DWORD *)(a1 + 56)
                                             + *(unsigned __int16 *)(a1 + 48)
                                             + *(unsigned __int16 *)(a1 + 50)
                                             + *(unsigned __int16 *)(a1 + 52)) << 16)) & 0x3FF0000 ^ *(_QWORD *)(v16 + 144);
    *(_QWORD *)(v16 + 144) = v19;
  }
  return 0LL;
}
