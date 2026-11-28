/*
 * XREFs of ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z @ 0x18001D6C4
 * Callers:
 *     ?AddCustomMenuItemWithKnownIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@II@Z @ 0x18001E960 (-AddCustomMenuItemWithKnownIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@II@Z.c)
 * Callees:
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x18001A6D4 (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18001C510 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x18001C580 (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18001C8B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x18001D0D0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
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
  const wchar_t *v11; // rdx
  HRESULT v12; // eax
  unsigned int v13; // ebx
  HRESULT v14; // eax
  unsigned int v15; // ebx
  InputDialToolInfo info; // [rsp+50h] [rbp-148h] BYREF
  InputDialMenuItem menuItem; // [rsp+A0h] [rbp-F8h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0xF2u,
    "AddKnownIconEntryToCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    (_DWORD)viewWindow,
    sectionId,
    itemId);
  if ( knownIcon )
  {
    switch ( knownIcon )
    {
      case 1u:
        v11 = &word_180569A54;
        break;
      case 2u:
        v11 = &word_18056C10C;
        break;
      case 3u:
        v11 = &icon;
        break;
      case 4u:
        v11 = &word_18056C108;
        break;
      case 5u:
        v11 = (const wchar_t *)&unk_1805D4F34;
        break;
      case 6u:
        v11 = (const wchar_t *)&unk_1805D4F2C;
        break;
      case 7u:
        v11 = (const wchar_t *)&unk_1805D4F30;
        break;
      case 8u:
        v11 = (const wchar_t *)&unk_1805D4F18;
        break;
      default:
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          "na",
          0x126u,
          "Invalid Icon");
        v15 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x127u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          -2147024809);
        return v15;
    }
  }
  else
  {
    v11 = &word_180569D60;
  }
  info.Id = itemId;
  std::wstring::wstring(&info.IconText, v11);
  std::wstring::wstring(&info.Text, displayText);
  InputDialMenuItem::InputDialMenuItem(&menuItem, &info);
  v12 = AppCustomizedMenuMap::AddToolToMenuSection(
          &this->_appCustomizedMenuMap,
          viewWindow,
          sectionId,
          insertionIndex,
          &menuItem);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x11Fu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v12);
    InputDialMenuItem::~InputDialMenuItem(&menuItem);
    std::wstring::_Tidy(&info.Text, 1, 0LL);
    std::wstring::_Tidy(&info.IconText, 1, 0LL);
    return v13;
  }
  InputDialMenuItem::~InputDialMenuItem(&menuItem);
  std::wstring::_Tidy(&info.Text, 1, 0LL);
  std::wstring::_Tidy(&info.IconText, 1, 0LL);
  v14 = InputDialMenuStateModel::_DismissMenu(this);
  v15 = v14;
  if ( v14 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x122u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    v14);
  return v15;
}
