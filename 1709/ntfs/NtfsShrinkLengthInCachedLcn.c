/*
 * XREFs of NtfsShrinkLengthInCachedLcn @ 0x1C010C9B8
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C010B17C (NtfsRemoveCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C010CF10 (NtfsPositionCachedLcnByLength.c)
 *     NtfsGetDelWindow @ 0x1C010D204 (NtfsGetDelWindow.c)
 *     NtfsDeleteDelWindow @ 0x1C013F7D0 (NtfsDeleteDelWindow.c)
 */

void __fastcall NtfsShrinkLengthInCachedLcn(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  int v5; // edx
  __int64 v8; // rax
  __int16 v9; // dx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned __int16 v13; // di
  __int64 v14; // rdx
  unsigned __int16 v15; // r10
  _WORD *v16; // rdx
  __int64 v17; // r8
  unsigned __int16 v18; // r9
  __int64 DelWindow; // rax
  __int64 v20; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int16 v21; // [rsp+80h] [rbp+50h] BYREF

  v20 = a1;
  v5 = *(unsigned __int16 *)(a3 + 16);
  if ( !(_WORD)v5 )
  {
    LOWORD(v5) = -1;
LABEL_5:
    LOWORD(v20) = v5;
    goto LABEL_6;
  }
  v8 = *(_QWORD *)(a2 + 8);
  LOWORD(v5) = v5 - 1;
  LOWORD(v20) = v5;
  if ( *(_WORD *)(v8 + 2LL * (unsigned __int16)v5) == 0xFFFF )
  {
    v9 = *(_WORD *)NtfsGetDelWindow(a2, v5, (unsigned __int16)v5, 0, 0LL);
    if ( v9 )
      LOWORD(v5) = v9 - 1;
    else
      LOWORD(v5) = -1;
    goto LABEL_5;
  }
LABEL_6:
  if ( (_WORD)v5 != 0xFFFF )
  {
    v10 = (unsigned __int16)v5;
    v11 = *(_QWORD *)(a3 + 8);
    v12 = *(_QWORD *)(*(_QWORD *)a2 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 2 * v10) + 8);
    if ( v12 > v11
      || v12 == v11
      && *(_QWORD *)(*(_QWORD *)a2 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 2 * v10)) > *(_QWORD *)a3 )
    {
      if ( (unsigned __int8)NtfsPositionCachedLcnByLength(a2, v11, a3, (unsigned int)&v20, 0, (__int64)&v21) )
      {
        v13 = v21;
        if ( *(_QWORD *)(*(_QWORD *)a2 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 2LL * v21)) < *(_QWORD *)a3 )
          v13 = v21 + 1;
      }
      else
      {
        v13 = v21;
      }
      if ( *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * v13) == 0xFFFF )
        v13 = *(_WORD *)(NtfsGetDelWindow(a2, v13, v13, 0, 0LL) + 2) + 1;
      v14 = *(_QWORD *)(a2 + 8) + 2LL * v13;
      memmove((void *)(v14 + 2), (const void *)v14, 2LL * (*(unsigned __int16 *)(a3 + 16) - v13));
      v15 = v13 + 1;
      v16 = 0LL;
      if ( (unsigned __int16)(v13 + 1) <= *(_WORD *)(a3 + 16) )
      {
        v17 = (unsigned __int16)v20;
        do
        {
          v18 = *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * v15);
          if ( v18 == 0xFFFF )
          {
            if ( v16 )
            {
              v16 += 2;
              LOWORD(v17) = v17 + 1;
              LOWORD(v20) = v17;
            }
            else
            {
              DelWindow = NtfsGetDelWindow(
                            a2,
                            (unsigned __int16)(v15 - 1),
                            (unsigned __int16)(v15 - 1),
                            0,
                            (__int64)&v20);
              v17 = (unsigned __int16)v20;
              v16 = (_WORD *)DelWindow;
            }
            ++*v16;
            v15 = ++v16[1];
          }
          else
          {
            *(_WORD *)(*(_QWORD *)a2 + 24LL * v18 + 16) = v15;
          }
          ++v15;
        }
        while ( v15 <= *(_WORD *)(a3 + 16) );
        if ( v16
          && (unsigned int)(unsigned __int16)v17 + 1 < *(unsigned __int16 *)(a2 + 58)
          && (unsigned __int16)v16[1] == (unsigned __int16)v16[2] - 1 )
        {
          LOWORD(v17) = v17 + 1;
          v16[1] = v16[3];
          NtfsDeleteDelWindow(a2, 0LL, v17);
        }
      }
      *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * v13) = a4;
      *(_WORD *)(a3 + 16) = v13;
    }
  }
}
