/*
 * XREFs of FindStringOrdinal @ 0x180015CA0
 * Callers:
 *     MinSortFindString @ 0x1800ADF70 (MinSortFindString.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003A0B0 (NlsStrLenW.c)
 */

int __stdcall FindStringOrdinal(
        DWORD dwFindStringOrdinalFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        BOOL bIgnoreCase)
{
  BOOL v10; // edx
  __int64 v11; // r10
  int v12; // r9d
  int v13; // r8d
  int v14; // ebx
  signed __int64 v15; // rsi
  __int64 v17; // r15
  char *i; // r14
  int v19; // esi
  __int64 v20; // rbp
  LPCWSTR v21; // r12
  int v22; // ebx
  int v23; // edx
  __int64 v24; // r14
  __int64 v25; // r8
  signed __int64 m; // rsi
  int v27; // ebx
  __int64 v28; // rbp
  LPCWSTR v29; // rcx
  DWORD v30; // ecx
  __int64 v31; // rdx
  char *j; // rcx
  int v33; // esi
  __int64 v34; // rbp
  LPCWSTR v35; // r8
  int v36; // ebx
  int v37; // ebp
  __int64 v38; // r13
  __int64 v39; // r14
  signed __int64 k; // rsi
  int v41; // ebx
  __int64 v42; // r15
  LPCWSTR v43; // r12
  int v44; // ebp
  char *v45; // r14
  char *v46; // rdx
  signed __int64 v47; // rsi
  __int64 v48; // [rsp+20h] [rbp-38h]

  SetLastError_0(0);
  v10 = bIgnoreCase;
  if ( (unsigned int)bIgnoreCase > 1 )
    goto LABEL_51;
  v11 = 0LL;
  if ( !lpStringSource )
    goto LABEL_51;
  if ( !lpStringValue )
    goto LABEL_51;
  if ( cchSource < -1 )
    goto LABEL_51;
  v12 = cchValue;
  if ( cchValue < -1 )
    goto LABEL_51;
  v13 = 0x400000;
  if ( (dwFindStringOrdinalFlags & 0xF00000) == 0 )
    dwFindStringOrdinalFlags |= 0x400000u;
  if ( (dwFindStringOrdinalFlags & ((dwFindStringOrdinalFlags & 0xFFF00000) - 1) & 0xF00000) != 0
    || (dwFindStringOrdinalFlags & 0xFF0FFFFF) != 0 )
  {
LABEL_54:
    v30 = 1004;
    goto LABEL_52;
  }
  if ( cchSource == -1 )
    cchSource = NlsStrLenW(lpStringSource);
  if ( v12 == -1 )
    v12 = NlsStrLenW(lpStringValue);
  if ( !v12 )
  {
    if ( dwFindStringOrdinalFlags == 0x100000 )
      return 0;
    if ( dwFindStringOrdinalFlags == 0x200000 )
      return cchSource;
    if ( dwFindStringOrdinalFlags == v13 )
      return 0;
    if ( dwFindStringOrdinalFlags == 0x800000 )
      return cchSource;
LABEL_51:
    v30 = 87;
LABEL_52:
    SetLastError_0(v30);
    return -1;
  }
  if ( cchSource < v12 )
    return -1;
  if ( dwFindStringOrdinalFlags == 0x100000 )
  {
    v14 = v11;
    if ( v10 )
    {
      if ( v12 > 0 )
      {
        v15 = (char *)lpStringSource - (char *)lpStringValue;
        do
        {
          if ( *(LPCWSTR)((char *)lpStringValue + v15)
             + *(_WORD *)(qword_1801F33E8
                        + 2LL
                        * ((*((_BYTE *)lpStringValue + v15) & 0xF)
                         + *(unsigned __int16 *)(qword_1801F33E8
                                               + 2LL
                                               * (*(unsigned __int16 *)(qword_1801F33E8
                                                                      + 2LL
                                                                      * (unsigned __int8)HIBYTE(*(LPCWSTR)((char *)lpStringValue + v15)))
                                                + (*((unsigned __int8 *)lpStringValue + v15) >> 4))))) != *lpStringValue + *(_WORD *)(qword_1801F33E8 + 2LL * ((*(_BYTE *)lpStringValue & 0xF) + *(unsigned __int16 *)(qword_1801F33E8 + 2LL * (*(unsigned __int16 *)(qword_1801F33E8 + 2LL * (unsigned __int8)HIBYTE(*lpStringValue)) + (*(unsigned __int8 *)lpStringValue >> 4))))) )
            break;
          ++v14;
          ++v11;
          ++lpStringValue;
        }
        while ( v11 < v12 );
      }
    }
    else if ( v12 > 0 )
    {
      v47 = (char *)lpStringSource - (char *)lpStringValue;
      do
      {
        if ( *(LPCWSTR)((char *)lpStringValue + v47) != *lpStringValue )
          break;
        ++v14;
        ++v11;
        ++lpStringValue;
      }
      while ( v11 < v12 );
    }
    if ( v14 == v12 )
      return 0;
    return -1;
  }
  if ( dwFindStringOrdinalFlags == 0x200000 )
  {
    v44 = v11;
    if ( v10 )
    {
      if ( v12 > 0 )
      {
        v45 = (char *)lpStringSource + 2LL * (cchSource - v12) - (_QWORD)lpStringValue;
        do
        {
          if ( *(LPCWSTR)((char *)lpStringValue + (_QWORD)v45)
             + *(_WORD *)(qword_1801F33E8
                        + 2LL
                        * ((*((_BYTE *)lpStringValue + (_QWORD)v45) & 0xF)
                         + *(unsigned __int16 *)(qword_1801F33E8
                                               + 2LL
                                               * (*(unsigned __int16 *)(qword_1801F33E8
                                                                      + 2LL
                                                                      * (unsigned __int8)HIBYTE(*(LPCWSTR)((char *)lpStringValue + (_QWORD)v45)))
                                                + (*((unsigned __int8 *)lpStringValue + (_QWORD)v45) >> 4))))) != *lpStringValue + *(_WORD *)(qword_1801F33E8 + 2LL * ((*(_BYTE *)lpStringValue & 0xF) + *(unsigned __int16 *)(qword_1801F33E8 + 2LL * (*(unsigned __int16 *)(qword_1801F33E8 + 2LL * (unsigned __int8)HIBYTE(*lpStringValue)) + (*(unsigned __int8 *)lpStringValue >> 4))))) )
            break;
          ++v44;
          ++v11;
          ++lpStringValue;
        }
        while ( v11 < v12 );
      }
    }
    else if ( v12 > 0 )
    {
      v46 = (char *)lpStringSource + 2LL * (cchSource - v12) - (_QWORD)lpStringValue;
      do
      {
        if ( *(_WORD *)&v46[(_QWORD)lpStringValue] != *lpStringValue )
          break;
        ++v44;
        ++v11;
        ++lpStringValue;
      }
      while ( v11 < v12 );
    }
    if ( v44 != v12 )
      return -1;
    cchSource -= v12;
    return cchSource;
  }
  if ( dwFindStringOrdinalFlags != v13 )
  {
    if ( dwFindStringOrdinalFlags == 0x800000 )
    {
      if ( v10 )
      {
        cchSource -= v12;
        v17 = cchSource;
        if ( cchSource >= 0 )
        {
          for ( i = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue; ; i -= 2 )
          {
            v19 = v11;
            v20 = v11;
            if ( v12 > 0 )
            {
              v21 = lpStringValue;
              do
              {
                if ( *(LPCWSTR)((char *)v21 + (_QWORD)i)
                   + *(_WORD *)(qword_1801F33E8
                              + 2LL
                              * ((*((_BYTE *)v21 + (_QWORD)i) & 0xF)
                               + *(unsigned __int16 *)(qword_1801F33E8
                                                     + 2LL
                                                     * (*(unsigned __int16 *)(qword_1801F33E8
                                                                            + 2LL
                                                                            * (unsigned __int8)HIBYTE(*(LPCWSTR)((char *)v21 + (_QWORD)i)))
                                                      + (*((unsigned __int8 *)v21 + (_QWORD)i) >> 4))))) != *v21 + *(_WORD *)(qword_1801F33E8 + 2LL * ((*(_BYTE *)v21 & 0xF) + *(unsigned __int16 *)(qword_1801F33E8 + 2LL * (*(unsigned __int16 *)(qword_1801F33E8 + 2LL * (unsigned __int8)HIBYTE(*v21)) + (*(unsigned __int8 *)v21 >> 4))))) )
                  break;
                ++v19;
                ++v20;
                ++v21;
              }
              while ( v20 < v12 );
            }
            if ( v19 == v12 )
              break;
            --cchSource;
            if ( --v17 < 0 )
              return -1;
          }
          return cchSource;
        }
      }
      else
      {
        cchSource -= v12;
        v31 = cchSource;
        if ( cchSource >= 0 )
        {
          for ( j = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue; ; j -= 2 )
          {
            v33 = v11;
            v34 = v11;
            if ( v12 > 0 )
            {
              v35 = lpStringValue;
              do
              {
                if ( *(LPCWSTR)((char *)v35 + (_QWORD)j) != *v35 )
                  break;
                ++v33;
                ++v34;
                ++v35;
              }
              while ( v34 < v12 );
            }
            if ( v33 == v12 )
              break;
            --cchSource;
            if ( --v31 < 0 )
              return -1;
          }
          return cchSource;
        }
      }
      return -1;
    }
    goto LABEL_54;
  }
  if ( v10 )
  {
    v36 = cchSource - v12;
    v37 = v11;
    v38 = v36;
    v39 = v11;
    v48 = v36;
    if ( v36 < 0 )
      return -1;
    for ( k = (char *)lpStringSource - (char *)lpStringValue; ; k += 2LL )
    {
      v41 = v11;
      v42 = v11;
      if ( v12 > 0 )
      {
        v43 = lpStringValue;
        do
        {
          if ( *(LPCWSTR)((char *)v43 + k)
             + *(_WORD *)(qword_1801F33E8
                        + 2LL
                        * ((*((_BYTE *)v43 + k) & 0xF)
                         + *(unsigned __int16 *)(qword_1801F33E8
                                               + 2LL
                                               * (*(unsigned __int16 *)(qword_1801F33E8
                                                                      + 2LL
                                                                      * (unsigned __int8)HIBYTE(*(LPCWSTR)((char *)v43 + k)))
                                                + (*((unsigned __int8 *)v43 + k) >> 4))))) != *v43
                                                                                            + *(_WORD *)(qword_1801F33E8 + 2LL * ((*(_BYTE *)v43 & 0xF) + *(unsigned __int16 *)(qword_1801F33E8 + 2LL * (*(unsigned __int16 *)(qword_1801F33E8 + 2LL * (unsigned __int8)HIBYTE(*v43)) + (*(unsigned __int8 *)v43 >> 4))))) )
            break;
          ++v41;
          ++v42;
          ++v43;
        }
        while ( v42 < v12 );
        v38 = v48;
      }
      if ( v41 == v12 )
        break;
      ++v37;
      if ( ++v39 > v38 )
        return -1;
    }
    return v37;
  }
  else
  {
    v22 = cchSource - v12;
    v23 = v11;
    v24 = v22;
    v25 = v11;
    if ( v22 < 0 )
      return -1;
    for ( m = (char *)lpStringSource - (char *)lpStringValue; ; m += 2LL )
    {
      v27 = v11;
      v28 = v11;
      if ( v12 > 0 )
      {
        v29 = lpStringValue;
        do
        {
          if ( *(LPCWSTR)((char *)v29 + m) != *v29 )
            break;
          ++v27;
          ++v28;
          ++v29;
        }
        while ( v28 < v12 );
      }
      if ( v27 == v12 )
        break;
      ++v23;
      if ( ++v25 > v24 )
        return -1;
    }
    return v23;
  }
}
