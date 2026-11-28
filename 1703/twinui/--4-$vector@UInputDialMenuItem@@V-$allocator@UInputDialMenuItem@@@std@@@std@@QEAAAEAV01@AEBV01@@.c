/*
 * XREFs of ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18001BC24
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180019DB8 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001E0F0 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001E2BC (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802A3EB4 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 * Callees:
 *     ?_Buy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA_N_K@Z @ 0x18001B96C (-_Buy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA_N_K@Z.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x18001B9D8 (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18001C510 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x18001C6CC (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 *     ??$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001CCB8 (--$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAU.c)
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
  std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *v10; // r9
  InputDialMenuItem *v12; // rsi
  InputDialMenuItem *v13; // rax
  InputDialMenuItem *i; // r12
  std::_Nonscalar_ptr_iterator_tag v15; // [rsp+20h] [rbp-48h]

  if ( this == _Right )
    return this;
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
    v12 = this->_Mylast;
    while ( v8 != v12 )
      InputDialMenuItem::~InputDialMenuItem(v8++);
    v13 = &this->_Myfirst[_Right->_Mylast - _Right->_Myfirst];
LABEL_14:
    this->_Mylast = v13;
    return this;
  }
  if ( v6 <= this->_Myend - v8 )
  {
    for ( i = &Myfirst[v9]; Myfirst != i; ++Myfirst )
      InputDialMenuItem::operator=(v8++, Myfirst);
    v13 = std::_Uninit_copy<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
            i,
            _Right->_Mylast,
            this->_Mylast,
            (std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *)v6,
            v15);
    goto LABEL_14;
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
                        v10,
                        v15);
    }
    catch ( ... )
    {
      std::vector<InputDialMenuItem>::_Tidy(this);
      throw;
    }
  }
  return this;
}
