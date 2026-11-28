/*
 * XREFs of ReplaceSeparators @ 0x1800B6980
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800B6E74 (SetLocaleInfoHelper.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 */

_WORD *__fastcall ReplaceSeparators(_WORD *a1, _WORD *a2, const wchar_t *a3, int a4)
{
  __int64 v8; // rsi
  __int16 v9; // r9
  _WORD *v10; // r10
  _WORD *v11; // r11
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // ecx
  _WORD *v15; // r8
  __int16 v16; // ax
  __int16 v17; // ax
  unsigned __int16 v18; // ax
  unsigned __int8 v19; // cf
  unsigned __int16 v20; // ax
  __int64 v21; // r13
  const wchar_t *i; // rcx
  __int16 v23; // ax

  if ( a4 && wcspbrk(a3, L"dMyg'") || (v8 = 0LL, !a4) && wcspbrk(a3, L"hHmst'") )
    v8 = 1LL;
  v9 = *a1;
  v10 = a2 + 80;
  v11 = a1 + 80;
  if ( *a1 )
  {
    v12 = 0x100000800001LL;
    do
    {
      v13 = 0x82100000001LL;
      if ( a1 >= v11 )
        break;
      if ( a2 >= v10 )
        goto LABEL_57;
      if ( a4 )
      {
        if ( (unsigned __int16)(v9 - 77) <= 0x2Cu && _bittest64(&v12, (unsigned __int16)(v9 - 77)) )
          goto LABEL_17;
      }
      else if ( (unsigned __int16)(v9 - 72) <= 0x2Bu && _bittest64(&v13, (unsigned __int16)(v9 - 72)) )
      {
LABEL_17:
        if ( a1[1] == v9 || !a1[1] )
          goto LABEL_13;
        v14 = 0;
        v15 = a1;
        while ( 1 )
        {
          if ( v15 >= v11 )
            goto LABEL_57;
          if ( *v15 == 39 )
          {
            ++v15;
            v14 = 1;
            v16 = *v15;
            if ( !*v15 )
              goto LABEL_27;
            do
            {
              if ( v16 == 39 )
                break;
              if ( v15 >= v11 )
                goto LABEL_57;
              v16 = *++v15;
            }
            while ( *v15 );
            if ( !*v15 )
LABEL_27:
              --v15;
          }
          v17 = *++v15;
          if ( !*v15 )
            break;
          if ( a4 )
          {
            v18 = v17 - 77;
            if ( v18 > 0x2Cu )
              continue;
            v19 = _bittest64(&v12, v18);
          }
          else
          {
            v20 = v17 - 72;
            if ( v20 > 0x2Bu )
              continue;
            v21 = 0x82100000001LL;
            v19 = _bittest64(&v21, v20);
          }
          if ( v19 )
          {
            if ( !*v15 )
              break;
            if ( v15 - a1 > v14 + 5 )
              goto LABEL_57;
            *a2 = v9;
            a1 = v15;
            ++a2;
            if ( v8 )
            {
              if ( a2 >= v10 )
                goto LABEL_57;
              *a2++ = 39;
            }
            for ( i = a3; *i; ++a2 )
            {
              if ( *i == 39 )
              {
                if ( a2 >= v10 )
                  goto LABEL_57;
                *a2++ = 39;
              }
              if ( a2 >= v10 )
                goto LABEL_57;
              v23 = *i++;
              *a2 = v23;
            }
            if ( v8 )
            {
              if ( a2 >= v10 )
                goto LABEL_57;
              *a2++ = 39;
            }
            v12 = 0x100000800001LL;
            goto LABEL_50;
          }
        }
      }
LABEL_13:
      *a2 = v9;
      if ( *a1 == 39 )
      {
        do
        {
          ++a1;
          ++a2;
          if ( !*a1 )
            break;
          if ( a2 >= v10 )
            goto LABEL_57;
          *a2 = *a1;
        }
        while ( *a1 != 39 );
      }
      ++a1;
      ++a2;
LABEL_50:
      v9 = *a1;
    }
    while ( *a1 );
  }
  if ( a2 >= v10 )
  {
LABEL_57:
    SetLastError_0(0x57u);
    return 0LL;
  }
  else
  {
    *a2 = 0;
    return a2;
  }
}
