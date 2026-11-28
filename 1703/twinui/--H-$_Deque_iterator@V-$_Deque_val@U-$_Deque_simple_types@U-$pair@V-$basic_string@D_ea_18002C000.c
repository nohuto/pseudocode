/*
 * XREFs of ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x18002C000
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x18002BAC0 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$_ea_18002BAC0.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800FF514 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800FF598 (--1_Lockit@std@@QEAA@XZ.c)
 */

std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *__fastcall std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>::operator+(
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *this,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *result,
        __int64 _Off)
{
  std::_Container_proxy ***Myproxy; // rdi
  const std::_Container_base12 *Mycont; // rax
  unsigned __int64 v8; // rsi
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *v9; // rax
  std::_Lockit v10; // [rsp+40h] [rbp+8h] BYREF

  Myproxy = 0LL;
  if ( this->_Myproxy )
  {
    Mycont = this->_Myproxy->_Mycont;
    if ( Mycont )
    {
      Myproxy = (std::_Container_proxy ***)Mycont->_Myproxy;
    }
    else
    {
      std::_Lockit::_Lockit(&v10, 3);
      std::_Lockit::~_Lockit(&v10);
    }
  }
  v8 = _Off + this->_Myoff;
  result->_Myproxy = 0LL;
  result->_Mynextiter = 0LL;
  if ( Myproxy )
  {
    if ( *Myproxy )
    {
      result->_Myproxy = **Myproxy;
    }
    else
    {
      std::_Lockit::_Lockit(&v10, 3);
      std::_Lockit::~_Lockit(&v10);
    }
  }
  v9 = result;
  result->_Myoff = v8;
  return v9;
}
