/*
 * XREFs of AslPathClean @ 0x1804DDD00
 * Callers:
 *     PiiFilterExecute @ 0x1804DDAF0 (PiiFilterExecute.c)
 * Callees:
 *     wcsncmp_0 @ 0x180120E9C (wcsncmp_0.c)
 */

__int64 __fastcall AslPathClean(const wchar_t *FileName, wchar_t *Buffer, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  unsigned int v5; // edi
  wchar_t *v7; // rbx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 i; // rdx
  wchar_t v11; // ax
  wchar_t v12; // ax
  unsigned __int64 v13; // rax
  wchar_t v14; // ax
  wchar_t v15; // ax
  unsigned __int64 v16; // rax

  v3 = -1LL;
  v5 = 0;
  do
    ++v3;
  while ( FileName[v3] );
  if ( v3 + 1 > 0x104 )
    return (unsigned int)-1073741789;
  v7 = wcschr(FileName, 0x3Au);
  if ( v7 )
    goto LABEL_10;
  v8 = 4LL;
  if ( wcsncmp_0(FileName, L"\\??\\", 4uLL) )
  {
    if ( !wcsncmp_0(FileName, L"\\\\", 2uLL) )
    {
      v8 = 2LL;
      goto LABEL_12;
    }
    v7 = wcschr(FileName, 0x5Cu);
    if ( !v7 )
    {
      v8 = 1LL;
      goto LABEL_12;
    }
LABEL_10:
    v8 = ((unsigned __int64)((char *)v7 - (char *)FileName) >> 1) + 1;
  }
LABEL_12:
  memmove(Buffer, FileName, 2 * v8);
  v9 = v8;
  for ( i = v8; i < v3; ++i )
  {
    if ( FileName[i] == 92 || FileName[i] == 47 )
    {
      if ( !v9 || Buffer[v9 - 1] != 92 )
        Buffer[v9++] = 92;
    }
    else if ( FileName[i] == 46 )
    {
      if ( i + 1 == v3 )
        break;
      v12 = FileName[i + 1];
      if ( v12 == 92 || v12 == 47 )
      {
        ++i;
      }
      else if ( v12 == 46 )
      {
        v13 = i + 2;
        if ( i + 2 == v3 || FileName[v13] == 92 || FileName[v13] == 47 )
        {
          if ( v9 >= v8 )
          {
            do
            {
              v14 = Buffer[v9];
              Buffer[v9] = 0;
              if ( v14 == 92 )
                break;
              --v9;
            }
            while ( v9 >= v8 );
            while ( v9 >= v8 )
            {
              v15 = Buffer[v9];
              Buffer[v9] = 0;
              if ( v15 == 92 )
                break;
              --v9;
            }
          }
          v16 = v9 + 1;
          ++i;
          if ( v9 >= v8 )
            v16 = v9;
          v9 = v16;
        }
      }
    }
    else
    {
      if ( i < v3 )
      {
        do
        {
          v11 = FileName[i];
          if ( v11 == 92 )
            break;
          if ( v11 == 47 )
            break;
          Buffer[v9] = v11;
          ++i;
          ++v9;
        }
        while ( i < v3 );
        if ( i < v3 && v9 >= 2 && Buffer[v9 - 1] == 46 && Buffer[v9 - 2] != 46 )
          --v9;
      }
      --i;
    }
  }
  Buffer[v9] = 0;
  return v5;
}
