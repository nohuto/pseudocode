/*
 * XREFs of ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x18001623C
 * Callers:
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180025204 (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x1800B2C1C (--1ShellExperienceView@@QEAA@XZ.c)
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x1800B2C44 (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > *__fastcall std::vector<ShellExperienceView>::erase(
        std::vector<ShellExperienceView> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > _First_arg,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > _Last_arg)
{
  ShellExperienceView *Myfirst; // rbp
  ShellExperienceView *Ptr; // rsi
  ShellExperienceView *Mylast; // r14
  ShellExperienceView *v10; // rbp
  ShellExperienceView *v11; // r14
  ShellExperienceView *i; // rsi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > *v13; // rax
  ShellExperienceView *v14; // r14

  Myfirst = this->_Myfirst;
  Ptr = _Last_arg._Ptr;
  if ( _First_arg._Ptr == this->_Myfirst && (v14 = this->_Mylast, _Last_arg._Ptr == v14) )
  {
    while ( Myfirst != v14 )
      ShellExperienceView::~ShellExperienceView(Myfirst++);
    this->_Mylast = this->_Myfirst;
  }
  else if ( _First_arg._Ptr != _Last_arg._Ptr )
  {
    Mylast = this->_Mylast;
    v10 = _First_arg._Ptr;
    if ( _Last_arg._Ptr != Mylast )
    {
      do
        ShellExperienceView::operator=(v10++, Ptr++);
      while ( Ptr != Mylast );
    }
    v11 = this->_Mylast;
    for ( i = v10; i != v11; ++i )
      ShellExperienceView::~ShellExperienceView(i);
    this->_Mylast = v10;
  }
  v13 = result;
  result->_Ptr = _First_arg._Ptr;
  return v13;
}
