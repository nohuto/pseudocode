/*
 * XREFs of ?end@?$converter@V?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@assign_detail@boost@@QEBA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@XZ @ 0x18002B414
 * Callers:
 *     ??$convert@V?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@?$converter@V?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@assign_detail@boost@@AEBA?AV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@PEBV34@Udefault_type_tag@12@@Z @ 0x18002B444 (--$convert@V-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$b.c)
 * Callees:
 *     ?end@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEBA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@XZ @ 0x18002A7DC (-end@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@s.c)
 */

std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *__fastcall boost::assign_detail::converter<boost::assign_detail::generic_list<std::pair<std::string,std::string>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>::end(
        boost::assign_detail::converter<boost::assign_detail::generic_list<std::pair<std::string,std::string > >,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > > *this,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *result)
{
  __int64 v2; // rdx

  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::end(
    (boost::assign_detail::generic_list<std::pair<std::string,std::string > > *)this,
    result);
  return (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)v2;
}
