/*
 * XREFs of ??$_Copy_impl@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x1802BB7F4
 * Callers:
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1802CE074 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x1802C4890 (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 */

std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > *__fastcall std::_Copy_impl<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > *result,
        std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int> > > *_First,
        std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > *_Last,
        std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > *_Dest)
{
  __int128 v5; // xmm1
  unsigned __int64 Myoff; // r9
  const unsigned int *Myptr; // rbx
  unsigned __int64 v8; // r10
  const unsigned int *v9; // r11
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // r10
  std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > *v12; // rax
  std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > v13; // [rsp+20h] [rbp-30h]
  std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int> > > v14; // [rsp+30h] [rbp-20h] BYREF
  __int128 v15; // [rsp+40h] [rbp-10h]

  v5 = (__int128)*_Last;
  v13 = *_Dest;
  Myoff = _Dest->_Myoff;
  Myptr = v13._Myptr;
  v14 = *_First;
  v8 = v14._Myoff;
  v9 = v14._Myptr;
  v15 = v5;
  while ( __PAIR128__(v8, (unsigned __int64)v9) != v15 )
  {
    v14._Myptr = Myptr;
    v14._Myoff = Myoff;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(&v14, ((1 << v8) & *v9) != 0);
    if ( v10 >= 0x1F )
    {
      Myoff = 0LL;
      ++Myptr;
    }
    else
    {
      Myoff = v10 + 1;
    }
    v13._Myoff = Myoff;
    if ( v11 >= 0x1F )
    {
      v8 = 0LL;
      ++v9;
    }
    else
    {
      v8 = v11 + 1;
    }
  }
  v13._Myptr = Myptr;
  v12 = result;
  *result = v13;
  return v12;
}
