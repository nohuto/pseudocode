/*
 * XREFs of NtfsShrinkLengthInCachedLcn @ 0x1C00FEC54
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C00B0E90 (NtfsRemoveCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C00B2160 (NtfsPositionCachedLcnByLength.c)
 *     NtfsGetDelWindow @ 0x1C00B23BC (NtfsGetDelWindow.c)
 *     NtfsDeleteDelWindow @ 0x1C00FF12C (NtfsDeleteDelWindow.c)
 */

void __fastcall NtfsShrinkLengthInCachedLcn(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  __int64 v5; // rdi
  __int16 v6; // dx
  __int64 v9; // rax
  unsigned __int16 v10; // dx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int16 v14; // dx
  unsigned __int16 v15; // bx
  __int64 v16; // rdx
  unsigned __int16 v17; // r10
  _WORD *v18; // rdx
  __int64 v19; // r8
  unsigned __int16 v20; // r9
  __int64 DelWindow; // rax
  __int64 v22; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int16 v23; // [rsp+78h] [rbp+48h] BYREF

  v22 = a1;
  v5 = a2 + 4904;
  v6 = *(_WORD *)(a3 + 16);
  if ( !v6 )
  {
    v10 = -1;
LABEL_9:
    LOWORD(v22) = v10;
    goto LABEL_3;
  }
  v9 = *(_QWORD *)(v5 + 8);
  v10 = v6 - 1;
  LOWORD(v22) = v10;
  if ( *(_WORD *)(v9 + 2LL * v10) == 0xFFFF )
  {
    v14 = *(_WORD *)NtfsGetDelWindow(v5, v10, v10, 0, 0LL);
    if ( v14 )
      v10 = v14 - 1;
    else
      v10 = -1;
    goto LABEL_9;
  }
LABEL_3:
  if ( v10 != 0xFFFF )
  {
    v11 = v10;
    v12 = *(_QWORD *)(a3 + 8);
    v13 = *(_QWORD *)(*(_QWORD *)v5 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v5 + 8) + 2 * v11) + 8);
    if ( v13 > v12
      || v13 == v12
      && *(_QWORD *)(*(_QWORD *)v5 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v5 + 8) + 2 * v11)) > *(_QWORD *)a3 )
    {
      if ( NtfsPositionCachedLcnByLength(a2, v12, (_QWORD *)a3, (unsigned __int16 *)&v22, 0, &v23) )
      {
        v15 = v23;
        if ( *(_QWORD *)(*(_QWORD *)v5 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v5 + 8) + 2LL * v23)) < *(_QWORD *)a3 )
          v15 = v23 + 1;
      }
      else
      {
        v15 = v23;
      }
      if ( *(_WORD *)(*(_QWORD *)(v5 + 8) + 2LL * v15) == 0xFFFF )
        v15 = *(_WORD *)(NtfsGetDelWindow(v5, v15, v15, 0, 0LL) + 2) + 1;
      v16 = *(_QWORD *)(v5 + 8) + 2LL * v15;
      memmove((void *)(v16 + 2), (const void *)v16, 2LL * (*(unsigned __int16 *)(a3 + 16) - v15));
      v17 = v15 + 1;
      v18 = 0LL;
      if ( (unsigned __int16)(v15 + 1) <= *(_WORD *)(a3 + 16) )
      {
        v19 = (unsigned __int16)v22;
        do
        {
          v20 = *(_WORD *)(*(_QWORD *)(v5 + 8) + 2LL * v17);
          if ( v20 == 0xFFFF )
          {
            if ( v18 )
            {
              v18 += 2;
              LOWORD(v19) = v19 + 1;
              LOWORD(v22) = v19;
            }
            else
            {
              DelWindow = NtfsGetDelWindow(v5, v17 - 1, v17 - 1, 0, (unsigned __int16 *)&v22);
              v19 = (unsigned __int16)v22;
              v18 = (_WORD *)DelWindow;
            }
            ++*v18;
            v17 = ++v18[1];
          }
          else
          {
            *(_WORD *)(*(_QWORD *)v5 + 24LL * v20 + 16) = v17;
          }
          ++v17;
        }
        while ( v17 <= *(_WORD *)(a3 + 16) );
        if ( v18
          && (unsigned __int16)v19 + 1 < *(unsigned __int16 *)(v5 + 58)
          && (unsigned __int16)v18[1] == (unsigned __int16)v18[2] - 1 )
        {
          LOWORD(v19) = v19 + 1;
          v18[1] = v18[3];
          NtfsDeleteDelWindow(v5, 0LL, v19);
        }
      }
      *(_WORD *)(*(_QWORD *)(v5 + 8) + 2LL * v15) = a4;
      *(_WORD *)(a3 + 16) = v15;
    }
  }
}
