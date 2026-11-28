/*
 * XREFs of ??_G?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@UEAAPEAXI@Z @ 0x18026A468
 * Callers:
 *     ??_E?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@$4PPPPPPPM@A@EAAPEAXI@Z @ 0x1800435A0 (--_E-$basic_oaltstringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@$4PPPPPPPM@A@EAA.c)
 * Callees:
 *     ??_D?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAAXXZ @ 0x180269A38 (--_D-$basic_oaltstringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@QEAAXXZ.c)
 */

void *__fastcall boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v2; // rdi

  v2 = (void *)(a1 - 32);
  boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(a1 - 32);
  if ( (a2 & 1) != 0 )
    operator delete(v2);
  return v2;
}
