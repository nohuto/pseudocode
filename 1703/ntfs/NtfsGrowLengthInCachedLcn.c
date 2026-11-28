/*
 * XREFs of NtfsGrowLengthInCachedLcn @ 0x1C00D83E0
 * Callers:
 *     NtfsInsertCachedLcn @ 0x1C00D7EE0 (NtfsInsertCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsGetDelWindow @ 0x1C0105D3C (NtfsGetDelWindow.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C0105F14 (NtfsPositionCachedLcnByLength.c)
 *     NtfsDeleteDelWindow @ 0x1C01061E8 (NtfsDeleteDelWindow.c)
 */

__int64 __fastcall NtfsGrowLengthInCachedLcn(__int64 a1, __int64 a2, __int64 *a3, __int16 a4)
{
  __int64 v4; // rdi
  int v5; // eax
  int v6; // ebx
  int v7; // edx
  __int64 result; // rax
  int v11; // ecx
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int16 v14; // bx
  unsigned __int16 v15; // r10
  _WORD *v16; // rdx
  __int16 v17; // r8
  unsigned __int16 v18; // r11
  unsigned __int16 v19; // r9
  __int64 v20; // r9
  __int64 DelWindow; // rax
  __int64 v22; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int16 v23; // [rsp+78h] [rbp+48h] BYREF

  v22 = a1;
  v4 = a2 + 4960;
  v5 = *(unsigned __int16 *)(a2 + 5014);
  v6 = a2;
  v7 = *((unsigned __int16 *)a3 + 8);
  result = (unsigned int)(v5 - 1);
  if ( v7 < (int)result )
  {
    result = *(_QWORD *)(v4 + 8);
    LOWORD(v7) = v7 + 1;
    LOWORD(v22) = v7;
    if ( *(_WORD *)(result + 2LL * (unsigned __int16)v7) != 0xFFFF )
      goto LABEL_3;
    v11 = *(unsigned __int16 *)(NtfsGetDelWindow(v4, v7, (unsigned __int16)v7, 0, 0LL) + 2);
    result = (unsigned int)*(unsigned __int16 *)(v4 + 54) - 1;
    if ( v11 < (int)result )
    {
      LOWORD(v7) = v11 + 1;
      LOWORD(v22) = v11 + 1;
      goto LABEL_3;
    }
  }
  LOWORD(v7) = -1;
  LOWORD(v22) = -1;
LABEL_3:
  if ( (_WORD)v7 == 0xFFFF )
    return result;
  v12 = (unsigned __int16)v7;
  v13 = a3[1];
  result = *(_QWORD *)(*(_QWORD *)v4 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v4 + 8) + 2 * v12) + 8);
  if ( result >= v13 )
  {
    if ( result != v13 )
      return result;
    result = *a3;
    if ( *(_QWORD *)(*(_QWORD *)v4 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v4 + 8) + 2 * v12)) >= *a3 )
      return result;
  }
  if ( (unsigned __int8)NtfsPositionCachedLcnByLength(v6, v13, (_DWORD)a3, (unsigned int)&v22, 1, (__int64)&v23) )
  {
    v14 = v23;
    if ( *(_QWORD *)(*(_QWORD *)v4 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v4 + 8) + 2LL * v23)) <= *a3 )
      goto LABEL_14;
  }
  else
  {
    v14 = v23;
  }
  --v14;
LABEL_14:
  if ( *(_WORD *)(*(_QWORD *)(v4 + 8) + 2LL * v14) == 0xFFFF )
    v14 = *(_WORD *)NtfsGetDelWindow(v4, v14, v14, 0, 0LL) - 1;
  memmove(
    (void *)(*(_QWORD *)(v4 + 8) + 2LL * *((unsigned __int16 *)a3 + 8)),
    (const void *)(*(_QWORD *)(v4 + 8) + 2LL * *((unsigned __int16 *)a3 + 8) + 2),
    2LL * (v14 - *((unsigned __int16 *)a3 + 8)));
  v15 = *((_WORD *)a3 + 8);
  v16 = 0LL;
  if ( v15 < v14 )
  {
    v17 = v22;
    v18 = v22;
    do
    {
      v19 = *(_WORD *)(*(_QWORD *)(v4 + 8) + 2LL * v15);
      if ( v19 == 0xFFFF )
      {
        if ( v16 )
        {
          v16 += 2;
          LOWORD(v22) = ++v17;
        }
        else
        {
          DelWindow = NtfsGetDelWindow(v4, (unsigned __int16)(v15 + 1), (unsigned __int16)(v15 + 1), 0, (__int64)&v22);
          v17 = v22;
          v16 = (_WORD *)DelWindow;
          v18 = v22;
        }
        --*v16;
        v15 = --v16[1];
      }
      else
      {
        *(_WORD *)(*(_QWORD *)v4 + 24LL * v19 + 16) = v15;
      }
      ++v15;
    }
    while ( v15 < v14 );
    if ( v16 && v18 )
    {
      v20 = *(_QWORD *)(v4 + 32);
      if ( *(unsigned __int16 *)(v20 + 4LL * v18 - 2) == *(unsigned __int16 *)(v20 + 4LL * v18) - 1 )
      {
        *(_WORD *)(v20 + 4LL * v18 - 2) = *(_WORD *)(v20 + 4LL * v18 + 2);
        NtfsDeleteDelWindow(v4, 0LL, v18);
      }
    }
  }
  result = *(_QWORD *)(v4 + 8);
  *(_WORD *)(result + 2LL * v14) = a4;
  *((_WORD *)a3 + 8) = v14;
  return result;
}
