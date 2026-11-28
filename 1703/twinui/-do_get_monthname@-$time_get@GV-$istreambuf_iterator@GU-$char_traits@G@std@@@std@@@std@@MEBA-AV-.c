/*
 * XREFs of ?do_get_monthname@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x180114EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Getloctxt@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@YAHAEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@0@0_KPEBG@Z @ 0x1801057B8 (--$_Getloctxt@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@YAHAEAV-$istreambuf_ite.c)
 */

std::istreambuf_iterator<unsigned short> *__fastcall std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::do_get_monthname(
        std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > *this,
        std::istreambuf_iterator<unsigned short> *result,
        std::istreambuf_iterator<wchar_t> *_First,
        const std::istreambuf_iterator<wchar_t> *_Last,
        std::ios_base *__formal,
        int *_State,
        tm *_Pt)
{
  int v9; // ecx
  std::istreambuf_iterator<unsigned short> *v10; // rax

  v9 = std::_Getloctxt<unsigned short,std::istreambuf_iterator<unsigned short>>(
         _First,
         _Last,
         0LL,
         (unsigned __int16 *)this->_Months);
  if ( v9 >= 0 )
    _Pt->tm_mon = v9 >> 1;
  else
    *_State |= 2u;
  v10 = result;
  *result = *(std::istreambuf_iterator<unsigned short> *)_First;
  return v10;
}
