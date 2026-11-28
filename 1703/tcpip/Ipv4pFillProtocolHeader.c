/*
 * XREFs of Ipv4pFillProtocolHeader @ 0x1C001F660
 * Callers:
 *     <none>
 * Callees:
 *     IppGenerateMultipleFragmentIds @ 0x1C00ADD10 (IppGenerateMultipleFragmentIds.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C01849DC (Ipv4ShiftRoutingHeader.c)
 */

__int64 __fastcall Ipv4pFillProtocolHeader(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  int v5; // edi
  char v6; // r13
  unsigned int v7; // ebx
  __int64 v8; // r14
  _BYTE *v11; // rdi
  int v12; // esi
  char *v13; // rbx
  unsigned int v14; // r12d
  char v15; // al
  unsigned __int8 v16; // r14
  __int64 result; // rax
  char v18; // dl
  char v19; // al
  __int64 v20; // r11
  __int64 v21; // rcx
  __int64 v22; // r8
  __int16 MultipleFragmentIds; // ax
  __int64 v24; // r11
  int v25; // edx
  __int16 v26; // r9
  int v27; // ecx
  volatile signed __int32 *v28; // rcx
  __int64 v29; // rdx
  __int16 v30; // [rsp+68h] [rbp+10h]
  __int64 v32; // [rsp+70h] [rbp+18h]

  v5 = *(_DWORD *)(a3 + 24);
  v6 = 0;
  v30 = v5;
  v7 = a4;
  *(_BYTE *)a2 = 69;
  v8 = a3;
  if ( a4 != 20 )
  {
    v11 = (_BYTE *)(a2 + 20);
    *(_BYTE *)a2 = (a4 >> 2) & 0xF | 0x40;
    v12 = *(unsigned __int16 *)(a1 + 48);
    v13 = *(char **)(a1 + 72);
    v14 = a4 - *(unsigned __int16 *)(a1 + 50) - v12 - 20;
    while ( v12 )
    {
      v15 = *v13;
      if ( (unsigned __int8)*v13 > 1u )
      {
        v16 = v13[1];
        if ( v15 == -119 || v15 == -125 )
        {
          Ipv4ShiftRoutingHeader(v13, v11, a1 + 224, a1 + 240);
          v6 = 1;
        }
        else
        {
          if ( v15 == 7 )
            *(_BYTE *)(a1 + 178) |= 1u;
          memmove(v11, v13, v16);
        }
        v11 += v16;
        v13 += v16;
        v12 -= v16;
      }
      else
      {
        *v11 = v15;
        ++v13;
        ++v11;
        --v12;
      }
    }
    if ( !v6 && *(_QWORD *)(a1 + 80) )
    {
      if ( *(unsigned __int16 *)(a1 + 48) + (unsigned __int64)*(unsigned __int16 *)(a1 + 50) > 0x28 )
        return 3221225485LL;
      Ipv4ShiftRoutingHeader(*(_QWORD *)(a1 + 80), v11, a1 + 224, a1 + 240);
      v11 += *(unsigned __int16 *)(a1 + 50);
    }
    if ( v14 )
      memmove(v11, &Zero, v14);
    v8 = a3;
    LOWORD(v5) = v30;
    v7 = a4;
  }
  v18 = *(_BYTE *)(a2 + 1) & 3 | (4 * *(_BYTE *)(a1 + 40));
  *(_BYTE *)(a2 + 1) = v18;
  v19 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 403LL) >> 5) & 3;
  if ( v19 )
  {
    if ( v19 == 3 || (*(_BYTE *)(v8 + 92) & 3) != 0 )
    {
      v19 = *(_BYTE *)(v8 + 92) & 3;
    }
    else if ( (*(_BYTE *)(v8 + 92) & 0x20) != 0 )
    {
      v19 = 0;
    }
  }
  *(_WORD *)(a2 + 2) = __ROR2__(v5, 8);
  *(_BYTE *)(a2 + 1) = v19 | v18 & 0xFC;
  v20 = *(_QWORD *)(a1 + 8);
  v21 = *(_QWORD *)(a1 + 200);
  if ( *(_QWORD *)(v20 + 160) )
  {
    v22 = *(unsigned int *)(*(_QWORD *)(v20 + 8) + 84LL);
    MultipleFragmentIds = IppGenerateMultipleFragmentIds(
                            v21,
                            *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
                            v22,
                            ((*(_DWORD *)(v20 + 160) & 0xFFFFFu) + (_DWORD)v22 - 1)
                          / (*(_DWORD *)(v20 + 160) & 0xFFFFFu));
    v25 = *(_DWORD *)(v24 + 160);
    v26 = __ROR2__(MultipleFragmentIds, 8);
    if ( (v25 & 0x40000000) != 0 )
      *(_DWORD *)(v24 + 160) = v25 ^ (v25 ^ (v25 + (v7 << 20))) & 0x3FF00000;
    v27 = *(_DWORD *)(v24 + 160);
    if ( (v27 & 0x40000000) == 0 )
      *(_DWORD *)(v24 + 160) = v27 ^ (v27 ^ (v27 + (v7 << 20))) & 0x3FF00000;
  }
  else
  {
    if ( v21 )
      v28 = (volatile signed __int32 *)(v21 + 156);
    else
      v28 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 976LL);
    v26 = __ROR2__(_InterlockedExchangeAdd(v28, 1u) & 0x7FFF, 8);
  }
  v29 = *(_QWORD *)(a1 + 8);
  v32 = *(_QWORD *)(v29 + 144);
  if ( (v32 & 4) != 0 && *(_QWORD *)(v29 + 8) == v8 )
  {
    LODWORD(v32) = (*(_QWORD *)(v29 + 144) ^ ((v7 + *(_DWORD *)(a1 + 56)) << 16)) & 0x3FF0000 ^ *(_QWORD *)(v29 + 144);
    *(_QWORD *)(v29 + 144) = v32;
  }
  *(_WORD *)(a2 + 4) = v26;
  *(_WORD *)(a2 + 6) = 0;
  if ( (*(_BYTE *)(a1 + 88) & 4) != 0 )
    *(_WORD *)(a2 + 6) = 64;
  *(_BYTE *)(a2 + 8) = *(_BYTE *)(a1 + 36);
  *(_BYTE *)(a2 + 9) = a5;
  *(_WORD *)(a2 + 10) = 0;
  *(_DWORD *)(a2 + 12) = ***(_DWORD ***)(*(_QWORD *)(a1 + 216) + 16LL);
  result = 0LL;
  *(_DWORD *)(a2 + 16) = **(_DWORD **)(a1 + 240);
  *(_QWORD *)(a1 + 272) = a2;
  *(_QWORD *)(a1 + 256) = a2 + 12;
  *(_QWORD *)(a1 + 240) = a2 + 16;
  return result;
}
