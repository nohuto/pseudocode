/*
 * XREFs of ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1803CD0F0
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1803C5B54 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEA_NPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1803CDCA0 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180272F70 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1InputDialToolInfo@@QEAA@XZ @ 0x18039CAF4 (--1InputDialToolInfo@@QEAA@XZ.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x1803A31D0 (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1803A328C (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x1803A9374 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(
        __int64 a1,
        int **a2,
        unsigned __int64 *a3)
{
  int *v4; // rbx
  int *v5; // rdi
  UINT v6; // esi
  void *v7; // r14
  const char *v8; // r9
  const char *v10; // r9
  int v11; // [rsp+30h] [rbp-2F8h] BYREF
  _QWORD v12[4]; // [rsp+38h] [rbp-2F0h] BYREF
  _QWORD v13[5]; // [rsp+58h] [rbp-2D0h] BYREF
  _BYTE v14[112]; // [rsp+80h] [rbp-2A8h] BYREF
  WCHAR Buffer[264]; // [rsp+F0h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  v4 = *a2;
  v5 = a2[1];
  while ( v4 != v5 )
  {
    if ( *v4 )
    {
      switch ( *v4 )
      {
        case 1:
          v6 = 13301;
          v7 = &unk_1806B8094;
          break;
        case 2:
          v6 = 13305;
          v7 = &unk_1806B808C;
          break;
        case 3:
          v6 = 13307;
          v7 = &unk_1806B8080;
          break;
        case 4:
          v6 = 13303;
          v7 = &unk_1806B8090;
          break;
        case 5:
          v6 = 13304;
          v7 = &unk_1806B8088;
          break;
        case 6:
          v6 = 13308;
          v7 = &unk_1806B807C;
          break;
        case 7:
          v6 = 13309;
          v7 = &unk_1806B80D8;
          break;
        case 8:
          v6 = 13306;
          v7 = &unk_1806B8084;
          break;
        default:
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            1848,
            "CreateGlobalInputDialMenuItemListFromToolId: Adding incorrect Tool");
          goto LABEL_24;
      }
    }
    else
    {
      v6 = 13302;
      v7 = &unk_1806B8098;
    }
    memset_0(Buffer, 0, 0x208uLL);
    if ( !LoadStringW((HINSTANCE)&_ImageBase, v6, Buffer, 260) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x73F,
               (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
               v8);
    try
    {
      v11 = *v4;
      std::wstring::wstring(v12, (unsigned __int64)v7);
      std::wstring::wstring(v13, (unsigned __int64)Buffer);
      InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v14, (const struct InputDialToolInfo *)&v11);
      std::vector<InputDialMenuItem>::push_back(a3, (unsigned __int64)v14);
      InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v14);
      InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)&v11);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x747,
                             (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                             v10);
    }
LABEL_24:
    ++v4;
  }
  return 0LL;
}
