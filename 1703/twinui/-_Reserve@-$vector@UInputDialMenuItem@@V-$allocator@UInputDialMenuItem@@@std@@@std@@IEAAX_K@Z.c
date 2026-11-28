/*
 * XREFs of ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x18001BAF8
 * Callers:
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x18001BDC0 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAU.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUInputDialMenuItem@@@Z @ 0x1802CF7A4 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUIn.c)
 * Callees:
 *     ?_Reallocate@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x18001C338 (-_Reallocate@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

void __fastcall std::vector<InputDialMenuItem>::_Reserve(std::vector<InputDialMenuItem> *this, unsigned __int64 _Count)
{
  InputDialMenuItem *Myend; // rcx
  InputDialMenuItem *Mylast; // r9
  signed __int64 v5; // rdx
  unsigned __int64 v6; // r8
  signed __int64 v7; // kr08_8
  unsigned __int64 v8; // rcx

  Myend = this->_Myend;
  Mylast = this->_Mylast;
  if ( !(Myend - Mylast) )
  {
    v5 = Mylast - this->_Myfirst;
    if ( v5 == 0x186186186186186LL )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 + 1;
    v7 = (char *)Myend - (char *)this->_Myfirst;
    v8 = 0LL;
    if ( 0x186186186186186LL - ((unsigned __int64)(v7 / 168) >> 1) >= v7 / 168 )
      v8 = v7 / 168 + ((unsigned __int64)(v7 / 168) >> 1);
    if ( v8 >= v6 )
      v6 = v8;
    std::vector<InputDialMenuItem>::_Reallocate(this, v6);
  }
}
