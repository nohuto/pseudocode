/*
 * XREFs of ?do_in@?$codecvt_utf8@G$0BAPPPP@$0A@@std@@MEBAHAEAHPEBD1AEAPEBDPEAG3AEAPEAG@Z @ 0x1802CC5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::codecvt_utf8<unsigned short,1114111,0>::do_in(
        std::codecvt_utf8<unsigned short,1114111,0> *this,
        int *_State,
        const char *_First1,
        const char *_Last1,
        const char **_Mid1,
        wchar_t *_First2,
        wchar_t *_Last2,
        wchar_t **_Mid2)
{
  unsigned int v8; // r11d
  unsigned __int8 *v12; // rdi
  unsigned __int8 v13; // al
  unsigned int v14; // r8d
  int v15; // r9d
  const char *v16; // rdx
  int v17; // ecx

  v8 = 0;
  *_Mid1 = _First1;
  *_Mid2 = _First2;
  while ( *_Mid1 != _Last1 )
  {
    if ( *_Mid2 == _Last2 )
      break;
    v12 = (unsigned __int8 *)*_Mid1;
    v13 = **_Mid1;
    if ( v13 >= 0x80u )
    {
      if ( v13 < 0xC0u )
      {
        ++*_Mid1;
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
      if ( _Last1 - (const char *)v12 < (unsigned int)(v15 + 1) )
        break;
      v16 = (const char *)(v12 + 1);
      *_Mid1 = (const char *)(v12 + 1);
      if ( v15 )
      {
        while ( (unsigned __int8)(*v16 + 0x80) <= 0x3Fu )
        {
          v17 = *v16++ & 0x3F;
          v14 = (v14 << 6) | v17;
          *_Mid1 = v16;
          if ( --v15 <= 0 )
            goto LABEL_17;
        }
        return 2LL;
      }
    }
    else
    {
      v14 = v13;
      *_Mid1 = (const char *)(v12 + 1);
    }
LABEL_17:
    if ( !*(_BYTE *)_State )
      *(_BYTE *)_State = 1;
    if ( v14 > 0x10FFFF )
      return 2LL;
    *(*_Mid2)++ = v14;
  }
  LOBYTE(v8) = _First1 == *_Mid1;
  return v8;
}
