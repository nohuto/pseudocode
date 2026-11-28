/*
 * XREFs of ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x1802CFABC
 * Callers:
 *     ??$mk_str@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD_K_JDHD_N@Z @ 0x1802BE920 (--$mk_str@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@YAXAEAV-$basic_string@DU-$ch.c)
 *     ?str@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1802D0084 (-str@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA-AV-$basic_string@DU-$ch.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18002C3C0 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 */

void __fastcall std::string::reserve(std::string *this, unsigned __int64 _Newcap)
{
  unsigned __int64 Mysize; // rdi
  std::string *Ptr; // rbx
  bool v4; // cf

  Mysize = this->_Mysize;
  Ptr = this;
  if ( Mysize <= _Newcap && this->_Myres != _Newcap && (unsigned __int8)std::string::_Grow(this, _Newcap, 1) )
  {
    v4 = Ptr->_Myres < 0x10;
    Ptr->_Mysize = Mysize;
    if ( !v4 )
      Ptr = (std::string *)Ptr->_Bx._Ptr;
    Ptr->_Bx._Buf[Mysize] = 0;
  }
}
