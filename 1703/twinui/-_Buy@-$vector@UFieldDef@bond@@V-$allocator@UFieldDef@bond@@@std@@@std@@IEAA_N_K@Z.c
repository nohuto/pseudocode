/*
 * XREFs of ?_Buy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAA_N_K@Z @ 0x1804DCFB4
 * Callers:
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1804DCCD8 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

char __fastcall std::vector<bond::FieldDef>::_Buy(std::vector<bond::FieldDef> *this, unsigned __int64 _Capacity)
{
  unsigned __int64 v4; // rdi
  bond::FieldDef *v5; // rax

  this->_Myfirst = 0LL;
  this->_Mylast = 0LL;
  this->_Myend = 0LL;
  if ( !_Capacity )
    return 0;
  if ( _Capacity > 0x111111111111111LL )
    std::_Xlength_error("vector<T> too long");
  v4 = _Capacity;
  v5 = (bond::FieldDef *)operator new(240 * _Capacity);
  if ( !v5 )
    std::_Xbad_alloc();
  this->_Myfirst = v5;
  this->_Mylast = v5;
  this->_Myend = &v5[v4];
  return 1;
}
