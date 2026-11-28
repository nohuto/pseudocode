/*
 * XREFs of ??$_Getvals@D@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@IEAAXDAEBV_Locinfo@1@@Z @ 0x180117A5C
 * Callers:
 *     ?_Init@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x18011A340 (-_Init@-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@IEAAXAEBV_Locinfo@2.c)
 * Callees:
 *     _Getcvt @ 0x1800FFC48 (_Getcvt.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800FFF48 (--_U@YAPEAX_K@Z.c)
 *     ??4?$_Yarn@D@std@@QEAAAEAV01@PEBD@Z @ 0x1802C48B4 (--4-$_Yarn@D@std@@QEAAAEAV01@PEBD@Z.c)
 */

void __fastcall std::time_get<char,std::istreambuf_iterator<char>>::_Getvals<char>(
        std::time_get<char,std::istreambuf_iterator<char> > *this,
        __int64 __formal,
        const std::_Locinfo *_Lobj)
{
  char *v5; // rax
  char *v6; // rbx
  char *Myptr; // rbx
  __int64 v8; // rdi
  __int64 v9; // rbp
  size_t v10; // rbp
  const char *v11; // rax
  signed __int64 v12; // rdx
  char *v13; // rax
  char *v14; // rbx
  char *p_Nul; // rbx
  size_t v16; // rdi
  const char *v17; // rax
  signed __int64 v18; // rdx
  __int64 v19; // rdi
  const char *v20; // rbx
  const char *v21; // rax
  _Cvtvec v22; // [rsp+20h] [rbp-38h] BYREF

  this->_Cvt = *Getcvt(&v22, __formal);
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
  v8 = -1LL;
  v9 = -1LL;
  do
    ++v9;
  while ( Myptr[v9] );
  v10 = v9 + 1;
  v11 = (const char *)operator new[](v10);
  if ( v10 )
  {
    v12 = v11 - Myptr;
    do
    {
      Myptr[v12] = *Myptr;
      ++Myptr;
      --v10;
    }
    while ( v10 );
  }
  this->_Days = v11;
  v13 = _Getmonths();
  v14 = v13;
  if ( v13 )
  {
    std::_Yarn<char>::operator=(&_Lobj->_Months, v13);
    free(v14);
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
  do
    ++v8;
  while ( p_Nul[v8] );
  v16 = v8 + 1;
  v17 = (const char *)operator new[](v16);
  if ( v16 )
  {
    v18 = v17 - p_Nul;
    do
    {
      p_Nul[v18] = *p_Nul;
      ++p_Nul;
      --v16;
    }
    while ( v16 );
  }
  v19 = 13LL;
  this->_Months = v17;
  v20 = ":AM:am:PM:pm";
  v21 = (const char *)operator new[](0xDuLL);
  do
  {
    v20[v21 - ":AM:am:PM:pm"] = *v20;
    ++v20;
    --v19;
  }
  while ( v19 );
  this->_Ampm = v21;
}
