/*
 * XREFs of Ipv4pFillProtocolHeader @ 0x1C006BF90
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C0171ED4 (Ipv4ShiftRoutingHeader.c)
 */

__int64 __fastcall Ipv4pFillProtocolHeader(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  int v5; // esi
  char v6; // r15
  char v11; // dl
  int v12; // eax
  bool v13; // r9
  char v14; // al
  char v15; // r8
  char v16; // cl
  __int64 v17; // r8
  __int64 v18; // rax
  int v19; // r9d
  volatile signed __int32 *v20; // rdx
  __int16 v21; // r9
  __int64 v22; // rdx
  __int64 result; // rax
  unsigned int v24; // r9d
  unsigned int v25; // r10d
  unsigned int v26; // r10d
  __int64 v27; // rax
  int v28; // esi
  volatile signed __int32 *v29; // r11
  signed __int32 v30; // r9d
  int v31; // ecx
  int v32; // ecx
  _BYTE *v33; // r12
  int v34; // eax
  int v35; // r13d
  _BYTE *v36; // rcx
  char v37; // al
  unsigned __int8 v38; // dl
  size_t Size; // [rsp+68h] [rbp+10h]
  unsigned int Sizea; // [rsp+68h] [rbp+10h]
  _BYTE *v41; // [rsp+70h] [rbp+18h]
  unsigned __int8 v42; // [rsp+78h] [rbp+20h]

  v5 = *(_DWORD *)(a3 + 24);
  v6 = 0;
  *(_BYTE *)a2 = 69;
  if ( a4 != 20 )
  {
    v33 = (_BYTE *)(a2 + 20);
    *(_BYTE *)a2 = (a4 >> 2) & 0xF | 0x40;
    v34 = *(unsigned __int16 *)(a1 + 50);
    v35 = *(unsigned __int16 *)(a1 + 48);
    v36 = *(_BYTE **)(a1 + 72);
    Sizea = a4 - v34 - v35 - 20;
    while ( 1 )
    {
      v41 = v36;
      if ( !v35 )
        break;
      v37 = *v36;
      if ( *v36 <= 1u )
      {
        *v33 = v37;
        ++v36;
        ++v33;
        --v35;
      }
      else
      {
        v38 = v36[1];
        v42 = v38;
        if ( v37 == -119 || v37 == -125 )
        {
          Ipv4ShiftRoutingHeader(v36, v33, a1 + 224, a1 + 240);
          v6 = 1;
        }
        else
        {
          if ( v37 == 7 )
            *(_BYTE *)(a1 + 178) |= 1u;
          memmove(v33, v36, v38);
        }
        v33 += v42;
        v36 = &v41[v42];
        v35 -= v42;
      }
    }
    if ( !v6 && *(_QWORD *)(a1 + 80) )
    {
      if ( (unsigned __int64)(*(unsigned __int16 *)(a1 + 50) + *(unsigned __int16 *)(a1 + 48)) > 0x28 )
        return 3221225485LL;
      Ipv4ShiftRoutingHeader(*(_QWORD *)(a1 + 80), v33, a1 + 224, a1 + 240);
      v33 += *(unsigned __int16 *)(a1 + 50);
    }
    if ( Sizea )
      memmove(v33, &Zero, Sizea);
  }
  v11 = *(_BYTE *)(a2 + 1) & 3 | (4 * *(_BYTE *)(a1 + 40));
  *(_BYTE *)(a2 + 1) = v11;
  v12 = *(_DWORD *)(a3 + 92);
  v13 = (v12 & 0x20) != 0;
  v14 = v12 & 3;
  v15 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 395LL) >> 5) & 3;
  if ( v15 )
  {
    if ( v15 == 3 || v14 )
    {
      v16 = v14;
    }
    else
    {
      v16 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 395LL) >> 5) & 3;
      if ( v13 )
        v16 = 0;
    }
  }
  else
  {
    v16 = 0;
  }
  *(_WORD *)(a2 + 2) = __ROR2__(v5, 8);
  *(_BYTE *)(a2 + 1) = v11 ^ (v16 ^ v11) & 3;
  v17 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v17 + 160) )
  {
    v24 = *(_DWORD *)(v17 + 160) & 0xFFFFF;
    v25 = *(_DWORD *)(*(_QWORD *)(v17 + 8) + 84LL) + v24 - 1;
    if ( v24 == 1460 )
      v26 = v25 / 0x5B4;
    else
      v26 = v25 / v24;
    v27 = *(_QWORD *)(a1 + 200);
    if ( v27 )
    {
      v28 = *(_DWORD *)(v27 + 164);
      v29 = (volatile signed __int32 *)((char *)IpFragmentIdIncrementTable + 4 * *(unsigned __int16 *)(v27 + 138));
    }
    else
    {
      v28 = 0;
      v29 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 968LL);
    }
    do
      v30 = (v28 + _InterlockedExchangeAdd(v29, v26)) & 0x7FFF;
    while ( v30 + v26 - 1 > 0x7FFF );
    v31 = *(_DWORD *)(v17 + 160);
    v21 = __ROR2__(v30, 8);
    if ( (v31 & 0x40000000) != 0 )
      *(_DWORD *)(v17 + 160) = v31 ^ (v31 ^ (v31 + (a4 << 20))) & 0x3FF00000;
    v32 = *(_DWORD *)(v17 + 160);
    if ( (v32 & 0x40000000) == 0 )
      *(_DWORD *)(v17 + 160) = v32 ^ (v32 ^ (v32 + (a4 << 20))) & 0x3FF00000;
  }
  else
  {
    v18 = *(_QWORD *)(a1 + 200);
    if ( v18 )
    {
      v19 = *(_DWORD *)(v18 + 164);
      v20 = (volatile signed __int32 *)((char *)IpFragmentIdIncrementTable + 4 * *(unsigned __int16 *)(v18 + 138));
    }
    else
    {
      LOWORD(v19) = 0;
      v20 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 968LL);
    }
    v21 = __ROR2__((_InterlockedExchangeAdd(v20, 1u) + v19) & 0x7FFF, 8);
  }
  v22 = *(_QWORD *)(a1 + 8);
  Size = *(_QWORD *)(v22 + 144);
  if ( (Size & 4) != 0 && *(_QWORD *)(v22 + 8) == a3 )
  {
    LODWORD(Size) = (*(_QWORD *)(v22 + 144) ^ ((a4 + *(_DWORD *)(a1 + 56)) << 16)) & 0x3FF0000 ^ *(_QWORD *)(v22 + 144);
    *(_QWORD *)(v22 + 144) = Size;
  }
  *(_WORD *)(a2 + 4) = v21;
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
