/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@XZ @ 0x1803CC8A0
 * Callers:
 *     ??$_Buynode@U?$pair@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@?$_Tree_buy@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@1@$$QEAU?$pair@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@1@@Z @ 0x1803B767C (--$_Buynode@U-$pair@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@@std@@@-$_Tree_buy@U-$pair@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<HWND__ * const,std::vector<unsigned int>>>::_Buynode0(_QWORD *a1)
{
  _QWORD *v2; // rdx

  v2 = operator new(0x40uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  try
  {
    *v2 = *a1;
    if ( v2 != (_QWORD *)-8LL )
      v2[1] = *a1;
    if ( v2 != (_QWORD *)-16LL )
      v2[2] = *a1;
  }
  catch ( ... )
  {
    operator delete(v2);
    throw;
  }
  return v2;
}
