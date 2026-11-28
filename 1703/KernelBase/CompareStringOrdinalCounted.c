/*
 * XREFs of CompareStringOrdinalCounted @ 0x18001B090
 * Callers:
 *     ?IsStringProhibitedStartsWith@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x18001A180 (-IsStringProhibitedStartsWith@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     ?IsStringProhibitedEquals@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x18001A220 (-IsStringProhibitedEquals@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     ?IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x18001A2E0 (-IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     CompareStringOrdinal @ 0x18001A380 (CompareStringOrdinal.c)
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18001A3E0 (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x18001A770 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     StringCchLengthW @ 0x18001BDA4 (StringCchLengthW.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 */

__int64 __fastcall CompareStringOrdinalCounted(const wchar_t *a1, int a2, const wchar_t *a3, int a4, int a5)
{
  size_t v5; // rdi
  const wchar_t *v6; // r11
  char *v8; // rbx
  size_t v9; // rbp
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r14
  signed __int64 v12; // rbx
  __int16 v13; // r8
  unsigned __int16 v14; // si
  wchar_t v15; // dx
  int v16; // ecx
  unsigned int v17; // eax
  int v18; // ecx
  __int64 result; // rax
  unsigned __int64 v20; // r14
  signed __int64 v21; // rbx
  unsigned __int16 v22; // r8
  unsigned __int16 v23; // r9
  unsigned __int16 v24; // r8
  unsigned __int16 v25; // r9
  unsigned __int16 v26; // r8
  unsigned __int16 v27; // r9
  unsigned __int16 v28; // r8
  unsigned __int16 v29; // r9
  unsigned __int16 v30; // r8
  unsigned __int16 v31; // r9
  unsigned __int16 v32; // r8
  unsigned __int16 v33; // r9
  unsigned __int16 v34; // r8
  unsigned __int16 v35; // r9
  unsigned int v36; // edx
  size_t pcchLength[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = a4;
  v6 = a3;
  v8 = (char *)a1;
  if ( a2 < 0 )
  {
    if ( a2 != -1 )
      goto LABEL_79;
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
LABEL_79:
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
  if ( a5 )
  {
    for ( ; v10 >= 8; v6 += 8 )
    {
      if ( *(_WORD *)v8 != *v6 )
      {
        v14 = *(_WORD *)v8
            + *(_WORD *)(qword_18021A588
                       + 2
                       * ((*(_WORD *)v8 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_18021A588
                                                                + 2LL
                                                                * (((unsigned __int8)*(_WORD *)v8 >> 4)
                                                                 + (unsigned int)*(unsigned __int16 *)(qword_18021A588 + 2LL * (unsigned __int8)HIBYTE(*(_WORD *)v8))))));
        v15 = *v6
            + *(_WORD *)(qword_18021A588
                       + 2LL
                       * ((*v6 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                            + 2LL
                                                            * (((unsigned __int8)*v6 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                                                                 + 2LL
                                                                                                 * (unsigned __int8)HIBYTE(*v6))))));
        if ( v14 != v15 )
          goto LABEL_12;
      }
      v22 = *((_WORD *)v8 + 1);
      v23 = v6[1];
      if ( v22 != v23 )
      {
        v14 = v22
            + *(_WORD *)(qword_18021A588
                       + 2
                       * ((v22 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_18021A588
                                                                + 2LL
                                                                * (((unsigned __int8)v22 >> 4)
                                                                 + (unsigned int)*(unsigned __int16 *)(qword_18021A588 + 2LL * HIBYTE(v22))))));
        v15 = v23
            + *(_WORD *)(qword_18021A588
                       + 2LL
                       * ((v23 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                            + 2LL
                                                            * (((unsigned __int8)v23 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                                                                 + 2LL * HIBYTE(v23))))));
        if ( v14 != v15 )
          goto LABEL_12;
      }
      v24 = *((_WORD *)v8 + 2);
      v25 = v6[2];
      if ( v24 != v25 )
      {
        v14 = v24
            + *(_WORD *)(qword_18021A588
                       + 2
                       * ((v24 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_18021A588
                                                                + 2LL
                                                                * (((unsigned __int8)v24 >> 4)
                                                                 + (unsigned int)*(unsigned __int16 *)(qword_18021A588 + 2LL * HIBYTE(v24))))));
        v15 = v25
            + *(_WORD *)(qword_18021A588
                       + 2LL
                       * ((v25 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                            + 2LL
                                                            * (((unsigned __int8)v25 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                                                                 + 2LL * HIBYTE(v25))))));
        if ( v14 != v15 )
          goto LABEL_12;
      }
      v26 = *((_WORD *)v8 + 3);
      v27 = v6[3];
      if ( v26 != v27 )
      {
        v14 = v26
            + *(_WORD *)(qword_18021A588
                       + 2
                       * ((v26 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_18021A588
                                                                + 2LL
                                                                * (((unsigned __int8)v26 >> 4)
                                                                 + (unsigned int)*(unsigned __int16 *)(qword_18021A588 + 2LL * HIBYTE(v26))))));
        v15 = v27
            + *(_WORD *)(qword_18021A588
                       + 2LL
                       * ((v27 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                            + 2LL
                                                            * (((unsigned __int8)v27 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                                                                 + 2LL * HIBYTE(v27))))));
        if ( v14 != v15 )
          goto LABEL_12;
      }
      v28 = *((_WORD *)v8 + 4);
      v29 = v6[4];
      if ( v28 != v29 )
      {
        v14 = v28
            + *(_WORD *)(qword_18021A588
                       + 2
                       * ((v28 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_18021A588
                                                                + 2LL
                                                                * (((unsigned __int8)v28 >> 4)
                                                                 + (unsigned int)*(unsigned __int16 *)(qword_18021A588 + 2LL * HIBYTE(v28))))));
        v15 = v29
            + *(_WORD *)(qword_18021A588
                       + 2LL
                       * ((v29 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                            + 2LL
                                                            * (((unsigned __int8)v29 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                                                                 + 2LL * HIBYTE(v29))))));
        if ( v14 != v15 )
          goto LABEL_12;
      }
      v30 = *((_WORD *)v8 + 5);
      v31 = v6[5];
      if ( v30 != v31 )
      {
        v14 = v30
            + *(_WORD *)(qword_18021A588
                       + 2
                       * ((v30 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_18021A588
                                                                + 2LL
                                                                * (((unsigned __int8)v30 >> 4)
                                                                 + (unsigned int)*(unsigned __int16 *)(qword_18021A588 + 2LL * HIBYTE(v30))))));
        v15 = v31
            + *(_WORD *)(qword_18021A588
                       + 2LL
                       * ((v31 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                            + 2LL
                                                            * (((unsigned __int8)v31 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                                                                 + 2LL * HIBYTE(v31))))));
        if ( v14 != v15 )
          goto LABEL_12;
      }
      v32 = *((_WORD *)v8 + 6);
      v33 = v6[6];
      if ( v32 != v33 )
      {
        v14 = v32
            + *(_WORD *)(qword_18021A588
                       + 2
                       * ((v32 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_18021A588
                                                                + 2LL
                                                                * (((unsigned __int8)v32 >> 4)
                                                                 + (unsigned int)*(unsigned __int16 *)(qword_18021A588 + 2LL * HIBYTE(v32))))));
        v15 = v33
            + *(_WORD *)(qword_18021A588
                       + 2LL
                       * ((v33 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                            + 2LL
                                                            * (((unsigned __int8)v33 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                                                                 + 2LL * HIBYTE(v33))))));
        if ( v14 != v15 )
          goto LABEL_12;
      }
      v34 = *((_WORD *)v8 + 7);
      v35 = v6[7];
      if ( v34 != v35 )
      {
        v14 = v34
            + *(_WORD *)(qword_18021A588
                       + 2
                       * ((v34 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_18021A588
                                                                + 2LL
                                                                * (((unsigned __int8)v34 >> 4)
                                                                 + (unsigned int)*(unsigned __int16 *)(qword_18021A588 + 2LL * HIBYTE(v34))))));
        v15 = v35
            + *(_WORD *)(qword_18021A588
                       + 2LL
                       * ((v35 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                            + 2LL
                                                            * (((unsigned __int8)v35 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                                                                 + 2LL * HIBYTE(v35))))));
        if ( v14 != v15 )
          goto LABEL_12;
      }
      v10 -= 8LL;
      v8 += 16;
    }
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
              + *(_WORD *)(qword_18021A588
                         + 2
                         * ((v13 & 0xF)
                          + (unsigned __int64)*(unsigned __int16 *)(qword_18021A588
                                                                  + 2LL
                                                                  * (((unsigned __int8)v13 >> 4)
                                                                   + (unsigned int)*(unsigned __int16 *)(qword_18021A588 + 2LL * HIBYTE(v13))))));
          v15 = *v6
              + *(_WORD *)(qword_18021A588
                         + 2LL
                         * ((*v6 & 0xF)
                          + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                              + 2LL
                                                              * (((unsigned __int8)*v6 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18021A588 + 2LL * (unsigned __int8)HIBYTE(*v6))))));
          if ( v14 != v15 )
            break;
        }
        ++v11;
        ++v6;
        if ( v11 >= v10 )
          goto LABEL_33;
      }
LABEL_12:
      v16 = v14;
LABEL_13:
      v17 = v15;
LABEL_14:
      v18 = v16 - v17;
      result = 3LL;
      if ( v18 <= 0 )
        return 1LL;
      return result;
    }
  }
  else
  {
    if ( v10 >= 8 )
    {
      while ( 1 )
      {
        if ( *(_WORD *)v8 != *v6 )
        {
          v16 = *(unsigned __int16 *)v8;
          v17 = *v6;
          goto LABEL_14;
        }
        if ( *((_WORD *)v8 + 1) != v6[1] )
        {
          v16 = *((unsigned __int16 *)v8 + 1);
          v17 = v6[1];
          goto LABEL_14;
        }
        if ( *((_WORD *)v8 + 2) != v6[2] )
        {
          v16 = *((unsigned __int16 *)v8 + 2);
          v17 = v6[2];
          goto LABEL_14;
        }
        if ( *((_WORD *)v8 + 3) != v6[3] )
        {
          v16 = *((unsigned __int16 *)v8 + 3);
          v17 = v6[3];
          goto LABEL_14;
        }
        if ( *((_WORD *)v8 + 4) != v6[4] )
        {
          v16 = *((unsigned __int16 *)v8 + 4);
          v17 = v6[4];
          goto LABEL_14;
        }
        if ( *((_WORD *)v8 + 5) != v6[5] )
          break;
        if ( *((_WORD *)v8 + 6) != v6[6] )
        {
          v16 = *((unsigned __int16 *)v8 + 6);
          v17 = v6[6];
          goto LABEL_14;
        }
        if ( *((_WORD *)v8 + 7) != v6[7] )
        {
          v16 = *((unsigned __int16 *)v8 + 7);
          v17 = v6[7];
          goto LABEL_14;
        }
        v10 -= 8LL;
        v8 += 16;
        v6 += 8;
        if ( v10 < 8 )
          goto LABEL_29;
      }
      v16 = *((unsigned __int16 *)v8 + 5);
      v17 = v6[5];
      goto LABEL_14;
    }
LABEL_29:
    v20 = 0LL;
    if ( v10 )
    {
      v21 = v8 - (char *)v6;
      while ( 1 )
      {
        LOWORD(v16) = *(const wchar_t *)((char *)v6 + v21);
        v15 = *v6;
        if ( (_WORD)v16 != *v6 )
          break;
        ++v20;
        ++v6;
        if ( v20 >= v10 )
          goto LABEL_33;
      }
      v16 = (unsigned __int16)v16;
      goto LABEL_13;
    }
  }
LABEL_33:
  if ( v9 == v5 )
    return 2LL;
  v36 = 1;
  if ( v9 > v5 )
    return 3;
  return v36;
}
