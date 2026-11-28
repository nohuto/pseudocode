/*
 * XREFs of NtfsGrowLengthInCachedLcn @ 0x1C0102DDC
 * Callers:
 *     NtfsInsertCachedLcn @ 0x1C00E684C (NtfsInsertCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C00E295C (NtfsPositionCachedLcnByLength.c)
 *     NtfsGetDelWindow @ 0x1C00E2BC8 (NtfsGetDelWindow.c)
 *     NtfsDeleteDelWindow @ 0x1C01032B4 (NtfsDeleteDelWindow.c)
 */

__int64 __fastcall NtfsGrowLengthInCachedLcn(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  __int64 v4; // rdi
  int v5; // eax
  int v7; // edx
  __int64 result; // rax
  unsigned __int16 v11; // dx
  int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int16 v15; // bx
  unsigned __int16 v16; // r10
  _WORD *v17; // rdx
  __int16 v18; // r8
  unsigned __int16 v19; // r11
  unsigned __int16 v20; // r9
  __int64 v21; // r9
  __int64 DelWindow; // rax
  __int64 v23; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int16 v24; // [rsp+78h] [rbp+48h] BYREF

  v23 = a1;
  v4 = a2 + 4912;
  v5 = *(unsigned __int16 *)(a2 + 4966);
  v7 = *(unsigned __int16 *)(a3 + 16);
  result = (unsigned int)(v5 - 1);
  if ( v7 < (int)result )
  {
    result = *(_QWORD *)(v4 + 8);
    v11 = v7 + 1;
    LOWORD(v23) = v11;
    if ( *(_WORD *)(result + 2LL * v11) != 0xFFFF )
      goto LABEL_3;
    v12 = *(unsigned __int16 *)(NtfsGetDelWindow(v4, v11, v11, 0, 0LL) + 2);
    result = (unsigned int)*(unsigned __int16 *)(v4 + 54) - 1;
    if ( v12 < (int)result )
    {
      v11 = v12 + 1;
      LOWORD(v23) = v12 + 1;
      goto LABEL_3;
    }
  }
  v11 = -1;
  LOWORD(v23) = -1;
LABEL_3:
  if ( v11 == 0xFFFF )
    return result;
  v13 = v11;
  v14 = *(_QWORD *)(a3 + 8);
  result = *(_QWORD *)(*(_QWORD *)v4 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v4 + 8) + 2 * v13) + 8);
  if ( result >= v14 )
  {
    if ( result != v14 )
      return result;
    result = *(_QWORD *)a3;
    if ( *(_QWORD *)(*(_QWORD *)v4 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v4 + 8) + 2 * v13)) >= *(_QWORD *)a3 )
      return result;
  }
  if ( NtfsPositionCachedLcnByLength(a2, v14, (_QWORD *)a3, (unsigned __int16 *)&v23, 1, &v24) )
  {
    v15 = v24;
    if ( *(_QWORD *)(*(_QWORD *)v4 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v4 + 8) + 2LL * v24)) <= *(_QWORD *)a3 )
      goto LABEL_14;
  }
  else
  {
    v15 = v24;
  }
  --v15;
LABEL_14:
  if ( *(_WORD *)(*(_QWORD *)(v4 + 8) + 2LL * v15) == 0xFFFF )
    v15 = *(_WORD *)NtfsGetDelWindow(v4, v15, v15, 0, 0LL) - 1;
  memmove(
    (void *)(*(_QWORD *)(v4 + 8) + 2LL * *(unsigned __int16 *)(a3 + 16)),
    (const void *)(*(_QWORD *)(v4 + 8) + 2LL * *(unsigned __int16 *)(a3 + 16) + 2),
    2LL * (v15 - *(unsigned __int16 *)(a3 + 16)));
  v16 = *(_WORD *)(a3 + 16);
  v17 = 0LL;
  if ( v16 < v15 )
  {
    v18 = v23;
    v19 = v23;
    do
    {
      v20 = *(_WORD *)(*(_QWORD *)(v4 + 8) + 2LL * v16);
      if ( v20 == 0xFFFF )
      {
        if ( v17 )
        {
          v17 += 2;
          LOWORD(v23) = ++v18;
        }
        else
        {
          DelWindow = NtfsGetDelWindow(v4, v16 + 1, v16 + 1, 0, (unsigned __int16 *)&v23);
          v18 = v23;
          v17 = (_WORD *)DelWindow;
          v19 = v23;
        }
        --*v17;
        v16 = --v17[1];
      }
      else
      {
        *(_WORD *)(*(_QWORD *)v4 + 24LL * v20 + 16) = v16;
      }
      ++v16;
    }
    while ( v16 < v15 );
    if ( v17 && v19 )
    {
      v21 = *(_QWORD *)(v4 + 32);
      if ( *(unsigned __int16 *)(v21 + 4LL * v19 - 2) == *(unsigned __int16 *)(v21 + 4LL * v19) - 1 )
      {
        *(_WORD *)(v21 + 4LL * v19 - 2) = *(_WORD *)(v21 + 4LL * v19 + 2);
        NtfsDeleteDelWindow(v4, 0LL, v19);
      }
    }
  }
  result = *(_QWORD *)(v4 + 8);
  *(_WORD *)(result + 2LL * v15) = a4;
  *(_WORD *)(a3 + 16) = v15;
  return result;
}
