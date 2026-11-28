/*
 * XREFs of ??$_Getvals@G@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@IEAAXGAEBV_Locinfo@1@@Z @ 0x180105C30
 * Callers:
 *     ?_Init@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x18010E378 (-_Init@-$time_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@IEAAXAEBV_Locinfo@2.c)
 * Callees:
 *     _Getcvt @ 0x1800FFC48 (_Getcvt.c)
 *     ??$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z @ 0x18010600C (--$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z.c)
 *     ??4?$_Yarn@D@std@@QEAAAEAV01@PEBD@Z @ 0x1802C48B4 (--4-$_Yarn@D@std@@QEAAAEAV01@PEBD@Z.c)
 */

void __fastcall std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getvals<unsigned short>(
        std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > *this,
        __int64 __formal,
        const std::_Locinfo *_Lobj)
{
  char *v5; // rax
  char *v6; // rdi
  char *Myptr; // rcx
  char *v8; // rax
  char *v9; // rdi
  char *p_Nul; // rcx
  _Cvtvec v11; // [rsp+20h] [rbp-38h] BYREF

  this->_Cvt = *Getcvt(&v11, __formal);
  v5 = _Getdays();
  v6 = v5;
  if ( v5 )
  {
    std::_Yarn<char>::operator=(&_Lobj->_Days, v5);
    free(v6);
  }
  if ( _Lobj->_Days._Myptr )
  {
    Myptr = _Lobj->_Days._Myptr;
    if ( !Myptr )
      Myptr = &_Lobj->_Days._Nul;
  }
  else
  {
    Myptr = ":Sun:Sunday:Mon:Monday:Tue:Tuesday:Wed:Wednesday:Thu:Thursday:Fri:Friday:Sat:Saturday";
  }
  this->_Days = std::_Maklocstr<unsigned short>(Myptr, 0LL, &this->_Cvt);
  v8 = _Getmonths();
  v9 = v8;
  if ( v8 )
  {
    std::_Yarn<char>::operator=(&_Lobj->_Months, v8);
    free(v9);
  }
  if ( _Lobj->_Months._Myptr )
  {
    p_Nul = _Lobj->_Months._Myptr;
    if ( !p_Nul )
      p_Nul = &_Lobj->_Months._Nul;
  }
  else
  {
    p_Nul = ":Jan:January:Feb:February:Mar:March:Apr:April:May:May:Jun:June:Jul:July:Aug:August:Sep:September:Oct:October"
            ":Nov:November:Dec:December";
  }
  this->_Months = std::_Maklocstr<unsigned short>(p_Nul, 0LL, &this->_Cvt);
  this->_Ampm = std::_Maklocstr<unsigned short>(":AM:am:PM:pm", 0LL, &this->_Cvt);
}
