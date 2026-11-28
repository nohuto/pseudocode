/*
 * XREFs of ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUInputDialMenuItem@@@Z @ 0x1802CF7A4
 * Callers:
 *     _lambda_bb3ab51506ffc2ba7996d1f9a6e8c5b4_::operator() @ 0x180015CD4 (_lambda_bb3ab51506ffc2ba7996d1f9a6e8c5b4_--operator().c)
 *     _lambda_d34f1b016cab73b1217b61f91ca733bc_::operator() @ 0x18001ED14 (_lambda_d34f1b016cab73b1217b61f91ca733bc_--operator().c)
 * Callees:
 *     ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x18001BAF8 (-_Reserve@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18001C608 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<InputDialMenuItem>::push_back(
        std::vector<InputDialMenuItem> *this,
        const InputDialMenuItem *_Val)
{
  InputDialMenuItem *Mylast; // rcx
  signed __int64 v5; // rdi
  InputDialMenuItem *v6; // rcx
  InputDialMenuItem *v7; // rcx

  Mylast = this->_Mylast;
  if ( _Val >= Mylast || this->_Myfirst > _Val )
  {
    if ( Mylast == this->_Myend )
      std::vector<InputDialMenuItem>::_Reserve(this, (unsigned __int64)_Val);
    v7 = this->_Mylast;
    if ( v7 )
      InputDialMenuItem::InputDialMenuItem(v7, _Val);
  }
  else
  {
    v5 = (char *)_Val - (char *)this->_Myfirst;
    if ( Mylast == this->_Myend )
      std::vector<InputDialMenuItem>::_Reserve(
        this,
        (unsigned __int128)(v5 * (__int128)(__int64)0xC30C30C30C30C30DuLL) >> 64);
    v6 = this->_Mylast;
    if ( v6 )
      InputDialMenuItem::InputDialMenuItem(v6, &this->_Myfirst[v5 / 168]);
  }
  ++this->_Mylast;
}
