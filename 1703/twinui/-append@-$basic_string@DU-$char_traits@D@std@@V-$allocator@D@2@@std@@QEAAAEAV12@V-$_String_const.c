/*
 * XREFs of ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@0@Z @ 0x1802CBE00
 * Callers:
 *     ??$append_string@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@io@boost@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@_K2@Z @ 0x1802BD798 (--$append_string@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@detail@io@boost@.c)
 * Callees:
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z @ 0x1801BD4E0 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?end@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@XZ @ 0x18026E544 (-end@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0PEBD0@Z @ 0x18026E95C (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0PEBD0@Z.c)
 */

std::string *__fastcall std::string::append(
        std::string *this,
        std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > _First,
        std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > _Last)
{
  const char *Ptr; // rbx
  const char *v7; // rax
  std::string *v8; // rdx
  std::string *v9; // rdx
  std::_String_iterator<std::_String_val<std::_Simple_types<char> > > result; // [rsp+50h] [rbp+8h] BYREF
  std::_String_iterator<std::_String_val<std::_Simple_types<char> > > v12; // [rsp+58h] [rbp+10h] BYREF

  Ptr = std::string::end(this, &result)->_Ptr;
  v7 = std::string::end(this, &v12)->_Ptr;
  if ( _First._Ptr == _Last._Ptr )
  {
    if ( this->_Myres < 0x10 )
      v8 = this;
    else
      v8 = (std::string *)this->_Bx._Ptr;
    std::string::erase(
      this,
      (v7 - (const char *)v8) & ((unsigned __int128)-(__int128)(unsigned __int64)v7 >> 64),
      (Ptr - v7) & -(__int64)(Ptr != 0LL));
  }
  else
  {
    if ( this->_Myres < 0x10 )
      v9 = this;
    else
      v9 = (std::string *)this->_Bx._Ptr;
    std::string::replace(
      this,
      (v7 - (const char *)v9) & ((unsigned __int128)-(__int128)(unsigned __int64)v7 >> 64),
      (Ptr - v7) & -(__int64)(Ptr != 0LL),
      (char *)_First._Ptr,
      _Last._Ptr - _First._Ptr);
  }
  return this;
}
