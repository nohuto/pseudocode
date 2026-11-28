/*
 * XREFs of ?_Callfns@ios_base@std@@AEAAXW4event@12@@Z @ 0x1802C9D38
 * Callers:
 *     ?imbue@ios_base@std@@QEAA?AVlocale@2@AEBV32@@Z @ 0x1802CE7A4 (-imbue@ios_base@std@@QEAA-AVlocale@2@AEBV32@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::ios_base::_Callfns(std::ios_base *this, unsigned int _Ev)
{
  std::ios_base::_Fnarray *i; // rbx

  for ( i = this->_Calls; i; i = i->_Next )
    i->_Pfn((std::ios_base::event)_Ev, this, i->_Index);
}
