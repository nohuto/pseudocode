/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180283998
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$21 @ 0x180111D36 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$21.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$16 @ 0x180111D42 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$16.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$25 @ 0x180111D79 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$25.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$17 @ 0x180111D85 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$17.c)
 *     _CInputDialExperienceManager::_CInputDialExperienceManager_::_1_::dtor$16 @ 0x180283CD9 (_CInputDialExperienceManager--_CInputDialExperienceManager_--_1_--dtor$16.c)
 *     _CInputDialExperienceManager::_CInputDialExperienceManager_::_1_::dtor$17 @ 0x180283CEC (_CInputDialExperienceManager--_CInputDialExperienceManager_--_1_--dtor$17.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@0@Z @ 0x18028A858 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAU.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::~_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>(
        std::map<HWND__ *,unsigned __int64> *this)
{
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > > result; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
    this,
    &result,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > >)this->_Myhead->_Left,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > >)this->_Myhead);
  operator delete(this->_Myhead);
}
