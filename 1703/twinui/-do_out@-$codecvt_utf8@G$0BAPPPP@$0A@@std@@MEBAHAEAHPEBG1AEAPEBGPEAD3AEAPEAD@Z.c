/*
 * XREFs of ?do_out@?$codecvt_utf8@G$0BAPPPP@$0A@@std@@MEBAHAEAHPEBG1AEAPEBGPEAD3AEAPEAD@Z @ 0x1802CC830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::codecvt_utf8<unsigned short,1114111,0>::do_out(
        std::codecvt_utf8<unsigned short,1114111,0> *this,
        int *_State,
        const wchar_t *_First1,
        const wchar_t *_Last1,
        const wchar_t **_Mid1,
        char *_First2,
        const wchar_t **_Last2,
        char **_Mid2)
{
  unsigned int v8; // edi
  unsigned int v12; // r8d
  char v13; // r10
  int v14; // r9d
  char *v15; // rdx
  int v16; // ecx

  v8 = 0;
  *_Mid1 = _First1;
  *_Mid2 = _First2;
  while ( *_Mid1 != _Last1 )
  {
    if ( *_Mid2 == (char *)_Last2 )
      break;
    v12 = **_Mid1;
    if ( v12 >= 0x80 )
    {
      if ( v12 >= 0x800 )
      {
        v14 = 2;
        v13 = (v12 >> 12) | 0xE0;
      }
      else
      {
        v14 = 1;
        v13 = (v12 >> 6) | 0xC0;
      }
    }
    else
    {
      v13 = **_Mid1;
      v14 = 0;
    }
    if ( !*(_BYTE *)_State )
      *(_BYTE *)_State = 1;
    if ( (char *)_Last2 - *_Mid2 < (unsigned int)(v14 + 1) )
      break;
    ++*_Mid1;
    *(*_Mid2)++ = v13;
    v15 = *_Mid2;
    if ( v14 )
    {
      v16 = 6 * v14;
      do
      {
        v16 -= 6;
        --v14;
        *v15 = (v12 >> v16) & 0x3F | 0x80;
        v15 = ++*_Mid2;
      }
      while ( v14 > 0 );
    }
  }
  LOBYTE(v8) = _First1 == *_Mid1;
  return v8;
}
