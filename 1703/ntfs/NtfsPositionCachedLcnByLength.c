/*
 * XREFs of NtfsPositionCachedLcnByLength @ 0x1C0105F14
 * Callers:
 *     NtfsGrowLengthInCachedLcn @ 0x1C00D83E0 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C00D9318 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C01055E4 (NtfsLookupCachedLcnByLength.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C0105E4C (NtfsGetCachedLengthInsertionPoint.c)
 *     NtfsScanEntireBitmap @ 0x1C01286EC (NtfsScanEntireBitmap.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsPositionCachedLcnByLength(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int16 *a4,
        char a5,
        unsigned __int16 *a6)
{
  __int64 v8; // r15
  _QWORD *v9; // rbp
  char v10; // di
  unsigned __int16 v11; // r12
  unsigned __int16 v12; // r9
  unsigned __int16 v13; // bx
  unsigned __int16 v14; // r10
  __int64 v15; // r11
  __int64 v16; // r14
  unsigned int v17; // r8d
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  char result; // al
  __int16 v22; // r14
  __int64 v23; // rsi
  char v24; // r15
  unsigned __int16 *v25; // rdx
  unsigned __int16 v26; // r11
  unsigned __int16 v27; // dx
  unsigned int v28; // ecx
  int v29; // r11d
  unsigned __int16 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rsi
  unsigned __int16 v34; // ax
  int v35; // edx
  unsigned __int16 v36; // ax
  __int64 v37; // [rsp+48h] [rbp+8h]
  __int64 v40; // [rsp+60h] [rbp+20h]

  v8 = a2;
  v9 = a3;
  v10 = 0;
  v11 = -1;
  v12 = *(_WORD *)(a1 + 5012);
  v13 = -1;
  v14 = 0;
  if ( a4 )
  {
    if ( a5 )
    {
      v14 = *a4;
    }
    else
    {
      v12 = *a4 + 1;
      if ( v12 > *(_WORD *)(a1 + 5014) )
      {
        v12 = *(_WORD *)(a1 + 5014);
        v14 = v12;
      }
    }
  }
  if ( v14 != v12 )
  {
    v15 = *(_QWORD *)(a1 + 4968);
    v16 = *(_QWORD *)(a1 + 4960);
    v37 = v15;
    v40 = v16;
    while ( 1 )
    {
      v17 = (v14 + (unsigned int)v12) >> 1;
      v18 = *(unsigned __int16 *)(v15 + 2LL * (unsigned __int16)v17);
      if ( (_WORD)v18 == 0xFFFF )
      {
        v22 = *(_WORD *)(a1 + 5018);
        v23 = *(_QWORD *)(a1 + 4992);
        v24 = 0;
        v25 = 0LL;
        if ( v22 )
        {
          v26 = 0;
          v27 = v22 - 1;
          while ( 1 )
          {
            while ( 1 )
            {
              v28 = (v26 + (unsigned int)v27) >> 1;
              if ( (unsigned __int16)v17 >= *(_WORD *)(v23 + 4LL * (unsigned __int16)v28) )
                break;
              if ( v26 == v27 )
                goto LABEL_33;
              v27 = (v26 + (unsigned int)v27) >> 1;
            }
            if ( (unsigned __int16)v17 <= *(_WORD *)(v23 + 4LL * (unsigned __int16)v28 + 2) )
              break;
            v26 = v28 + 1;
            if ( (unsigned __int16)(v28 + 1) > v27 )
              goto LABEL_33;
          }
          v24 = 1;
          v26 = (v26 + (unsigned int)v27) >> 1;
LABEL_33:
          if ( v26 == v22 )
          {
            v26 = v22 - 1;
          }
          else if ( v26 && !v24 )
          {
            v34 = *(_WORD *)(v23 + 4LL * v26 - 2);
            if ( (unsigned __int16)v17 <= v34 )
            {
              --v26;
            }
            else
            {
              v35 = (unsigned __int16)v17 - v34;
              v36 = v26 - 1;
              if ( (unsigned __int16)(*(_WORD *)(v23 + 4LL * v26) - v17) <= v35 )
                v36 = v26;
              v26 = v36;
            }
          }
          v9 = a3;
          v25 = (unsigned __int16 *)(v23 + 4LL * v26);
        }
        v29 = v25[1];
        v16 = v40;
        v8 = a2;
        if ( v29 + 1 >= (unsigned int)*(unsigned __int16 *)(a1 + 5014) )
        {
          v12 = *v25;
        }
        else
        {
          v30 = *v25;
          if ( *v25 )
          {
            v31 = *(unsigned __int16 *)(v37 + 2LL * (v30 - 1));
            v32 = *(_QWORD *)(v40 + 24 * v31 + 8);
            if ( a2 < v32 )
              goto LABEL_45;
            if ( a2 <= v32 )
            {
              if ( !v9 )
                goto LABEL_59;
              v33 = *(_QWORD *)(v40 + 24 * v31);
              if ( *v9 < v33 )
              {
LABEL_45:
                v15 = v37;
                v12 = *v25;
                goto LABEL_15;
              }
              if ( *v9 < v33 + v32 )
              {
LABEL_59:
                v14 = *v25 - 1;
                v10 = 1;
                break;
              }
              v13 = v30 - 1;
            }
          }
          v14 = v29 + 1;
        }
        v15 = v37;
      }
      else
      {
        v19 = *(_QWORD *)(v16 + 24 * v18 + 8);
        if ( v8 < v19 )
        {
          v12 = (v14 + (unsigned int)v12) >> 1;
        }
        else
        {
          if ( v8 <= v19 )
          {
            if ( !v9 )
              goto LABEL_60;
            v20 = *(_QWORD *)(v16 + 24 * v18);
            if ( *v9 < v20 )
            {
              v12 = (v14 + (unsigned int)v12) >> 1;
              if ( (_WORD)v17 == v13 )
                LOWORD(v17) = v11;
              v11 = v17;
              goto LABEL_15;
            }
            if ( *v9 < v20 + v19 )
            {
LABEL_60:
              v10 = 1;
              v14 = (v14 + (unsigned int)v12) >> 1;
              break;
            }
            v13 = (v14 + (unsigned int)v12) >> 1;
          }
          v14 = v17 + 1;
        }
      }
LABEL_15:
      if ( v14 == v12 )
      {
        if ( v13 != v11 )
        {
          v10 = 1;
          if ( v9 )
          {
            v14 = v13;
            if ( v11 != 0xFFFF )
            {
              v14 = v11;
              if ( v13 != 0xFFFF
                && *v9 - v8 - *(_QWORD *)(v16 + 24LL * *(unsigned __int16 *)(v15 + 2LL * v13)) < *(_QWORD *)(v16 + 24LL * *(unsigned __int16 *)(v15 + 2LL * v11))
                                                                                               - *v9 )
              {
                v14 = v13;
              }
            }
          }
        }
        break;
      }
    }
  }
  result = v10;
  *a6 = v14;
  return result;
}
