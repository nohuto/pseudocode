/*
 * XREFs of ?Base64Decode@ATL@@YAHPEBDHPEAEPEAH@Z @ 0x180071D80
 * Callers:
 *     ?DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180071C64 (-DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::Base64Decode(const char *a1, int a2, unsigned __int8 *a3, int *a4)
{
  unsigned int v4; // r10d
  unsigned __int8 *v6; // rsi
  const char *v7; // r11
  const char *v8; // rbx
  int v9; // ebp
  BOOL v10; // r9d
  int v11; // r8d
  int v12; // edi
  int i; // edx
  int v14; // ecx
  int v15; // eax
  unsigned int v16; // eax
  int v17; // r8d
  __int64 v18; // rcx

  v4 = 0;
  v6 = a3;
  v7 = a1;
  if ( !a1 || !a4 )
    return 0LL;
  v8 = &a1[a2];
  v9 = 0;
  v10 = a3 == 0LL;
  if ( a1 < v8 )
  {
    do
    {
      if ( !*v7 )
        break;
      v11 = 0;
      v12 = 0;
      for ( i = 0; i < 4; ++i )
      {
        if ( v7 >= v8 )
          break;
        v14 = *v7;
        if ( (unsigned int)(v14 - 65) <= 0x19 )
        {
          v15 = v14 - 65;
        }
        else if ( (unsigned int)(v14 - 97) > 0x19 )
        {
          if ( (unsigned int)(v14 - 48) > 9 )
          {
            if ( v14 == 43 )
            {
              v15 = 62;
            }
            else
            {
              v15 = -1;
              if ( v14 == 47 )
                v15 = 63;
            }
          }
          else
          {
            v15 = v14 + 4;
          }
        }
        else
        {
          v15 = v14 - 71;
        }
        ++v7;
        if ( v15 == -1 )
        {
          --i;
        }
        else
        {
          v11 = v15 | (v11 << 6);
          v12 += 6;
        }
      }
      if ( !v10 )
        v10 = v12 / 8 + v9 > *a4;
      v16 = v12 / 8;
      v17 = v11 << (24 - v12);
      if ( v12 / 8 > 0 )
      {
        v18 = v16;
        v9 += v16;
        do
        {
          if ( !v10 )
            *v6++ = BYTE2(v17);
          v17 <<= 8;
          --v18;
        }
        while ( v18 );
      }
    }
    while ( v7 < v8 );
  }
  *a4 = v9;
  LOBYTE(v4) = !v10;
  return v4;
}
