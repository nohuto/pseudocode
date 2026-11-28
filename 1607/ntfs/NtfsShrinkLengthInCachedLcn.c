/*
 * XREFs of NtfsShrinkLengthInCachedLcn @ 0x1C00E1AC0
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C00E65B8 (NtfsRemoveCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C00E295C (NtfsPositionCachedLcnByLength.c)
 *     NtfsGetDelWindow @ 0x1C00E2BC8 (NtfsGetDelWindow.c)
 *     NtfsDeleteDelWindow @ 0x1C01032B4 (NtfsDeleteDelWindow.c)
 */

void __fastcall NtfsShrinkLengthInCachedLcn(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  int v4; // ebx
  __int64 v5; // rdi
  int v6; // edx
  __int64 v9; // rax
  __int16 v10; // dx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned __int16 v14; // bx
  __int64 v15; // rdx
  unsigned __int16 v16; // r10
  _WORD *v17; // rdx
  __int64 v18; // r8
  unsigned __int16 v19; // r9
  __int64 DelWindow; // rax
  __int64 v21; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int16 v22; // [rsp+78h] [rbp+48h] BYREF

  v21 = a1;
  v4 = a2;
  v5 = a2 + 4912;
  v6 = *(unsigned __int16 *)(a3 + 16);
  if ( !(_WORD)v6 )
  {
    LOWORD(v6) = -1;
LABEL_5:
    LOWORD(v21) = v6;
    goto LABEL_6;
  }
  v9 = *(_QWORD *)(v5 + 8);
  LOWORD(v6) = v6 - 1;
  LOWORD(v21) = v6;
  if ( *(_WORD *)(v9 + 2LL * (unsigned __int16)v6) == 0xFFFF )
  {
    v10 = *(_WORD *)NtfsGetDelWindow(v5, v6, (unsigned __int16)v6, 0, 0LL);
    if ( v10 )
      LOWORD(v6) = v10 - 1;
    else
      LOWORD(v6) = -1;
    goto LABEL_5;
  }
LABEL_6:
  if ( (_WORD)v6 != 0xFFFF )
  {
    v11 = (unsigned __int16)v6;
    v12 = *(_QWORD *)(a3 + 8);
    v13 = *(_QWORD *)(*(_QWORD *)v5 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v5 + 8) + 2 * v11) + 8);
    if ( v13 > v12
      || v13 == v12
      && *(_QWORD *)(*(_QWORD *)v5 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v5 + 8) + 2 * v11)) > *(_QWORD *)a3 )
    {
      if ( (unsigned __int8)NtfsPositionCachedLcnByLength(v4, v12, a3, (unsigned int)&v21, 0, (__int64)&v22) )
      {
        v14 = v22;
        if ( *(_QWORD *)(*(_QWORD *)v5 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v5 + 8) + 2LL * v22)) < *(_QWORD *)a3 )
          v14 = v22 + 1;
      }
      else
      {
        v14 = v22;
      }
      if ( *(_WORD *)(*(_QWORD *)(v5 + 8) + 2LL * v14) == 0xFFFF )
        v14 = *(_WORD *)(NtfsGetDelWindow(v5, v14, v14, 0, 0LL) + 2) + 1;
      v15 = *(_QWORD *)(v5 + 8) + 2LL * v14;
      memmove((void *)(v15 + 2), (const void *)v15, 2LL * (*(unsigned __int16 *)(a3 + 16) - v14));
      v16 = v14 + 1;
      v17 = 0LL;
      if ( (unsigned __int16)(v14 + 1) <= *(_WORD *)(a3 + 16) )
      {
        v18 = (unsigned __int16)v21;
        do
        {
          v19 = *(_WORD *)(*(_QWORD *)(v5 + 8) + 2LL * v16);
          if ( v19 == 0xFFFF )
          {
            if ( v17 )
            {
              v17 += 2;
              LOWORD(v18) = v18 + 1;
              LOWORD(v21) = v18;
            }
            else
            {
              DelWindow = NtfsGetDelWindow(
                            v5,
                            (unsigned __int16)(v16 - 1),
                            (unsigned __int16)(v16 - 1),
                            0,
                            (__int64)&v21);
              v18 = (unsigned __int16)v21;
              v17 = (_WORD *)DelWindow;
            }
            ++*v17;
            v16 = ++v17[1];
          }
          else
          {
            *(_WORD *)(*(_QWORD *)v5 + 24LL * v19 + 16) = v16;
          }
          ++v16;
        }
        while ( v16 <= *(_WORD *)(a3 + 16) );
        if ( v17
          && (unsigned __int16)v18 + 1 < *(unsigned __int16 *)(v5 + 58)
          && (unsigned __int16)v17[1] == (unsigned __int16)v17[2] - 1 )
        {
          LOWORD(v18) = v18 + 1;
          v17[1] = v17[3];
          NtfsDeleteDelWindow(v5, 0LL, v18);
        }
      }
      *(_WORD *)(*(_QWORD *)(v5 + 8) + 2LL * v14) = a4;
      *(_WORD *)(a3 + 16) = v14;
    }
  }
}
