/*
 * XREFs of _Getcvt @ 0x180018CEC
 * Callers:
 *     _Mbrtowc @ 0x180018B1C (_Mbrtowc.c)
 *     ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ @ 0x1801199B4 (-_Getcvt@_Locinfo@std@@QEBA-AU_Cvtvec@@XZ.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     _GetLocaleName @ 0x180018544 (_GetLocaleName.c)
 */

_Cvtvec *__cdecl Getcvt(_Cvtvec *__return_ptr retstr)
{
  wchar_t *LocaleName; // rax
  signed int v3; // ebx
  __int64 v4; // rsi

  retstr->_Page = 0;
  memset_0(&retstr->_Mbcurmax, 0, sizeof(_Cvtvec));
  retstr->_Page = *(_DWORD *)(___lc_handle_func() + 8);
  retstr->_Mbcurmax = ___lc_codepage_func();
  retstr->_Isclocale = ___mb_cur_max_func();
  LocaleName = GetLocaleName(2u);
  *(_DWORD *)retstr->_Isleadbyte = LocaleName == 0LL;
  free(LocaleName);
  if ( !*(_DWORD *)retstr->_Isleadbyte )
  {
    v3 = 0;
    v4 = 0LL;
    do
    {
      if ( _ismbblead(v3) )
        retstr->_Isleadbyte[(v4 >> 3) + 4] |= 1 << (v3 & 7);
      ++v3;
      ++v4;
    }
    while ( v3 < 256 );
  }
  return retstr;
}
