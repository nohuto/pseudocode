/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@2@@Z @ 0x1803CD9F0
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@2@@Z @ 0x1803CD9F0 (-_Erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAU.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x1803D151C (-clear@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUH.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@2@@Z @ 0x1803CD9F0 (-_Erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAU.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>::_Erase(
        __int64 a1,
        void *a2)
{
  void *v2; // rdi
  _QWORD *v4; // rbx

  v2 = a2;
  v4 = a2;
  if ( !*((_BYTE *)a2 + 25) )
  {
    do
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>::_Erase(
        a1,
        v4[2]);
      v4 = (_QWORD *)*v4;
      operator delete(v2);
      v2 = v4;
    }
    while ( !*((_BYTE *)v4 + 25) );
  }
}
