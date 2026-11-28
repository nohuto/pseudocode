/*
 * XREFs of ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEA_NPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1803CDCA0
 * Callers:
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x1803C50F4 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1803C5B54 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z @ 0x1803C9E6C (-ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180085904 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1803CC2BC (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1803CD0F0 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV-$vector@W4Inpu.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEA_N@Z @ 0x1803CDDBC (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::_GetGlobalToolsForApp(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 *a5)
{
  _QWORD *v5; // rdi
  int GlobalToolsFromSettingsWithDefault; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int128 v12; // [rsp+30h] [rbp-58h] BYREF
  __int64 v13; // [rsp+40h] [rbp-48h]
  __int64 v14; // [rsp+48h] [rbp-40h]
  _QWORD *v15; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14 = -2LL;
  v5 = a2;
  v15 = a2;
  v12 = 0LL;
  v13 = 0LL;
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  GlobalToolsFromSettingsWithDefault = AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault(
                                         a1,
                                         a2,
                                         a3,
                                         &v12,
                                         a4);
  v8 = GlobalToolsFromSettingsWithDefault;
  if ( GlobalToolsFromSettingsWithDefault < 0 )
  {
    v9 = 705LL;
    goto LABEL_7;
  }
  GlobalToolsFromSettingsWithDefault = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(a1, (_DWORD **)&v12);
  v8 = GlobalToolsFromSettingsWithDefault;
  if ( GlobalToolsFromSettingsWithDefault < 0 )
  {
    v9 = 706LL;
    goto LABEL_7;
  }
  GlobalToolsFromSettingsWithDefault = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(
                                         v10,
                                         (int **)&v12,
                                         a5);
  v8 = GlobalToolsFromSettingsWithDefault;
  if ( GlobalToolsFromSettingsWithDefault < 0 )
  {
    v9 = 707LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)GlobalToolsFromSettingsWithDefault);
    if ( (_QWORD)v12 )
      operator delete((void *)v12);
    goto LABEL_14;
  }
  if ( (_QWORD)v12 )
    operator delete((void *)v12);
  v8 = 0;
LABEL_14:
  std::wstring::_Tidy(v5, 1, 0LL);
  return v8;
}
