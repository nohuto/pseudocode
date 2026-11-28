/*
 * XREFs of ??$_Getvals@_W@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@IEAAX_WAEBV_Locinfo@1@@Z @ 0x180105E80
 * Callers:
 *     ?_Init@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x18010E3B4 (-_Init@-$time_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@IEAAXAEBV_Locinf.c)
 * Callees:
 *     _Getcvt @ 0x1800FFC48 (_Getcvt.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800FFF48 (--_U@YAPEAX_K@Z.c)
 *     ??4?$_Yarn@_W@std@@QEAAAEAV01@PEB_W@Z @ 0x180107D90 (--4-$_Yarn@_W@std@@QEAAAEAV01@PEB_W@Z.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

void __fastcall std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getvals<wchar_t>(
        std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> > *this,
        __int64 __formal,
        const std::_Locinfo *_Lobj)
{
  wchar_t *v5; // rax
  wchar_t *v6; // rbx
  wchar_t *Myptr; // rsi
  __int64 v8; // r14
  unsigned __int64 v9; // r14
  void *v10; // rbx
  wchar_t *v11; // rax
  wchar_t *v12; // rbx
  wchar_t *p_Nul; // rsi
  __int64 v14; // rdi
  unsigned __int64 v15; // rdi
  void *v16; // rbx
  _QWORD *v17; // rax
  _Cvtvec v18; // [rsp+20h] [rbp-48h] BYREF

  this->_Cvt = *Getcvt(&v18, __formal);
  v5 = _W_Getdays();
  v6 = v5;
  if ( v5 )
  {
    std::_Yarn<wchar_t>::operator=((std::_Yarn<wchar_t> *)&_Lobj->_W_Days, v5);
    free(v6);
  }
  if ( _Lobj->_W_Days._Myptr )
  {
    Myptr = _Lobj->_W_Days._Myptr;
    if ( !Myptr )
      Myptr = &_Lobj->_W_Days._Nul;
  }
  else
  {
    Myptr = L":Sun:Sunday:Mon:Monday:Tue:Tuesday:Wed:Wednesday:Thu:Thursday:Fri:Friday:Sat:Saturday";
  }
  v8 = -1LL;
  do
    ++v8;
  while ( Myptr[v8] );
  v9 = v8 + 1;
  v10 = operator new[](saturated_mul(v9, 2uLL));
  memcpy_0(v10, Myptr, 2 * v9);
  this->_Days = (const wchar_t *)v10;
  v11 = _W_Getmonths();
  v12 = v11;
  if ( v11 )
  {
    std::_Yarn<wchar_t>::operator=((std::_Yarn<wchar_t> *)&_Lobj->_W_Months, v11);
    free(v12);
  }
  if ( _Lobj->_W_Months._Myptr )
  {
    p_Nul = _Lobj->_W_Months._Myptr;
    if ( !p_Nul )
      p_Nul = &_Lobj->_W_Months._Nul;
  }
  else
  {
    p_Nul = L":Jan:January:Feb:February:Mar:March:Apr:April:May:May:Jun:June:Jul:July:Aug:August:Sep:September:Oct:October"
             ":Nov:November:Dec:December";
  }
  v14 = -1LL;
  do
    ++v14;
  while ( p_Nul[v14] );
  v15 = v14 + 1;
  v16 = operator new[](saturated_mul(v15, 2uLL));
  memcpy_0(v16, p_Nul, 2 * v15);
  this->_Months = (const wchar_t *)v16;
  v17 = operator new[](0x1AuLL);
  *(_OWORD *)v17 = *(_OWORD *)L":AM:am:PM:pm";
  v17[2] = *(_QWORD *)L"M:pm";
  *((_WORD *)v17 + 12) = aAmAmPmPm_0[12];
  this->_Ampm = (const wchar_t *)v17;
}
