/*
 * XREFs of NtfsPositionCachedLcnByLength @ 0x1C010CF10
 * Callers:
 *     NtfsScanEntireBitmap @ 0x1C010B430 (NtfsScanEntireBitmap.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C010C618 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C010C9B8 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C010CE48 (NtfsLookupCachedLcnByLength.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C010F8A8 (NtfsGetCachedLengthInsertionPoint.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsPositionCachedLcnByLength(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int16 *a4,
        char a5,
        unsigned __int16 *a6)
{
  unsigned __int16 *v6; // rax
  _QWORD *v8; // rbp
  __int64 v9; // r14
  char v10; // si
  __int16 v11; // cx
  unsigned __int16 v12; // r10
  unsigned __int16 v13; // r13
  unsigned __int16 v14; // di
  unsigned __int16 v15; // bx
  __int64 v16; // r9
  unsigned int v17; // r8d
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int16 v21; // r14
  unsigned __int16 v22; // r9
  __int64 v23; // r11
  char v24; // r12
  unsigned __int16 *v25; // rdx
  unsigned __int16 v26; // dx
  unsigned int v27; // ecx
  int v28; // r8d
  unsigned __int16 v29; // cx
  char result; // al
  unsigned __int16 v31; // r9
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // r9
  unsigned __int16 v35; // ax
  int v36; // edx
  unsigned __int16 v37; // ax
  unsigned __int16 v38; // cx
  __int64 v39; // [rsp+0h] [rbp-58h]
  __int16 v40; // [rsp+60h] [rbp+8h]

  v6 = a4;
  v8 = a3;
  v9 = a2;
  v10 = 0;
  v11 = 0;
LABEL_2:
  v12 = *((_WORD *)a1 + 26);
  v13 = -1;
  v14 = -1;
  v15 = 0;
  if ( v6 )
  {
    if ( a5 )
    {
      v15 = *v6;
    }
    else
    {
      v12 = *v6 + 1;
      if ( v12 > *((_WORD *)a1 + 27) )
      {
        v12 = *((_WORD *)a1 + 27);
        v15 = v12;
      }
    }
  }
  while ( v15 != v12 )
  {
    v16 = *a1;
    v40 = v11 + 1;
    v39 = a1[1];
    v17 = (v15 + (unsigned int)v12) >> 1;
    v18 = *(unsigned __int16 *)(v39 + 2LL * (unsigned __int16)v17);
    if ( (_WORD)v18 == 0xFFFF )
    {
      v21 = *((_WORD *)a1 + 29);
      v22 = 0;
      v23 = a1[4];
      v24 = 0;
      v25 = 0LL;
      if ( v21 )
      {
        v26 = v21 - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v27 = (v22 + (unsigned int)v26) >> 1;
            if ( (unsigned __int16)v17 >= *(_WORD *)(v23 + 4LL * (unsigned __int16)v27) )
              break;
            if ( v22 == v26 )
              goto LABEL_22;
            v26 = (v22 + (unsigned int)v26) >> 1;
          }
          if ( (unsigned __int16)v17 <= *(_WORD *)(v23 + 4LL * (unsigned __int16)v27 + 2) )
            break;
          v22 = v27 + 1;
          if ( (unsigned __int16)(v27 + 1) > v26 )
            goto LABEL_22;
        }
        v24 = 1;
        v22 = (v22 + (unsigned int)v26) >> 1;
LABEL_22:
        if ( v22 == v21 )
        {
          v22 = v21 - 1;
        }
        else if ( v22 && !v24 )
        {
          v35 = *(_WORD *)(v23 + 4LL * v22 - 2);
          if ( (unsigned __int16)v17 <= v35 )
          {
            --v22;
          }
          else
          {
            v36 = (unsigned __int16)v17 - v35;
            v37 = v22 - 1;
            if ( (unsigned __int16)(*(_WORD *)(v23 + 4LL * v22) - v17) <= v36 )
              v37 = v22;
            v22 = v37;
          }
        }
        v8 = a3;
        v25 = (unsigned __int16 *)(v23 + 4LL * v22);
      }
      v28 = v25[1];
      if ( v28 + 1 >= (unsigned int)*((unsigned __int16 *)a1 + 27) )
      {
        v12 = *v25;
        goto LABEL_29;
      }
      v29 = *v25;
      if ( !*v25 )
      {
        v15 = v28 + 1;
LABEL_29:
        v9 = a2;
        goto LABEL_30;
      }
      v31 = *(_WORD *)(v39 + 2LL * v29 - 2);
      if ( v31 == 0xFFFF )
      {
        v38 = v29 - 1;
        *v25 = v38;
        if ( v38 )
        {
          v9 = a2;
          v6 = a4;
          v11 = v40;
          goto LABEL_2;
        }
      }
      v9 = a2;
      v32 = 3LL * v31;
      v33 = *(_QWORD *)(*a1 + 8 * v32 + 8);
      if ( a2 < v33 )
        goto LABEL_50;
      if ( a2 > v33 )
      {
        v15 = v28 + 1;
        goto LABEL_30;
      }
      if ( !v8 )
        goto LABEL_57;
      v34 = *(_QWORD *)(*a1 + 8 * v32);
      if ( *v8 >= v34 )
      {
        if ( *v8 < v34 + v33 )
        {
LABEL_57:
          v15 = *v25 - 1;
LABEL_67:
          v10 = 1;
          goto LABEL_36;
        }
        v15 = v28 + 1;
        v14 = *v25 - 1;
      }
      else
      {
LABEL_50:
        v12 = *v25;
      }
LABEL_30:
      v11 = v40;
    }
    else
    {
      v19 = *(_QWORD *)(v16 + 24 * v18 + 8);
      if ( v9 < v19 )
      {
        v12 = (v15 + (unsigned int)v12) >> 1;
        goto LABEL_13;
      }
      if ( v9 > v19 )
        goto LABEL_16;
      if ( !v8 )
        goto LABEL_66;
      v20 = *(_QWORD *)(v16 + 24 * v18);
      if ( *v8 >= v20 )
      {
        if ( *v8 < v20 + v19 )
        {
LABEL_66:
          v15 = (v15 + (unsigned int)v12) >> 1;
          goto LABEL_67;
        }
        v14 = (v15 + (unsigned int)v12) >> 1;
LABEL_16:
        v15 = v17 + 1;
        goto LABEL_13;
      }
      v12 = (v15 + (unsigned int)v12) >> 1;
      if ( (_WORD)v17 == v14 )
        LOWORD(v17) = v13;
      v13 = v17;
LABEL_13:
      v11 = v40;
    }
  }
  if ( v14 != v13 )
  {
    v10 = 1;
    if ( v8 )
    {
      v15 = v14;
      if ( v13 != 0xFFFF )
      {
        v15 = v13;
        if ( v14 != 0xFFFF
          && *v8 - v9 - *(_QWORD *)(*a1 + 24LL * *(unsigned __int16 *)(a1[1] + 2LL * v14)) < *(_QWORD *)(*a1 + 24LL * *(unsigned __int16 *)(a1[1] + 2LL * v13))
                                                                                           - *v8 )
        {
          v15 = v14;
        }
      }
    }
  }
LABEL_36:
  result = v10;
  *a6 = v15;
  return result;
}
