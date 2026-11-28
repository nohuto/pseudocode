/*
 * XREFs of CompareStringOrdinalCounted @ 0x180045360
 * Callers:
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180044AA0 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     ?IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180044BE0 (-IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     CompareStringOrdinal @ 0x180044C80 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180044CE0 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     StringCchLengthW @ 0x180047328 (StringCchLengthW.c)
 */

__int64 __fastcall CompareStringOrdinalCounted(const wchar_t *a1, int a2, __int64 a3, int a4, int a5)
{
  size_t v5; // rdi
  __int64 v6; // r11
  const wchar_t *v8; // rbx
  size_t v9; // rbp
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r15
  char *v12; // rbx
  __int16 v13; // r9
  unsigned __int16 v14; // r14
  wchar_t v15; // dx
  int v16; // ecx
  __int64 result; // rax
  unsigned __int64 v18; // r15
  char *v19; // rbx
  wchar_t v20; // r9
  __int16 v21; // r10
  wchar_t v22; // r9
  __int16 v23; // r10
  wchar_t v24; // r9
  __int16 v25; // r10
  wchar_t v26; // r9
  __int16 v27; // r10
  wchar_t v28; // r9
  __int16 v29; // r10
  wchar_t v30; // r9
  __int16 v31; // r10
  wchar_t v32; // r9
  __int16 v33; // r10
  unsigned int v34; // edx
  size_t pcchLength[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = a4;
  v6 = a3;
  v8 = a1;
  if ( a2 < 0 )
  {
    if ( a2 != -1 )
      goto LABEL_70;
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
LABEL_70:
    SetLastError_0(0x57u);
    return 0LL;
  }
  v5 = a2 + 1;
  if ( StringCchLengthW((STRSAFE_PCNZWCH)v6, v5, pcchLength) >= 0 )
    v5 = pcchLength[0];
LABEL_4:
  v10 = v9;
  if ( v9 > v5 )
    v10 = v5;
  if ( !a5 )
  {
    if ( v10 < 8 )
    {
LABEL_29:
      v18 = 0LL;
      if ( !v10 )
        goto LABEL_17;
      v19 = (char *)v8 - v6;
      while ( 1 )
      {
        LOWORD(v16) = *(_WORD *)&v19[v6];
        v15 = *(_WORD *)v6;
        if ( (_WORD)v16 != *(_WORD *)v6 )
          break;
        ++v18;
        v6 += 2LL;
        if ( v18 >= v10 )
          goto LABEL_17;
      }
    }
    else
    {
      while ( 1 )
      {
        LOWORD(v16) = *v8;
        v15 = *(_WORD *)v6;
        if ( *v8 != *(_WORD *)v6 )
          break;
        LOWORD(v16) = v8[1];
        v15 = *(_WORD *)(v6 + 2);
        if ( (_WORD)v16 != v15 )
          break;
        LOWORD(v16) = v8[2];
        v15 = *(_WORD *)(v6 + 4);
        if ( (_WORD)v16 != v15 )
          break;
        LOWORD(v16) = v8[3];
        v15 = *(_WORD *)(v6 + 6);
        if ( (_WORD)v16 != v15 )
          break;
        LOWORD(v16) = v8[4];
        v15 = *(_WORD *)(v6 + 8);
        if ( (_WORD)v16 != v15 )
          break;
        LOWORD(v16) = v8[5];
        v15 = *(_WORD *)(v6 + 10);
        if ( (_WORD)v16 != v15 )
          break;
        LOWORD(v16) = v8[6];
        v15 = *(_WORD *)(v6 + 12);
        if ( (_WORD)v16 != v15 )
          break;
        LOWORD(v16) = v8[7];
        v15 = *(_WORD *)(v6 + 14);
        if ( (_WORD)v16 != v15 )
          break;
        v10 -= 8LL;
        v8 += 8;
        v6 += 16LL;
        if ( v10 < 8 )
          goto LABEL_29;
      }
    }
    v16 = (unsigned __int16)v16;
LABEL_13:
    result = 3LL;
    if ( v16 - v15 <= 0 )
      return 1LL;
    return result;
  }
  for ( ; v10 >= 8; v6 += 16LL )
  {
    if ( *v8 != *(_WORD *)v6 )
    {
      v14 = *v8
          + *(_WORD *)(qword_1802337C8
                     + 2LL
                     * ((*v8 & 0xF)
                      + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                          + 2LL
                                                          * (((unsigned __int8)*v8 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                               + 2LL
                                                                                               * (unsigned __int8)HIBYTE(*v8))))));
      v15 = *(_WORD *)v6
          + *(_WORD *)(qword_1802337C8
                     + 2LL
                     * ((*(_WORD *)v6 & 0xF)
                      + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                          + 2LL
                                                          * (((unsigned __int8)*(_WORD *)v6 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                               + 2LL
                                                                                               * (unsigned __int8)HIBYTE(*(_WORD *)v6))))));
      if ( v14 != v15 )
        goto LABEL_12;
    }
    v20 = v8[1];
    v21 = *(_WORD *)(v6 + 2);
    if ( v20 != v21 )
    {
      v14 = v20
          + *(_WORD *)(qword_1802337C8
                     + 2LL
                     * ((v20 & 0xF)
                      + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                          + 2LL
                                                          * (((unsigned __int8)v20 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                               + 2LL * HIBYTE(v20))))));
      v15 = v21
          + *(_WORD *)(qword_1802337C8
                     + 2LL
                     * ((v21 & 0xF)
                      + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                          + 2LL
                                                          * (((unsigned __int8)v21 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                               + 2LL * HIBYTE(v21))))));
      if ( v14 != v15 )
        goto LABEL_12;
    }
    v22 = v8[2];
    v23 = *(_WORD *)(v6 + 4);
    if ( v22 != v23 )
    {
      v14 = v22
          + *(_WORD *)(qword_1802337C8
                     + 2LL
                     * ((v22 & 0xF)
                      + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                          + 2LL
                                                          * (((unsigned __int8)v22 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                               + 2LL * HIBYTE(v22))))));
      v15 = v23
          + *(_WORD *)(qword_1802337C8
                     + 2LL
                     * ((v23 & 0xF)
                      + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                          + 2LL
                                                          * (((unsigned __int8)v23 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                               + 2LL * HIBYTE(v23))))));
      if ( v14 != v15 )
        goto LABEL_12;
    }
    v24 = v8[3];
    v25 = *(_WORD *)(v6 + 6);
    if ( v24 != v25 )
    {
      v14 = v24
          + *(_WORD *)(qword_1802337C8
                     + 2LL
                     * ((v24 & 0xF)
                      + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                          + 2LL
                                                          * (((unsigned __int8)v24 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                               + 2LL * HIBYTE(v24))))));
      v15 = v25
          + *(_WORD *)(qword_1802337C8
                     + 2LL
                     * ((v25 & 0xF)
                      + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                          + 2LL
                                                          * (((unsigned __int8)v25 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                               + 2LL * HIBYTE(v25))))));
      if ( v14 != v15 )
        goto LABEL_12;
    }
    v26 = v8[4];
    v27 = *(_WORD *)(v6 + 8);
    if ( v26 != v27 )
    {
      v14 = v26
          + *(_WORD *)(qword_1802337C8
                     + 2LL
                     * ((v26 & 0xF)
                      + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                          + 2LL
                                                          * (((unsigned __int8)v26 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                               + 2LL * HIBYTE(v26))))));
      v15 = v27
          + *(_WORD *)(qword_1802337C8
                     + 2LL
                     * ((v27 & 0xF)
                      + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                          + 2LL
                                                          * (((unsigned __int8)v27 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                               + 2LL * HIBYTE(v27))))));
      if ( v14 != v15 )
        goto LABEL_12;
    }
    v28 = v8[5];
    v29 = *(_WORD *)(v6 + 10);
    if ( v28 != v29 )
    {
      v14 = v28
          + *(_WORD *)(qword_1802337C8
                     + 2LL
                     * ((v28 & 0xF)
                      + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                          + 2LL
                                                          * (((unsigned __int8)v28 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                               + 2LL * HIBYTE(v28))))));
      v15 = v29
          + *(_WORD *)(qword_1802337C8
                     + 2LL
                     * ((v29 & 0xF)
                      + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                          + 2LL
                                                          * (((unsigned __int8)v29 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                               + 2LL * HIBYTE(v29))))));
      if ( v14 != v15 )
        goto LABEL_12;
    }
    v30 = v8[6];
    v31 = *(_WORD *)(v6 + 12);
    if ( v30 != v31 )
    {
      v14 = v30
          + *(_WORD *)(qword_1802337C8
                     + 2LL
                     * ((v30 & 0xF)
                      + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                          + 2LL
                                                          * (((unsigned __int8)v30 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                               + 2LL * HIBYTE(v30))))));
      v15 = v31
          + *(_WORD *)(qword_1802337C8
                     + 2LL
                     * ((v31 & 0xF)
                      + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                          + 2LL
                                                          * (((unsigned __int8)v31 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                               + 2LL * HIBYTE(v31))))));
      if ( v14 != v15 )
        goto LABEL_12;
    }
    v32 = v8[7];
    v33 = *(_WORD *)(v6 + 14);
    if ( v32 != v33 )
    {
      v14 = v32
          + *(_WORD *)(qword_1802337C8
                     + 2LL
                     * ((v32 & 0xF)
                      + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                          + 2LL
                                                          * (((unsigned __int8)v32 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                               + 2LL * HIBYTE(v32))))));
      v15 = v33
          + *(_WORD *)(qword_1802337C8
                     + 2LL
                     * ((v33 & 0xF)
                      + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                          + 2LL
                                                          * (((unsigned __int8)v33 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                               + 2LL * HIBYTE(v33))))));
      if ( v14 != v15 )
        goto LABEL_12;
    }
    v10 -= 8LL;
    v8 += 8;
  }
  v11 = 0LL;
  if ( v10 )
  {
    v12 = (char *)v8 - v6;
    while ( 1 )
    {
      v13 = *(_WORD *)&v12[v6];
      if ( v13 != *(_WORD *)v6 )
      {
        v14 = v13
            + *(_WORD *)(qword_1802337C8
                       + 2LL
                       * ((v13 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                            + 2LL
                                                            * (((unsigned __int8)v13 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                                 + 2LL * HIBYTE(v13))))));
        v15 = *(_WORD *)v6
            + *(_WORD *)(qword_1802337C8
                       + 2LL
                       * ((*(_WORD *)v6 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                            + 2LL
                                                            * (((unsigned __int8)*(_WORD *)v6 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                                 + 2LL
                                                                                                 * (unsigned __int8)HIBYTE(*(_WORD *)v6))))));
        if ( v14 != v15 )
          break;
      }
      ++v11;
      v6 += 2LL;
      if ( v11 >= v10 )
        goto LABEL_17;
    }
LABEL_12:
    v16 = v14;
    goto LABEL_13;
  }
LABEL_17:
  if ( v9 == v5 )
    return 2LL;
  v34 = 1;
  if ( v9 > v5 )
    return 3;
  return v34;
}
