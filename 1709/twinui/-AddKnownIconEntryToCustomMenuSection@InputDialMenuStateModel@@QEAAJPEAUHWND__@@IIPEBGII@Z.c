/*
 * XREFs of ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z @ 0x18028C588
 * Callers:
 *     ?AddCustomMenuItemWithKnownIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@II@Z @ 0x1802845C0 (-AddCustomMenuItemWithKnownIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@II@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180197DE8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x18028B408 (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18028B4D4 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FAB0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x18029BAF8 (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND__ *viewWindow,
        unsigned int sectionId,
        unsigned int insertionIndex,
        wchar_t *displayText,
        unsigned int knownIcon,
        unsigned int itemId)
{
  unsigned int v11; // ebx
  const wchar_t *v12; // rdx
  HRESULT v13; // eax
  unsigned int v14; // ebx
  HRESULT v16; // eax
  InputDialToolInfo info; // [rsp+50h] [rbp-148h] BYREF
  InputDialMenuItem menuItem; // [rsp+A0h] [rbp-F8h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0xFCu,
    "AddKnownIconEntryToCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    (_DWORD)viewWindow,
    sectionId,
    itemId);
  if ( knownIcon )
  {
    switch ( knownIcon )
    {
      case 1u:
        v12 = &word_180593CF0;
        break;
      case 2u:
        v12 = &word_180593CF4;
        break;
      case 3u:
        v12 = &word_180593CFC;
        break;
      case 4u:
        v12 = &icon;
        break;
      case 5u:
        v12 = (const wchar_t *)&unk_180593D0C;
        break;
      case 6u:
        v12 = (const wchar_t *)&unk_180593D04;
        break;
      case 7u:
        v12 = (const wchar_t *)&unk_180593D08;
        break;
      case 8u:
        v12 = (const wchar_t *)&unk_180593D10;
        break;
      default:
        InputDial::InputDialTraceProvider::Info(
          (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\i"
                                                                          "nputdialstatemachine.cpp",
          "na",
          0x130u,
          "Invalid Icon");
        v11 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x131u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          -2147024809);
        return v11;
    }
  }
  else
  {
    v12 = &word_180593CF8;
  }
  info.Id = itemId;
  std::wstring::wstring(&info.IconText, v12);
  std::wstring::wstring(&info.Text, displayText);
  InputDialMenuItem::InputDialMenuItem(&menuItem, &info);
  v13 = AppCustomizedMenuMap::AddToolToMenuSection(
          &this->_appCustomizedMenuMap,
          viewWindow,
          sectionId,
          insertionIndex,
          &menuItem);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x129u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v13);
    InputDialMenuItem::~InputDialMenuItem(&menuItem);
    std::wstring::_Tidy(&info.Text, 1, 0LL);
    std::wstring::_Tidy(&info.IconText, 1, 0LL);
    return v14;
  }
  InputDialMenuItem::~InputDialMenuItem(&menuItem);
  std::wstring::_Tidy(&info.Text, 1, 0LL);
  std::wstring::_Tidy(&info.IconText, 1, 0LL);
  v16 = InputDialMenuStateModel::_DismissMenu(this);
  v11 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x12Cu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v16);
    return v11;
  }
  return 0LL;
}
