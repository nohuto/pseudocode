/*
 * XREFs of ??A?$map@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@@std@@QEAAAEA_KAEBQEAUHWND__@@@Z @ 0x18029D8E0
 * Callers:
 *     _lambda_c107dfe4fccd31e1d85471e472a09131_::operator() @ 0x18029D958 (_lambda_c107dfe4fccd31e1d85471e472a09131_--operator().c)
 * Callees:
 *     ??$_Buynode@U?$pair@PEAUHWND__@@_K@std@@@?$_Tree_buy@U?$pair@QEAUHWND__@@_K@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@1@$$QEAU?$pair@PEAUHWND__@@_K@1@@Z @ 0x18029CADC (--$_Buynode@U-$pair@PEAUHWND__@@_K@std@@@-$_Tree_buy@U-$pair@QEAUHWND__@@_K@std@@V-$allocator@U-.c)
 *     ??$_Insert_hint@AEAU?$pair@QEAUHWND__@@_K@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@1@AEAU?$pair@QEAUHWND__@@_K@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@1@@Z @ 0x18029CCA0 (--$_Insert_hint@AEAU-$pair@QEAUHWND__@@_K@std@@PEAU-$_Tree_node@U-$pair@QEAUHWND__@@_K@std@@PEAX.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1802A32C8 (-lower_bound@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pai.c)
 */

unsigned __int64 *__fastcall std::map<HWND__ *,unsigned __int64>::operator[](
        std::map<HWND__ *,unsigned __int64> *this,
        HWND__ *const *_Keyval)
{
  HWND__ **v3; // r8
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *Ptr; // rbx
  HWND__ *v5; // rax
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *_Newnode; // rax
  std::pair<HWND__ *,unsigned __int64> _V0; // [rsp+30h] [rbp-18h] BYREF
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > > _Where; // [rsp+50h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::lower_bound(
    this,
    &_Where,
    _Keyval);
  Ptr = _Where._Ptr;
  if ( _Where._Ptr == this->_Myhead || *v3 < _Where._Ptr->_Myval.first )
  {
    v5 = *v3;
    _V0.second = 0LL;
    _V0.first = v5;
    _Newnode = std::_Tree_buy<std::pair<HWND__ * const,unsigned __int64>>::_Buynode<std::pair<HWND__ *,unsigned __int64>>(
                 this,
                 &_V0);
    std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_hint<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
      this,
      &_Where,
      (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > >)Ptr,
      &_Newnode->_Myval,
      _Newnode);
    Ptr = _Where._Ptr;
  }
  return &Ptr->_Myval.second;
}
