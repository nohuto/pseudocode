/*
 * XREFs of ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x18015FAE8
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x18003DA00 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800EF544 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800EF5C8 (--1_Lockit@std@@QEAA@XZ.c)
 */

std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *__fastcall std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>::operator+(
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *this,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *result,
        __int64 _Off)
{
  std::_Container_proxy ***Myproxy; // rdi
  const std::_Container_base12 *Mycont; // rax
  unsigned __int64 Myoff; // rsi
  unsigned __int64 v9; // rsi
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *v10; // rax
  std::_Lockit v11; // [rsp+30h] [rbp+8h] BYREF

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
      std::_Lockit::_Lockit(&v11, 3);
      std::_Lockit::~_Lockit(&v11);
    }
  }
  Myoff = this->_Myoff;
  result->_Myproxy = 0LL;
  v9 = _Off + Myoff;
  result->_Mynextiter = 0LL;
  if ( Myproxy )
  {
    if ( *Myproxy )
    {
      result->_Myproxy = **Myproxy;
    }
    else
    {
      std::_Lockit::_Lockit(&v11, 3);
      std::_Lockit::~_Lockit(&v11);
    }
  }
  v10 = result;
  result->_Myoff = v9;
  return v10;
}
