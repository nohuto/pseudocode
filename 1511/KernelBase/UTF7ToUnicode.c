/*
 * XREFs of UTF7ToUnicode @ 0x1800AE2DC
 * Callers:
 *     MultiByteToWideChar @ 0x180029E90 (MultiByteToWideChar.c)
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 */

__int64 __fastcall UTF7ToUnicode(unsigned __int8 *a1, int a2, __int64 a3, int a4)
{
  int v4; // esi
  int v5; // ebp
  int v6; // ebx
  unsigned int v7; // r10d
  int i; // r11d
  char v10; // cl
  char v11; // al
  __int64 v12; // rcx

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  for ( i = a2; i; ++a1 )
  {
    --i;
    if ( a4 && (int)v7 >= a4 )
      goto LABEL_34;
    if ( *a1 > 0x7Fu )
    {
      if ( a4 )
        *(_WORD *)(a3 + 2LL * (int)v7) = *a1;
      ++v7;
      v4 = 0;
      continue;
    }
    if ( v4 )
    {
      v10 = nBitBase64[*a1];
      if ( v10 == -1 )
      {
        if ( *a1 != 45 )
        {
          if ( a4 )
            *(_WORD *)(a3 + 2LL * (int)v7) = *a1;
          ++v7;
        }
        v4 = 0;
        v5 = 0;
        v6 = 0;
      }
      else
      {
        v11 = 26 - v6;
        v6 += 6;
        v5 |= v10 << v11;
        if ( v6 >= 16 )
        {
          v12 = (int)v7;
          do
          {
            if ( a4 )
            {
              if ( v12 >= a4 )
                break;
              *(_WORD *)(a3 + 2 * v12) = HIWORD(v5);
            }
            ++v7;
            v5 <<= 16;
            ++v12;
            v6 -= 16;
          }
          while ( v6 >= 16 );
          if ( v6 >= 16 )
          {
            ++i;
            goto LABEL_34;
          }
        }
      }
    }
    else
    {
      if ( *a1 != 43 )
      {
        if ( a4 )
          *(_WORD *)(a3 + 2LL * (int)v7) = *a1;
        goto LABEL_18;
      }
      if ( i && a1[1] == 45 )
      {
        if ( a4 )
          *(_WORD *)(a3 + 2LL * (int)v7) = 43;
        ++a1;
        --i;
LABEL_18:
        ++v7;
        continue;
      }
      v4 = 1;
    }
  }
  --i;
LABEL_34:
  if ( !a4 || i < 0 || !i && v4 && *a1 == 45 )
    return v7;
  SetLastError_0(0x7Au);
  return 0LL;
}
