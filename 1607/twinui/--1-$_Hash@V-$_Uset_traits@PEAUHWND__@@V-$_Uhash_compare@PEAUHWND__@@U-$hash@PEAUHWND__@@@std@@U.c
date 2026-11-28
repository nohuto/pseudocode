/*
 * XREFs of ??1?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1804B1E78
 * Callers:
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$10 @ 0x1801F7AB4 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$10.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$5 @ 0x1801F7AC0 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$5.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$15 @ 0x1801F7B07 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$15.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$6 @ 0x1801F7B13 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$6.c)
 *     _CGlobalRudeWindowManager::_CGlobalRudeWindowManager_::_1_::dtor$5 @ 0x1804B202F (_CGlobalRudeWindowManager--_CGlobalRudeWindowManager_--_1_--dtor$5.c)
 *     _CGlobalRudeWindowManager::_CGlobalRudeWindowManager_::_1_::dtor$6 @ 0x1804B2042 (_CGlobalRudeWindowManager--_CGlobalRudeWindowManager_--_1_--dtor$6.c)
 * Callees:
 *     ?clear@?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ @ 0x180195F64 (-clear@-$list@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::~_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  std::list<HWND__ *>::clear(a1);
  operator delete(*(void **)a1);
}
