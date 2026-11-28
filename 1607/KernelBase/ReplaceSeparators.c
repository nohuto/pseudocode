/*
 * XREFs of ReplaceSeparators @ 0x1800A48C4
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800A4DBC (SetLocaleInfoHelper.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 */

_WORD *__fastcall ReplaceSeparators(_WORD *a1, _WORD *a2, const wchar_t *a3, int a4)
{
  int v8; // esi
  const wchar_t *v9; // rdx
  __int16 v10; // r9
  _WORD *v11; // r10
  _WORD *v12; // r11
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ecx
  _WORD *v16; // r8
  __int16 v17; // ax
  __int16 v18; // ax
  unsigned __int16 v19; // ax
  unsigned __int8 v20; // cf
  unsigned __int16 v21; // ax
  __int64 v22; // r13
  const wchar_t *i; // rcx
  __int16 v24; // ax

  v8 = 0;
  if ( a4 )
    v9 = L"dMyg'";
  else
    v9 = L"hHmst'";
  if ( wcspbrk(a3, v9) )
    v8 = 1;
  v10 = *a1;
  v11 = a2 + 80;
  v12 = a1 + 80;
  if ( *a1 )
  {
    v13 = 0x100000800001LL;
    do
    {
      v14 = 0x82100000001LL;
      if ( a1 >= v12 )
        break;
      if ( a2 >= v11 )
        goto LABEL_57;
      if ( a4 )
      {
        if ( (unsigned __int16)(v10 - 77) <= 0x2Cu && _bittest64(&v13, (unsigned __int16)(v10 - 77)) )
          goto LABEL_17;
      }
      else if ( (unsigned __int16)(v10 - 72) <= 0x2Bu && _bittest64(&v14, (unsigned __int16)(v10 - 72)) )
      {
LABEL_17:
        if ( a1[1] == v10 || !a1[1] )
          goto LABEL_12;
        v15 = 0;
        v16 = a1;
        while ( 1 )
        {
          if ( v16 >= v12 )
            goto LABEL_57;
          if ( *v16 == 39 )
          {
            ++v16;
            v15 = 1;
            v17 = *v16;
            if ( !*v16 )
              goto LABEL_27;
            do
            {
              if ( v17 == 39 )
                break;
              if ( v16 >= v12 )
                goto LABEL_57;
              v17 = *++v16;
            }
            while ( *v16 );
            if ( !*v16 )
LABEL_27:
              --v16;
          }
          v18 = *++v16;
          if ( !*v16 )
            break;
          if ( a4 )
          {
            v19 = v18 - 77;
            if ( v19 > 0x2Cu )
              continue;
            v20 = _bittest64(&v13, v19);
          }
          else
          {
            v21 = v18 - 72;
            if ( v21 > 0x2Bu )
              continue;
            v22 = 0x82100000001LL;
            v20 = _bittest64(&v22, v21);
          }
          if ( v20 )
          {
            if ( !*v16 )
              break;
            if ( v16 - a1 > v15 + 5 )
              goto LABEL_57;
            *a2 = v10;
            a1 = v16;
            ++a2;
            if ( v8 )
            {
              if ( a2 >= v11 )
                goto LABEL_57;
              *a2++ = 39;
            }
            for ( i = a3; *i; ++a2 )
            {
              if ( *i == 39 )
              {
                if ( a2 >= v11 )
                  goto LABEL_57;
                *a2++ = 39;
              }
              if ( a2 >= v11 )
                goto LABEL_57;
              v24 = *i++;
              *a2 = v24;
            }
            if ( v8 )
            {
              if ( a2 >= v11 )
                goto LABEL_57;
              *a2++ = 39;
            }
            v13 = 0x100000800001LL;
            goto LABEL_50;
          }
        }
      }
LABEL_12:
      *a2 = v10;
      if ( *a1 == 39 )
      {
        do
        {
          ++a1;
          ++a2;
          if ( !*a1 )
            break;
          if ( a2 >= v11 )
            goto LABEL_57;
          *a2 = *a1;
        }
        while ( *a1 != 39 );
      }
      ++a1;
      ++a2;
LABEL_50:
      v10 = *a1;
    }
    while ( *a1 );
  }
  if ( a2 >= v11 )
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
