/*
 * XREFs of ?end@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@XZ @ 0x18026E544
 * Callers:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@0@Z @ 0x1802CBE00 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@V-$_String_const.c)
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x1802CF620 (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 * Callees:
 *     <none>
 */

std::_String_iterator<std::_String_val<std::_Simple_types<char> > > *__fastcall std::string::end(
        std::string *this,
        std::_String_iterator<std::_String_val<std::_Simple_types<char> > > *result)
{
  std::string *Ptr; // r8
  std::_String_iterator<std::_String_val<std::_Simple_types<char> > > *v3; // rax

  if ( this->_Myres < 0x10 )
    Ptr = this;
  else
    Ptr = (std::string *)this->_Bx._Ptr;
  v3 = result;
  result->_Ptr = &Ptr->_Bx._Buf[this->_Mysize];
  return v3;
}
