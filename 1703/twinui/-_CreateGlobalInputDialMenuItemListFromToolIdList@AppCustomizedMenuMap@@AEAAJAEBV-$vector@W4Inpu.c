/*
 * XREFs of ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x18001AF84
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180019DB8 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001B688 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x18001BDC0 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAU.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18001C510 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x18001C580 (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18001C8B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
HRESULT __fastcall AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(
        AppCustomizedMenuMap *this,
        const std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *globalToolIds,
        std::vector<InputDialMenuItem> *globalTools)
{
  unsigned int *Myfirst; // rbx
  InputDialCommon::InputDialMenuGlobalTool *Mylast; // rdi
  UINT v6; // esi
  const wchar_t *v7; // r14
  InputDialToolInfo info; // [rsp+30h] [rbp-338h] BYREF
  InputDialMenuItem menuItem; // [rsp+80h] [rbp-2E8h] BYREF
  WCHAR toolTitle[264]; // [rsp+130h] [rbp-238h] BYREF
  void *retaddr; // [rsp+368h] [rbp+0h]

  Myfirst = (unsigned int *)globalToolIds->_Myfirst;
  Mylast = globalToolIds->_Mylast;
  while ( 1 )
  {
    if ( Myfirst == (unsigned int *)Mylast )
      return 0;
    if ( *Myfirst )
    {
      switch ( *Myfirst )
      {
        case 1u:
          v6 = 13301;
          v7 = &word_180569D60;
          break;
        case 2u:
          v6 = 13305;
          v7 = &word_180569A54;
          break;
        case 3u:
          v6 = 13307;
          v7 = (const wchar_t *)&unk_1805D4F20;
          break;
        case 4u:
          v6 = 13303;
          v7 = &word_18056C10C;
          break;
        case 5u:
          v6 = 13304;
          v7 = &word_18056C108;
          break;
        case 6u:
          v6 = 13308;
          v7 = (const wchar_t *)&unk_1805D4F1C;
          break;
        case 7u:
          v6 = 13309;
          v7 = (const wchar_t *)&unk_1805D4F28;
          break;
        case 8u:
          v6 = 13306;
          v7 = (const wchar_t *)&unk_1805D4F24;
          break;
        default:
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0x608u,
            "CreateGlobalInputDialMenuItemListFromToolId: Adding incorrect Tool");
          goto LABEL_12;
      }
    }
    else
    {
      v6 = 13302;
      v7 = &icon;
    }
    memset_0(toolTitle, 0, 0x208uLL);
    if ( !LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, v6, toolTitle, 260) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x60Fu,
               "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp");
    try
    {
      info.Id = *Myfirst;
      std::wstring::wstring(&info.IconText, v7);
      std::wstring::wstring(&info.Text, toolTitle);
      InputDialMenuItem::InputDialMenuItem(&menuItem, &info);
      std::vector<InputDialMenuItem>::push_back(globalTools, &menuItem);
      InputDialMenuItem::~InputDialMenuItem(&menuItem);
      if ( info.Text._Myres >= 8 )
        operator delete(info.Text._Bx._Ptr);
      info.Text._Myres = 7LL;
      info.Text._Mysize = 0LL;
      info.Text._Bx._Buf[0] = 0;
      if ( info.IconText._Myres >= 8 )
        operator delete(info.IconText._Bx._Ptr);
      info.IconText._Myres = 7LL;
      info.IconText._Mysize = 0LL;
      info.IconText._Bx._Buf[0] = 0;
    }
    catch ( ... )
    {
      return wil::details::in1diag3::Return_CaughtException(
               retaddr,
               0x617u,
               "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp");
    }
LABEL_12:
    ++Myfirst;
  }
}
