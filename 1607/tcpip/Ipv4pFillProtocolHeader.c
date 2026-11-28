/*
 * XREFs of Ipv4pFillProtocolHeader @ 0x1C004C0C0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     IppSelectFragmentIdBase @ 0x1C015C530 (IppSelectFragmentIdBase.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C017EFF0 (Ipv4ShiftRoutingHeader.c)
 */

__int64 __fastcall Ipv4pFillProtocolHeader(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  int v5; // edi
  char v6; // r12
  unsigned int v7; // ebx
  volatile signed __int32 *v8; // r14
  _BYTE *v11; // rdi
  int v12; // esi
  char *v13; // rbx
  unsigned int v14; // r13d
  char v15; // al
  unsigned __int8 v16; // r14
  __int64 result; // rax
  __int16 v18; // r11
  char v19; // dl
  char v20; // cl
  char v21; // al
  __int64 v22; // r10
  __int64 v23; // rdx
  unsigned int v24; // r9d
  volatile signed __int32 *v25; // rdx
  signed __int32 v26; // ecx
  int v27; // edx
  __int16 v28; // cx
  int v29; // edx
  __int64 v30; // r8
  __int16 v31; // [rsp+68h] [rbp+10h]
  volatile signed __int32 *v32; // [rsp+70h] [rbp+18h] BYREF
  unsigned int v33; // [rsp+78h] [rbp+20h]

  v33 = a4;
  v32 = (volatile signed __int32 *)a3;
  v5 = *(_DWORD *)(a3 + 24);
  v6 = 0;
  v31 = v5;
  v7 = a4;
  *(_BYTE *)a2 = 69;
  v8 = (volatile signed __int32 *)a3;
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
      if ( (unsigned __int64)(*(unsigned __int16 *)(a1 + 50) + *(unsigned __int16 *)(a1 + 48)) > 0x28 )
        return 3221225485LL;
      Ipv4ShiftRoutingHeader(*(_QWORD *)(a1 + 80), v11, a1 + 224, a1 + 240);
      v11 += *(unsigned __int16 *)(a1 + 50);
    }
    if ( v14 )
      memmove(v11, &Zero, v14);
    v8 = v32;
    LOWORD(v5) = v31;
    v7 = v33;
  }
  v18 = 0;
  v19 = *(_BYTE *)(a2 + 1) & 3 | (4 * *(_BYTE *)(a1 + 40));
  *(_BYTE *)(a2 + 1) = v19;
  v20 = v8[23] & 3;
  v21 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 403LL) >> 5) & 3;
  if ( v21 )
  {
    if ( v21 != 3 && !v20 )
    {
      v20 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 403LL) >> 5) & 3;
      if ( (v8[23] & 0x20) != 0 )
        v20 = 0;
    }
  }
  else
  {
    v20 = 0;
  }
  *(_WORD *)(a2 + 2) = __ROR2__(v5, 8);
  *(_BYTE *)(a2 + 1) = v19 ^ (v20 ^ v19) & 3;
  v22 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v22 + 160) )
  {
    v23 = *(_QWORD *)(a1 + 200);
    v24 = (*(_DWORD *)(*(_QWORD *)(v22 + 8) + 84LL) + (*(_DWORD *)(v22 + 160) & 0xFFFFFu) - 1)
        / (*(_DWORD *)(v22 + 160) & 0xFFFFFu);
    if ( v23 )
      v25 = (volatile signed __int32 *)(v23 + 156);
    else
      v25 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 976LL);
    do
      v26 = _InterlockedExchangeAdd(v25, v24) & 0x7FFF;
    while ( v26 + v24 - 1 > 0x7FFF );
    v27 = *(_DWORD *)(v22 + 160);
    v28 = __ROR2__(v26, 8);
    if ( (v27 & 0x40000000) != 0 )
      *(_DWORD *)(v22 + 160) = v27 ^ (v27 ^ (v27 + (v7 << 20))) & 0x3FF00000;
    v29 = *(_DWORD *)(v22 + 160);
    if ( (v29 & 0x40000000) == 0 )
      *(_DWORD *)(v22 + 160) = v29 ^ (v29 ^ (v29 + (v7 << 20))) & 0x3FF00000;
  }
  else
  {
    IppSelectFragmentIdBase(*(_QWORD *)(a1 + 200), *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL), &v32);
    v28 = __ROR2__(_InterlockedExchangeAdd(v32, 1u) & 0x7FFF, 8);
  }
  v30 = *(_QWORD *)(a1 + 8);
  v32 = *(volatile signed __int32 **)(v30 + 144);
  if ( ((unsigned __int8)v32 & 4) != 0 && *(volatile signed __int32 **)(v30 + 8) == v8 )
  {
    LODWORD(v32) = ((unsigned int)v32 ^ ((v7 + *(_DWORD *)(a1 + 56)) << 16)) & 0x3FF0000 ^ (unsigned int)v32;
    *(_QWORD *)(v30 + 144) = v32;
  }
  *(_WORD *)(a2 + 4) = v28;
  *(_WORD *)(a2 + 6) = v18;
  if ( (*(_BYTE *)(a1 + 88) & 4) != 0 )
    *(_WORD *)(a2 + 6) = 64;
  *(_BYTE *)(a2 + 8) = *(_BYTE *)(a1 + 36);
  *(_BYTE *)(a2 + 9) = a5;
  *(_WORD *)(a2 + 10) = v18;
  *(_DWORD *)(a2 + 12) = ***(_DWORD ***)(*(_QWORD *)(a1 + 216) + 16LL);
  result = 0LL;
  *(_DWORD *)(a2 + 16) = **(_DWORD **)(a1 + 240);
  *(_QWORD *)(a1 + 272) = a2;
  *(_QWORD *)(a1 + 256) = a2 + 12;
  *(_QWORD *)(a1 + 240) = a2 + 16;
  return result;
}
