/*
 * XREFs of ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18028B838
 * Callers:
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028CB70 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18029C7AC (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18029D1EC (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18029EDC0 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 * Callees:
 *     ??$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18028AEB0 (--$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAU.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18028B4D4 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x18028BA4C (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?_Buy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA_N_K@Z @ 0x18028F95C (-_Buy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA_N_K@Z.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x180292304 (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 */

std::vector<InputDialMenuItem> *__fastcall std::vector<InputDialMenuItem>::operator=(
        std::vector<InputDialMenuItem> *this,
        const std::vector<InputDialMenuItem> *_Right)
{
  InputDialMenuItem *Myfirst; // rsi
  InputDialMenuItem *Mylast; // r12
  unsigned __int64 v6; // r9
  InputDialMenuItem *v7; // r13
  InputDialMenuItem *v8; // rbx
  unsigned __int64 v9; // r8
  InputDialMenuItem *v10; // rsi
  InputDialMenuItem *v11; // rax
  InputDialMenuItem *i; // r12
  std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *v13; // r9
  std::_Nonscalar_ptr_iterator_tag v15; // [rsp+20h] [rbp-48h]

  if ( this != _Right )
  {
    Myfirst = _Right->_Myfirst;
    Mylast = _Right->_Mylast;
    if ( _Right->_Myfirst == Mylast )
    {
      std::vector<InputDialMenuItem>::clear(this);
      return this;
    }
    v6 = Mylast - Myfirst;
    v7 = this->_Mylast;
    v8 = this->_Myfirst;
    v9 = v7 - this->_Myfirst;
    if ( v6 <= v9 )
    {
      while ( Myfirst != Mylast )
        InputDialMenuItem::operator=(v8++, Myfirst++);
      v10 = this->_Mylast;
      while ( v8 != v10 )
        InputDialMenuItem::~InputDialMenuItem(v8++);
      v11 = &this->_Myfirst[_Right->_Mylast - _Right->_Myfirst];
LABEL_15:
      this->_Mylast = v11;
      return this;
    }
    if ( v6 <= this->_Myend - v8 )
    {
      for ( i = &Myfirst[v9]; Myfirst != i; ++Myfirst )
        InputDialMenuItem::operator=(v8++, Myfirst);
      v11 = std::_Uninit_copy<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
              i,
              _Right->_Mylast,
              this->_Mylast,
              (std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *)v6,
              v15);
      goto LABEL_15;
    }
    if ( v8 )
    {
      for ( ; v8 != v7; ++v8 )
        InputDialMenuItem::~InputDialMenuItem(v8);
      operator delete(this->_Myfirst);
    }
    if ( std::vector<InputDialMenuItem>::_Buy(this, _Right->_Mylast - _Right->_Myfirst) )
    {
      try
      {
        this->_Mylast = std::_Uninit_copy<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
                          _Right->_Myfirst,
                          _Right->_Mylast,
                          this->_Myfirst,
                          v13,
                          v15);
      }
      catch ( ... )
      {
        std::vector<InputDialMenuItem>::_Tidy(this);
        throw;
      }
    }
  }
  return this;
}
