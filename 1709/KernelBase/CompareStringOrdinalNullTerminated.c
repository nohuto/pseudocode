/*
 * XREFs of CompareStringOrdinalNullTerminated @ 0x1800459F0
 * Callers:
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180044AA0 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     CompareStringOrdinal @ 0x180044C80 (CompareStringOrdinal.c)
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180044CE0 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CompareStringOrdinalNullTerminated(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  unsigned __int16 *v3; // r9
  unsigned __int16 v4; // r10
  unsigned __int16 v5; // r10
  unsigned __int16 v6; // r11
  unsigned __int16 v7; // r10
  unsigned __int16 v8; // r11
  unsigned __int16 v9; // r10
  unsigned __int16 v10; // r11
  unsigned __int16 v11; // r10
  unsigned __int16 v12; // r11
  unsigned __int16 v13; // r10
  unsigned __int16 v14; // r11
  unsigned __int16 v15; // r10
  unsigned __int16 v16; // r11
  unsigned __int16 v17; // r10
  unsigned __int16 v18; // r11
  unsigned __int16 v19; // di
  unsigned __int16 v20; // dx
  bool v21; // cc
  __int64 result; // rax
  unsigned __int16 v23; // ax
  unsigned __int16 v24; // dx
  unsigned __int16 v25; // ax

  v3 = a2;
  if ( a3 )
  {
    while ( 1 )
    {
      v4 = *a1;
      if ( *a1 != *v3 )
      {
        v19 = v4
            + *(_WORD *)(qword_1802337C8
                       + 2LL
                       * ((v4 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                            + 2LL
                                                            * (((unsigned __int8)v4 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                                 + 2LL * HIBYTE(v4))))));
        v20 = *v3
            + *(_WORD *)(qword_1802337C8
                       + 2LL
                       * ((*v3 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                            + 2LL
                                                            * (((unsigned __int8)*v3 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                                 + 2LL
                                                                                                 * (unsigned __int8)HIBYTE(*v3))))));
        if ( v19 != v20 )
          break;
      }
      if ( !v4 )
        return 2LL;
      v5 = a1[1];
      v6 = v3[1];
      if ( v5 != v6 )
      {
        v19 = v5
            + *(_WORD *)(qword_1802337C8
                       + 2LL
                       * ((v5 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                            + 2LL
                                                            * (((unsigned __int8)v5 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                                 + 2LL * HIBYTE(v5))))));
        v20 = v6
            + *(_WORD *)(qword_1802337C8
                       + 2LL
                       * ((v6 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                            + 2LL
                                                            * (((unsigned __int8)v6 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                                 + 2LL * HIBYTE(v6))))));
        if ( v19 != v20 )
          break;
      }
      if ( !v5 )
        return 2LL;
      v7 = a1[2];
      v8 = v3[2];
      if ( v7 != v8 )
      {
        v19 = v7
            + *(_WORD *)(qword_1802337C8
                       + 2LL
                       * ((v7 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                            + 2LL
                                                            * (((unsigned __int8)v7 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                                 + 2LL * HIBYTE(v7))))));
        v20 = v8
            + *(_WORD *)(qword_1802337C8
                       + 2LL
                       * ((v8 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                            + 2LL
                                                            * (((unsigned __int8)v8 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                                 + 2LL * HIBYTE(v8))))));
        if ( v19 != v20 )
          break;
      }
      if ( !v7 )
        return 2LL;
      v9 = a1[3];
      v10 = v3[3];
      if ( v9 != v10 )
      {
        v19 = v9
            + *(_WORD *)(qword_1802337C8
                       + 2LL
                       * ((v9 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                            + 2LL
                                                            * (((unsigned __int8)v9 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                                 + 2LL * HIBYTE(v9))))));
        v20 = v10
            + *(_WORD *)(qword_1802337C8
                       + 2LL
                       * ((v10 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                            + 2LL
                                                            * (((unsigned __int8)v10 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                                 + 2LL * HIBYTE(v10))))));
        if ( v19 != v20 )
          break;
      }
      if ( !v9 )
        return 2LL;
      v11 = a1[4];
      v12 = v3[4];
      if ( v11 != v12 )
      {
        v19 = v11
            + *(_WORD *)(qword_1802337C8
                       + 2LL
                       * ((v11 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                            + 2LL
                                                            * (((unsigned __int8)v11 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                                 + 2LL * HIBYTE(v11))))));
        v20 = v12
            + *(_WORD *)(qword_1802337C8
                       + 2LL
                       * ((v12 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                            + 2LL
                                                            * (((unsigned __int8)v12 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                                 + 2LL * HIBYTE(v12))))));
        if ( v19 != v20 )
          break;
      }
      if ( !v11 )
        return 2LL;
      v13 = a1[5];
      v14 = v3[5];
      if ( v13 != v14 )
      {
        v19 = v13
            + *(_WORD *)(qword_1802337C8
                       + 2LL
                       * ((v13 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                            + 2LL
                                                            * (((unsigned __int8)v13 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                                 + 2LL * HIBYTE(v13))))));
        v20 = v14
            + *(_WORD *)(qword_1802337C8
                       + 2LL
                       * ((v14 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                            + 2LL
                                                            * (((unsigned __int8)v14 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                                 + 2LL * HIBYTE(v14))))));
        if ( v19 != v20 )
          break;
      }
      if ( !v13 )
        return 2LL;
      v15 = a1[6];
      v16 = v3[6];
      if ( v15 != v16 )
      {
        v19 = v15
            + *(_WORD *)(qword_1802337C8
                       + 2LL
                       * ((v15 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                            + 2LL
                                                            * (((unsigned __int8)v15 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                                 + 2LL * HIBYTE(v15))))));
        v20 = v16
            + *(_WORD *)(qword_1802337C8
                       + 2LL
                       * ((v16 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                            + 2LL
                                                            * (((unsigned __int8)v16 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                                 + 2LL * HIBYTE(v16))))));
        if ( v19 != v20 )
          break;
      }
      if ( !v15 )
        return 2LL;
      v17 = a1[7];
      v18 = v3[7];
      if ( v17 != v18 )
      {
        v19 = v17
            + *(_WORD *)(qword_1802337C8
                       + 2LL
                       * ((v17 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                            + 2LL
                                                            * (((unsigned __int8)v17 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                                 + 2LL * HIBYTE(v17))))));
        v20 = v18
            + *(_WORD *)(qword_1802337C8
                       + 2LL
                       * ((v18 & 0xF)
                        + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                            + 2LL
                                                            * (((unsigned __int8)v18 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                                 + 2LL * HIBYTE(v18))))));
        if ( v19 != v20 )
          break;
      }
      if ( !v17 )
        return 2LL;
      a1 += 8;
      v3 += 8;
    }
    v21 = v19 - v20 <= 0;
  }
  else
  {
    v23 = *a1;
    if ( *a1 == *a2 )
    {
      while ( 1 )
      {
        if ( !v23 )
          return 2LL;
        v24 = a1[1];
        v25 = v3[1];
        if ( v24 != v25 )
          break;
        if ( !v24 )
          return 2LL;
        v24 = a1[2];
        v25 = v3[2];
        if ( v24 != v25 )
          break;
        if ( !v24 )
          return 2LL;
        v24 = a1[3];
        v25 = v3[3];
        if ( v24 != v25 )
          break;
        if ( !v24 )
          return 2LL;
        v24 = a1[4];
        v25 = v3[4];
        if ( v24 != v25 )
          break;
        if ( !v24 )
          return 2LL;
        v24 = a1[5];
        v25 = v3[5];
        if ( v24 != v25 )
          break;
        if ( !v24 )
          return 2LL;
        v24 = a1[6];
        v25 = v3[6];
        if ( v24 != v25 )
          break;
        if ( !v24 )
          return 2LL;
        v24 = a1[7];
        v25 = v3[7];
        if ( v24 != v25 )
          break;
        if ( !v24 )
          return 2LL;
        v23 = a1[8];
        a1 += 8;
        v3 += 8;
        if ( v23 != *v3 )
          goto LABEL_46;
      }
      v21 = v24 - v25 <= 0;
    }
    else
    {
LABEL_46:
      v21 = *a1 - *v3 <= 0;
    }
  }
  result = 3LL;
  if ( v21 )
    return 1LL;
  return result;
}
