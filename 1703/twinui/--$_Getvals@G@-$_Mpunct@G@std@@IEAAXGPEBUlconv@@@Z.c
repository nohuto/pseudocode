/*
 * XREFs of ??$_Getvals@G@?$_Mpunct@G@std@@IEAAXGPEBUlconv@@@Z @ 0x180105B40
 * Callers:
 *     ?_Init@?$_Mpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18010DE4C (-_Init@-$_Mpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     _Mbrtowc @ 0x1800FFD78 (_Mbrtowc.c)
 *     ??$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z @ 0x18010600C (--$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z.c)
 */

void __fastcall std::_Mpunct<unsigned short>::_Getvals<unsigned short>(
        std::_Mpunct<unsigned short> *this,
        unsigned __int16 __formal,
        const lconv *_Ptr)
{
  char *int_curr_symbol; // rcx
  char *positive_sign; // rcx
  char *negative_sign; // rcx
  char *mon_decimal_point; // rax
  char *mon_thousands_sep; // rax
  char s; // [rsp+60h] [rbp+30h] BYREF
  wchar_t pwc; // [rsp+70h] [rbp+40h] BYREF
  int pst; // [rsp+78h] [rbp+48h] BYREF

  if ( this->_International )
    int_curr_symbol = _Ptr->int_curr_symbol;
  else
    int_curr_symbol = _Ptr->currency_symbol;
  this->_Currencysign = std::_Maklocstr<unsigned short>(int_curr_symbol, 0LL, &this->_Cvt);
  positive_sign = (char *)byte_18056D013;
  if ( _Ptr->p_sign_posn <= 4u )
    positive_sign = _Ptr->positive_sign;
  this->_Plussign = std::_Maklocstr<unsigned short>(positive_sign, 0LL, &this->_Cvt);
  negative_sign = "-";
  if ( _Ptr->n_sign_posn <= 4u )
    negative_sign = _Ptr->negative_sign;
  this->_Minussign = std::_Maklocstr<unsigned short>(negative_sign, 0LL, &this->_Cvt);
  mon_decimal_point = _Ptr->mon_decimal_point;
  pwc = 0;
  pst = 0;
  s = *mon_decimal_point;
  Mbrtowc(&pwc, &s, 1uLL, &pst, &this->_Cvt);
  this->_Decimalpoint = pwc;
  mon_thousands_sep = _Ptr->mon_thousands_sep;
  pwc = 0;
  pst = 0;
  s = *mon_thousands_sep;
  Mbrtowc(&pwc, &s, 1uLL, &pst, &this->_Cvt);
  this->_Kseparator = pwc;
}
