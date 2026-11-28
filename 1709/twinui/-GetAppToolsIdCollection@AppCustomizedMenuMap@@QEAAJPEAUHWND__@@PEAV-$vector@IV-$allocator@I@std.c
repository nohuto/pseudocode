/*
 * XREFs of ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV?$vector@IV?$allocator@I@std@@@std@@@Z @ 0x18029CFD8
 * Callers:
 *     ?_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEA_N@Z @ 0x18028FB40 (-_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allo.c)
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18029A110 (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??A?$map@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@IV?$allocator@I@std@@@1@AEBQEAUHWND__@@@Z @ 0x18029A804 (--A-$map@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUHWND__@@@3@V-$allocator@U-.c)
 */

__int64 __fastcall AppCustomizedMenuMap::GetAppToolsIdCollection(
        AppCustomizedMenuMap *this,
        HWND__ *viewWindow,
        std::vector<unsigned int> *toolCollection)
{
  std::vector<unsigned int> *v4; // rax
  const char *v5; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]
  HWND__ *_Keyval; // [rsp+48h] [rbp+10h] BYREF

  _Keyval = viewWindow;
  try
  {
    v4 = std::map<HWND__ *,std::vector<unsigned int>>::operator[](&this->_appToolsIdCollection, &_Keyval);
    std::vector<int>::operator=(toolCollection, v4);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x546u,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v5);
  }
  return 0LL;
}
