/*
 * XREFs of ?do_get_monthname@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x18011C330
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Getloctxt@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@YAHAEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@0@0_KPEBD@Z @ 0x1801002E4 (--$_Getloctxt@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@YAHAEAV-$istreambuf_ite.c)
 */

std::istreambuf_iterator<char> *__fastcall std::time_get<char,std::istreambuf_iterator<char>>::do_get_monthname(
        std::time_get<char,std::istreambuf_iterator<char> > *this,
        std::istreambuf_iterator<char> *result,
        std::istreambuf_iterator<char> *_First,
        std::istreambuf_iterator<char> *_Last,
        std::ios_base *__formal,
        int *_State,
        tm *_Pt)
{
  int v9; // ecx
  std::istreambuf_iterator<char> *v10; // rax

  v9 = std::_Getloctxt<char,std::istreambuf_iterator<char>>(_First, _Last, 0LL, (char *)this->_Months);
  if ( v9 >= 0 )
    _Pt->tm_mon = v9 >> 1;
  else
    *_State |= 2u;
  v10 = result;
  *result = *_First;
  return v10;
}
