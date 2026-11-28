/*
 * XREFs of ?erase@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@0@Z @ 0x1803D34F8
 * Callers:
 *     ?_Assign_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1803CC4B0 (-_Assign_n@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$.c)
 *     ?resize@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@QEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1803D5DC0 (-resize@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$all.c)
 * Callees:
 *     ??4?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1803C265C (--4-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@$$QEAU01.c)
 *     ?_Destroy@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAAXPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@0@Z @ 0x1803CD76C (-_Destroy@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$a.c)
 */

__int64 *__fastcall std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::erase(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v8; // r8
  __int64 v9; // rbp
  __int64 *result; // rax

  v4 = a4;
  v5 = a3;
  if ( a3 == *a1 )
  {
    v8 = a1[1];
    if ( a4 == v8 )
    {
      std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Destroy(
        (__int64)a1,
        *a1,
        v8);
      a1[1] = *a1;
LABEL_8:
      v5 = a3;
      goto LABEL_9;
    }
  }
  if ( v5 != a4 )
  {
    v9 = a1[1];
    if ( a4 != v9 )
    {
      do
      {
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::operator=(v5, v4);
        v5 += 136LL;
        v4 += 136LL;
      }
      while ( v4 != v9 );
    }
    std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Destroy(
      (__int64)a1,
      v5,
      a1[1]);
    a1[1] = v5;
    goto LABEL_8;
  }
LABEL_9:
  result = a2;
  *a2 = v5;
  return result;
}
