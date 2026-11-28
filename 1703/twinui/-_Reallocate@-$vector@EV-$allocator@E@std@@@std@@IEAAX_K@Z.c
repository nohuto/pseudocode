/*
 * XREFs of ?_Reallocate@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x18001CA1C
 * Callers:
 *     ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x18001CABC (-_Reserve@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 */

void __fastcall std::vector<unsigned char>::_Reallocate(std::vector<unsigned char> *this, unsigned __int64 _Count)
{
  char *v4; // rbx
  signed __int64 v5; // r14
  void *v6; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v6 = 0LL;
  if ( _Count )
  {
    v4 = (char *)operator new(_Count);
    v6 = v4;
    if ( !v4 )
      std::_Xbad_alloc();
  }
  try
  {
    memmove(v4, this->_Myfirst, this->_Mylast - this->_Myfirst);
  }
  catch ( ... )
  {
    operator delete(v6);
    throw;
  }
  v5 = this->_Mylast - this->_Myfirst;
  if ( this->_Myfirst )
    operator delete(this->_Myfirst);
  this->_Myend = (unsigned __int8 *)&v4[_Count];
  this->_Mylast = (unsigned __int8 *)&v4[v5];
  this->_Myfirst = (unsigned __int8 *)v4;
}
