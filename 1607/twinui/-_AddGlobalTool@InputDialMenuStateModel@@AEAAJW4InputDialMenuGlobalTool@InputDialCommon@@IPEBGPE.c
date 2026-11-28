/*
 * XREFs of ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1803A701C
 * Callers:
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803A5230 (-SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU-$IIterable@W4RadialControlle.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180272F70 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1InputDialToolInfo@@QEAA@XZ @ 0x18039CAF4 (--1InputDialToolInfo@@QEAA@XZ.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x1803A31D0 (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1803A328C (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x1803A9374 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InputDialMenuStateModel::_AddGlobalTool(
        __int64 a1,
        int a2,
        UINT a3,
        unsigned __int64 a4,
        __int64 a5)
{
  const char *v8; // r9
  const char *v10; // r9
  int v11; // [rsp+30h] [rbp-2F8h] BYREF
  _QWORD v12[4]; // [rsp+38h] [rbp-2F0h] BYREF
  _QWORD v13[5]; // [rsp+58h] [rbp-2D0h] BYREF
  _BYTE v14[112]; // [rsp+80h] [rbp-2A8h] BYREF
  WCHAR Buffer[264]; // [rsp+F0h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  memset_0(Buffer, 0, 0x208uLL);
  if ( !LoadStringW((HINSTANCE)&_ImageBase, a3, Buffer, 260) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x45,
             (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
             v8);
  try
  {
    v11 = a2;
    std::wstring::wstring(v12, a4);
    std::wstring::wstring(v13, (unsigned __int64)Buffer);
    InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v14, (const struct InputDialToolInfo *)&v11);
    std::vector<InputDialMenuItem>::push_back(a5, v14);
    InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v14);
    InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)&v11);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4D,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                           v10);
  }
  return 0LL;
}
