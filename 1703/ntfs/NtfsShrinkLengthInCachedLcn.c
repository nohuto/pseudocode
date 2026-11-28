/*
 * XREFs of NtfsShrinkLengthInCachedLcn @ 0x1C00D9318
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C00D7D38 (NtfsRemoveCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsGetDelWindow @ 0x1C0105D3C (NtfsGetDelWindow.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C0105F14 (NtfsPositionCachedLcnByLength.c)
 *     NtfsDeleteDelWindow @ 0x1C01061E8 (NtfsDeleteDelWindow.c)
 */

void __fastcall NtfsShrinkLengthInCachedLcn(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  int v4; // ebx
  __int64 v5; // rdi
  int v6; // edx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned __int16 v13; // bx
  __int64 v14; // rdx
  unsigned __int16 v15; // r10
  _WORD *v16; // rdx
  __int64 v17; // r8
  unsigned __int16 v18; // r9
  __int16 v19; // dx
  __int64 DelWindow; // rax
  __int64 v21; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int16 v22; // [rsp+78h] [rbp+48h] BYREF

  v21 = a1;
  v4 = a2;
  v5 = a2 + 4960;
  v6 = *(unsigned __int16 *)(a3 + 16);
  if ( !(_WORD)v6 )
  {
    LOWORD(v6) = -1;
LABEL_28:
    LOWORD(v21) = v6;
    goto LABEL_3;
  }
  v9 = *(_QWORD *)(v5 + 8);
  LOWORD(v6) = v6 - 1;
  LOWORD(v21) = v6;
  if ( *(_WORD *)(v9 + 2LL * (unsigned __int16)v6) == 0xFFFF )
  {
    v19 = *(_WORD *)NtfsGetDelWindow(v5, v6, (unsigned __int16)v6, 0, 0LL);
    if ( v19 )
      LOWORD(v6) = v19 - 1;
    else
      LOWORD(v6) = -1;
    goto LABEL_28;
  }
LABEL_3:
  if ( (_WORD)v6 != 0xFFFF )
  {
    v10 = (unsigned __int16)v6;
    v11 = *(_QWORD *)(a3 + 8);
    v12 = *(_QWORD *)(*(_QWORD *)v5 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v5 + 8) + 2 * v10) + 8);
    if ( v12 > v11
      || v12 == v11
      && *(_QWORD *)(*(_QWORD *)v5 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v5 + 8) + 2 * v10)) > *(_QWORD *)a3 )
    {
      if ( (unsigned __int8)NtfsPositionCachedLcnByLength(v4, v11, a3, (unsigned int)&v21, 0, (__int64)&v22) )
      {
        v13 = v22;
        if ( *(_QWORD *)(*(_QWORD *)v5 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v5 + 8) + 2LL * v22)) < *(_QWORD *)a3 )
          v13 = v22 + 1;
      }
      else
      {
        v13 = v22;
      }
      if ( *(_WORD *)(*(_QWORD *)(v5 + 8) + 2LL * v13) == 0xFFFF )
        v13 = *(_WORD *)(NtfsGetDelWindow(v5, v13, v13, 0, 0LL) + 2) + 1;
      v14 = *(_QWORD *)(v5 + 8) + 2LL * v13;
      memmove((void *)(v14 + 2), (const void *)v14, 2LL * (*(unsigned __int16 *)(a3 + 16) - v13));
      v15 = v13 + 1;
      v16 = 0LL;
      if ( (unsigned __int16)(v13 + 1) <= *(_WORD *)(a3 + 16) )
      {
        v17 = (unsigned __int16)v21;
        do
        {
          v18 = *(_WORD *)(*(_QWORD *)(v5 + 8) + 2LL * v15);
          if ( v18 == 0xFFFF )
          {
            if ( v16 )
            {
              v16 += 2;
              LOWORD(v17) = v17 + 1;
              LOWORD(v21) = v17;
            }
            else
            {
              DelWindow = NtfsGetDelWindow(
                            v5,
                            (unsigned __int16)(v15 - 1),
                            (unsigned __int16)(v15 - 1),
                            0,
                            (__int64)&v21);
              v17 = (unsigned __int16)v21;
              v16 = (_WORD *)DelWindow;
            }
            ++*v16;
            v15 = ++v16[1];
          }
          else
          {
            *(_WORD *)(*(_QWORD *)v5 + 24LL * v18 + 16) = v15;
          }
          ++v15;
        }
        while ( v15 <= *(_WORD *)(a3 + 16) );
        if ( v16
          && (unsigned int)(unsigned __int16)v17 + 1 < *(unsigned __int16 *)(v5 + 58)
          && (unsigned __int16)v16[1] == (unsigned __int16)v16[2] - 1 )
        {
          LOWORD(v17) = v17 + 1;
          v16[1] = v16[3];
          NtfsDeleteDelWindow(v5, 0LL, v17);
        }
      }
      *(_WORD *)(*(_QWORD *)(v5 + 8) + 2LL * v13) = a4;
      *(_WORD *)(a3 + 16) = v13;
    }
  }
}
