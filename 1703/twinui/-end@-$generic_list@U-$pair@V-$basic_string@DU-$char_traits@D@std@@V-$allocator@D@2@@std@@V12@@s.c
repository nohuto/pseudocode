/*
 * XREFs of ?end@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEBA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@XZ @ 0x18002A7DC
 * Callers:
 *     ?end@?$converter@V?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@assign_detail@boost@@QEBA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@XZ @ 0x18002B414 (-end@-$converter@V-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$_ea_18002B414.c)
 * Callees:
 *     ?end@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEBA?AV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@2@XZ @ 0x18002B66C (-end@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@V-$.c)
 */

std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *__fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::end(
        boost::assign_detail::generic_list<std::pair<std::string,std::string > > *this,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *result)
{
  __int64 v2; // rdx

  std::deque<std::pair<std::string,std::string>>::end(&this->values_, result);
  return (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)v2;
}
