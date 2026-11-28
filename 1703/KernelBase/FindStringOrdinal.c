/*
 * XREFs of FindStringOrdinal @ 0x180027EE0
 * Callers:
 *     MinSortFindString @ 0x1800C0E30 (MinSortFindString.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18002BC44 (NlsStrLenW.c)
 */

int __stdcall FindStringOrdinal(
        DWORD dwFindStringOrdinalFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        BOOL bIgnoreCase)
{
  __int64 v10; // r10
  int v11; // r9d
  DWORD v12; // ebp
  int v13; // ebx
  int v14; // edx
  __int64 v15; // r14
  __int64 v16; // r8
  signed __int64 k; // rsi
  int v18; // ebx
  __int64 v19; // rbp
  LPCWSTR v20; // rcx
  int v22; // ebx
  signed __int64 v23; // rsi
  int v24; // ebp
  char *v25; // r14
  __int64 v26; // r15
  char *i; // r14
  int v28; // esi
  __int64 v29; // rbp
  LPCWSTR v30; // r12
  bool v31; // sf
  int v32; // ebx
  int v33; // ebp
  __int64 v34; // r13
  __int64 v35; // rbx
  signed __int64 m; // rsi
  int v37; // r14d
  __int64 v38; // r15
  LPCWSTR v39; // r12
  DWORD v40; // ecx
  __int64 v41; // rdx
  char *j; // rcx
  int v43; // esi
  __int64 v44; // rbp
  LPCWSTR v45; // r8
  char *v46; // rcx
  signed __int64 v47; // rsi
  __int64 v48; // [rsp+20h] [rbp-38h]

  SetLastError_0(0);
  if ( (unsigned int)bIgnoreCase > 1 )
    goto LABEL_74;
  v10 = 0LL;
  if ( !lpStringSource )
    goto LABEL_74;
  if ( !lpStringValue )
    goto LABEL_74;
  if ( cchSource < -1 )
    goto LABEL_74;
  v11 = cchValue;
  if ( cchValue < -1 )
    goto LABEL_74;
  v12 = dwFindStringOrdinalFlags | 0x400000;
  if ( (dwFindStringOrdinalFlags & 0xF00000) != 0 )
    v12 = dwFindStringOrdinalFlags;
  if ( (v12 & ((v12 & 0xFFF00000) - 1) & 0xF00000) != 0 || (v12 & 0xFF0FFFFF) != 0 )
  {
LABEL_76:
    v40 = 1004;
    goto LABEL_75;
  }
  if ( cchSource == -1 )
    cchSource = NlsStrLenW(lpStringSource);
  if ( v11 == -1 )
    v11 = NlsStrLenW(lpStringValue);
  if ( !v11 )
  {
    switch ( v12 )
    {
      case 0x100000u:
        return 0;
      case 0x200000u:
        return cchSource;
      case 0x400000u:
        return 0;
      case 0x800000u:
        return cchSource;
    }
LABEL_74:
    v40 = 87;
LABEL_75:
    SetLastError_0(v40);
    return -1;
  }
  if ( cchSource < v11 )
    return -1;
  if ( v12 == 0x100000 )
  {
    v22 = v10;
    if ( bIgnoreCase )
    {
      if ( v11 > 0 )
      {
        v23 = (char *)lpStringSource - (char *)lpStringValue;
        do
        {
          if ( *(LPCWSTR)((char *)lpStringValue + v23)
             + *(_WORD *)(qword_18021A588
                        + 2LL
                        * ((*((_BYTE *)lpStringValue + v23) & 0xF)
                         + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                             + 2LL
                                                             * ((*((unsigned __int8 *)lpStringValue + v23) >> 4)
                                                              + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                                                                  + 2LL * (unsigned __int8)HIBYTE(*(LPCWSTR)((char *)lpStringValue + v23))))))) != *lpStringValue + *(_WORD *)(qword_18021A588 + 2LL * ((*(_BYTE *)lpStringValue & 0xF) + (unsigned int)*(unsigned __int16 *)(qword_18021A588 + 2LL * ((*(unsigned __int8 *)lpStringValue >> 4) + (unsigned int)*(unsigned __int16 *)(qword_18021A588 + 2LL * (unsigned __int8)HIBYTE(*lpStringValue)))))) )
            break;
          ++v22;
          ++v10;
          ++lpStringValue;
        }
        while ( v10 < v11 );
      }
    }
    else if ( v11 > 0 )
    {
      v47 = (char *)lpStringSource - (char *)lpStringValue;
      do
      {
        if ( *(LPCWSTR)((char *)lpStringValue + v47) != *lpStringValue )
          break;
        ++v22;
        ++v10;
        ++lpStringValue;
      }
      while ( v10 < v11 );
    }
    if ( v22 != v11 )
      return -1;
    return 0;
  }
  if ( v12 == 0x200000 )
  {
    v24 = v10;
    if ( bIgnoreCase )
    {
      if ( v11 > 0 )
      {
        v25 = (char *)lpStringSource + 2LL * (cchSource - v11) - (_QWORD)lpStringValue;
        do
        {
          if ( *(LPCWSTR)((char *)lpStringValue + (_QWORD)v25)
             + *(_WORD *)(qword_18021A588
                        + 2LL
                        * ((*((_BYTE *)lpStringValue + (_QWORD)v25) & 0xF)
                         + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                             + 2LL
                                                             * ((*((unsigned __int8 *)lpStringValue + (_QWORD)v25) >> 4)
                                                              + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                                                                  + 2LL * (unsigned __int8)HIBYTE(*(LPCWSTR)((char *)lpStringValue + (_QWORD)v25))))))) != *lpStringValue + *(_WORD *)(qword_18021A588 + 2LL * ((*(_BYTE *)lpStringValue & 0xF) + (unsigned int)*(unsigned __int16 *)(qword_18021A588 + 2LL * ((*(unsigned __int8 *)lpStringValue >> 4) + (unsigned int)*(unsigned __int16 *)(qword_18021A588 + 2LL * (unsigned __int8)HIBYTE(*lpStringValue)))))) )
            break;
          ++v24;
          ++v10;
          ++lpStringValue;
        }
        while ( v10 < v11 );
      }
    }
    else if ( v11 > 0 )
    {
      v46 = (char *)lpStringSource + 2LL * (cchSource - v11) - (_QWORD)lpStringValue;
      do
      {
        if ( *(LPCWSTR)((char *)lpStringValue + (_QWORD)v46) != *lpStringValue )
          break;
        ++v24;
        ++v10;
        ++lpStringValue;
      }
      while ( v10 < v11 );
    }
    if ( v24 != v11 )
      return -1;
    cchSource -= v11;
    return cchSource;
  }
  if ( v12 != 0x400000 )
  {
    if ( v12 == 0x800000 )
    {
      if ( bIgnoreCase )
      {
        cchSource -= v11;
        v26 = cchSource;
        if ( cchSource < 0 )
          return -1;
        for ( i = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue; ; i -= 2 )
        {
          v28 = v10;
          v29 = v10;
          if ( v11 > 0 )
          {
            v30 = lpStringValue;
            do
            {
              if ( *(LPCWSTR)((char *)v30 + (_QWORD)i)
                 + *(_WORD *)(qword_18021A588
                            + 2LL
                            * ((*((_BYTE *)v30 + (_QWORD)i) & 0xF)
                             + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                                 + 2LL
                                                                 * ((*((unsigned __int8 *)v30 + (_QWORD)i) >> 4)
                                                                  + (unsigned int)*(unsigned __int16 *)(qword_18021A588 + 2LL * (unsigned __int8)HIBYTE(*(LPCWSTR)((char *)v30 + (_QWORD)i))))))) != *v30 + *(_WORD *)(qword_18021A588 + 2LL * ((*(_BYTE *)v30 & 0xF) + (unsigned int)*(unsigned __int16 *)(qword_18021A588 + 2LL * ((*(unsigned __int8 *)v30 >> 4) + (unsigned int)*(unsigned __int16 *)(qword_18021A588 + 2LL * (unsigned __int8)HIBYTE(*v30)))))) )
                break;
              ++v28;
              ++v29;
              ++v30;
            }
            while ( v29 < v11 );
          }
          if ( v28 == v11 )
            break;
          --cchSource;
          if ( --v26 < 0 )
            return -1;
        }
      }
      else
      {
        cchSource -= v11;
        v41 = cchSource;
        if ( cchSource < 0 )
          return -1;
        for ( j = (char *)lpStringSource + 2LL * cchSource - (_QWORD)lpStringValue; ; j -= 2 )
        {
          v43 = v10;
          v44 = v10;
          if ( v11 > 0 )
          {
            v45 = lpStringValue;
            do
            {
              if ( *(LPCWSTR)((char *)v45 + (_QWORD)j) != *v45 )
                break;
              ++v43;
              ++v44;
              ++v45;
            }
            while ( v44 < v11 );
          }
          if ( v43 == v11 )
            break;
          --cchSource;
          if ( --v41 < 0 )
            return -1;
        }
      }
      return cchSource;
    }
    goto LABEL_76;
  }
  if ( !bIgnoreCase )
  {
    v13 = cchSource - v11;
    v14 = v10;
    v15 = v13;
    v16 = v10;
    if ( v13 >= 0 )
    {
      for ( k = (char *)lpStringSource - (char *)lpStringValue; ; k += 2LL )
      {
        v18 = v10;
        v19 = v10;
        if ( v11 > 0 )
        {
          v20 = lpStringValue;
          do
          {
            if ( *(LPCWSTR)((char *)v20 + k) != *v20 )
              break;
            ++v18;
            ++v19;
            ++v20;
          }
          while ( v19 < v11 );
        }
        if ( v18 == v11 )
          break;
        ++v14;
        if ( ++v16 > v15 )
          return -1;
      }
      return v14;
    }
    return -1;
  }
  v32 = cchSource - v11;
  v31 = v32 < 0;
  v33 = v10;
  v34 = v32;
  v35 = v10;
  v48 = v34;
  if ( v31 )
    return -1;
  for ( m = (char *)lpStringSource - (char *)lpStringValue; ; m += 2LL )
  {
    v37 = v10;
    v38 = v10;
    if ( v11 > 0 )
    {
      v39 = lpStringValue;
      do
      {
        if ( *(LPCWSTR)((char *)v39 + m)
           + *(_WORD *)(qword_18021A588
                      + 2LL
                      * ((*((_BYTE *)v39 + m) & 0xF)
                       + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                           + 2LL
                                                           * ((*((unsigned __int8 *)v39 + m) >> 4)
                                                            + (unsigned int)*(unsigned __int16 *)(qword_18021A588
                                                                                                + 2LL
                                                                                                * (unsigned __int8)HIBYTE(*(LPCWSTR)((char *)v39 + m))))))) != *v39 + *(_WORD *)(qword_18021A588 + 2LL * ((*(_BYTE *)v39 & 0xF) + (unsigned int)*(unsigned __int16 *)(qword_18021A588 + 2LL * ((*(unsigned __int8 *)v39 >> 4) + (unsigned int)*(unsigned __int16 *)(qword_18021A588 + 2LL * (unsigned __int8)HIBYTE(*v39)))))) )
          break;
        ++v37;
        ++v38;
        ++v39;
      }
      while ( v38 < v11 );
      v34 = v48;
    }
    if ( v37 == v11 )
      break;
    ++v33;
    if ( ++v35 > v34 )
      return -1;
  }
  return v33;
}
