/*
 * XREFs of ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x1803CDBE8
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1803C5B54 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x1803CA5C8 (-SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x1803CA97C (-SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$_Find_if@V?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@V_lambda_42135a50c2c1dd82672c125c3ca98c31_@@@std@@YA?AV?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@0@V10@0V_lambda_42135a50c2c1dd82672c125c3ca98c31_@@@Z @ 0x1803B7A88 (--$_Find_if@V-$_Tree_unchecked_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@U.c)
 */

_QWORD *__fastcall AppCustomizedMenuMap::_GetAppInfoForForegroundApp(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 ModernAppWindow; // rbx
  __int64 *v6; // rdx
  __int64 v7; // rcx
  _QWORD *result; // rax
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  ModernAppWindow = 0LL;
  if ( (unsigned int)IsShellFrameWindow(a3) )
  {
    ModernAppWindow = GetModernAppWindow(v11);
    if ( !ModernAppWindow )
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        1435,
        "GetModernAppWindow: for 0x%08x is null",
        v11);
  }
  v6 = *(__int64 **)(a1 + 8);
  v9[0] = &v11;
  v9[1] = ModernAppWindow;
  v7 = *std::_Find_if<std::_Tree_unchecked_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>,_lambda_42135a50c2c1dd82672c125c3ca98c31_>(
          &v10,
          *v6,
          (__int64)v6,
          (__int64)v9);
  result = a2;
  *a2 = v7;
  return result;
}
