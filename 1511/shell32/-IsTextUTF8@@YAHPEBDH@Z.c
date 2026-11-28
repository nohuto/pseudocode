/*
 * XREFs of ?IsTextUTF8@@YAHPEBDH@Z @ 0x1802E085C
 * Callers:
 *     ?IsStreamUTF8@@YAHPEAUIStream@@@Z @ 0x1802E07A0 (-IsStreamUTF8@@YAHPEAUIStream@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsTextUTF8(const char *a1, int a2)
{
  __int64 v2; // rax
  unsigned int v4; // r8d
  int v5; // r11d
  int v6; // edx
  __int64 v7; // r10
  char v8; // cl
  bool v9; // sf

  v2 = a2;
  v4 = 1;
  if ( a2 < 3 || *a1 != -17 || a1[1] != -69 || a1[2] != -65 )
  {
    v5 = 1;
    v6 = 0;
    v7 = 0LL;
    do
    {
      if ( v7 >= v2 )
        break;
      v8 = a1[v7];
      if ( v8 < 0 )
        v5 = 0;
      if ( v6 )
      {
        if ( (v8 & 0xC0) != 0x80 )
          v4 = 0;
        --v6;
      }
      else if ( (unsigned __int8)v8 >= 0x80u )
      {
        do
        {
          ++v6;
          v9 = (v8 & 0x40) != 0;
          v8 *= 2;
        }
        while ( v9 );
        if ( !--v6 )
          v4 = 0;
      }
      ++v7;
    }
    while ( v4 );
    if ( v5 )
      return 0;
  }
  return v4;
}
