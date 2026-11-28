/*
 * XREFs of ?Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z @ 0x14001D880
 * Callers:
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x14001CF40 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Parse_Cmdline(unsigned __int16 *a1, unsigned __int16 **a2, unsigned __int16 *a3, int *a4, int *a5)
{
  unsigned __int16 **v6; // rdi
  int v7; // r10d
  int v8; // esi
  unsigned __int16 v9; // ax
  int v10; // r11d
  unsigned __int16 v12; // ax
  int v13; // r9d
  unsigned __int16 i; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax

  v6 = a2;
  v7 = 0;
  v8 = 1;
  if ( !a3 || (unsigned __int64)*a5 >= 2 )
  {
    if ( a2 && *a4 >= 1 )
    {
      *a2 = a3;
      v6 = a2 + 1;
    }
    if ( *a1 == 34 )
    {
      v16 = a1[1];
      for ( ++a1; v16 != 34; ++a1 )
      {
        if ( !v16 )
          break;
        v7 += 2;
        if ( a3 && v7 <= *a5 )
          *a3++ = v16;
        v16 = a1[1];
      }
      v7 += 2;
      if ( a3 && v7 <= *a5 )
        *a3++ = 0;
      if ( *a1 == 34 )
        ++a1;
    }
    else
    {
      do
      {
        v7 += 2;
        if ( a3 && v7 <= *a5 )
          *a3++ = *a1;
        v9 = *a1++;
      }
      while ( v9 > 0x20u );
      if ( v9 )
      {
        if ( a3 && (unsigned __int64)v7 >= 2 )
          *(a3 - 1) = 0;
      }
      else
      {
        --a1;
      }
    }
    v10 = 0;
    while ( *a1 )
    {
      while ( 1 )
      {
        v12 = *a1;
        if ( *a1 != 32 && v12 != 9 )
          break;
        ++a1;
      }
      if ( !v12 )
        break;
      ++v8;
      if ( v6 && v8 <= *a4 )
        *v6++ = a3;
      while ( 1 )
      {
        v13 = 1;
        for ( i = 0; *a1 == 92; ++i )
          ++a1;
        if ( *a1 == 34 )
        {
          if ( (i & 1) == 0 )
          {
            if ( v10 )
            {
              if ( a1[1] == 34 )
                ++a1;
              else
                v13 = 0;
              v10 = 0;
            }
            else
            {
              v13 = 0;
              v10 = 1;
            }
          }
          i >>= 1;
        }
        while ( i )
        {
          --i;
          v7 += 2;
          if ( a3 && v7 <= *a5 )
            *a3++ = 92;
        }
        v15 = *a1;
        if ( !*a1 || !v10 && (v15 == 32 || v15 == 9) )
          break;
        if ( v13 )
        {
          v7 += 2;
          if ( a3 )
          {
            if ( v7 <= *a5 )
              *a3++ = v15;
          }
        }
        ++a1;
      }
      v7 += 2;
      if ( a3 && v7 <= *a5 )
        *a3++ = 0;
    }
    if ( v6 && a3 && *a4 == v8 && *a5 == v7 )
      return 1LL;
    *a4 = v8;
    *a5 = v7;
  }
  return 0LL;
}
