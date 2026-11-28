/*
 * XREFs of ??$_Getvals@D@?$_Mpunct@D@std@@IEAAXDPEBUlconv@@@Z @ 0x180117938
 * Callers:
 *     ?_Init@?$_Mpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18011A198 (-_Init@-$_Mpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x1800FFF48 (--_U@YAPEAX_K@Z.c)
 */

void __fastcall std::_Mpunct<char>::_Getvals<char>(std::_Mpunct<char> *this, char __formal, const lconv *_Ptr)
{
  char *int_curr_symbol; // r14
  __int64 v6; // rbx
  __int64 v7; // rdi
  size_t v8; // rdi
  const char *v9; // rax
  signed __int64 v10; // rdx
  char *positive_sign; // r14
  __int64 v12; // rdi
  size_t v13; // rdi
  const char *v14; // rax
  signed __int64 v15; // rdx
  char *negative_sign; // rdi
  size_t v17; // rbx
  const char *v18; // rax
  signed __int64 v19; // rdx

  if ( this->_International )
    int_curr_symbol = _Ptr->int_curr_symbol;
  else
    int_curr_symbol = _Ptr->currency_symbol;
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( int_curr_symbol[v7] );
  v8 = v7 + 1;
  v9 = (const char *)operator new[](v8);
  if ( v8 )
  {
    v10 = v9 - int_curr_symbol;
    do
    {
      int_curr_symbol[v10] = *int_curr_symbol;
      ++int_curr_symbol;
      --v8;
    }
    while ( v8 );
  }
  this->_Currencysign = v9;
  positive_sign = (char *)byte_18056D013;
  if ( _Ptr->p_sign_posn <= 4u )
    positive_sign = _Ptr->positive_sign;
  v12 = -1LL;
  do
    ++v12;
  while ( positive_sign[v12] );
  v13 = v12 + 1;
  v14 = (const char *)operator new[](v13);
  if ( v13 )
  {
    v15 = v14 - positive_sign;
    do
    {
      positive_sign[v15] = *positive_sign;
      ++positive_sign;
      --v13;
    }
    while ( v13 );
  }
  this->_Plussign = v14;
  negative_sign = "-";
  if ( _Ptr->n_sign_posn <= 4u )
    negative_sign = _Ptr->negative_sign;
  do
    ++v6;
  while ( negative_sign[v6] );
  v17 = v6 + 1;
  v18 = (const char *)operator new[](v17);
  if ( v17 )
  {
    v19 = v18 - negative_sign;
    do
    {
      negative_sign[v19] = *negative_sign;
      ++negative_sign;
      --v17;
    }
    while ( v17 );
  }
  this->_Minussign = v18;
  this->_Decimalpoint = *_Ptr->mon_decimal_point;
  this->_Kseparator = *_Ptr->mon_thousands_sep;
}
