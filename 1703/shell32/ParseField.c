/*
 * XREFs of ParseField @ 0x1801EAC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ParseField(unsigned __int16 *a1, int a2, _WORD *a3, int a4)
{
  unsigned __int16 *v4; // r10
  BOOL v5; // r11d
  int v6; // ebx
  unsigned __int16 v7; // ax
  BOOL v9; // ecx
  __int16 v10; // ax
  __int64 v11; // r11
  __int16 v12; // ax
  int v13; // edx
  _WORD *v14; // rcx
  _WORD *v15; // rdx

  v4 = a1;
  v5 = 0;
  v6 = 1;
  if ( !a1 || !a3 )
    return 0LL;
  while ( 1 )
  {
    v7 = *a1;
    if ( !*a1 || v7 == 61 || v7 == 44 )
      break;
    if ( v7 == 34 )
      v5 = !v5;
    ++a1;
  }
  if ( a2 )
  {
    if ( a2 > 0 && *a1 == 61 && !v5 )
      v4 = a1 + 1;
  }
  else if ( *a1 != 61 )
  {
    return 0LL;
  }
  v9 = 0;
  while ( a2 > 1 )
  {
    v10 = *v4;
    if ( !*v4 )
      goto LABEL_32;
    do
    {
      if ( !v9 && (v10 == 61 || v10 == 44) )
        break;
      if ( v10 == 34 )
        v9 = !v9;
      v10 = *++v4;
    }
    while ( *v4 );
    if ( !*v4 )
    {
LABEL_32:
      *a3 = 0;
      return 0LL;
    }
    ++v4;
    --a2;
  }
  v11 = 0x100002600LL;
  while ( *v4 <= 0x20u && _bittest64(&v11, *v4) )
    ++v4;
  v12 = *v4;
  v13 = 0;
  v14 = a3;
  if ( !*v4 )
    goto LABEL_54;
  while ( v12 == 34 )
  {
    if ( v13 )
    {
      if ( v4[1] == 34 )
      {
        if ( v6 < a4 )
        {
          *v14++ = 34;
          ++v6;
        }
        ++v4;
      }
      else
      {
        v13 = 0;
      }
    }
    else
    {
      v13 = 1;
    }
LABEL_47:
    v12 = *++v4;
    if ( !*v4 )
      goto LABEL_51;
  }
  if ( v13 || v12 != 61 && v12 != 44 )
  {
    if ( v6 < a4 )
    {
      *v14++ = v12;
      ++v6;
    }
    goto LABEL_47;
  }
LABEL_51:
  while ( v14 > a3 )
  {
    v15 = v14--;
    if ( *v14 > 0x20u || !_bittest64(&v11, (unsigned __int16)*v14) )
    {
      v14 = v15;
      break;
    }
  }
LABEL_54:
  *v14 = 0;
  return 1LL;
}
