/*
 * XREFs of ?_Buy@?$vector@IV?$allocator@I@std@@@std@@IEAA_N_K@Z @ 0x1802C9AC8
 * Callers:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18001EECC (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z @ 0x1802C23EC (--0-$vector@HV-$allocator@H@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$vector@IV?$allocator@I@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C4B88 (--4-$vector@IV-$allocator@I@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

char __fastcall std::vector<unsigned int>::_Buy(std::vector<unsigned int> *this, unsigned __int64 _Capacity)
{
  unsigned __int64 v4; // rdi
  unsigned int *v5; // rax

  this->_Myfirst = 0LL;
  this->_Mylast = 0LL;
  this->_Myend = 0LL;
  if ( !_Capacity )
    return 0;
  if ( _Capacity > 0x3FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v4 = _Capacity;
  v5 = (unsigned int *)operator new(4 * _Capacity);
  if ( !v5 )
    std::_Xbad_alloc();
  this->_Myfirst = v5;
  this->_Mylast = v5;
  this->_Myend = &v5[v4];
  return 1;
}
