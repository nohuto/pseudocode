/*
 * XREFs of ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1802CFBC0
 * Callers:
 *     ?make_or_reuse_data@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@AEAAX_K@Z @ 0x1802CEBBC (-make_or_reuse_data@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@AEAAX_K@Z.c)
 * Callees:
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x1802CCB38 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1802CE074 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 */

void __fastcall std::vector<bool>::resize(std::vector<bool> *this, unsigned __int64 _Newsize, bool _Val)
{
  std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > *v3; // rax
  std::vector<bool> *v4; // rcx
  unsigned __int64 v5; // r10
  std::_Vb_const_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > v6; // xmm0
  std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > _Vala; // [rsp+20h] [rbp-40h] BYREF
  std::_Vb_const_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > v8; // [rsp+30h] [rbp-30h] BYREF
  std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > result; // [rsp+40h] [rbp-20h] BYREF
  std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > v10; // [rsp+50h] [rbp-10h] BYREF

  if ( this->_Mysize )
  {
    v3 = std::vector<bool>::end(this, &result);
    _Vala._Myptr = v4->_Myvec._Myfirst;
    _Vala._Myoff = v5;
    v6 = v3->std::_Vb_const_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > >;
    _Vala._Myoff = v5;
    v8 = v6;
    std::vector<bool>::erase(v4, &v10, &_Vala, &v8);
  }
}
