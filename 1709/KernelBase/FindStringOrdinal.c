/*
 * XREFs of FindStringOrdinal @ 0x180039F60
 * Callers:
 *     MinSortFindString @ 0x1800C3BE0 (MinSortFindString.c)
 * Callees:
 *     NlsStrLenW @ 0x18003A464 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

int __stdcall FindStringOrdinal(
        DWORD dwFindStringOrdinalFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        BOOL bIgnoreCase)
{
  BOOL v10; // r9d
  int v11; // edi
  __int64 v12; // r11
  int v13; // r15d
  int v14; // r8d
  __int64 v15; // rax
  signed __int64 j; // rbx
  int v17; // r9d
  __int64 v18; // rbp
  LPCWSTR v19; // rdx
  __int64 v21; // r11
  int v22; // ebp
  signed __int64 v23; // rbx
  __int64 v24; // r11
  int v25; // ebp
  char *v26; // r12
  int v27; // r15d
  __int64 v28; // r12
  char *v29; // rbp
  __int64 v30; // r11
  int v31; // ebx
  LPCWSTR v32; // r13
  signed __int64 v33; // rbx
  int v34; // r15d
  __int64 v35; // rax
  int v36; // r12d
  __int64 v37; // rbp
  signed __int64 k; // rbx
  int v39; // r15d
  LPCWSTR v40; // r13
  __int64 v41; // rdx
  char *i; // rcx
  int v43; // r9d
  __int64 v44; // r10
  LPCWSTR v45; // r8
  char *v46; // rcx
  __int64 v47; // [rsp+20h] [rbp-38h]
  __int64 v48; // [rsp+20h] [rbp-38h]
  BOOL bIgnoreCasea; // [rsp+88h] [rbp+30h]

  SetLastError_0(0);
  v10 = bIgnoreCase;
  if ( (unsigned int)bIgnoreCase > 1 )
    goto LABEL_80;
  if ( !lpStringSource )
    goto LABEL_80;
  if ( !lpStringValue )
    goto LABEL_80;
  if ( cchSource < -1 )
    goto LABEL_80;
  v11 = cchValue;
  if ( cchValue < -1 )
    goto LABEL_80;
  if ( (dwFindStringOrdinalFlags & 0xF00000) == 0 )
    dwFindStringOrdinalFlags |= 0x400000u;
  if ( (dwFindStringOrdinalFlags & ((dwFindStringOrdinalFlags & 0xFFF00000) - 1) & 0xF00000) != 0
    || (dwFindStringOrdinalFlags & 0xFF0FFFFF) != 0 )
  {
    SetLastError_0(0x3ECu);
    return -1;
  }
  if ( cchSource == -1 )
    cchSource = NlsStrLenW(lpStringSource);
  if ( cchValue == -1 )
    v11 = NlsStrLenW(lpStringValue);
  if ( !v11 )
  {
    if ( dwFindStringOrdinalFlags != 0x100000 )
    {
      if ( dwFindStringOrdinalFlags == 0x200000 )
        return cchSource;
      if ( dwFindStringOrdinalFlags != 0x400000 )
      {
        if ( dwFindStringOrdinalFlags != 0x800000 )
        {
LABEL_80:
          SetLastError_0(0x57u);
          return -1;
        }
        return cchSource;
      }
    }
    return 0;
  }
  if ( cchSource < v11 )
    return -1;
  if ( dwFindStringOrdinalFlags != 0x400000 )
  {
    if ( dwFindStringOrdinalFlags != 0x100000 )
    {
      if ( dwFindStringOrdinalFlags == 0x200000 )
      {
        v24 = 0LL;
        v25 = 0;
        if ( v10 )
        {
          if ( v11 > 0 )
          {
            v26 = (char *)lpStringSource + 2LL * (cchSource - v11) - (_QWORD)lpStringValue;
            do
            {
              if ( *(LPCWSTR)((char *)lpStringValue + (_QWORD)v26)
                 + *(_WORD *)(qword_1802337C8
                            + 2LL
                            * ((*((_BYTE *)lpStringValue + (_QWORD)v26) & 0xF)
                             + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                 + 2LL
                                                                 * ((*((unsigned __int8 *)lpStringValue + (_QWORD)v26) >> 4)
                                                                  + (unsigned int)*(unsigned __int16 *)(qword_1802337C8 + 2LL * (unsigned __int8)HIBYTE(*(LPCWSTR)((char *)lpStringValue + (_QWORD)v26))))))) != *lpStringValue + *(_WORD *)(qword_1802337C8 + 2LL * ((*(_BYTE *)lpStringValue & 0xF) + (unsigned int)*(unsigned __int16 *)(qword_1802337C8 + 2LL * ((*(unsigned __int8 *)lpStringValue >> 4) + (unsigned int)*(unsigned __int16 *)(qword_1802337C8 + 2LL * (unsigned __int8)HIBYTE(*lpStringValue)))))) )
                break;
              ++v25;
              ++v24;
              ++lpStringValue;
            }
            while ( v24 < v11 );
          }
        }
        else if ( v11 > 0 )
        {
          v46 = (char *)lpStringSource + 2LL * (cchSource - v11) - (_QWORD)lpStringValue;
          do
          {
            if ( *(_WORD *)&v46[(_QWORD)lpStringValue] != *lpStringValue )
              break;
            ++v25;
            ++v24;
            ++lpStringValue;
          }
          while ( v24 < v11 );
        }
        if ( v25 != v11 )
          return -1;
        return cchSource - v11;
      }
      else
      {
        if ( dwFindStringOrdinalFlags != 0x800000 )
        {
          SetLastError_0(0x3ECu);
          return -1;
        }
        if ( v10 )
        {
          v27 = cchSource - v11;
          v28 = v27;
          v47 = v27;
          if ( v27 < 0 )
            return -1;
          v29 = (char *)lpStringSource + 2LL * v27 - (_QWORD)lpStringValue;
          v30 = 0LL;
          while ( 1 )
          {
            v31 = 0;
            if ( v11 > 0 )
            {
              v32 = lpStringValue;
              do
              {
                if ( *(_WORD *)&v29[(_QWORD)v32]
                   + *(_WORD *)(qword_1802337C8
                              + 2LL
                              * ((v29[(_QWORD)v32] & 0xF)
                               + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                   + 2LL
                                                                   * (((unsigned __int8)v29[(_QWORD)v32] >> 4)
                                                                    + (unsigned int)*(unsigned __int16 *)(qword_1802337C8 + 2LL * (unsigned __int8)HIBYTE(*(_WORD *)&v29[(_QWORD)v32])))))) != *v32 + *(_WORD *)(qword_1802337C8 + 2LL * ((*(_BYTE *)v32 & 0xF) + (unsigned int)*(unsigned __int16 *)(qword_1802337C8 + 2LL * ((*(unsigned __int8 *)v32 >> 4) + (unsigned int)*(unsigned __int16 *)(qword_1802337C8 + 2LL * (unsigned __int8)HIBYTE(*v32)))))) )
                  break;
                ++v31;
                ++v30;
                ++v32;
              }
              while ( v30 < v11 );
              v28 = v47;
              v30 = 0LL;
            }
            if ( v31 == v11 )
              break;
            --v28;
            --v27;
            v29 -= 2;
            v47 = v28;
            if ( v28 < 0 )
              return -1;
          }
        }
        else
        {
          v27 = cchSource - v11;
          v41 = v27;
          if ( v27 < 0 )
            return -1;
          for ( i = (char *)lpStringSource + 2LL * v27 - (_QWORD)lpStringValue; ; i -= 2 )
          {
            v43 = 0;
            v44 = 0LL;
            if ( v11 > 0 )
            {
              v45 = lpStringValue;
              do
              {
                if ( *(LPCWSTR)((char *)v45 + (_QWORD)i) != *v45 )
                  break;
                ++v43;
                ++v44;
                ++v45;
              }
              while ( v44 < v11 );
            }
            if ( v43 == v11 )
              break;
            --v27;
            if ( --v41 < 0 )
              return -1;
          }
        }
      }
      return v27;
    }
    v21 = 0LL;
    v22 = 0;
    if ( v10 )
    {
      if ( v11 > 0 )
      {
        v23 = (char *)lpStringSource - (char *)lpStringValue;
        do
        {
          if ( *(LPCWSTR)((char *)lpStringValue + v23)
             + *(_WORD *)(qword_1802337C8
                        + 2LL
                        * ((*((_BYTE *)lpStringValue + v23) & 0xF)
                         + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                             + 2LL
                                                             * ((*((unsigned __int8 *)lpStringValue + v23) >> 4)
                                                              + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                                  + 2LL * (unsigned __int8)HIBYTE(*(LPCWSTR)((char *)lpStringValue + v23))))))) != *lpStringValue + *(_WORD *)(qword_1802337C8 + 2LL * ((*(_BYTE *)lpStringValue & 0xF) + (unsigned int)*(unsigned __int16 *)(qword_1802337C8 + 2LL * ((*(unsigned __int8 *)lpStringValue >> 4) + (unsigned int)*(unsigned __int16 *)(qword_1802337C8 + 2LL * (unsigned __int8)HIBYTE(*lpStringValue)))))) )
            break;
          ++v22;
          ++v21;
          ++lpStringValue;
        }
        while ( v21 < v11 );
      }
    }
    else if ( v11 > 0 )
    {
      v33 = (char *)lpStringSource - (char *)lpStringValue;
      do
      {
        if ( *(LPCWSTR)((char *)lpStringValue + v33) != *lpStringValue )
          break;
        ++v22;
        ++v21;
        ++lpStringValue;
      }
      while ( v21 < v11 );
    }
    if ( v22 == v11 )
      return 0;
    return -1;
  }
  v12 = 0LL;
  if ( !v10 )
  {
    v13 = cchSource - v11;
    v14 = 0;
    v15 = 0LL;
    if ( v13 >= 0 )
    {
      for ( j = (char *)lpStringSource - (char *)lpStringValue; ; j += 2LL )
      {
        v17 = 0;
        v18 = 0LL;
        if ( v11 > 0 )
        {
          v19 = lpStringValue;
          do
          {
            if ( *(LPCWSTR)((char *)v19 + j) != *v19 )
              break;
            ++v17;
            ++v18;
            ++v19;
          }
          while ( v18 < v11 );
        }
        if ( v17 == v11 )
          break;
        ++v14;
        if ( ++v15 > v13 )
          return -1;
      }
      return v14;
    }
    return -1;
  }
  v34 = cchSource - v11;
  bIgnoreCasea = 0;
  v35 = v34;
  v36 = 0;
  v48 = v34;
  v37 = 0LL;
  if ( v34 < 0 )
    return -1;
  for ( k = (char *)lpStringSource - (char *)lpStringValue; ; k += 2LL )
  {
    v39 = 0;
    if ( v11 > 0 )
    {
      v40 = lpStringValue;
      do
      {
        if ( *(LPCWSTR)((char *)v40 + k)
           + *(_WORD *)(qword_1802337C8
                      + 2LL
                      * ((*((_BYTE *)v40 + k) & 0xF)
                       + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                           + 2LL
                                                           * ((*((unsigned __int8 *)v40 + k) >> 4)
                                                            + (unsigned int)*(unsigned __int16 *)(qword_1802337C8
                                                                                                + 2LL
                                                                                                * (unsigned __int8)HIBYTE(*(LPCWSTR)((char *)v40 + k))))))) != *v40 + *(_WORD *)(qword_1802337C8 + 2LL * ((*(_BYTE *)v40 & 0xF) + (unsigned int)*(unsigned __int16 *)(qword_1802337C8 + 2LL * ((*(unsigned __int8 *)v40 >> 4) + (unsigned int)*(unsigned __int16 *)(qword_1802337C8 + 2LL * (unsigned __int8)HIBYTE(*v40)))))) )
          break;
        ++v39;
        ++v12;
        ++v40;
      }
      while ( v12 < v11 );
      v36 = bIgnoreCasea;
      v12 = 0LL;
      v35 = v48;
    }
    if ( v39 == v11 )
      break;
    ++v36;
    ++v37;
    bIgnoreCasea = v36;
    if ( v37 > v35 )
      return -1;
  }
  return v36;
}
