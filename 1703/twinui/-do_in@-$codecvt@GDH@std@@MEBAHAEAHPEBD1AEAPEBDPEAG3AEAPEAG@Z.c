/*
 * XREFs of ?do_in@?$codecvt@GDH@std@@MEBAHAEAHPEBD1AEAPEBDPEAG3AEAPEAG@Z @ 0x180115640
 * Callers:
 *     <none>
 * Callees:
 *     _Mbrtowc @ 0x1800FFD78 (_Mbrtowc.c)
 */

__int64 __fastcall std::codecvt<unsigned short,char,int>::do_in(
        std::codecvt<unsigned short,char,int> *this,
        int *_State,
        const char *_First1,
        const char *_Last1,
        const char **_Mid1,
        wchar_t *_First2,
        wchar_t *_Last2,
        wchar_t **_Mid2)
{
  BOOL v11; // edi
  int v12; // eax
  int v13; // ecx
  __int64 v14; // rcx
  int v15; // eax

  *_Mid1 = _First1;
  *_Mid2 = _First2;
  v11 = *_Mid1 != _Last1;
  if ( *_Mid1 != _Last1 )
  {
    while ( *_Mid2 != _Last2 )
    {
      v12 = Mbrtowc(*_Mid2, *_Mid1, _Last1 - *_Mid1, _State, &this->_Cvt);
      v13 = v12;
      if ( v12 == -2 )
      {
        *_Mid1 = _Last1;
        return v11;
      }
      if ( v12 == -1 )
        return 2LL;
      if ( !v12 && !**_Mid2 )
      {
        v14 = -1LL;
        do
          ++v14;
        while ( (*_Mid1)[v14] );
        v13 = v14 + 1;
      }
      v15 = 0;
      v11 = 0;
      if ( v13 != -3 )
        v15 = v13;
      *_Mid1 += v15;
      ++*_Mid2;
      if ( *_Mid1 == _Last1 )
        return v11;
    }
  }
  return v11;
}
