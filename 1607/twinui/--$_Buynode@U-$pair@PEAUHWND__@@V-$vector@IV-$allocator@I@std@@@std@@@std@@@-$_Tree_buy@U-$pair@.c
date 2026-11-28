/*
 * XREFs of ??$_Buynode@U?$pair@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@?$_Tree_buy@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@1@$$QEAU?$pair@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@1@@Z @ 0x1803B767C
 * Callers:
 *     ??A?$map@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@IV?$allocator@I@std@@@1@AEBQEAUHWND__@@@Z @ 0x1803C3104 (--A-$map@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUHWND__@@@3@V-$allocator@U-.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@XZ @ 0x1803CC8A0 (-_Buynode0@-$_Tree_buy@U-$pair@QEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@@std@@V-$allocat.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<HWND__ * const,std::vector<unsigned int>>>::_Buynode<std::pair<HWND__ *,std::vector<unsigned int>>>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 result; // rax

  result = std::_Tree_buy<std::pair<HWND__ * const,std::vector<unsigned int>>>::_Buynode0(a1);
  *(_WORD *)(result + 24) = 0;
  try
  {
    if ( result != -32 )
    {
      *(_QWORD *)(result + 32) = *a2;
      *(_QWORD *)(result + 40) = 0LL;
      *(_QWORD *)(result + 48) = 0LL;
      *(_QWORD *)(result + 56) = 0LL;
      *(_QWORD *)(result + 40) = a2[1];
      *(_QWORD *)(result + 48) = a2[2];
      *(_QWORD *)(result + 56) = a2[3];
      a2[1] = 0LL;
      a2[2] = 0LL;
      a2[3] = 0LL;
    }
  }
  catch ( ... )
  {
    operator delete((void *)result);
    throw;
  }
  return result;
}
