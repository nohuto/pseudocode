/*
 * XREFs of ?_Init@?$_Mpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18010DE4C
 * Callers:
 *     ?_Getcat@?$moneypunct@G$00@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1801091A0 (-_Getcat@-$moneypunct@G$00@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Getcat@?$moneypunct@G$0A@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180109280 (-_Getcat@-$moneypunct@G$0A@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Makeushloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x18010E7E8 (-_Makeushloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 * Callees:
 *     memcpy_s_0 @ 0x1800FEA2C (memcpy_s_0.c)
 *     _Getcvt @ 0x1800FFC48 (_Getcvt.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800FFF48 (--_U@YAPEAX_K@Z.c)
 *     ??$_Getvals@G@?$_Mpunct@G@std@@IEAAXGPEBUlconv@@@Z @ 0x180105B40 (--$_Getvals@G@-$_Mpunct@G@std@@IEAAXGPEBUlconv@@@Z.c)
 */

void __fastcall std::_Mpunct<unsigned short>::_Init(
        std::_Mpunct<unsigned short> *this,
        const std::_Locinfo *_Lobj,
        bool _Isdef)
{
  struct lconv *v5; // rax
  const lconv *v6; // r14
  __int64 v7; // rbx
  size_t v8; // rbx
  const char *v9; // rax
  signed __int64 v10; // rdx
  char *mon_grouping; // rsi
  bool International; // cl
  int v13; // eax
  unsigned int p_sign_posn; // r8d
  unsigned int p_cs_precedes; // eax
  unsigned int p_sep_by_space; // edx
  char *v17; // r8
  char *v18; // rsi
  unsigned int n_sign_posn; // eax
  unsigned int n_cs_precedes; // ecx
  unsigned int n_sep_by_space; // edx
  _Cvtvec v22; // [rsp+28h] [rbp-60h] BYREF

  this->_Cvt = *Getcvt(&v22, _Lobj);
  v5 = localeconv();
  v6 = v5;
  this->_Grouping = 0LL;
  this->_Currencysign = 0LL;
  this->_Plussign = 0LL;
  this->_Minussign = 0LL;
  try
  {
    mon_grouping = v5->mon_grouping;
    v7 = -1LL;
    do
      ++v7;
    while ( mon_grouping[v7] );
    v8 = v7 + 1;
    v9 = (const char *)operator new[](v8);
    if ( v8 )
    {
      v10 = v9 - mon_grouping;
      do
      {
        mon_grouping[v10] = *mon_grouping;
        ++mon_grouping;
        --v8;
      }
      while ( v8 );
    }
    this->_Grouping = v9;
    std::_Mpunct<unsigned short>::_Getvals<unsigned short>(this, 0, v6);
  }
  catch ( ... )
  {
    std::_Mpunct<wchar_t>::_Tidy((std::_Mpunct<char> *)this);
    throw;
  }
  International = this->_International;
  if ( International )
    LOBYTE(v13) = v6->int_frac_digits;
  else
    LOBYTE(v13) = v6->frac_digits;
  v13 = (char)v13;
  if ( (unsigned int)(char)v13 > 0x7E )
    v13 = 0;
  this->_Fracdigits = v13;
  p_sign_posn = v6->p_sign_posn;
  p_cs_precedes = v6->p_cs_precedes;
  p_sep_by_space = v6->p_sep_by_space;
  if ( International || p_sep_by_space > 2 || p_cs_precedes > 1 || p_sign_posn > 4 )
  {
    v18 = "$+xv";
    v17 = "$+xv";
  }
  else
  {
    v17 = &aVXVXvXvXvXVxVx[32 * p_sep_by_space
                         + 16 * p_cs_precedes
                         + 8 * p_sep_by_space
                         + 4 * p_cs_precedes
                         + 4 * p_sign_posn];
    v18 = "$+xv";
  }
  memcpy_s_0(&this->_Plusformat, 4uLL, v17, 4uLL);
  n_sign_posn = v6->n_sign_posn;
  n_cs_precedes = v6->n_cs_precedes;
  n_sep_by_space = v6->n_sep_by_space;
  if ( !this->_International && n_sep_by_space <= 2 && n_cs_precedes <= 1 && n_sign_posn <= 4 )
    v18 = &aVXVXvXvXvXVxVx[32 * n_sep_by_space
                         + 16 * n_cs_precedes
                         + 8 * n_sep_by_space
                         + 4 * n_cs_precedes
                         + 4 * n_sign_posn];
  memcpy_s_0(&this->_Minusformat, 4uLL, v18, 4uLL);
  if ( _Isdef )
  {
    this->_Plusformat = (std::money_base::pattern)1987586852;
    this->_Minusformat = (std::money_base::pattern)1987586852;
  }
}
