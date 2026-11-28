/*
 * XREFs of ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1802CE074
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1802CFBC0 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ??$_Copy_impl@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x1802BB7F4 (--$_Copy_impl@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@std@@YA-AV-$_V.c)
 *     ?_Make_iter@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@@Z @ 0x1802CB408 (-_Make_iter@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$alloca.c)
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x1802CBB74 (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x1802CCB38 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 */

std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > *__fastcall std::vector<bool>::erase(
        std::vector<bool> *this,
        std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > *result,
        std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > *_First_arg,
        std::_Vb_const_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > *_Last_arg)
{
  std::_Vb_const_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > *v6; // r10
  signed __int64 v7; // rbx
  std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > *v8; // rax
  __m128i *v9; // rax
  std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > *v10; // rax
  std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > _First; // [rsp+20h] [rbp-50h] BYREF
  std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > _Last; // [rsp+30h] [rbp-40h] BYREF
  std::_Vb_const_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > v13; // [rsp+40h] [rbp-30h] BYREF
  std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > resulta; // [rsp+50h] [rbp-20h] BYREF
  std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > v15; // [rsp+60h] [rbp-10h] BYREF

  _Last = *_First_arg;
  std::vector<bool>::_Make_iter(this, &_First, &_Last);
  v13 = *v6;
  std::vector<bool>::_Make_iter(this, &_Last, &v13);
  v7 = _First._Myoff + 32 * (_First._Myptr - this->_Myvec._Myfirst);
  if ( *(_OWORD *)&_First != *(_OWORD *)&_Last )
  {
    v8 = std::vector<bool>::end(this, &resulta);
    v13 = _First.std::_Vb_const_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > >;
    _First = *v8;
    v9 = (__m128i *)std::_Copy_impl<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
                      &v15,
                      (std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int> > > *)&_Last,
                      &_First,
                      (std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > *)&v13);
    std::vector<bool>::_Trim(
      this,
      _mm_srli_si128(*v9, 8).m128i_u64[0]
    + 32 * ((__int64)(v9->m128i_i64[0] - (unsigned __int64)this->_Myvec._Myfirst) >> 2));
  }
  _Last._Myoff = 0LL;
  _Last._Myptr = this->_Myvec._Myfirst;
  _First = (std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > >)(unsigned __int64)_Last._Myptr;
  if ( v7 >= 0 )
    _First._Myptr += (unsigned __int64)v7 >> 5;
  else
    _First._Myptr = (const unsigned int *)((char *)_First._Myptr - 4LL - 4 * ((unsigned __int64)(-1 - v7) >> 5));
  v10 = result;
  _First._Myoff = v7 & 0x1F;
  *result = _First;
  return v10;
}
