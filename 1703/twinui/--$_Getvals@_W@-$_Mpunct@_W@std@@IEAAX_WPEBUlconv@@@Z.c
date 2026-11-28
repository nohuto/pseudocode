/*
 * XREFs of ??$_Getvals@_W@?$_Mpunct@_W@std@@IEAAX_WPEBUlconv@@@Z @ 0x180105D34
 * Callers:
 *     ?_Init@?$_Mpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18010DFF4 (-_Init@-$_Mpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x1800FFF48 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

void __fastcall std::_Mpunct<wchar_t>::_Getvals<wchar_t>(
        std::_Mpunct<wchar_t> *this,
        wchar_t __formal,
        const lconv *_Ptr)
{
  wchar_t *W_int_curr_symbol; // rbp
  __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  void *v8; // rbx
  wchar_t *W_positive_sign; // rbp
  __int64 v10; // rsi
  unsigned __int64 v11; // rsi
  void *v12; // rbx
  wchar_t *W_negative_sign; // rbp
  __int64 v14; // rsi
  unsigned __int64 v15; // rsi
  void *v16; // rbx

  if ( this->_International )
    W_int_curr_symbol = _Ptr->_W_int_curr_symbol;
  else
    W_int_curr_symbol = _Ptr->_W_currency_symbol;
  v6 = -1LL;
  do
    ++v6;
  while ( W_int_curr_symbol[v6] );
  v7 = v6 + 1;
  v8 = operator new[](saturated_mul(v7, 2uLL));
  memcpy_0(v8, W_int_curr_symbol, 2 * v7);
  this->_Currencysign = (const wchar_t *)v8;
  W_positive_sign = (wchar_t *)pszStatus;
  if ( _Ptr->p_sign_posn <= 4u )
    W_positive_sign = _Ptr->_W_positive_sign;
  v10 = -1LL;
  do
    ++v10;
  while ( W_positive_sign[v10] );
  v11 = v10 + 1;
  v12 = operator new[](saturated_mul(v11, 2uLL));
  memcpy_0(v12, W_positive_sign, 2 * v11);
  this->_Plussign = (const wchar_t *)v12;
  W_negative_sign = (wchar_t *)L"-";
  if ( _Ptr->n_sign_posn <= 4u )
    W_negative_sign = _Ptr->_W_negative_sign;
  v14 = -1LL;
  do
    ++v14;
  while ( W_negative_sign[v14] );
  v15 = v14 + 1;
  v16 = operator new[](saturated_mul(v15, 2uLL));
  memcpy_0(v16, W_negative_sign, 2 * v15);
  this->_Minussign = (const wchar_t *)v16;
  this->_Decimalpoint = *_Ptr->_W_mon_decimal_point;
  this->_Kseparator = *_Ptr->_W_mon_thousands_sep;
}
