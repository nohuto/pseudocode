/*
 * XREFs of ?do_in@?$codecvt_utf8@G$0BAPPPP@$0A@@std@@MEBAHAEAHPEBD1AEAPEBDPEAG3AEAPEAG@Z @ 0x1803D1B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::codecvt_utf8<unsigned short,1114111,0>::do_in(
        __int64 a1,
        _BYTE *a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4,
        unsigned __int8 **a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  unsigned int v8; // r11d
  unsigned __int8 *v12; // rdi
  unsigned __int8 v13; // al
  unsigned int v14; // r8d
  int v15; // r9d
  unsigned __int8 *i; // rdx

  v8 = 0;
  *a5 = a3;
  *a8 = a6;
  if ( *a5 != a4 )
  {
    while ( *a8 != a7 )
    {
      v12 = *a5;
      v13 = **a5;
      if ( v13 >= 0x80u )
      {
        if ( v13 < 0xC0u )
        {
          ++*a5;
          return 2LL;
        }
        if ( v13 >= 0xE0u )
        {
          if ( v13 >= 0xF0u )
          {
            if ( v13 >= 0xF8u )
            {
              v14 = v13 & 3;
              v15 = 5 - (v13 < 0xFCu);
            }
            else
            {
              v14 = v13 & 7;
              v15 = 3;
            }
          }
          else
          {
            v14 = v13 & 0xF;
            v15 = 2;
          }
        }
        else
        {
          v14 = v13 & 0x1F;
          v15 = 1;
        }
        if ( a4 - v12 < v15 + 1 )
          break;
        for ( i = v12 + 1; ; ++i )
        {
          *a5 = i;
          if ( v15 <= 0 )
            break;
          if ( (unsigned __int8)(*i + 0x80) > 0x3Fu )
            return 2LL;
          --v15;
          v14 = (v14 << 6) | *i & 0x3F;
        }
      }
      else
      {
        v14 = v13;
        *a5 = v12 + 1;
      }
      if ( !*a2 )
        *a2 = 1;
      if ( v14 > 0x10FFFF )
        return 2LL;
      *(_WORD *)*a8 = v14;
      *a8 += 2LL;
      if ( *a5 == a4 )
        break;
    }
  }
  LOBYTE(v8) = a3 == *a5;
  return v8;
}
