/*
 * XREFs of ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1802CBC4C
 * Callers:
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEA_N@Z @ 0x180104590 (-do_get@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180104590.c)
 *     ?ReadUnicode@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C8784 (-ReadUnicode@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV-$basic_string@DU.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x1802CBD2C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?str@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1802D0084 (-str@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA-AV-$basic_string@DU-$ch.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18002C3C0 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800FF448 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

std::string *__fastcall std::string::append(
        std::string *this,
        const std::string *_Right,
        unsigned __int64 _Roff,
        size_t _Count)
{
  unsigned __int64 Mysize; // rax
  size_t v5; // rdi
  const std::string *Ptr; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rbp
  std::string *v12; // rcx
  bool v13; // cf
  std::string *v14; // rax

  Mysize = _Right->_Mysize;
  v5 = _Count;
  Ptr = _Right;
  if ( Mysize < _Roff )
    std::_Xout_of_range("invalid string position");
  v9 = this->_Mysize;
  v10 = Mysize - _Roff;
  if ( v10 < _Count )
    v5 = v10;
  if ( ~v9 <= v5 )
    std::_Xlength_error("string too long");
  if ( v5 )
  {
    v11 = v9 + v5;
    if ( (unsigned __int8)std::string::_Grow(this, v9 + v5, 0) )
    {
      if ( Ptr->_Myres >= 0x10 )
        Ptr = (const std::string *)Ptr->_Bx._Ptr;
      if ( this->_Myres < 0x10 )
        v12 = this;
      else
        v12 = (std::string *)this->_Bx._Ptr;
      memcpy_0(&v12->_Bx._Buf[this->_Mysize], &Ptr->_Bx._Buf[_Roff], v5);
      v13 = this->_Myres < 0x10;
      this->_Mysize = v11;
      if ( v13 )
        v14 = this;
      else
        v14 = (std::string *)this->_Bx._Ptr;
      v14->_Bx._Buf[v11] = 0;
    }
  }
  return this;
}
