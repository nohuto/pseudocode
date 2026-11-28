/*
 * XREFs of UnicodeToUTF7 @ 0x1800C2F94
 * Callers:
 *     WideCharToMultiByte @ 0x180058A30 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

__int64 __fastcall UnicodeToUTF7(_BYTE *a1, int a2, __int64 a3, int a4)
{
  int v4; // ebp
  int v5; // r11d
  unsigned int v6; // esi
  int v7; // ebx
  signed int i; // r10d
  int v10; // r14d
  int v11; // r15d
  int v12; // r12d
  int v13; // ecx
  __int64 v14; // rcx
  char v15; // cl
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // rcx

  v4 = 0;
  v5 = a2;
  v6 = 0;
  v7 = 0;
  for ( i = 0; v5; a1 += 2 )
  {
    v10 = v5;
    v11 = v5;
    v12 = v5;
    v13 = v5--;
    if ( a4 && i >= a4 )
      goto LABEL_41;
    if ( *(_WORD *)a1 > 0x7Fu || fShiftChar[*(unsigned __int16 *)a1] )
    {
      v15 = 16 - v7;
      v7 += 16;
      v6 |= *(unsigned __int16 *)a1 << v15;
      if ( !v4 )
      {
        if ( a4 )
          *(_BYTE *)(i + a3) = 43;
        ++i;
        v4 = 1;
      }
      if ( v7 >= 6 )
      {
        v16 = i;
        do
        {
          if ( a4 )
          {
            if ( v16 >= a4 )
              break;
            *(_BYTE *)(v16 + a3) = cBase64[(unsigned __int64)v6 >> 26];
          }
          ++i;
          v6 <<= 6;
          ++v16;
          v7 -= 6;
        }
        while ( v7 >= 6 );
        if ( v7 >= 6 )
        {
          v5 = v10;
          goto LABEL_41;
        }
      }
    }
    else
    {
      if ( v4 )
      {
        v4 = 0;
        if ( v7 )
        {
          if ( a4 )
          {
            if ( i + 1 >= a4 )
            {
              v5 = v13;
              goto LABEL_47;
            }
            *(_BYTE *)(i + a3) = cBase64[(unsigned __int64)v6 >> 26];
            *(_BYTE *)(i + 1 + a3) = 45;
            i += 2;
          }
          else
          {
            i += 2;
          }
          v6 = 0;
          v7 = 0;
        }
        else
        {
          if ( a4 )
            *(_BYTE *)(i + a3) = 45;
          ++i;
        }
      }
      if ( a4 )
      {
        if ( i >= a4 )
        {
          v5 = v11;
          goto LABEL_41;
        }
        v14 = i++;
        *(_BYTE *)(v14 + a3) = *a1;
        if ( *(_WORD *)a1 == 43 )
        {
          if ( i >= a4 )
          {
            v5 = v12;
            goto LABEL_41;
          }
          *(_BYTE *)(i + a3) = 45;
LABEL_22:
          ++i;
        }
      }
      else
      {
        ++i;
        if ( *(_WORD *)a1 == 43 )
          goto LABEL_22;
      }
    }
  }
  --v5;
LABEL_41:
  if ( v4 )
  {
    if ( v7 )
    {
      if ( !a4 )
      {
        i += 2;
        goto LABEL_47;
      }
      v17 = i + 1;
      if ( i + 1 < a4 )
      {
        v18 = i++;
        *(_BYTE *)(v18 + a3) = cBase64[(unsigned __int64)v6 >> 26];
        *(_BYTE *)(v17 + a3) = 45;
LABEL_46:
        ++i;
        goto LABEL_47;
      }
    }
    else
    {
      if ( !a4 )
        goto LABEL_46;
      if ( i < a4 )
      {
        *(_BYTE *)(i + a3) = 45;
        goto LABEL_46;
      }
    }
    ++v5;
  }
LABEL_47:
  if ( !a4 || v5 < 0 )
    return (unsigned int)i;
  SetLastError_0(0x7Au);
  return 0LL;
}
