/*
 * XREFs of ??$distance@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@std@@YA_JV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@0@Z @ 0x18049DD18
 * Callers:
 *     ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@V10@00@Z @ 0x18049DE70 (--$rotate@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@DU-$ch.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800EF544 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800EF5C8 (--1_Lockit@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall std::distance<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *_First,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *_Last)
{
  const std::_Container_base12 *Mycont; // rax
  unsigned __int64 Myoff; // rax
  __int128 v7; // [rsp+28h] [rbp-20h] BYREF
  unsigned __int64 v8; // [rsp+38h] [rbp-10h]
  std::_Lockit v9; // [rsp+50h] [rbp+8h] BYREF
  std::_Lockit v10; // [rsp+58h] [rbp+10h] BYREF
  __int128 *v11; // [rsp+60h] [rbp+18h]

  v11 = &v7;
  v7 = 0LL;
  if ( _Last->_Myproxy )
  {
    Mycont = _Last->_Myproxy->_Mycont;
    if ( Mycont )
    {
      *(std::_Container_base12 *)&v7 = (std::_Container_base12)Mycont->_Myproxy;
    }
    else
    {
      std::_Lockit::_Lockit(&v9, 3);
      std::_Lockit::~_Lockit(&v9);
    }
  }
  Myoff = _Last->_Myoff;
  v8 = Myoff;
  if ( _First->_Myproxy && !_First->_Myproxy->_Mycont )
  {
    std::_Lockit::_Lockit(&v10, 3);
    std::_Lockit::~_Lockit(&v10);
    Myoff = v8;
  }
  return Myoff - _First->_Myoff;
}
