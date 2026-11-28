/*
 * XREFs of ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x1801BDAF8
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBGAEBV10@@Z @ 0x1801BA318 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1801BA318.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1802A3344 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1802A3344.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18006A524 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 */

void __fastcall std::wstring::reserve(std::wstring *this, unsigned __int64 _Newcap)
{
  unsigned __int64 Mysize; // rdi
  std::wstring *Ptr; // rbx
  bool v4; // cf

  Mysize = this->_Mysize;
  Ptr = this;
  if ( Mysize <= _Newcap && this->_Myres != _Newcap && std::wstring::_Grow(this, _Newcap, 1) )
  {
    v4 = Ptr->_Myres < 8;
    Ptr->_Mysize = Mysize;
    if ( !v4 )
      Ptr = (std::wstring *)Ptr->_Bx._Ptr;
    Ptr->_Bx._Buf[Mysize] = 0;
  }
}
