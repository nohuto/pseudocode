/*
 * XREFs of NtfsGrowLengthInCachedLcn @ 0x1C010C618
 * Callers:
 *     NtfsInsertCachedLcn @ 0x1C010BE2C (NtfsInsertCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C010CF10 (NtfsPositionCachedLcnByLength.c)
 *     NtfsGetDelWindow @ 0x1C010D204 (NtfsGetDelWindow.c)
 *     NtfsDeleteDelWindow @ 0x1C013F7D0 (NtfsDeleteDelWindow.c)
 */

__int64 __fastcall NtfsGrowLengthInCachedLcn(__int64 a1, __int64 a2, __int64 *a3, __int16 a4)
{
  int v5; // edx
  __int64 result; // rax
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int16 v12; // bx
  unsigned __int16 v13; // r10
  _WORD *v14; // rdx
  __int16 v15; // r8
  unsigned __int16 v16; // r11
  unsigned __int16 v17; // r9
  __int64 v18; // r9
  __int64 DelWindow; // rax
  __int64 v20; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int16 v21; // [rsp+78h] [rbp+48h] BYREF

  v20 = a1;
  v5 = *((unsigned __int16 *)a3 + 8);
  result = (unsigned int)*(unsigned __int16 *)(a2 + 54) - 1;
  if ( v5 < (int)result )
  {
    result = *(_QWORD *)(a2 + 8);
    LOWORD(v5) = v5 + 1;
    LOWORD(v20) = v5;
    if ( *(_WORD *)(result + 2LL * (unsigned __int16)v5) != 0xFFFF )
      goto LABEL_3;
    v9 = *(unsigned __int16 *)(NtfsGetDelWindow(a2, v5, (unsigned __int16)v5, 0, 0LL) + 2);
    result = (unsigned int)*(unsigned __int16 *)(a2 + 54) - 1;
    if ( v9 < (int)result )
    {
      LOWORD(v5) = v9 + 1;
      LOWORD(v20) = v9 + 1;
      goto LABEL_3;
    }
  }
  LOWORD(v5) = -1;
  LOWORD(v20) = -1;
LABEL_3:
  if ( (_WORD)v5 == 0xFFFF )
    return result;
  v10 = (unsigned __int16)v5;
  v11 = a3[1];
  result = *(_QWORD *)(*(_QWORD *)a2 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 2 * v10) + 8);
  if ( result >= v11 )
  {
    if ( result != v11 )
      return result;
    result = *a3;
    if ( *(_QWORD *)(*(_QWORD *)a2 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 2 * v10)) >= *a3 )
      return result;
  }
  if ( (unsigned __int8)NtfsPositionCachedLcnByLength(a2, v11, (_DWORD)a3, (unsigned int)&v20, 1, (__int64)&v21) )
  {
    v12 = v21;
    if ( *(_QWORD *)(*(_QWORD *)a2 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 2LL * v21)) <= *a3 )
      goto LABEL_16;
  }
  else
  {
    v12 = v21;
  }
  --v12;
LABEL_16:
  if ( *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * v12) == 0xFFFF )
    v12 = *(_WORD *)NtfsGetDelWindow(a2, v12, v12, 0, 0LL) - 1;
  memmove(
    (void *)(*(_QWORD *)(a2 + 8) + 2LL * *((unsigned __int16 *)a3 + 8)),
    (const void *)(*(_QWORD *)(a2 + 8) + 2LL * *((unsigned __int16 *)a3 + 8) + 2),
    2LL * (v12 - *((unsigned __int16 *)a3 + 8)));
  v13 = *((_WORD *)a3 + 8);
  v14 = 0LL;
  if ( v13 < v12 )
  {
    v15 = v20;
    v16 = v20;
    do
    {
      v17 = *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * v13);
      if ( v17 == 0xFFFF )
      {
        if ( v14 )
        {
          v14 += 2;
          LOWORD(v20) = ++v15;
        }
        else
        {
          DelWindow = NtfsGetDelWindow(a2, (unsigned __int16)(v13 + 1), (unsigned __int16)(v13 + 1), 0, (__int64)&v20);
          v15 = v20;
          v14 = (_WORD *)DelWindow;
          v16 = v20;
        }
        --*v14;
        v13 = --v14[1];
      }
      else
      {
        *(_WORD *)(*(_QWORD *)a2 + 24LL * v17 + 16) = v13;
      }
      ++v13;
    }
    while ( v13 < v12 );
    if ( v14 && v16 )
    {
      v18 = *(_QWORD *)(a2 + 32);
      if ( *(unsigned __int16 *)(v18 + 4LL * v16 - 2) == *(unsigned __int16 *)(v18 + 4LL * v16) - 1 )
      {
        *(_WORD *)(v18 + 4LL * v16 - 2) = *(_WORD *)(v18 + 4LL * v16 + 2);
        NtfsDeleteDelWindow(a2, 0LL, v16);
      }
    }
  }
  result = *(_QWORD *)(a2 + 8);
  *(_WORD *)(result + 2LL * v12) = a4;
  *((_WORD *)a3 + 8) = v12;
  return result;
}
