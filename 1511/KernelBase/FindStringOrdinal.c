/*
 * XREFs of FindStringOrdinal @ 0x180057CE0
 * Callers:
 *     MinSortFindString @ 0x1800AEF80 (MinSortFindString.c)
 * Callees:
 *     NlsStrLenW @ 0x180016F20 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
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
  char *i; // r14
  int v18; // esi
  __int64 v19; // rbp
  LPCWSTR v20; // r15
  int v21; // ebx
  int v22; // edx
  __int64 v23; // r14
  __int64 v24; // rbp
  signed __int64 m; // rsi
  int v26; // r8d
  __int64 v27; // rbx
  LPCWSTR v28; // rcx
  DWORD v29; // ecx
  __int64 v30; // rdx
  char *j; // rcx
  int v32; // esi
  __int64 v33; // rbp
  LPCWSTR v34; // r8
  int v35; // ebx
  int v36; // ebp
  signed __int64 k; // rsi
  int v38; // r14d
  __int64 v39; // r15
  LPCWSTR v40; // r12
  int v41; // ebp
  char *v42; // r14
  char *v43; // rcx
  signed __int64 v44; // rsi

  SetLastError_0(0);
  v10 = bIgnoreCase;
  if ( (unsigned int)bIgnoreCase > 1 )
    goto LABEL_52;
  v11 = 0LL;
  if ( !lpStringSource )
    goto LABEL_52;
  if ( !lpStringValue )
    goto LABEL_52;
  if ( cchSource < -1 )
    goto LABEL_52;
  v12 = cchValue;
  if ( cchValue < -1 )
    goto LABEL_52;
  v13 = 0x400000;
  if ( (dwFindStringOrdinalFlags & 0xF00000) == 0 )
    dwFindStringOrdinalFlags |= 0x400000u;
  if ( (dwFindStringOrdinalFlags & ((dwFindStringOrdinalFlags & 0xFFF00000) - 1) & 0xF00000) != 0
    || (dwFindStringOrdinalFlags & 0xFF0FFFFF) != 0 )
  {
LABEL_54:
    v29 = 1004;
    goto LABEL_53;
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
LABEL_52:
    v29 = 87;
LABEL_53:
    SetLastError_0(v29);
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
             + *(_WORD *)(qword_1801C23C8
                        + 2
                        * ((*((_BYTE *)lpStringValue + v15) & 0xF)
                         + (unsigned __int64)*(unsigned __int16 *)(qword_1801C23C8
                                                                 + 2
                                                                 * ((*((unsigned __int8 *)lpStringValue + v15) >> 4)
                                                                  + (unsigned __int64)*(unsigned __int16 *)(qword_1801C23C8 + 2LL * (unsigned __int8)HIBYTE(*(LPCWSTR)((char *)lpStringValue + v15))))))) != *lpStringValue + *(_WORD *)(qword_1801C23C8 + 2 * ((*(_BYTE *)lpStringValue & 0xF) + (unsigned __int64)*(unsigned __int16 *)(qword_1801C23C8 + 2 * ((*(unsigned __int8 *)lpStringValue >> 4) + (unsigned __int64)*(unsigned __int16 *)(qword_1801C23C8 + 2LL * (unsigned __int8)HIBYTE(*lpStringValue)))))) )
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
      v44 = (char *)lpStringSource - (char *)lpStringValue;
      do
      {
        if ( *(LPCWSTR)((char *)lpStringValue + v44) != *lpStringValue )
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
    v41 = v11;
    if ( v10 )
    {
      if ( v12 > 0 )
      {
        v42 = (char *)lpStringSource + 2LL * (cchSource - v12) - (_QWORD)lpStringValue;
        do
        {
          if ( *(LPCWSTR)((char *)lpStringValue + (_QWORD)v42)
             + *(_WORD *)(qword_1801C23C8
                        + 2
                        * ((*((_BYTE *)lpStringValue + (_QWORD)v42) & 0xF)
                         + (unsigned __int64)*(unsigned __int16 *)(qword_1801C23C8
                                                                 + 2
                                                                 * ((*((unsigned __int8 *)lpStringValue + (_QWORD)v42) >> 4)
                                                                  + (unsigned __int64)*(unsigned __int16 *)(qword_1801C23C8 + 2LL * (unsigned __int8)HIBYTE(*(LPCWSTR)((char *)lpStringValue + (_QWORD)v42))))))) != *lpStringValue + *(_WORD *)(qword_1801C23C8 + 2 * ((*(_BYTE *)lpStringValue & 0xF) + (unsigned __int64)*(unsigned __int16 *)(qword_1801C23C8 + 2 * ((*(unsigned __int8 *)lpStringValue >> 4) + (unsigned __int64)*(unsigned __int16 *)(qword_1801C23C8 + 2LL * (unsigned __int8)HIBYTE(*lpStringValue)))))) )
            break;
          ++v41;
          ++v11;
          ++lpStringValue;
        }
        while ( v11 < v12 );
      }
    }
    else if ( v12 > 0 )
    {
      v43 = (char *)lpStringSource + 2LL * (cchSource - v12) - (_QWORD)lpStringValue;
      do
      {
        if ( *(LPCWSTR)((char *)lpStringValue + (_QWORD)v43) != *lpStringValue )
          break;
        ++v41;
        ++v11;
        ++lpStringValue;
      }
      while ( v11 < v12 );
    }
    if ( v41 != v12 )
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
        if ( cchSource >= 0 )
        {
          for ( i = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue; ; i -= 2 )
          {
            v18 = v11;
            v19 = v11;
            if ( v12 > 0 )
            {
              v20 = lpStringValue;
              do
              {
                if ( *(LPCWSTR)((char *)v20 + (_QWORD)i)
                   + *(_WORD *)(qword_1801C23C8
                              + 2
                              * ((*((_BYTE *)v20 + (_QWORD)i) & 0xF)
                               + (unsigned __int64)*(unsigned __int16 *)(qword_1801C23C8
                                                                       + 2
                                                                       * ((*((unsigned __int8 *)v20 + (_QWORD)i) >> 4)
                                                                        + (unsigned __int64)*(unsigned __int16 *)(qword_1801C23C8 + 2LL * (unsigned __int8)HIBYTE(*(LPCWSTR)((char *)v20 + (_QWORD)i))))))) != *v20 + *(_WORD *)(qword_1801C23C8 + 2 * ((*(_BYTE *)v20 & 0xF) + (unsigned __int64)*(unsigned __int16 *)(qword_1801C23C8 + 2 * ((*(unsigned __int8 *)v20 >> 4) + (unsigned __int64)*(unsigned __int16 *)(qword_1801C23C8 + 2LL * (unsigned __int8)HIBYTE(*v20)))))) )
                  break;
                ++v18;
                ++v19;
                ++v20;
              }
              while ( v19 < v12 );
            }
            if ( v18 == v12 )
              break;
            if ( --cchSource < 0 )
              return -1;
          }
          return cchSource;
        }
      }
      else
      {
        cchSource -= v12;
        v30 = cchSource;
        if ( cchSource >= 0 )
        {
          for ( j = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue; ; j -= 2 )
          {
            v32 = v11;
            v33 = v11;
            if ( v12 > 0 )
            {
              v34 = lpStringValue;
              do
              {
                if ( *(LPCWSTR)((char *)v34 + (_QWORD)j) != *v34 )
                  break;
                ++v32;
                ++v33;
                ++v34;
              }
              while ( v33 < v12 );
            }
            if ( v32 == v12 )
              break;
            --cchSource;
            if ( --v30 < 0 )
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
    v35 = cchSource - v12;
    v36 = v11;
    if ( v35 < 0 )
      return -1;
    for ( k = (char *)lpStringSource - (char *)lpStringValue; ; k += 2LL )
    {
      v38 = v11;
      v39 = v11;
      if ( v12 > 0 )
      {
        v40 = lpStringValue;
        do
        {
          if ( *(LPCWSTR)((char *)v40 + k)
             + *(_WORD *)(qword_1801C23C8
                        + 2
                        * ((*((_BYTE *)v40 + k) & 0xF)
                         + (unsigned __int64)*(unsigned __int16 *)(qword_1801C23C8
                                                                 + 2
                                                                 * ((*((unsigned __int8 *)v40 + k) >> 4)
                                                                  + (unsigned __int64)*(unsigned __int16 *)(qword_1801C23C8 + 2LL * (unsigned __int8)HIBYTE(*(LPCWSTR)((char *)v40 + k))))))) != *v40 + *(_WORD *)(qword_1801C23C8 + 2 * ((*(_BYTE *)v40 & 0xF) + (unsigned __int64)*(unsigned __int16 *)(qword_1801C23C8 + 2 * ((*(unsigned __int8 *)v40 >> 4) + (unsigned __int64)*(unsigned __int16 *)(qword_1801C23C8 + 2LL * (unsigned __int8)HIBYTE(*v40)))))) )
            break;
          ++v38;
          ++v39;
          ++v40;
        }
        while ( v39 < v12 );
      }
      if ( v38 == v12 )
        break;
      if ( ++v36 > v35 )
        return -1;
    }
    return v36;
  }
  else
  {
    v21 = cchSource - v12;
    v22 = v11;
    v23 = v21;
    v24 = v11;
    if ( v21 < 0 )
      return -1;
    for ( m = (char *)lpStringSource - (char *)lpStringValue; ; m += 2LL )
    {
      v26 = v11;
      v27 = v11;
      if ( v12 > 0 )
      {
        v28 = lpStringValue;
        do
        {
          if ( *(LPCWSTR)((char *)v28 + m) != *v28 )
            break;
          ++v26;
          ++v27;
          ++v28;
        }
        while ( v27 < v12 );
      }
      if ( v26 == v12 )
        break;
      ++v22;
      if ( ++v24 > v23 )
        return -1;
    }
    return v22;
  }
}
