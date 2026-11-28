/*
 * XREFs of ?_Construct_n@?$vector@IV?$allocator@_N@std@@@std@@QEAAX_KPEBI@Z @ 0x1802C9D80
 * Callers:
 *     ??0?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAA@PEBD@Z @ 0x1802C1024 (--0-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAA@PEBD@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

void __fastcall std::vector<unsigned int>::_Construct_n(
        std::vector<unsigned int> *this,
        unsigned __int64 _Count,
        unsigned int *_Pval)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v6; // rsi
  unsigned int *v7; // rax
  unsigned int *v8; // rcx

  v4 = _Count;
  this->_Myfirst = 0LL;
  this->_Mylast = 0LL;
  this->_Myend = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v6 = _Count;
    v7 = (unsigned int *)operator new(4 * _Count);
    v8 = v7;
    if ( !v7 )
      std::_Xbad_alloc();
    this->_Myfirst = v7;
    this->_Mylast = v7;
    this->_Myend = &v7[v6];
    try
    {
      for ( ; v4; --v4 )
        *v8++ = *_Pval;
      this->_Mylast = &v7[v6];
    }
    catch ( ... )
    {
      std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)this);
      throw;
    }
  }
}
