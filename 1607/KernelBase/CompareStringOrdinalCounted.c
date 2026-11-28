/*
 * XREFs of CompareStringOrdinalCounted @ 0x180014440
 * Callers:
 *     ?IsStringProhibitedStartsWith@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180013B50 (-IsStringProhibitedStartsWith@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     ?IsStringProhibitedEquals@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180013BF0 (-IsStringProhibitedEquals@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     CompareStringOrdinal @ 0x180013CC0 (CompareStringOrdinal.c)
 *     ?IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180013D30 (-IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180013DD0 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     StringCchLengthW @ 0x180015400 (StringCchLengthW.c)
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 */

__int64 __fastcall CompareStringOrdinalCounted(const wchar_t *a1, int a2, const wchar_t *a3, int a4, int a5)
{
  size_t v5; // rdi
  const wchar_t *v6; // r11
  char *v8; // rbx
  size_t v9; // rbp
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rsi
  signed __int64 v12; // rbx
  __int16 v13; // r9
  unsigned __int16 v14; // r15
  unsigned __int16 v15; // cx
  unsigned __int64 v17; // rsi
  signed __int64 v18; // rbx
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // si
  unsigned __int16 v21; // cx
  unsigned __int16 v22; // r9
  unsigned __int16 v23; // r10
  unsigned __int16 v24; // r9
  unsigned __int16 v25; // r10
  unsigned __int16 v26; // r9
  unsigned __int16 v27; // r10
  unsigned __int16 v28; // r9
  unsigned __int16 v29; // r10
  unsigned __int16 v30; // r9
  unsigned __int16 v31; // r10
  unsigned __int16 v32; // r9
  unsigned __int16 v33; // r10
  unsigned __int16 v34; // r9
  unsigned __int16 v35; // r10
  int v36; // ecx
  unsigned int v37; // eax
  unsigned int v38; // edx
  unsigned __int16 v39; // si
  unsigned __int16 v40; // cx
  size_t pcchLength[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = a4;
  v6 = a3;
  v8 = (char *)a1;
  if ( a2 < 0 )
  {
    if ( a2 != -1 )
      goto LABEL_82;
    v9 = a4 + 1;
    if ( StringCchLengthW(a1, v9, pcchLength) >= 0 )
      v9 = pcchLength[0];
  }
  else
  {
    v9 = a2;
  }
  if ( (v5 & 0x80000000) == 0LL )
    goto LABEL_4;
  if ( (_DWORD)v5 != -1 )
  {
LABEL_82:
    SetLastError_0(0x57u);
    return 0LL;
  }
  v5 = a2 + 1;
  if ( StringCchLengthW(v6, v5, pcchLength) >= 0 )
    v5 = pcchLength[0];
LABEL_4:
  v10 = v9;
  if ( v9 > v5 )
    v10 = v5;
  if ( !a5 )
  {
    if ( v10 < 8 )
    {
LABEL_27:
      v17 = 0LL;
      if ( !v10 )
      {
LABEL_31:
        if ( v9 == v5 )
          return 2LL;
        v38 = 1;
        if ( v9 > v5 )
          return 3;
        return v38;
      }
      v18 = v8 - (char *)v6;
      while ( 1 )
      {
        v19 = *(const wchar_t *)((char *)v6 + v18);
        if ( v19 != *v6 )
          break;
        ++v17;
        ++v6;
        if ( v17 >= v10 )
          goto LABEL_31;
      }
      v36 = v19;
      v37 = *v6;
    }
    else
    {
      while ( 1 )
      {
        if ( *(_WORD *)v8 != *v6 )
        {
          v36 = *(unsigned __int16 *)v8;
          v37 = *v6;
          goto LABEL_47;
        }
        if ( *((_WORD *)v8 + 1) != v6[1] )
        {
          v36 = *((unsigned __int16 *)v8 + 1);
          v37 = v6[1];
          goto LABEL_47;
        }
        if ( *((_WORD *)v8 + 2) != v6[2] )
        {
          v36 = *((unsigned __int16 *)v8 + 2);
          v37 = v6[2];
          goto LABEL_47;
        }
        if ( *((_WORD *)v8 + 3) != v6[3] )
        {
          v36 = *((unsigned __int16 *)v8 + 3);
          v37 = v6[3];
          goto LABEL_47;
        }
        if ( *((_WORD *)v8 + 4) != v6[4] )
        {
          v36 = *((unsigned __int16 *)v8 + 4);
          v37 = v6[4];
          goto LABEL_47;
        }
        if ( *((_WORD *)v8 + 5) != v6[5] )
          break;
        if ( *((_WORD *)v8 + 6) != v6[6] )
        {
          v36 = *((unsigned __int16 *)v8 + 6);
          v37 = v6[6];
          goto LABEL_47;
        }
        if ( *((_WORD *)v8 + 7) != v6[7] )
        {
          v36 = *((unsigned __int16 *)v8 + 7);
          v37 = v6[7];
          goto LABEL_47;
        }
        v10 -= 8LL;
        v8 += 16;
        v6 += 8;
        if ( v10 < 8 )
          goto LABEL_27;
      }
      v36 = *((unsigned __int16 *)v8 + 5);
      v37 = v6[5];
    }
LABEL_47:
    v38 = 1;
    if ( (int)(v36 - v37) > 0 )
      return 3;
    return v38;
  }
  if ( v10 < 8 )
  {
LABEL_8:
    v11 = 0LL;
    if ( v10 )
    {
      v12 = v8 - (char *)v6;
      while ( 1 )
      {
        v13 = *(const wchar_t *)((char *)v6 + v12);
        if ( v13 != *v6 )
        {
          v14 = v13
              + *(_WORD *)(qword_1801F33E8
                         + 2LL
                         * ((v13 & 0xF)
                          + *(unsigned __int16 *)(qword_1801F33E8
                                                + 2LL
                                                * (*(unsigned __int16 *)(qword_1801F33E8 + 2LL * HIBYTE(v13))
                                                 + ((unsigned __int8)v13 >> 4)))));
          v15 = *v6
              + *(_WORD *)(qword_1801F33E8
                         + 2LL
                         * ((*v6 & 0xF)
                          + *(unsigned __int16 *)(qword_1801F33E8
                                                + 2LL
                                                * (*(unsigned __int16 *)(qword_1801F33E8
                                                                       + 2LL * (unsigned __int8)HIBYTE(*v6))
                                                 + ((unsigned __int8)*v6 >> 4)))));
          if ( v14 != v15 )
            break;
        }
        ++v11;
        ++v6;
        if ( v11 >= v10 )
          goto LABEL_31;
      }
      if ( v14 - v15 <= 0 )
        return 1LL;
      else
        return 3LL;
    }
    goto LABEL_31;
  }
  while ( 1 )
  {
    if ( *(_WORD *)v8 != *v6 )
    {
      v39 = *(_WORD *)v8
          + *(_WORD *)(qword_1801F33E8
                     + 2LL
                     * ((*(_WORD *)v8 & 0xF)
                      + *(unsigned __int16 *)(qword_1801F33E8
                                            + 2LL
                                            * (*(unsigned __int16 *)(qword_1801F33E8
                                                                   + 2LL * (unsigned __int8)HIBYTE(*(_WORD *)v8))
                                             + ((unsigned __int8)*(_WORD *)v8 >> 4)))));
      v40 = *v6
          + *(_WORD *)(qword_1801F33E8
                     + 2LL
                     * ((*v6 & 0xF)
                      + *(unsigned __int16 *)(qword_1801F33E8
                                            + 2LL
                                            * (*(unsigned __int16 *)(qword_1801F33E8 + 2LL
                                                                                     * (unsigned __int8)HIBYTE(*v6))
                                             + ((unsigned __int8)*v6 >> 4)))));
      if ( v39 != v40 )
        goto LABEL_57;
    }
    v22 = *((_WORD *)v8 + 1);
    v23 = v6[1];
    if ( v22 != v23 )
    {
      v39 = v22
          + *(_WORD *)(qword_1801F33E8
                     + 2LL
                     * ((v22 & 0xF)
                      + *(unsigned __int16 *)(qword_1801F33E8
                                            + 2LL
                                            * (*(unsigned __int16 *)(qword_1801F33E8 + 2LL * HIBYTE(v22))
                                             + ((unsigned __int8)v22 >> 4)))));
      v40 = v23
          + *(_WORD *)(qword_1801F33E8
                     + 2LL
                     * ((v23 & 0xF)
                      + *(unsigned __int16 *)(qword_1801F33E8
                                            + 2LL
                                            * (*(unsigned __int16 *)(qword_1801F33E8 + 2LL * HIBYTE(v23))
                                             + ((unsigned __int8)v23 >> 4)))));
      if ( v39 != v40 )
        goto LABEL_57;
    }
    v24 = *((_WORD *)v8 + 2);
    v25 = v6[2];
    if ( v24 != v25 )
    {
      v39 = v24
          + *(_WORD *)(qword_1801F33E8
                     + 2LL
                     * ((v24 & 0xF)
                      + *(unsigned __int16 *)(qword_1801F33E8
                                            + 2LL
                                            * (*(unsigned __int16 *)(qword_1801F33E8 + 2LL * HIBYTE(v24))
                                             + ((unsigned __int8)v24 >> 4)))));
      v40 = v25
          + *(_WORD *)(qword_1801F33E8
                     + 2LL
                     * ((v25 & 0xF)
                      + *(unsigned __int16 *)(qword_1801F33E8
                                            + 2LL
                                            * (*(unsigned __int16 *)(qword_1801F33E8 + 2LL * HIBYTE(v25))
                                             + ((unsigned __int8)v25 >> 4)))));
      if ( v39 != v40 )
        goto LABEL_57;
    }
    v26 = *((_WORD *)v8 + 3);
    v27 = v6[3];
    if ( v26 != v27 )
    {
      v39 = v26
          + *(_WORD *)(qword_1801F33E8
                     + 2LL
                     * ((v26 & 0xF)
                      + *(unsigned __int16 *)(qword_1801F33E8
                                            + 2LL
                                            * (*(unsigned __int16 *)(qword_1801F33E8 + 2LL * HIBYTE(v26))
                                             + ((unsigned __int8)v26 >> 4)))));
      v40 = v27
          + *(_WORD *)(qword_1801F33E8
                     + 2LL
                     * ((v27 & 0xF)
                      + *(unsigned __int16 *)(qword_1801F33E8
                                            + 2LL
                                            * (*(unsigned __int16 *)(qword_1801F33E8 + 2LL * HIBYTE(v27))
                                             + ((unsigned __int8)v27 >> 4)))));
      if ( v39 != v40 )
        goto LABEL_57;
    }
    v28 = *((_WORD *)v8 + 4);
    v29 = v6[4];
    if ( v28 != v29 )
    {
      v39 = v28
          + *(_WORD *)(qword_1801F33E8
                     + 2LL
                     * ((v28 & 0xF)
                      + *(unsigned __int16 *)(qword_1801F33E8
                                            + 2LL
                                            * (*(unsigned __int16 *)(qword_1801F33E8 + 2LL * HIBYTE(v28))
                                             + ((unsigned __int8)v28 >> 4)))));
      v40 = v29
          + *(_WORD *)(qword_1801F33E8
                     + 2LL
                     * ((v29 & 0xF)
                      + *(unsigned __int16 *)(qword_1801F33E8
                                            + 2LL
                                            * (*(unsigned __int16 *)(qword_1801F33E8 + 2LL * HIBYTE(v29))
                                             + ((unsigned __int8)v29 >> 4)))));
      if ( v39 != v40 )
      {
LABEL_57:
        v37 = v40;
        v36 = v39;
        goto LABEL_47;
      }
    }
    v30 = *((_WORD *)v8 + 5);
    v31 = v6[5];
    if ( v30 != v31 )
    {
      v20 = v30
          + *(_WORD *)(qword_1801F33E8
                     + 2LL
                     * ((v30 & 0xF)
                      + *(unsigned __int16 *)(qword_1801F33E8
                                            + 2LL
                                            * (*(unsigned __int16 *)(qword_1801F33E8 + 2LL * HIBYTE(v30))
                                             + ((unsigned __int8)v30 >> 4)))));
      v21 = v31
          + *(_WORD *)(qword_1801F33E8
                     + 2LL
                     * ((v31 & 0xF)
                      + *(unsigned __int16 *)(qword_1801F33E8
                                            + 2LL
                                            * (*(unsigned __int16 *)(qword_1801F33E8 + 2LL * HIBYTE(v31))
                                             + ((unsigned __int8)v31 >> 4)))));
      if ( v20 != v21 )
        break;
    }
    v32 = *((_WORD *)v8 + 6);
    v33 = v6[6];
    if ( v32 != v33 )
    {
      v39 = v32
          + *(_WORD *)(qword_1801F33E8
                     + 2LL
                     * ((v32 & 0xF)
                      + *(unsigned __int16 *)(qword_1801F33E8
                                            + 2LL
                                            * (*(unsigned __int16 *)(qword_1801F33E8 + 2LL * HIBYTE(v32))
                                             + ((unsigned __int8)v32 >> 4)))));
      v40 = v33
          + *(_WORD *)(qword_1801F33E8
                     + 2LL
                     * ((v33 & 0xF)
                      + *(unsigned __int16 *)(qword_1801F33E8
                                            + 2LL
                                            * (*(unsigned __int16 *)(qword_1801F33E8 + 2LL * HIBYTE(v33))
                                             + ((unsigned __int8)v33 >> 4)))));
      if ( v39 != v40 )
        goto LABEL_57;
    }
    v34 = *((_WORD *)v8 + 7);
    v35 = v6[7];
    if ( v34 != v35 )
    {
      v39 = v34
          + *(_WORD *)(qword_1801F33E8
                     + 2LL
                     * ((v34 & 0xF)
                      + *(unsigned __int16 *)(qword_1801F33E8
                                            + 2LL
                                            * (*(unsigned __int16 *)(qword_1801F33E8 + 2LL * HIBYTE(v34))
                                             + ((unsigned __int8)v34 >> 4)))));
      v40 = v35
          + *(_WORD *)(qword_1801F33E8
                     + 2LL
                     * ((v35 & 0xF)
                      + *(unsigned __int16 *)(qword_1801F33E8
                                            + 2LL
                                            * (*(unsigned __int16 *)(qword_1801F33E8 + 2LL * HIBYTE(v35))
                                             + ((unsigned __int8)v35 >> 4)))));
      if ( v39 != v40 )
        goto LABEL_57;
    }
    v10 -= 8LL;
    v8 += 16;
    v6 += 8;
    if ( v10 < 8 )
      goto LABEL_8;
  }
  if ( v20 - v21 <= 0 )
    return 1LL;
  return 3LL;
}
