/*
 * XREFs of ?IsTextUTF8@@YAHPEBDH@Z @ 0x18034DB9C
 * Callers:
 *     ?IsStreamUTF8@@YAHPEAUIStream@@@Z @ 0x18034DAF0 (-IsStreamUTF8@@YAHPEAUIStream@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsTextUTF8(const char *a1, int a2)
{
  __int64 v2; // r9
  __int64 result; // rax
  int v5; // r11d
  int v6; // edx
  __int64 v7; // r10
  char v8; // cl
  bool v9; // sf

  v2 = a2;
  result = 1LL;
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
          result = 0LL;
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
          result = 0LL;
      }
      ++v7;
    }
    while ( (_DWORD)result );
    if ( v5 )
      return 0LL;
  }
  return result;
}
