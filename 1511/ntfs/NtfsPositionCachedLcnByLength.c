/*
 * XREFs of NtfsPositionCachedLcnByLength @ 0x1C00B2160
 * Callers:
 *     NtfsLookupCachedLcnByLength @ 0x1C00AEF80 (NtfsLookupCachedLcnByLength.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C00B1668 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C00B1A44 (NtfsGetCachedLengthInsertionPoint.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C00FEC54 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsScanEntireBitmap @ 0x1C0114F30 (NtfsScanEntireBitmap.c)
 * Callees:
 *     NtfsGetDelWindow @ 0x1C00B23BC (NtfsGetDelWindow.c)
 */

char __fastcall NtfsPositionCachedLcnByLength(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int16 *a4,
        char a5,
        unsigned __int16 *a6)
{
  __int64 *v6; // r12
  unsigned __int16 v7; // di
  char v10; // bp
  unsigned __int16 v11; // r14
  unsigned __int16 v12; // si
  unsigned __int16 v13; // bx
  __int64 v14; // r10
  unsigned int v15; // edx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // r8
  char result; // al
  unsigned __int16 *DelWindow; // rdx
  int v21; // r9d
  unsigned __int16 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r10

  v6 = (__int64 *)(a1 + 4904);
  v7 = *(_WORD *)(a1 + 4956);
  v10 = 0;
  v11 = -1;
  v12 = -1;
  v13 = 0;
  if ( a4 )
  {
    if ( a5 )
    {
      v13 = *a4;
    }
    else
    {
      v7 = *a4 + 1;
      if ( v7 > *(_WORD *)(a1 + 4958) )
      {
        v7 = *(_WORD *)(a1 + 4958);
        v13 = v7;
      }
    }
  }
  if ( v13 != v7 )
  {
    while ( 1 )
    {
      v14 = *v6;
      v15 = (v13 + (unsigned int)v7) >> 1;
      v16 = *(unsigned __int16 *)(v6[1] + 2LL * (unsigned __int16)v15);
      if ( (_WORD)v16 != 0xFFFF )
      {
        v17 = *(_QWORD *)(v14 + 24 * v16 + 8);
        if ( a2 < v17 )
        {
          v7 = (v13 + (unsigned int)v7) >> 1;
        }
        else if ( a2 > v17 )
        {
          v13 = v15 + 1;
        }
        else
        {
          if ( !a3 )
            goto LABEL_39;
          v18 = *(_QWORD *)(v14 + 24 * v16);
          if ( *a3 >= v18 )
          {
            if ( *a3 < v18 + v17 )
            {
LABEL_39:
              v10 = 1;
              v13 = (v13 + (unsigned int)v7) >> 1;
              goto LABEL_15;
            }
            v13 = v15 + 1;
            v12 = v15;
          }
          else
          {
            v7 = (v13 + (unsigned int)v7) >> 1;
            if ( (_WORD)v15 != v12 )
              v11 = v15;
          }
        }
        goto LABEL_10;
      }
      DelWindow = (unsigned __int16 *)NtfsGetDelWindow((_DWORD)v6, v15, (unsigned __int16)v15, 0, 0LL);
      v21 = DelWindow[1];
      if ( v21 + 1 >= *((unsigned __int16 *)v6 + 27) )
      {
        v7 = *DelWindow;
        goto LABEL_10;
      }
      v22 = *DelWindow;
      if ( *DelWindow )
      {
        v23 = *(unsigned __int16 *)(v6[1] + 2LL * v22 - 2);
        v24 = *(_QWORD *)(*v6 + 24 * v23 + 8);
        if ( a2 < v24 )
          goto LABEL_27;
        if ( a2 <= v24 )
          break;
      }
      v13 = v21 + 1;
LABEL_10:
      if ( v13 == v7 )
      {
        if ( v12 != v11 )
        {
          v10 = 1;
          if ( a3 )
          {
            v13 = v12;
            if ( v11 != 0xFFFF )
            {
              v13 = v11;
              if ( v12 != 0xFFFF
                && *a3 - a2 - *(_QWORD *)(*v6 + 24LL * *(unsigned __int16 *)(v6[1] + 2LL * v12)) < *(_QWORD *)(*v6 + 24LL * *(unsigned __int16 *)(v6[1] + 2LL * v11))
                                                                                                 - *a3 )
              {
                v13 = v12;
              }
            }
          }
        }
        goto LABEL_15;
      }
    }
    if ( !a3 )
      goto LABEL_38;
    v25 = *(_QWORD *)(*v6 + 24 * v23);
    if ( *a3 >= v25 )
    {
      if ( *a3 < v25 + v24 )
      {
LABEL_38:
        v13 = *DelWindow - 1;
        v10 = 1;
        goto LABEL_15;
      }
      v12 = v22 - 1;
      v13 = v21 + 1;
      goto LABEL_10;
    }
LABEL_27:
    v7 = *DelWindow;
    goto LABEL_10;
  }
LABEL_15:
  result = v10;
  *a6 = v13;
  return result;
}
