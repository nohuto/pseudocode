/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1802A3290
 * Callers:
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18004D5E0 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1802A32C8 (-lower_bound@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pai.c)
 */

std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > > *__fastcall std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::find(
        std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64> >,0> > *this,
        std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > > *result,
        HWND__ *const *_Keyval)
{
  HWND__ *const *v3; // r8
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> **v4; // r10
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> **v5; // r11
  std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *Ptr; // rcx
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > > _Where; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::lower_bound(
    this,
    &_Where,
    _Keyval);
  Ptr = _Where._Ptr;
  if ( _Where._Ptr == *v4 || *v3 < _Where._Ptr->_Myval.first )
    Ptr = *v4;
  *v5 = Ptr;
  return (std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > > *)v5;
}
