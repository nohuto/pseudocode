/*
 * XREFs of ?_Assign_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1802C9A20
 * Callers:
 *     ?make_or_reuse_data@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@AEAAX_K@Z @ 0x1802CEBBC (-make_or_reuse_data@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@AEAAX_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??0?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@AEBU0123@@Z @ 0x1802C22F0 (--0-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@AEBU0123@@Z.c)
 *     ??1?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@XZ @ 0x1802C3D24 (--1-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@XZ.c)
 *     ?_Insert_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1802CAAEC (-_Insert_n@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$.c)
 *     ?erase@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@0@Z @ 0x1802CDEF0 (-erase@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Assign_n(
        std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> >> *this,
        unsigned __int64 _Count,
        const boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *_Val)
{
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > > result; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v6; // [rsp+38h] [rbp-B0h]
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > _Tmp; // [rsp+40h] [rbp-A8h] BYREF

  v6 = -2LL;
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::format_item<char,std::char_traits<char>,std::allocator<char>>(
    &_Tmp,
    _Val);
  std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::erase(
    this,
    &result,
    (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > >)this->_Myfirst,
    (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > >)this->_Mylast);
  std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Insert_n(
    this,
    &result,
    (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > >)this->_Myfirst,
    _Count,
    &_Tmp);
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(&_Tmp);
}
