/*
 * XREFs of ?do_get_monthname@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x180114F40
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Getloctxt@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@YAHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@0@0_KPEB_W@Z @ 0x18010597C (--$_Getloctxt@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@YAHAEAV-$istreambuf_.c)
 */

std::istreambuf_iterator<wchar_t> *__fastcall std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::do_get_monthname(
        std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> > *this,
        std::istreambuf_iterator<wchar_t> *result,
        std::istreambuf_iterator<wchar_t> *_First,
        std::istreambuf_iterator<wchar_t> *_Last,
        std::ios_base *__formal,
        int *_State,
        tm *_Pt)
{
  int v9; // ecx
  std::istreambuf_iterator<wchar_t> *v10; // rax

  v9 = std::_Getloctxt<wchar_t,std::istreambuf_iterator<wchar_t>>(_First, _Last, 0LL, (wchar_t *)this->_Months);
  if ( v9 >= 0 )
    _Pt->tm_mon = v9 >> 1;
  else
    *_State |= 2u;
  v10 = result;
  *result = *_First;
  return v10;
}
