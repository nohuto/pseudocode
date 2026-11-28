/*
 * XREFs of ?_Swap_bx@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x1804DC464
 * Callers:
 *     ??$iter_swap@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@0@Z @ 0x1804DC288 (--$iter_swap@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_.c)
 *     ??$iter_swap@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@0@0@Z @ 0x1804DD938 (--$iter_swap@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$p_ea_1804DD938.c)
 * Callees:
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

void __fastcall std::string::_Swap_bx(std::string *this, std::string *_Right)
{
  std::string *v3; // rbx
  char *v4; // r8
  char *v5; // rsi
  std::string *v6; // rdx
  __int64 v7; // r8
  signed __int64 v8; // rdi
  char v9; // cl
  char *Ptr; // rsi

  v3 = this;
  if ( this->_Myres < 0x10 )
  {
    if ( _Right->_Myres >= 0x10 )
    {
      Ptr = _Right->_Bx._Ptr;
      if ( this->_Mysize != -1LL )
        memcpy_0(_Right, this, this->_Mysize + 1);
      v3->_Bx._Ptr = Ptr;
    }
    else if ( this != _Right )
    {
      v6 = &this->_Mysize >= (unsigned __int64 *)this ? (std::string *)0x10 : 0LL;
      if ( this <= (std::string *)&this->_Mysize )
      {
        v7 = -(__int64)this;
        v8 = (char *)_Right - (char *)this;
        do
        {
          v9 = v3->_Bx._Buf[0];
          v3->_Bx._Buf[0] = v3->_Bx._Buf[v8];
          v3->_Bx._Buf[v8] = v9;
          v3 = (std::string *)((char *)v3 + 1);
        }
        while ( (std::string *)((char *)v3 + v7) != v6 );
      }
    }
  }
  else if ( _Right->_Myres < 0x10 )
  {
    v5 = this->_Bx._Ptr;
    if ( _Right->_Mysize != -1LL )
      memcpy_0(this, _Right, _Right->_Mysize + 1);
    _Right->_Bx._Ptr = v5;
  }
  else
  {
    v4 = this->_Bx._Ptr;
    this->_Bx._Ptr = _Right->_Bx._Ptr;
    _Right->_Bx._Ptr = v4;
  }
}
