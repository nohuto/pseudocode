/*
 * XREFs of ??1?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1801E1800
 * Callers:
 *     _FullscreenEventListener::FullscreenEventListener_::_1_::dtor$6 @ 0x18010F7EF (_FullscreenEventListener--FullscreenEventListener_--_1_--dtor$6.c)
 *     _FullscreenEventListener::FullscreenEventListener_::_1_::dtor$5 @ 0x18010F7FB (_FullscreenEventListener--FullscreenEventListener_--_1_--dtor$5.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$10 @ 0x18010FDB1 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$10.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$5 @ 0x18010FDBD (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$5.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$15 @ 0x18010FE04 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$15.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$6 @ 0x18010FE10 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$6.c)
 *     _FullscreenEventListener::_FullscreenEventListener_::_1_::dtor$5 @ 0x1801E1BBC (_FullscreenEventListener--_FullscreenEventListener_--_1_--dtor$5.c)
 *     _CGlobalRudeWindowManager::_CGlobalRudeWindowManager_::_1_::dtor$5 @ 0x180395C64 (_CGlobalRudeWindowManager--_CGlobalRudeWindowManager_--_1_--dtor$5.c)
 *     _CGlobalRudeWindowManager::_CGlobalRudeWindowManager_::_1_::dtor$6 @ 0x180395C77 (_CGlobalRudeWindowManager--_CGlobalRudeWindowManager_--_1_--dtor$6.c)
 * Callees:
 *     ?clear@?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ @ 0x1800E4230 (-clear@-$list@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::~_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>(
        std::unordered_set<HWND__ *> *this)
{
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *Myfirst; // rcx

  Myfirst = this->_Vec._Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    this->_Vec._Myfirst = 0LL;
    this->_Vec._Mylast = 0LL;
    this->_Vec._Myend = 0LL;
  }
  std::list<HWND__ *>::clear(&this->_List);
  operator delete(this->_List._Myhead);
}
