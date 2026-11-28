/*
 * XREFs of ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z @ 0x1803A3F9C
 * Callers:
 *     ?AddCustomMenuItemWithKnownIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@II@Z @ 0x18039CE40 (-AddCustomMenuItemWithKnownIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@II@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180272F70 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1InputDialToolInfo@@QEAA@XZ @ 0x18039CAF4 (--1InputDialToolInfo@@QEAA@XZ.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x1803A31D0 (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1803A328C (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A73CC (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x1803C4B74 (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        unsigned int a7)
{
  unsigned int v11; // ebx
  void *v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  unsigned int v16; // [rsp+50h] [rbp-108h] BYREF
  _QWORD v17[4]; // [rsp+58h] [rbp-100h] BYREF
  _QWORD v18[5]; // [rsp+78h] [rbp-E0h] BYREF
  int v19[28]; // [rsp+A0h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    214,
    "AddKnownIconEntryToCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    (_DWORD)a2,
    a3,
    a7);
  if ( a6 )
  {
    switch ( a6 )
    {
      case 1u:
        v12 = &unk_1806B808C;
        break;
      case 2u:
        v12 = &unk_1806B8090;
        break;
      case 3u:
        v12 = &unk_1806B8098;
        break;
      case 4u:
        v12 = &unk_1806B8088;
        break;
      case 5u:
        v12 = &unk_1806B80E4;
        break;
      case 6u:
        v12 = &unk_1806B80DC;
        break;
      case 7u:
        v12 = &unk_1806B80E0;
        break;
      case 8u:
        v12 = &unk_1806B80E8;
        break;
      default:
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          "na",
          262,
          "Invalid Icon");
        v11 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x107,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)0x80070057LL);
        return v11;
    }
  }
  else
  {
    v12 = &unk_1806B8094;
  }
  v16 = a7;
  std::wstring::wstring(v17, (unsigned __int64)v12);
  std::wstring::wstring(v18, (unsigned __int64)a5);
  InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v19, (const struct InputDialToolInfo *)&v16);
  v13 = AppCustomizedMenuMap::AddToolToMenuSection(
          (InputDialMenuStateModel *)((char *)this + 8),
          a2,
          a3,
          a4,
          (const struct InputDialMenuItem *)v19);
  v11 = v13;
  if ( v13 < 0 )
  {
    v14 = 257LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v13);
    InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v19);
    InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)&v16);
    return v11;
  }
  v13 = InputDialMenuStateModel::_DismissMenu(this);
  v11 = v13;
  if ( v13 < 0 )
  {
    v14 = 258LL;
    goto LABEL_24;
  }
  InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v19);
  InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)&v16);
  return 0LL;
}
