/*
 * XREFs of ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z @ 0x18028BDB8
 * Callers:
 *     ?AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@111I@Z @ 0x1802843C0 (-AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@111I@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180087F18 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180197DE8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x18028B408 (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18028B4D4 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FAB0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x18029BAF8 (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall InputDialMenuStateModel::AddFontIconEntryToCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND__ *viewWindow,
        unsigned int sectionId,
        unsigned int insertionIndex,
        wchar_t *displayText,
        wchar_t *fontGlyph,
        wchar_t *fontFamily,
        wchar_t *fontFilePath,
        unsigned int itemId)
{
  HRESULT v11; // eax
  unsigned int v12; // ebx
  HRESULT v14; // eax
  unsigned int v15; // ebx
  unsigned int v16; // [rsp+40h] [rbp-158h]
  unsigned int v17; // [rsp+44h] [rbp-154h]
  __int64 v18; // [rsp+48h] [rbp-150h]
  InputDialToolInfo info; // [rsp+50h] [rbp-148h] BYREF
  InputDialMenuItem menuItem; // [rsp+A0h] [rbp-F8h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  v18 = -2LL;
  v17 = insertionIndex;
  v16 = sectionId;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0x158u,
    "AddFontIconEntryToCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    (_DWORD)viewWindow,
    sectionId,
    itemId);
  info.Id = itemId;
  std::wstring::wstring(&info.IconText, fontGlyph);
  std::wstring::wstring(&info.Text, displayText);
  InputDialMenuItem::InputDialMenuItem(&menuItem, &info);
  std::wstring::assign(&menuItem.FontFamilyName, fontFamily);
  std::wstring::assign(&menuItem.FontFilePath, fontFilePath);
  v11 = AppCustomizedMenuMap::AddToolToMenuSection(&this->_appCustomizedMenuMap, viewWindow, v16, v17, &menuItem);
  v12 = v11;
  if ( v11 >= 0 )
  {
    InputDialMenuItem::~InputDialMenuItem(&menuItem);
    std::wstring::_Tidy(&info.Text, 1, 0LL);
    std::wstring::_Tidy(&info.IconText, 1, 0LL);
    v14 = InputDialMenuStateModel::_DismissMenu(this);
    v15 = v14;
    if ( v14 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x166u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v14);
      return v15;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x162u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v11);
    InputDialMenuItem::~InputDialMenuItem(&menuItem);
    std::wstring::_Tidy(&info.Text, 1, 0LL);
    std::wstring::_Tidy(&info.IconText, 1, 0LL);
    return v12;
  }
}
