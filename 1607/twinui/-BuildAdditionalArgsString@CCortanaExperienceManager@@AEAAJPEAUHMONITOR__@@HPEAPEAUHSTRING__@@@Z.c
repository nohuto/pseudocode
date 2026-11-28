/*
 * XREFs of ?BuildAdditionalArgsString@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z @ 0x1800F5660
 * Callers:
 *     ?SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z @ 0x1800F51C4 (-SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_IsTraySearchBoxVisible@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEA_N@Z @ 0x1800F5D20 (-_IsTraySearchBoxVisible@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEA_N@Z.c)
 *     ?GetStuckPlace@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1800F6250 (-GetStuckPlace@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?_GetColorPrevalenceEnabled@CCortanaExperienceManager@@AEAA_NXZ @ 0x1800F6BE0 (-_GetColorPrevalenceEnabled@CCortanaExperienceManager@@AEAA_NXZ.c)
 *     ?_IsCortiniSupported@CCortanaExperienceManager@@AEAA_NPEAUHMONITOR__@@@Z @ 0x1800F6C2C (-_IsCortiniSupported@CCortanaExperienceManager@@AEAA_NPEAUHMONITOR__@@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0$0CC@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0CC@G@Z @ 0x1800FCA18 (--$-0$0CC@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0CC@G@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x180195518 (-UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CCortanaExperienceManager::BuildAdditionalArgsString(
        CCortanaExperienceManager *this,
        HMONITOR a2,
        HMONITOR a3,
        HSTRING *a4)
{
  int v7; // ebx
  __int64 v8; // rbx
  HRESULT v9; // eax
  CCortanaExperienceManager *v10; // rcx
  unsigned __int32 v11; // ebx
  bool ColorPrevalenceEnabled; // al
  const wchar_t *v13; // rcx
  __int64 v14; // rbx
  HRESULT v15; // eax
  bool IsCortiniSupported; // al
  const wchar_t *v17; // rcx
  __int64 v18; // rbx
  HRESULT v19; // eax
  HRESULT StuckPlace; // eax
  __int64 v21; // rbx
  HRESULT v22; // eax
  HRESULT IsTraySearchBoxVisible; // eax
  const wchar_t *v24; // rax
  __int64 v25; // rax
  __int64 v27; // rdx
  __int64 v28; // rdx
  int v29; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING v30; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING string2; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v32; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING newString; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  const wchar_t *v35; // [rsp+50h] [rbp-B0h] BYREF
  int Value; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+60h] [rbp-A0h]
  __int64 v38; // [rsp+68h] [rbp-98h]
  HSTRING_HEADER v39; // [rsp+70h] [rbp-90h] BYREF
  __int64 v40; // [rsp+88h] [rbp-78h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-70h] BYREF
  HSTRING string1; // [rsp+A8h] [rbp-58h]
  wchar_t Buffer[40]; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t v44[40]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v38 = -2LL;
  v7 = ExperienceManagerUtils::UnscaleByPerMonitorDPI((ExperienceManagerUtils *)(unsigned int)a3, (int)a2, a3);
  memset_0(Buffer, 0, 0x44uLL);
  _itow_s(v7, Buffer, 0x22uLL, 10);
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v39, (PCWSTR)Buffer);
  string1 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"&SpeechTextInputHeight=", 0x18u, 0x17u);
  WindowsDeleteString(0LL);
  string = 0LL;
  v9 = WindowsConcatString(string1, *(HSTRING *)(v8 + 24), &string);
  v11 = v9;
  string1 = 0LL;
  v40 = 0LL;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9FA,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v9,
      v29);
    goto LABEL_21;
  }
  newString = 0LL;
  ColorPrevalenceEnabled = CCortanaExperienceManager::_GetColorPrevalenceEnabled(v10);
  v13 = L"&ColorPrevalenceEnabled=true";
  if ( !ColorPrevalenceEnabled )
    v13 = L"&ColorPrevalenceEnabled=false";
  v35 = v13;
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v39, &v35);
  WindowsDeleteString(newString);
  newString = 0LL;
  v15 = WindowsConcatString(string, *(HSTRING *)(v14 + 24), &newString);
  v11 = v15;
  v40 = 0LL;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9FF,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v15,
      v29);
    goto LABEL_20;
  }
  v32 = 0LL;
  IsCortiniSupported = CCortanaExperienceManager::_IsCortiniSupported(this, a2);
  v17 = L"&PersonaOnlySupported=true";
  if ( !IsCortiniSupported )
    v17 = L"&PersonaOnlySupported=false";
  v35 = v17;
  v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v39, &v35);
  WindowsDeleteString(v32);
  v32 = 0LL;
  v19 = WindowsConcatString(newString, *(HSTRING *)(v18 + 24), &v32);
  v11 = v19;
  v40 = 0LL;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA04,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v19,
      v29);
    goto LABEL_19;
  }
  string2 = 0LL;
  StuckPlace = CCortanaExperienceManager::GetStuckPlace(this, a2, (enum EDGEUI_TRAYSTUCKPLACE *)&Value);
  v11 = StuckPlace;
  if ( StuckPlace < 0 )
  {
    v27 = 2569LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)StuckPlace,
      v29);
    goto LABEL_18;
  }
  memset_0(v44, 0, 0x44uLL);
  _itow_s(Value, v44, 0x22uLL, 10);
  v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v39, (PCWSTR)v44);
  string1 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"&TaskbarOrientation=", 0x15u, 0x14u);
  WindowsDeleteString(string2);
  string2 = 0LL;
  StuckPlace = WindowsConcatString(string1, *(HSTRING *)(v21 + 24), &string2);
  v11 = StuckPlace;
  string1 = 0LL;
  v40 = 0LL;
  if ( StuckPlace < 0 )
  {
    v27 = 2572LL;
    goto LABEL_27;
  }
  WindowsDeleteString(0LL);
  v30 = 0LL;
  v22 = WindowsConcatString(v32, string2, &v30);
  v11 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA0F,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v22,
      v29);
    goto LABEL_17;
  }
  v37 = 0LL;
  IsTraySearchBoxVisible = CCortanaExperienceManager::_IsTraySearchBoxVisible(this, a2, (bool *)&v29);
  v11 = IsTraySearchBoxVisible;
  if ( IsTraySearchBoxVisible < 0 )
  {
    v28 = 2580LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)IsTraySearchBoxVisible,
      v29);
    goto LABEL_16;
  }
  v24 = L"&SearchBoxInTaskbar=true";
  if ( !(_BYTE)v29 )
    v24 = L"&SearchBoxInTaskbar=false";
  v35 = v24;
  v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v39, &v35);
  IsTraySearchBoxVisible = WindowsConcatString(v30, *(HSTRING *)(v25 + 24), a4);
  v11 = IsTraySearchBoxVisible;
  v40 = 0LL;
  if ( IsTraySearchBoxVisible < 0 )
  {
    v28 = 2582LL;
    goto LABEL_31;
  }
  v11 = 0;
LABEL_16:
  WindowsDeleteString(0LL);
  v37 = 0LL;
LABEL_17:
  WindowsDeleteString(v30);
  v30 = 0LL;
LABEL_18:
  WindowsDeleteString(string2);
  string2 = 0LL;
LABEL_19:
  WindowsDeleteString(v32);
  v32 = 0LL;
LABEL_20:
  WindowsDeleteString(newString);
  newString = 0LL;
LABEL_21:
  WindowsDeleteString(string);
  string = 0LL;
  return v11;
}
