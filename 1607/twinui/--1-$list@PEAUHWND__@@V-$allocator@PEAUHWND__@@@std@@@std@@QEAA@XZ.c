/*
 * XREFs of ??1?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x1804B1E54
 * Callers:
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$11 @ 0x1801F7A98 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$11.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$16 @ 0x1801F7AEB (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$16.c)
 * Callees:
 *     ?clear@?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ @ 0x180195F64 (-clear@-$list@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::list<HWND__ *>::~list<HWND__ *>(void **a1)
{
  std::list<HWND__ *>::clear((__int64)a1);
  operator delete(*a1);
}
